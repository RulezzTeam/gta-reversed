# Function: `ScanForStuff`

> **Qualified Name:** `CTaskComplexWanderProstitute::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ae08` |
| **Signature** | `void ScanForStuff(CTaskComplexWanderProstitute * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderProstitute` |
| **Class** | `CTaskComplexWanderProstitute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x73ae08` .. `0x73b163` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5206
DWARF DIE: fc8406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForStuff(CTaskComplexWanderProstitute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73ae08
 * Qualified namespace: CTaskComplexWanderProstitute
 * Class / struct (namespace): CTaskComplexWanderProstitute
 * Signature: void ScanForStuff(CTaskComplexWanderProstitute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LookForGangMembers @ 0x7397dc | CTaskComplexWanderStandard
 * CALLEE: LookForChatPartners @ 0x7399ec | CTaskComplexWanderStandard
 * CALLEE: LookForSexyCars @ 0x739e68 | CTaskComplexWanderStandard
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsTaskValid @ 0x32c480 | CTaskComplexProstituteSolicit
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexWanderProstitute * | CTaskComplexWanderProstitute
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CTaskComplexWanderProstitute": ignoring overlapping field
   "m_iTimeToNextScanForPunters" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5206
   DWARF DIE: fc8406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForStuff(CTaskComplexWanderProstitute * this, CPed * pPed) */

void __thiscall
CTaskComplexWanderProstitute::ScanForStuff(CTaskComplexWanderProstitute *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  bool bVar3;
  uint uVar4;
  CPedIntelligence *pCVar5;
  CVehicle *pCVar6;
  CEntity *pCVar7;
  CPed *pPunterPed;
  long lVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  CEventAcquaintancePed local_90;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void ScanForStuff(CTaskComplexWanderStandard * this, CPed *
                       pPed)
                       Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->super_CTaskComplexWanderStandard).field_0x3c == '\0') {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    *(uint32 *)&(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.field_0x34 =
         CTimer::m_snTimeInMilliseconds;
    *(undefined4 *)&(this->super_CTaskComplexWanderStandard).field_0x38 = 0x32;
    (this->super_CTaskComplexWanderStandard).field_0x3c = 1;
  }
  if ((uint)(this->super_CTaskComplexWanderStandard).m_iMinNextScanTime <= uVar2) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->super_CTaskComplexWanderStandard).field_0x3d == '\0') {
      uVar1 = *(uint32 *)
               &(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.field_0x34;
    }
    else {
      *(uint32 *)&(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.field_0x34 =
           uVar2;
      (this->super_CTaskComplexWanderStandard).field_0x3d = 0;
      uVar1 = uVar2;
    }
    if (*(int *)&(this->super_CTaskComplexWanderStandard).field_0x38 + uVar1 <= uVar2) {
                    /* Begin: inline void AddTime(CTaskTimer * this, int iExtraTime)
                       Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      *(uint32 *)&(this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.field_0x34 =
           uVar2;
      *(undefined4 *)&(this->super_CTaskComplexWanderStandard).field_0x38 = 0x32;
      (this->super_CTaskComplexWanderStandard).field_0x3c = 1;
      bVar3 = CTaskComplexWanderStandard::LookForGangMembers
                        (&this->super_CTaskComplexWanderStandard,pPed);
      if ((!bVar3) &&
         (bVar3 = CTaskComplexWanderStandard::LookForChatPartners
                            (&this->super_CTaskComplexWanderStandard,pPed), !bVar3)) {
        CTaskComplexWanderStandard::LookForSexyCars(&this->super_CTaskComplexWanderStandard,pPed);
      }
    }
  }
  if (*(uint *)&(this->super_CTaskComplexWanderStandard).field_0x44 < CTimer::m_snTimeInMilliseconds
     ) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPedIntelligence * pPedAI@[???]
                       Unresolved local var: CPed * pNearbyPed@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
    *(uint32 *)&(this->super_CTaskComplexWanderStandard).field_0x44 =
         CTimer::m_snTimeInMilliseconds + 2000;
    pCVar5 = pPed->m_pPedIntelligence;
    pPunterPed = (CPed *)(pCVar5->m_pedScanner).super_CEntityScanner.m_entities[0];
                    /* Begin: inline int32 GetPedType(CPed * this) */
    if (((((pPunterPed == (CPed *)0x0) || (pPunterPed->m_nPedType != 6)) &&
         ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[1],
          pCVar7 == (CEntity *)0x0 || (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)
          ))) && (((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[2],
                   pCVar7 == (CEntity *)0x0 ||
                   (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)) &&
                  ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[3],
                   pCVar7 == (CEntity *)0x0 ||
                   (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)))))) &&
       (((((((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[4],
             pCVar7 == (CEntity *)0x0 ||
             (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)) &&
            ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[5],
             pCVar7 == (CEntity *)0x0 ||
             (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)))) &&
           ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[6],
            pCVar7 == (CEntity *)0x0 ||
            (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)))) &&
          ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[7],
           pCVar7 == (CEntity *)0x0 ||
           (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)))) &&
         ((((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[8],
            pCVar7 == (CEntity *)0x0 ||
            (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)) &&
           ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[9],
            pCVar7 == (CEntity *)0x0 ||
            (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)))) &&
          (((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[10],
            pCVar7 == (CEntity *)0x0 ||
            (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)) &&
           (((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[0xb],
             pCVar7 == (CEntity *)0x0 ||
             (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)) &&
            ((((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[0xc],
               pCVar7 == (CEntity *)0x0 ||
               (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)) &&
              ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[0xd],
               pCVar7 == (CEntity *)0x0 ||
               (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)))) &&
             ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[0xe],
              pCVar7 == (CEntity *)0x0 ||
              (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6)))))))))))) &&
        ((pCVar7 = (pCVar5->m_pedScanner).super_CEntityScanner.m_entities[0xf],
         pCVar7 == (CEntity *)0x0 || (*(int *)&pCVar7[0x13].super_CPlaceable._vptr_CPlaceable != 6))
        )))) {
      lVar8 = 0;
      while( true ) {
        if ((((pPunterPed != (CPed *)0x0) && (pPunterPed->m_pPlayerData != (CPlayerPedData *)0x0))
            && (pPunterPed->m_pMyVehicle != (CVehicle *)0x0)) &&
           (pPunterPed->m_pPlayerData->m_pLastProstituteShagged != pPed)) {
                    /* Begin: lexical_block_2_3
                       Unresolved local var: int32 iRand@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          pCVar6 = pPunterPed->m_pMyVehicle;
                    /* Begin: lexical_block_2_3_1
                       Unresolved local var: float fVelSqr@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if ((((uint)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 50000.0) <
                pCVar6->pHandling->nMonetaryValue) &&
              (uVar10 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              uVar11 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar9 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 50.0,
              (float)uVar10 * 50.0 * (float)uVar10 * 50.0 + fVar9 * fVar9 +
              (float)uVar11 * 50.0 * (float)uVar11 * 50.0 < 4.0)) &&
             (bVar3 = CTaskComplexProstituteSolicit::IsTaskValid(pPed,pPunterPed), bVar3)) {
                    /* Begin: lexical_block_2_3_1_2
                       Unresolved local var: CEventAcquaintancePedRespect event@[???]
                       Begin: inline void CEventAcquaintancePedRespect(CEventAcquaintancePedRespect
                       * this, CPed * pAcquaintancePed) */
            CEventAcquaintancePed::CEventAcquaintancePed(&local_90,pPunterPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            local_90.super_CEventEditableResponse.super_CEvent._14_2_ = 0x51d;
            local_90.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
                 (_func_int **)&PTR__CEventAcquaintancePed_009328b0;
            CEventGroup::Add(&pCVar5->m_eventGroup,(CEvent *)&local_90,false);
            CEventAcquaintancePed::~CEventAcquaintancePed(&local_90);
          }
        }
        if (lVar8 == 0xf) break;
        pPunterPed = (CPed *)(pCVar5->m_pedScanner).super_CEntityScanner.m_entities[lVar8 + 1];
        lVar8 = lVar8 + 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73ae08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x73ae08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73ae08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73ae08` | **COPY** | `(unique, 0x100008d3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x73ae38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x73ae38` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73ae38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73ae48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x73ae48` | **CBRANCH** | `` | `(ram, 0x73ae5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73ae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 10 | `0x73ae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8), (const, 0x32, 4)` | Store value to memory address |
| 11 | `0x73ae54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x73ae54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x73ae54` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73ae54` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73ae54` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73ae54` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000010b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73ae54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000048a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73ae54` | **CAST** | `(unique, 0x100008e3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 19 | `0x73ae54` | **CAST** | `(unique, 0x100008eb, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 20 | `0x73ae58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x73ae58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x73ae58` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73ae58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011b, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73ae5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x73ae5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x73ae5c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73ae5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73ae60` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100008f3, 4), (unique, 0x100008d3, 4)` | Unsigned integer less-than-or-equal (<=) |
| 29 | `0x73ae60` | **CAST** | `(unique, 0x100008f3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 30 | `0x73ae64` | **CBRANCH** | `` | `(ram, 0x73aed0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x73ae68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x73ae68` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73ae68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013b, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73ae6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x73ae6c` | **CBRANCH** | `` | `(ram, 0x73ae80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x73ae74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8), (unique, 0x100008d3, 4)` | Store value to memory address |
| 37 | `0x73ae74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x73ae74` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73ae74` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73ae74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73ae74` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x73ae78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x73ae78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x73ae78` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73ae78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015b, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73ae7c` | **BRANCH** | `` | `(ram, 0x73ae84, 1)` | Unconditional jump to target address |
| 47 | `0x73ae7c` | **COPY** | `(unique, 0x100008d7, 4)` | `(unique, 0x100008d3, 4)` | Direct copy/assignment of a value |
| 48 | `0x73ae80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f7, 8)` | Load value from memory address |
| 49 | `0x73ae80` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73ae80` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73ae80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d2, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73ae80` | **CAST** | `(unique, 0x100008f7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 53 | `0x73ae84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000907, 8)` | Load value from memory address |
| 54 | `0x73ae84` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(unique, 0x100008d7, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x73ae84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x73ae84` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73ae84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73ae84` | **CAST** | `(unique, 0x10000907, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 59 | `0x73ae88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000050, 4)` | Integer addition |
| 60 | `0x73ae90` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100008d3, 4)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x73ae90` | **CBRANCH** | `` | `(ram, 0x73aed0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x73aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090f, 8), (unique, 0x100008d3, 4)` | Store value to memory address |
| 63 | `0x73aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000917, 8), (const, 0x32, 4)` | Store value to memory address |
| 64 | `0x73aea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x73aea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x73aea4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73aea4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73aea4` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73aea4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000019b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73aea4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004ea, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73aea4` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 72 | `0x73aea4` | **CAST** | `(unique, 0x10000917, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 73 | `0x73aea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 74 | `0x73aea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x73aea8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73aea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ab, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73aeac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7397dc, 8), (unique, 0x1000091f, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x73aeac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x73aeac` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x73aeac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x73aeac` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x73aeb0` | **CBRANCH** | `` | `(ram, 0x73aed0, 1), (unique, 0x100000b6, 1)` | Conditional branch based on boolean condition |
| 83 | `0x73aeb0` | **BOOL_NEGATE** | `(unique, 0x100000b6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 84 | `0x73aebc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7399ec, 8), (unique, 0x10000927, 8), (register, 0x4008, 8)` | Direct function call |
| 85 | `0x73aebc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x73aebc` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x73aebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x73aebc` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x73aec0` | **CBRANCH** | `` | `(ram, 0x73aed0, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 90 | `0x73aec0` | **BOOL_NEGATE** | `(unique, 0x100000b7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 91 | `0x73aecc` | **CALL** | `` | `(ram, 0x739e68, 8), (unique, 0x1000092f, 8), (register, 0x4008, 8)` | Direct function call |
| 92 | `0x73aecc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x73aecc` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x73aecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x73aecc` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x73aed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x73aed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x73aed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x73aed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000937, 8)` | Load value from memory address |
| 100 | `0x73aed4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73aed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73aed4` | **CAST** | `(unique, 0x10000937, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 103 | `0x73aedc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 104 | `0x73aedc` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 105 | `0x73aee0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 106 | `0x73aee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093f, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 107 | `0x73aee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x73aee4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73aee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73aee4` | **CAST** | `(unique, 0x1000093f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 111 | `0x73aee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x73aee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x73aeec` | **LOAD** | `(unique, 0x10000947, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x73aeec` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73aeec` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x73aeec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73aeec` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000947, 8)` | Type cast without changing bit representation |
| 118 | `0x73aef0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 119 | `0x73aef0` | **CBRANCH** | `` | `(ram, 0x73af00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x73aef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x73aef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x73aef8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 123 | `0x73aefc` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x73af00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x73af00` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x73af00` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73af00` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x1000052a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x73af00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006eb, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x73af04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 130 | `0x73af04` | **CBRANCH** | `` | `(ram, 0x73af14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x73af08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8)` | Load value from memory address |
| 132 | `0x73af08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x73af08` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x73af08` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x73af08` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0x1000053a, 8)` | Type cast without changing bit representation |
| 136 | `0x73af0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 137 | `0x73af10` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x73af14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x73af14` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x73af14` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x73af14` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x10000542, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x73af14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006fb, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x73af18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x73af18` | **CBRANCH** | `` | `(ram, 0x73af28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x73af1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000957, 8)` | Load value from memory address |
| 146 | `0x73af1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x73af1c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x73af1c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x73af1c` | **CAST** | `(unique, 0x10000957, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 150 | `0x73af20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 151 | `0x73af24` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x73af28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x73af28` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x73af28` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x73af28` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x1000055a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x73af28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000070b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x73af2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x73af2c` | **CBRANCH** | `` | `(ram, 0x73af3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x73af30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8)` | Load value from memory address |
| 160 | `0x73af30` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x73af30` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x73af30` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x73af30` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x1000056a, 8)` | Type cast without changing bit representation |
| 164 | `0x73af34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 165 | `0x73af38` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x73af3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x73af3c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x73af3c` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x73af3c` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000572, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x73af3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000071b, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x73af40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 172 | `0x73af40` | **CBRANCH** | `` | `(ram, 0x73af50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x73af44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000967, 8)` | Load value from memory address |
| 174 | `0x73af44` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x73af44` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x73af44` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x73af44` | **CAST** | `(unique, 0x10000967, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 178 | `0x73af48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 179 | `0x73af4c` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x73af50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x73af50` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x73af50` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x73af50` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x1000058a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x73af50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000072b, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x73af54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x73af54` | **CBRANCH** | `` | `(ram, 0x73af64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x73af58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8)` | Load value from memory address |
| 188 | `0x73af58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x73af58` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x73af58` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x73af58` | **CAST** | `(unique, 0x1000096f, 8)` | `(unique, 0x1000059a, 8)` | Type cast without changing bit representation |
| 192 | `0x73af5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 193 | `0x73af60` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x73af64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x73af64` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x73af64` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x73af64` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x100005a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x73af64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000073b, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x73af68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 200 | `0x73af68` | **CBRANCH** | `` | `(ram, 0x73af78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x73af6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000977, 8)` | Load value from memory address |
| 202 | `0x73af6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x73af6c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x73af6c` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x73af6c` | **CAST** | `(unique, 0x10000977, 8)` | `(unique, 0x100005b2, 8)` | Type cast without changing bit representation |
| 206 | `0x73af70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 207 | `0x73af74` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x73af78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x73af78` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x73af78` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x73af78` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x100005ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x73af78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000074b, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x73af7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x73af7c` | **CBRANCH** | `` | `(ram, 0x73af8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x73af80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8)` | Load value from memory address |
| 216 | `0x73af80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x73af80` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x73af80` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73af80` | **CAST** | `(unique, 0x1000097f, 8)` | `(unique, 0x100005ca, 8)` | Type cast without changing bit representation |
| 220 | `0x73af84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 221 | `0x73af88` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x73af8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x73af8c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x73af8c` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x73af8c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x100005d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x73af8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000075b, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x73af90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 228 | `0x73af90` | **CBRANCH** | `` | `(ram, 0x73afa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x73af94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000987, 8)` | Load value from memory address |
| 230 | `0x73af94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x73af94` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x73af94` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x73af94` | **CAST** | `(unique, 0x10000987, 8)` | `(unique, 0x100005e2, 8)` | Type cast without changing bit representation |
| 234 | `0x73af98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 235 | `0x73af9c` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x73afa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x73afa0` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x73afa0` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x73afa0` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x100005ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x73afa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000076b, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x73afa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 242 | `0x73afa4` | **CBRANCH** | `` | `(ram, 0x73afb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 243 | `0x73afa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098f, 8)` | Load value from memory address |
| 244 | `0x73afa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x73afa8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x73afa8` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x73afa8` | **CAST** | `(unique, 0x1000098f, 8)` | `(unique, 0x100005fa, 8)` | Type cast without changing bit representation |
| 248 | `0x73afac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 249 | `0x73afb0` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x73afb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x73afb4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x73afb4` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x73afb4` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000602, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x73afb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000077b, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x73afb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 256 | `0x73afb8` | **CBRANCH** | `` | `(ram, 0x73afc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x73afbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000997, 8)` | Load value from memory address |
| 258 | `0x73afbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x73afbc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x73afbc` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x73afbc` | **CAST** | `(unique, 0x10000997, 8)` | `(unique, 0x10000612, 8)` | Type cast without changing bit representation |
| 262 | `0x73afc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 263 | `0x73afc4` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x73afc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x73afc8` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x73afc8` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x73afc8` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x1000061a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x73afc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000078b, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x73afcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 270 | `0x73afcc` | **CBRANCH** | `` | `(ram, 0x73afdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 271 | `0x73afd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 272 | `0x73afd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x73afd0` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x73afd0` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x73afd0` | **CAST** | `(unique, 0x1000099f, 8)` | `(unique, 0x1000062a, 8)` | Type cast without changing bit representation |
| 276 | `0x73afd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 277 | `0x73afd8` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x73afdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x73afdc` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x73afdc` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x73afdc` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000632, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x73afdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000079b, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x73afe0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x73afe0` | **CBRANCH** | `` | `(ram, 0x73aff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x73afe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8)` | Load value from memory address |
| 286 | `0x73afe4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x73afe4` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x73afe4` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x73afe4` | **CAST** | `(unique, 0x100009a7, 8)` | `(unique, 0x10000642, 8)` | Type cast without changing bit representation |
| 290 | `0x73afe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 291 | `0x73afec` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x73aff0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x73aff0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x73aff0` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x73aff0` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x1000064a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x73aff0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007ab, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x73aff4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 298 | `0x73aff4` | **CBRANCH** | `` | `(ram, 0x73b004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 299 | `0x73aff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009af, 8)` | Load value from memory address |
| 300 | `0x73aff8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x73aff8` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x73aff8` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x73aff8` | **CAST** | `(unique, 0x100009af, 8)` | `(unique, 0x1000065a, 8)` | Type cast without changing bit representation |
| 304 | `0x73affc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 305 | `0x73b000` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x73b004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x73b004` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x73b004` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x73b004` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000662, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x73b004` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007bb, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x73b008` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 312 | `0x73b008` | **CBRANCH** | `` | `(ram, 0x73b018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 313 | `0x73b00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8)` | Load value from memory address |
| 314 | `0x73b00c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x73b00c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x73b00c` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x73b00c` | **CAST** | `(unique, 0x100009b7, 8)` | `(unique, 0x10000672, 8)` | Type cast without changing bit representation |
| 318 | `0x73b010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 319 | `0x73b014` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x73b018` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x73b018` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x73b018` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x73b018` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x1000067a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x73b018` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007cb, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x73b01c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 326 | `0x73b01c` | **CBRANCH** | `` | `(ram, 0x73b02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x73b020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bf, 8)` | Load value from memory address |
| 328 | `0x73b020` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x73b020` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x73b020` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x73b020` | **CAST** | `(unique, 0x100009bf, 8)` | `(unique, 0x1000068a, 8)` | Type cast without changing bit representation |
| 332 | `0x73b024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 333 | `0x73b028` | **CBRANCH** | `` | `(ram, 0x73b13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x73b034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x73b064` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 336 | `0x73b06c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9328b0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x73b074` | **INT_NOTEQUAL** | `(unique, 0x10000473, 1)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x73b074` | **CBRANCH** | `` | `(ram, 0x73b088, 1), (unique, 0x10000473, 1)` | Conditional branch based on boolean condition |
| 339 | `0x73b074` | **MULTIEQUAL** | `(unique, 0x10000463, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x73b074` | **MULTIEQUAL** | `(unique, 0x1000046b, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x73b074` | **MULTIEQUAL** | `(unique, 0x10000474, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x73b074` | **MULTIEQUAL** | `(unique, 0x1000047c, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x73b074` | **MULTIEQUAL** | `(unique, 0x1000047e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x73b07c` | **LOAD** | `(unique, 0x100009e3, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 345 | `0x73b07c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x73b07c` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x73b07c` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x10000692, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x73b07c` | **INT_ADD** | `(unique, 0x1000087b, 8)` | `(unique, 0x1000046b, 8), (const, 0x1, 8)` | Integer addition |
| 349 | `0x73b07c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007e3, 8), (unique, 0x1000087b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x73b07c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100009e3, 8)` | Type cast without changing bit representation |
| 351 | `0x73b080` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000046b, 8), (const, 0x1, 8)` | Integer addition |
| 352 | `0x73b088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x73b088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000463, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x73b08c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 355 | `0x73b08c` | **CBRANCH** | `` | `(ram, 0x73b134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 356 | `0x73b090` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x73b090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000463, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x73b094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 359 | `0x73b094` | **CBRANCH** | `` | `(ram, 0x73b134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x73b098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x73b098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x73b09c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 363 | `0x73b0a0` | **CBRANCH** | `` | `(ram, 0x73b134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x73b0a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 365 | `0x73b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000474, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x73b0a4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(unique, 0x1000047c, 2), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x73b0a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000047e, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x73b0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x73b0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000463, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x73b0ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 371 | `0x73b0b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 372 | `0x73b0b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 373 | `0x73b0b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x73b0b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x73b0bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x47435000, 4)` | Floating-point multiplication |
| 376 | `0x73b0c0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 377 | `0x73b0c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x73b0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x73b0cc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100009c7, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 380 | `0x73b0cc` | **CBRANCH** | `` | `(ram, 0x73b134, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 381 | `0x73b0cc` | **CAST** | `(unique, 0x100009c7, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 382 | `0x73b0d0` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x73b0d0` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x10000893, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x73b0d0` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x1000089b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x73b0d0` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x100008a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x73b0d0` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x73b0d0` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x100008b3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x73b0d0` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100008bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x73b0d0` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x73b0d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ab, 8)` | Load value from memory address |
| 391 | `0x73b0d0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cb, 8)` | Load value from memory address |
| 392 | `0x73b0d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8)` | Load value from memory address |
| 393 | `0x73b0d4` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x73b0d4` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x73b0d4` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x73b0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x73b0d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100009cb, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 398 | `0x73b0d8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100009cf, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 399 | `0x73b0d8` | **CAST** | `(unique, 0x100009cb, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 400 | `0x73b0d8` | **CAST** | `(unique, 0x100009cf, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 401 | `0x73b0dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 402 | `0x73b0e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 403 | `0x73b0e0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 404 | `0x73b0e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 405 | `0x73b0e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 406 | `0x73b0ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 407 | `0x73b0f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 408 | `0x73b0f4` | **CBRANCH** | `` | `(ram, 0x73b134, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 409 | `0x73b100` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c480, 8), (register, 0x4008, 8), (unique, 0x10000463, 8)` | Direct function call |
| 410 | `0x73b100` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x73b100` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x73b100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x73b104` | **CBRANCH** | `` | `(ram, 0x73b134, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 414 | `0x73b110` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (unique, 0x10000463, 8)` | Direct function call |
| 415 | `0x73b110` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x73b110` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x73b110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x73b124` | **COPY** | `(stack, 0xffffffffffffff7e, 2)` | `(const, 0x51d, 2)` | Direct copy/assignment of a value |
| 419 | `0x73b128` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100009db, 8), (c...` | Direct function call |
| 420 | `0x73b128` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100008db, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x73b128` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x73b128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x73b128` | **COPY** | `(unique, 0x100008db, 8)` | `(unique, 0x100009d3, 8)` | Direct copy/assignment of a value |
| 424 | `0x73b128` | **CAST** | `(unique, 0x100009d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 425 | `0x73b128` | **CAST** | `(unique, 0x100009db, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 426 | `0x73b130` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 427 | `0x73b130` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x73b130` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x73b130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x73b134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000046b, 8), (const, 0xf, 8)` | Integer equality comparison (==) |
| 431 | `0x73b134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000474, 8), (unique, 0x10000474, 8), (unique, 0x10000474...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x73b134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(unique, 0x1000047c, 2), (unique, 0x1000047c, 2), (unique, 0x1000047c...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x73b134` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000047e, 4), (unique, 0x1000047e, 4), (unique, 0x1000047e...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x73b138` | **CBRANCH** | `` | `(ram, 0x73b07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x73b13c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x73b160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 437 | `0x73b160` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 758 | 1791 | 1033 |
| uVar1 | (unique, 0x10000050, 4) | ? | — | 101 | 1791 | 1690 |
| uVar1 | (unique, 0x100008d7, 4) | ? | — | 1791 | 2375 | 584 |
| uVar2 | (unique, 0x100008d3, 4) | ? | — | 71 | 2375 | 2304 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 178 | 2213 | 2035 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 641 | 2367 | 1726 |
| bVar3 | (register, 0x4000, 1) | ? | — | 131 | 2059 | 1928 |
| bVar3 | (register, 0x4000, 1) | ? | — | 140 | 2060 | 1920 |
| bVar3 | (register, 0x4000, 1) | ? | — | 733 | 738 | 5 |
| this | (register, 0x4000, 8) | ? | — | 2115 | 2387 | 272 |
| uVar4 | (register, 0x4000, 4) | ? | — | 639 | 642 | 3 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 612 | 2227 | 1615 |
| lVar8 | (unique, 0x1000046b, 8) | ? | — | 537 | 2360 | 1823 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 515 | 2227 | 1712 |
| fVar9 | (register, 0x5000, 4) | ? | — | 694 | 704 | 10 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 198 | 2152 | 1954 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 216 | 2156 | 1940 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 234 | 2160 | 1926 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 252 | 2164 | 1912 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 270 | 2168 | 1898 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 288 | 2172 | 1884 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 306 | 2176 | 1870 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 324 | 2180 | 1856 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 342 | 2184 | 1842 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 360 | 2188 | 1828 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 378 | 2192 | 1814 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 396 | 2196 | 1800 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 414 | 2200 | 1786 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 432 | 2204 | 1772 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 450 | 2208 | 1758 |
| pPunterPed | (unique, 0x10000463, 8) | ? | — | 529 | 2226 | 1697 |
| pPunterPed | (register, 0x40a0, 8) | ? | — | 181 | 2390 | 2209 |
| pPunterPed | (register, 0x40a0, 8) | ? | — | 2226 | 2411 | 185 |
| local_90 | (unique, 0x10000474, 8) | ? | — | 1864 | 2229 | 365 |
| local_90 | (unique, 0x100008db, 8) | ? | — | 1867 | 2376 | 509 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1861 | 1872 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1861 | 1872 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1862 | 1872 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1863 | 1872 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1872 | 2229 | 357 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1864 | 1869 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1865 | 1869 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1866 | 1866 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1867 | 1868 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1868 | 1869 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1869 | 2229 | 360 |
| pPed | (register, 0x4008, 8) | ? | — | 131 | 2145 | 2014 |
| uVar10 | (register, 0x5020, 4) | ? | — | 2372 | 2407 | 35 |
| uVar11 | (register, 0x5024, 4) | ? | — | 2373 | 2408 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderProstitute * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000050, 4) | 0x73ae84 | INT_ADD@0x73ae88 |
| lVar8 | (unique, 0x1000046b, 8) | 0x73b074 | INT_EQUAL@0x73b134, INT_ADD@0x73b07c, INT_ADD@0x73b080 |
| pPunterPed | (unique, 0x10000463, 8) | 0x73b074 | INT_NOTEQUAL@0x73b074, PTRSUB@0x73b088, PTRSUB@0x73b090, PTRSUB@0x73b0a8, CALL@0x73b100... |
| local_90 | (unique, 0x10000474, 8) | 0x73b074 | INDIRECT@0x73b0a4, MULTIEQUAL@0x73b134, MULTIEQUAL@0x73b134, MULTIEQUAL@0x73b134, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x73aed0 | MULTIEQUAL@0x73b074 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x73b134 | MULTIEQUAL@0x73b074 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 176

## Decompiler AST

Nodes: 932 | Edges: 931

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73ae08 | — |
| block_1 | BlockNode | B1 | 0x73ae4c | — |
| block_2 | BlockNode | B2 | 0x73ae5c | — |
| block_3 | BlockNode | B3 | 0x73ae68 | — |
| block_4 | BlockNode | B4 | 0x73ae80 | — |
| block_5 | BlockNode | B5 | 0x73ae70 | — |
| block_6 | BlockNode | B6 | 0x73ae84 | — |
| block_7 | BlockNode | B7 | 0x73ae94 | — |
| block_8 | BlockNode | B8 | 0x73aeb4 | — |
| block_9 | BlockNode | B9 | 0x73aec4 | — |
| block_10 | BlockNode | B10 | 0x73aed0 | — |
| block_11 | BlockNode | B11 | 0x73aee0 | — |
| block_12 | BlockNode | B12 | 0x73aef4 | — |
| block_13 | BlockNode | B13 | 0x73af00 | — |
| block_14 | BlockNode | B14 | 0x73af08 | — |
| block_15 | BlockNode | B15 | 0x73af14 | — |
| block_16 | BlockNode | B16 | 0x73af1c | — |
| block_17 | BlockNode | B17 | 0x73af28 | — |
| block_18 | BlockNode | B18 | 0x73af30 | — |
| block_19 | BlockNode | B19 | 0x73af3c | — |
| block_20 | BlockNode | B20 | 0x73af44 | — |
| block_21 | BlockNode | B21 | 0x73af50 | — |
| block_22 | BlockNode | B22 | 0x73af58 | — |
| block_23 | BlockNode | B23 | 0x73af64 | — |
| block_24 | BlockNode | B24 | 0x73af6c | — |
| block_25 | BlockNode | B25 | 0x73af78 | — |
| block_26 | BlockNode | B26 | 0x73af80 | — |
| block_27 | BlockNode | B27 | 0x73af8c | — |
| block_28 | BlockNode | B28 | 0x73af94 | — |
| block_29 | BlockNode | B29 | 0x73afa0 | — |
| block_30 | BlockNode | B30 | 0x73afa8 | — |
| block_31 | BlockNode | B31 | 0x73afb4 | — |
| block_32 | BlockNode | B32 | 0x73afbc | — |
| block_33 | BlockNode | B33 | 0x73afc8 | — |
| block_34 | BlockNode | B34 | 0x73afd0 | — |
| block_35 | BlockNode | B35 | 0x73afdc | — |
| block_36 | BlockNode | B36 | 0x73afe4 | — |
| block_37 | BlockNode | B37 | 0x73aff0 | — |
| block_38 | BlockNode | B38 | 0x73aff8 | — |
| block_39 | BlockNode | B39 | 0x73b004 | — |
| block_40 | BlockNode | B40 | 0x73b00c | — |
| block_41 | BlockNode | B41 | 0x73b018 | — |
| block_42 | BlockNode | B42 | 0x73b020 | — |
| block_43 | BlockNode | B43 | 0x73b02c | — |
| block_44 | BlockNode | B44 | 0x73b074 | — |
| block_45 | BlockNode | B45 | 0x73b088 | — |
| block_46 | BlockNode | B46 | 0x73b090 | — |
| block_47 | BlockNode | B47 | 0x73b098 | — |
| block_48 | BlockNode | B48 | 0x73b0a4 | — |
| block_49 | BlockNode | B49 | 0x73b0d0 | — |
| block_50 | BlockNode | B50 | 0x73b0f8 | — |
| block_51 | BlockNode | B51 | 0x73b108 | — |
| block_52 | BlockNode | B52 | 0x73b134 | — |
| block_53 | BlockNode | B53 | 0x73b07c | — |
| block_54 | BlockNode | B54 | 0x73b13c | — |
| stmt_0 | StmtNode | assignment | 0x73ae08 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73ae08 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73ae08 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73ae08 | 3 |
| expr_7 | ExprNode | (unique, 0x100008d3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | load | 0x73ae38 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73ae38 | 5 |
| expr_11 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73ae38 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x3c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73ae48 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x73ae48 | 8 |
| expr_17 | ExprNode | None (ram, 0x73ae5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | store | 0x73ae54 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008e3, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | store | 0x73ae54 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008eb, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73ae54 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73ae54 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x73ae54 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73ae54 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73ae54 | 15 |
| expr_31 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73ae54 | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000010b, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73ae54 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000048a, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73ae54 | 18 |
| expr_37 | ExprNode | (unique, 0x100008e3, 8) (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73ae54 | 19 |
| expr_39 | ExprNode | (unique, 0x100008eb, 8) (unique, 0x73e00, 8) | — | — |
| stmt_40 | StmtNode | store | 0x73ae58 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x73ae58 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x73ae58 | 22 |
| expr_45 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73ae58 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011b, 8), (const, 0x3c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73ae5c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73ae5c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73ae5c | 26 |
| expr_53 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73ae5c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73ae60 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x100008f3, 4), (unique, 0x100008d3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73ae60 | 29 |
| expr_59 | ExprNode | (unique, 0x100008f3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x73ae64 | 30 |
| expr_61 | ExprNode | None (ram, 0x73aed0, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | load | 0x73ae68 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73ae68 | 32 |
| expr_65 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73ae68 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013b, 8), (const, 0x3d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73ae6c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x73ae6c | 35 |
| expr_71 | ExprNode | None (ram, 0x73ae80, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | store | 0x73ae74 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ff, 8), (unique, 0x100008d3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x73ae74 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x73ae74 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73ae74 | 39 |
| expr_79 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73ae74 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ba, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73ae74 | 41 |
| expr_83 | ExprNode | (unique, 0x100008ff, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | store | 0x73ae78 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x73ae78 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x73ae78 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73ae78 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015b, 8), (const, 0x3d, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x73ae7c | 46 |
| expr_93 | ExprNode | None (ram, 0x73ae84, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x73ae7c | 47 |
| expr_95 | ExprNode | (unique, 0x100008d7, 4) (unique, 0x100008d3, 4) | — | — |
| stmt_96 | StmtNode | load | 0x73ae80 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008f7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73ae80 | 49 |
| expr_99 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73ae80 | 50 |
| expr_101 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73ae80 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d2, 8), (const, 0x34, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73ae80 | 52 |
| expr_105 | ExprNode | (unique, 0x100008f7, 8) (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x73ae84 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000907, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73ae84 | 54 |
| expr_109 | ExprNode | (unique, 0x10000050, 4) (unique, 0x100008d7, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x73ae84 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x73ae84 | 56 |
| expr_113 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73ae84 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017b, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73ae84 | 58 |
| expr_117 | ExprNode | (unique, 0x10000907, 8) (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73ae88 | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000050, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x73ae90 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x100008d3, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x73ae90 | 61 |
| expr_123 | ExprNode | None (ram, 0x73aed0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | store | 0x73aea4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000090f, 8), (unique, 0x100008d3, 4) | — | — |
| stmt_126 | StmtNode | store | 0x73aea4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000917, 8), (const, 0x32, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x73aea4 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73aea4 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x73aea4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73aea4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73aea4 | 68 |
| expr_137 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73aea4 | 69 |
| expr_139 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000019b, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73aea4 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004ea, 8), (const, 0x34, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73aea4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000090f, 8) (unique, 0xef00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73aea4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000917, 8) (unique, 0x73e00, 8) | — | — |
| stmt_146 | StmtNode | store | 0x73aea8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x73aea8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x73aea8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73aea8 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ab, 8), (const, 0x3c, 8) | — | — |
| stmt_154 | StmtNode | call | 0x73aeac | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x7397dc, 8), (unique, 0x1000091f, 8), (register,... | — | — |
| stmt_156 | StmtNode | assignment | 0x73aeac | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x73aeac | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x73aeac | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x73aeac | 81 |
| expr_163 | ExprNode | (unique, 0x1000091f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x73aeb0 | 82 |
| expr_165 | ExprNode | None (ram, 0x73aed0, 1), (unique, 0x100000b6, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x73aeb0 | 83 |
| expr_167 | ExprNode | (unique, 0x100000b6, 1) (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | call | 0x73aebc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (ram, 0x7399ec, 8), (unique, 0x10000927, 8), (register,... | — | — |
| stmt_170 | StmtNode | assignment | 0x73aebc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x73aebc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x8c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x73aebc | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x73aebc | 88 |
| expr_177 | ExprNode | (unique, 0x10000927, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x73aec0 | 89 |
| expr_179 | ExprNode | None (ram, 0x73aed0, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x73aec0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b7, 1) (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | call | 0x73aecc | 91 |
| expr_183 | ExprNode | None (ram, 0x739e68, 8), (unique, 0x1000092f, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73aecc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x95, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73aecc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x95, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x73aecc | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x73aecc | 95 |
| expr_191 | ExprNode | (unique, 0x1000092f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x73aed0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x73aed0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x73aed0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_198 | StmtNode | load | 0x73aed4 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000937, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73aed4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73aed4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x44, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73aed4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000937, 8) (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73aedc | 103 |
| expr_207 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x73aedc | 104 |
| expr_209 | ExprNode | None (ram, 0x73b13c, 1), (unique, 0x2000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x73aee0 | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x7d0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x73aee4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000093f, 8), (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x73aee4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73aee4 | 108 |
| expr_217 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73aee4 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x44, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73aee4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000093f, 8) (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | load | 0x73aee8 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73aee8 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_226 | StmtNode | load | 0x73aeec | 113 |
| expr_227 | ExprNode | (unique, 0x10000947, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73aeec | 114 |
| expr_229 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73aeec | 115 |
| expr_231 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73aeec | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051a, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73aeec | 117 |
| expr_235 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000947, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73aef0 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x73aef0 | 119 |
| expr_239 | ExprNode | None (ram, 0x73af00, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | load | 0x73aef4 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73aef4 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x720, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73aef8 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x73aefc | 123 |
| expr_247 | ExprNode | None (ram, 0x73b13c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x73af00 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73af00 | 125 |
| expr_251 | ExprNode | (unique, 0x10000203, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73af00 | 126 |
| expr_253 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73af00 | 127 |
| expr_255 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x1000052a, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73af00 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006eb, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73af04 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x73af04 | 130 |
| expr_261 | ExprNode | None (ram, 0x73af14, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | load | 0x73af08 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000094f, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73af08 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73af08 | 133 |
| expr_267 | ExprNode | (unique, 0x1000021b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73af08 | 134 |
| expr_269 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73af08 | 135 |
| expr_271 | ExprNode | (unique, 0x1000094f, 8) (unique, 0x1000053a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73af0c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x73af10 | 137 |
| expr_275 | ExprNode | None (ram, 0x73b13c, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x73af14 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73af14 | 139 |
| expr_279 | ExprNode | (unique, 0x10000223, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73af14 | 140 |
| expr_281 | ExprNode | (unique, 0x10000542, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73af14 | 141 |
| expr_283 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x10000542, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73af14 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006fb, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73af18 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x73af18 | 144 |
| expr_289 | ExprNode | None (ram, 0x73af28, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | load | 0x73af1c | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000957, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73af1c | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73af1c | 147 |
| expr_295 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73af1c | 148 |
| expr_297 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x73af1c | 149 |
| expr_299 | ExprNode | (unique, 0x10000957, 8) (unique, 0x10000552, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x73af20 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x73af24 | 151 |
| expr_303 | ExprNode | None (ram, 0x73b13c, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | load | 0x73af28 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x73af28 | 153 |
| expr_307 | ExprNode | (unique, 0x10000243, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x73af28 | 154 |
| expr_309 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73af28 | 155 |
| expr_311 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x1000055a, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x73af28 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000070b, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x73af2c | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x73af2c | 158 |
| expr_317 | ExprNode | None (ram, 0x73af3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | load | 0x73af30 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000095f, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x73af30 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x73af30 | 161 |
| expr_323 | ExprNode | (unique, 0x1000025b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73af30 | 162 |
| expr_325 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x73af30 | 163 |
| expr_327 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x1000056a, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x73af34 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x73af38 | 165 |
| expr_331 | ExprNode | None (ram, 0x73b13c, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x73af3c | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73af3c | 167 |
| expr_335 | ExprNode | (unique, 0x10000263, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73af3c | 168 |
| expr_337 | ExprNode | (unique, 0x10000572, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73af3c | 169 |
| expr_339 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x10000572, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73af3c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000071b, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73af40 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x73af40 | 172 |
| expr_345 | ExprNode | None (ram, 0x73af50, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | load | 0x73af44 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000967, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73af44 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x73af44 | 175 |
| expr_351 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73af44 | 176 |
| expr_353 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x73af44 | 177 |
| expr_355 | ExprNode | (unique, 0x10000967, 8) (unique, 0x10000582, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73af48 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x73af4c | 179 |
| expr_359 | ExprNode | None (ram, 0x73b13c, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | load | 0x73af50 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73af50 | 181 |
| expr_363 | ExprNode | (unique, 0x10000283, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x73af50 | 182 |
| expr_365 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73af50 | 183 |
| expr_367 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x1000058a, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x73af50 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000072b, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x73af54 | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x73af54 | 186 |
| expr_373 | ExprNode | None (ram, 0x73af64, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | load | 0x73af58 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000096f, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73af58 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73af58 | 189 |
| expr_379 | ExprNode | (unique, 0x1000029b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73af58 | 190 |
| expr_381 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x73af58 | 191 |
| expr_383 | ExprNode | (unique, 0x1000096f, 8) (unique, 0x1000059a, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x73af5c | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x73af60 | 193 |
| expr_387 | ExprNode | None (ram, 0x73b13c, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | load | 0x73af64 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x73af64 | 195 |
| expr_391 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x73af64 | 196 |
| expr_393 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x73af64 | 197 |
| expr_395 | ExprNode | (unique, 0x1000073b, 8) (unique, 0x100005a2, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73af64 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000073b, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73af68 | 199 |
| expr_399 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x73af68 | 200 |
| expr_401 | ExprNode | None (ram, 0x73af78, 1), (unique, 0x31600, 1) | — | — |
| stmt_402 | StmtNode | load | 0x73af6c | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000977, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x73af6c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x73af6c | 203 |
| expr_407 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x73af6c | 204 |
| expr_409 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x73af6c | 205 |
| expr_411 | ExprNode | (unique, 0x10000977, 8) (unique, 0x100005b2, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x73af70 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x73af74 | 207 |
| expr_415 | ExprNode | None (ram, 0x73b13c, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x73af78 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x73af78 | 209 |
| expr_419 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x73af78 | 210 |
| expr_421 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x73af78 | 211 |
| expr_423 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x100005ba, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x73af78 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000074b, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x73af7c | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x73af7c | 214 |
| expr_429 | ExprNode | None (ram, 0x73af8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | load | 0x73af80 | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000097f, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73af80 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73af80 | 217 |
| expr_435 | ExprNode | (unique, 0x100002db, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x73af80 | 218 |
| expr_437 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x73af80 | 219 |
| expr_439 | ExprNode | (unique, 0x1000097f, 8) (unique, 0x100005ca, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x73af84 | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x73af88 | 221 |
| expr_443 | ExprNode | None (ram, 0x73b13c, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73ae08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x73ae08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x73ae08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x73ae08 | (unique, 0x100008d3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100008d3, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x73ae38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x73ae38 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73ae38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x3c, 8) | inferred |
| 7 | 0x73ae48 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x73ae48 | if ((unique, 0x31300, 1)) goto (ram, 0x73ae5c, 1) |  | (ram, 0x73ae5c, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x73ae54 | *((unique, 0x100008e3, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e3, 8), (ram, 0xcdc558, 4) | exact |
| 10 | 0x73ae54 | *((unique, 0x100008eb, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x100008eb, 8), (const, 0x32, 4) | exact |
| 11 | 0x73ae54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x73ae54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 13 | 0x73ae54 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73ae54 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73ae54 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73ae54 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000010b, 8), (const, 0x38, 8) | inferred |
| 17 | 0x73ae54 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x1000048a, 8), (const, 0x34, 8) | inferred |
| 18 | 0x73ae54 | (unique, 0x100008e3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100008e3, 8) | (unique, 0xef00, 8) | inferred |
| 19 | 0x73ae54 | (unique, 0x100008eb, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100008eb, 8) | (unique, 0x73e00, 8) | inferred |
| 20 | 0x73ae58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x73ae58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 22 | 0x73ae58 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73ae58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011b, 8), (const, 0x3c, 8) | inferred |
| 24 | 0x73ae5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x73ae5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 26 | 0x73ae5c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73ae5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0x40, 8) | inferred |
| 28 | 0x73ae60 | (register, 0x105, 1) = int_lessequal((unique, 0x100008f3, 4), (unique, 0x100008d3, 4)) | (register, 0x105, 1) | (unique, 0x100008f3, 4), (unique, 0x100008d3, 4) | inferred |
| 29 | 0x73ae60 | (unique, 0x100008f3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100008f3, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x73ae64 | if ((register, 0x105, 1)) goto (ram, 0x73aed0, 1) |  | (ram, 0x73aed0, 1), (register, 0x105, 1) | inferred |
| 31 | 0x73ae68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x73ae68 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73ae68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013b, 8), (const, 0x3d, 8) | inferred |
| 34 | 0x73ae6c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x73ae6c | if ((unique, 0x31500, 1)) goto (ram, 0x73ae80, 1) |  | (ram, 0x73ae80, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x73ae74 | *((unique, 0x100008ff, 8)) = (unique, 0x100008d3, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ff, 8), (unique, 0x100008d3, 4) | exact |
| 37 | 0x73ae74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 38 | 0x73ae74 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73ae74 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73ae74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8), (const, 0x34, 8) | inferred |
| 41 | 0x73ae74 | (unique, 0x100008ff, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008ff, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x73ae78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x73ae78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 44 | 0x73ae78 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73ae78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015b, 8), (const, 0x3d, 8) | inferred |
| 46 | 0x73ae7c | branch((ram, 0x73ae84, 1)) |  | (ram, 0x73ae84, 1) | inferred |
| 47 | 0x73ae7c | (unique, 0x100008d7, 4) = copy((unique, 0x100008d3, 4)) | (unique, 0x100008d7, 4) | (unique, 0x100008d3, 4) | inferred |
| 48 | 0x73ae80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008f7, 8) | exact |
| 49 | 0x73ae80 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73ae80 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73ae80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d2, 8), (const, 0x34, 8) | inferred |
| 52 | 0x73ae80 | (unique, 0x100008f7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008f7, 8) | (unique, 0xc000, 8) | inferred |
| 53 | 0x73ae84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000907, 8) | exact |
| 54 | 0x73ae84 | (unique, 0x10000050, 4) = phi((unique, 0x100008d7, 4), (unique, 0x48f00, 4)) | (unique, 0x10000050, 4) | (unique, 0x100008d7, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x73ae84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 56 | 0x73ae84 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73ae84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017b, 8), (const, 0x38, 8) | inferred |
| 58 | 0x73ae84 | (unique, 0x10000907, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000907, 8) | (unique, 0xc000, 8) | inferred |
| 59 | 0x73ae88 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000050, 4) | exact |
| 60 | 0x73ae90 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100008d3, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x100008d3, 4) | inferred |
| 61 | 0x73ae90 | if ((unique, 0x1d00, 1)) goto (ram, 0x73aed0, 1) |  | (ram, 0x73aed0, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x73aea4 | *((unique, 0x1000090f, 8)) = (unique, 0x100008d3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000090f, 8), (unique, 0x100008d3, 4) | exact |
| 63 | 0x73aea4 | *((unique, 0x10000917, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x10000917, 8), (const, 0x32, 4) | exact |
| 64 | 0x73aea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 65 | 0x73aea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 66 | 0x73aea4 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73aea4 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73aea4 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73aea4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000019b, 8), (const, 0x38, 8) | inferred |
| 70 | 0x73aea4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x100004ea, 8), (const, 0x34, 8) | inferred |
| 71 | 0x73aea4 | (unique, 0x1000090f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000090f, 8) | (unique, 0xef00, 8) | inferred |
| 72 | 0x73aea4 | (unique, 0x10000917, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000917, 8) | (unique, 0x73e00, 8) | inferred |
| 73 | 0x73aea8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 74 | 0x73aea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 75 | 0x73aea8 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73aea8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ab, 8), (const, 0x3c, 8) | inferred |
| 77 | 0x73aeac | (register, 0x4000, 1) = (ram, 0x7397dc, 8)((unique, 0x1000091f, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7397dc, 8), (unique, 0x1000091f, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x73aeac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x83, 4) | inferred |
| 79 | 0x73aeac | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x83, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x83, 4) | inferred |
| 80 | 0x73aeac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 81 | 0x73aeac | (unique, 0x1000091f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000091f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x73aeb0 | if ((unique, 0x100000b6, 1)) goto (ram, 0x73aed0, 1) |  | (ram, 0x73aed0, 1), (unique, 0x100000b6, 1) | inferred |
| 83 | 0x73aeb0 | (unique, 0x100000b6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b6, 1) | (register, 0x4000, 1) | inferred |
| 84 | 0x73aebc | (register, 0x4000, 1) = (ram, 0x7399ec, 8)((unique, 0x10000927, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7399ec, 8), (unique, 0x10000927, 8), (register, 0x4008, 8) | inferred |
| 85 | 0x73aebc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8c, 4) | inferred |
| 86 | 0x73aebc | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x8c, 4) | inferred |
| 87 | 0x73aebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 88 | 0x73aebc | (unique, 0x10000927, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000927, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 89 | 0x73aec0 | if ((unique, 0x100000b7, 1)) goto (ram, 0x73aed0, 1) |  | (ram, 0x73aed0, 1), (unique, 0x100000b7, 1) | inferred |
| 90 | 0x73aec0 | (unique, 0x100000b7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b7, 1) | (register, 0x4000, 1) | inferred |
| 91 | 0x73aecc | (ram, 0x739e68, 8)((unique, 0x1000092f, 8), (register, 0x4008, 8)) |  | (ram, 0x739e68, 8), (unique, 0x1000092f, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x73aecc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x95, 4) | inferred |
| 93 | 0x73aecc | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x95, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x95, 4) | inferred |
| 94 | 0x73aecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 95 | 0x73aecc | (unique, 0x1000092f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000092f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x73aed0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 97 | 0x73aed0 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (st... | inferred |
| 98 | 0x73aed0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 99 | 0x73aed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000937, 8) | exact |
| 100 | 0x73aed4 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x73aed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x44, 8) | inferred |
| 102 | 0x73aed4 | (unique, 0x10000937, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000937, 8) | (unique, 0xc000, 8) | inferred |
| 103 | 0x73aedc | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x73aedc | if ((unique, 0x2000, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (unique, 0x2000, 1) | inferred |
| 105 | 0x73aee0 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 106 | 0x73aee4 | *((unique, 0x1000093f, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000093f, 8), (unique, 0x22f00, 4) | exact |
| 107 | 0x73aee4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 108 | 0x73aee4 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x73aee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x44, 8) | inferred |
| 110 | 0x73aee4 | (unique, 0x1000093f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000093f, 8) | (unique, 0xc000, 8) | inferred |
| 111 | 0x73aee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x73aee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 113 | 0x73aeec | (unique, 0x10000947, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000947, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x73aeec | (unique, 0x100001e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100001e3, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 115 | 0x73aeec | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 116 | 0x73aeec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051a, 8), (const, 0x10, 8) | inferred |
| 117 | 0x73aeec | (register, 0x40a0, 8) = cast((unique, 0x10000947, 8)) | (register, 0x40a0, 8) | (unique, 0x10000947, 8) | inferred |
| 118 | 0x73aef0 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 119 | 0x73aef0 | if ((unique, 0x31600, 1)) goto (ram, 0x73af00, 1) |  | (ram, 0x73af00, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x73aef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x73aef4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x720, 8) | inferred |
| 122 | 0x73aef8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 123 | 0x73aefc | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x73af00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x73af00 | (unique, 0x10000203, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000203, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 126 | 0x73af00 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 127 | 0x73af00 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x10, 8)) | (unique, 0x100006eb, 8) | (unique, 0x1000052a, 8), (const, 0x10, 8) | inferred |
| 128 | 0x73af00 | (unique, 0xc200, 8) = ptradd((unique, 0x100006eb, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006eb, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 129 | 0x73af04 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 130 | 0x73af04 | if ((unique, 0x31600, 1)) goto (ram, 0x73af14, 1) |  | (ram, 0x73af14, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x73af08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000094f, 8) | exact |
| 132 | 0x73af08 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 133 | 0x73af08 | (unique, 0x1000021b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x73af08 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 135 | 0x73af08 | (unique, 0x1000094f, 8) = cast((unique, 0x1000053a, 8)) | (unique, 0x1000094f, 8) | (unique, 0x1000053a, 8) | inferred |
| 136 | 0x73af0c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 137 | 0x73af10 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 138 | 0x73af14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x73af14 | (unique, 0x10000223, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000223, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 140 | 0x73af14 | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 141 | 0x73af14 | (unique, 0x100006fb, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x10, 8)) | (unique, 0x100006fb, 8) | (unique, 0x10000542, 8), (const, 0x10, 8) | inferred |
| 142 | 0x73af14 | (unique, 0xc200, 8) = ptradd((unique, 0x100006fb, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fb, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 143 | 0x73af18 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 144 | 0x73af18 | if ((unique, 0x31600, 1)) goto (ram, 0x73af28, 1) |  | (ram, 0x73af28, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x73af1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000957, 8) | exact |
| 146 | 0x73af1c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 147 | 0x73af1c | (unique, 0x1000023b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x73af1c | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 149 | 0x73af1c | (unique, 0x10000957, 8) = cast((unique, 0x10000552, 8)) | (unique, 0x10000957, 8) | (unique, 0x10000552, 8) | inferred |
| 150 | 0x73af20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 151 | 0x73af24 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 152 | 0x73af28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x73af28 | (unique, 0x10000243, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000243, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 154 | 0x73af28 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 155 | 0x73af28 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x10, 8)) | (unique, 0x1000070b, 8) | (unique, 0x1000055a, 8), (const, 0x10, 8) | inferred |
| 156 | 0x73af28 | (unique, 0xc200, 8) = ptradd((unique, 0x1000070b, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070b, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 157 | 0x73af2c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 158 | 0x73af2c | if ((unique, 0x31600, 1)) goto (ram, 0x73af3c, 1) |  | (ram, 0x73af3c, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x73af30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000095f, 8) | exact |
| 160 | 0x73af30 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 161 | 0x73af30 | (unique, 0x1000025b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x73af30 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 163 | 0x73af30 | (unique, 0x1000095f, 8) = cast((unique, 0x1000056a, 8)) | (unique, 0x1000095f, 8) | (unique, 0x1000056a, 8) | inferred |
| 164 | 0x73af34 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 165 | 0x73af38 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 166 | 0x73af3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x73af3c | (unique, 0x10000263, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000263, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 168 | 0x73af3c | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 169 | 0x73af3c | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x10, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000572, 8), (const, 0x10, 8) | inferred |
| 170 | 0x73af3c | (unique, 0xc200, 8) = ptradd((unique, 0x1000071b, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071b, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 171 | 0x73af40 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 172 | 0x73af40 | if ((unique, 0x31600, 1)) goto (ram, 0x73af50, 1) |  | (ram, 0x73af50, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x73af44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000967, 8) | exact |
| 174 | 0x73af44 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 175 | 0x73af44 | (unique, 0x1000027b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x73af44 | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 177 | 0x73af44 | (unique, 0x10000967, 8) = cast((unique, 0x10000582, 8)) | (unique, 0x10000967, 8) | (unique, 0x10000582, 8) | inferred |
| 178 | 0x73af48 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 179 | 0x73af4c | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 180 | 0x73af50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x73af50 | (unique, 0x10000283, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 182 | 0x73af50 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 183 | 0x73af50 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x10, 8)) | (unique, 0x1000072b, 8) | (unique, 0x1000058a, 8), (const, 0x10, 8) | inferred |
| 184 | 0x73af50 | (unique, 0xc200, 8) = ptradd((unique, 0x1000072b, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072b, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 185 | 0x73af54 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 186 | 0x73af54 | if ((unique, 0x31600, 1)) goto (ram, 0x73af64, 1) |  | (ram, 0x73af64, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x73af58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000096f, 8) | exact |
| 188 | 0x73af58 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 189 | 0x73af58 | (unique, 0x1000029b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x73af58 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 191 | 0x73af58 | (unique, 0x1000096f, 8) = cast((unique, 0x1000059a, 8)) | (unique, 0x1000096f, 8) | (unique, 0x1000059a, 8) | inferred |
| 192 | 0x73af5c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 193 | 0x73af60 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 194 | 0x73af64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x73af64 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100002a3, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 196 | 0x73af64 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 197 | 0x73af64 | (unique, 0x1000073b, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x10, 8)) | (unique, 0x1000073b, 8) | (unique, 0x100005a2, 8), (const, 0x10, 8) | inferred |
| 198 | 0x73af64 | (unique, 0xc200, 8) = ptradd((unique, 0x1000073b, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000073b, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 199 | 0x73af68 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 200 | 0x73af68 | if ((unique, 0x31600, 1)) goto (ram, 0x73af78, 1) |  | (ram, 0x73af78, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x73af6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000977, 8) | exact |
| 202 | 0x73af6c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 203 | 0x73af6c | (unique, 0x100002bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x73af6c | (unique, 0x100005b2, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 205 | 0x73af6c | (unique, 0x10000977, 8) = cast((unique, 0x100005b2, 8)) | (unique, 0x10000977, 8) | (unique, 0x100005b2, 8) | inferred |
| 206 | 0x73af70 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 207 | 0x73af74 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 208 | 0x73af78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x73af78 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100002c3, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 210 | 0x73af78 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 211 | 0x73af78 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x10, 8)) | (unique, 0x1000074b, 8) | (unique, 0x100005ba, 8), (const, 0x10, 8) | inferred |
| 212 | 0x73af78 | (unique, 0xc200, 8) = ptradd((unique, 0x1000074b, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074b, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 213 | 0x73af7c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 214 | 0x73af7c | if ((unique, 0x31600, 1)) goto (ram, 0x73af8c, 1) |  | (ram, 0x73af8c, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x73af80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000097f, 8) | exact |
| 216 | 0x73af80 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 217 | 0x73af80 | (unique, 0x100002db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x73af80 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 219 | 0x73af80 | (unique, 0x1000097f, 8) = cast((unique, 0x100005ca, 8)) | (unique, 0x1000097f, 8) | (unique, 0x100005ca, 8) | inferred |
| 220 | 0x73af84 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 221 | 0x73af88 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 222 | 0x73af8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x73af8c | (unique, 0x100002e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100002e3, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 224 | 0x73af8c | (unique, 0x100005d2, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 225 | 0x73af8c | (unique, 0x1000075b, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x10, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100005d2, 8), (const, 0x10, 8) | inferred |
| 226 | 0x73af8c | (unique, 0xc200, 8) = ptradd((unique, 0x1000075b, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075b, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 227 | 0x73af90 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 228 | 0x73af90 | if ((unique, 0x31600, 1)) goto (ram, 0x73afa0, 1) |  | (ram, 0x73afa0, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x73af94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000987, 8) | exact |
| 230 | 0x73af94 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 231 | 0x73af94 | (unique, 0x100002fb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x73af94 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 233 | 0x73af94 | (unique, 0x10000987, 8) = cast((unique, 0x100005e2, 8)) | (unique, 0x10000987, 8) | (unique, 0x100005e2, 8) | inferred |
| 234 | 0x73af98 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 235 | 0x73af9c | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 236 | 0x73afa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x73afa0 | (unique, 0x10000303, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000303, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 238 | 0x73afa0 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 239 | 0x73afa0 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x10, 8)) | (unique, 0x1000076b, 8) | (unique, 0x100005ea, 8), (const, 0x10, 8) | inferred |
| 240 | 0x73afa0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000076b, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076b, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 241 | 0x73afa4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 242 | 0x73afa4 | if ((unique, 0x31600, 1)) goto (ram, 0x73afb4, 1) |  | (ram, 0x73afb4, 1), (unique, 0x31600, 1) | inferred |
| 243 | 0x73afa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000098f, 8) | exact |
| 244 | 0x73afa8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 245 | 0x73afa8 | (unique, 0x1000031b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x73afa8 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 247 | 0x73afa8 | (unique, 0x1000098f, 8) = cast((unique, 0x100005fa, 8)) | (unique, 0x1000098f, 8) | (unique, 0x100005fa, 8) | inferred |
| 248 | 0x73afac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 249 | 0x73afb0 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 250 | 0x73afb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x73afb4 | (unique, 0x10000323, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000323, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 252 | 0x73afb4 | (unique, 0x10000602, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 253 | 0x73afb4 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x10, 8)) | (unique, 0x1000077b, 8) | (unique, 0x10000602, 8), (const, 0x10, 8) | inferred |
| 254 | 0x73afb4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000077b, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077b, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 255 | 0x73afb8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 256 | 0x73afb8 | if ((unique, 0x31600, 1)) goto (ram, 0x73afc8, 1) |  | (ram, 0x73afc8, 1), (unique, 0x31600, 1) | inferred |
| 257 | 0x73afbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000997, 8) | exact |
| 258 | 0x73afbc | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 259 | 0x73afbc | (unique, 0x1000033b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x73afbc | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 261 | 0x73afbc | (unique, 0x10000997, 8) = cast((unique, 0x10000612, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000612, 8) | inferred |
| 262 | 0x73afc0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 263 | 0x73afc4 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 264 | 0x73afc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x73afc8 | (unique, 0x10000343, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000343, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 266 | 0x73afc8 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 267 | 0x73afc8 | (unique, 0x1000078b, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x10, 8)) | (unique, 0x1000078b, 8) | (unique, 0x1000061a, 8), (const, 0x10, 8) | inferred |
| 268 | 0x73afc8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000078b, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078b, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 269 | 0x73afcc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 270 | 0x73afcc | if ((unique, 0x31600, 1)) goto (ram, 0x73afdc, 1) |  | (ram, 0x73afdc, 1), (unique, 0x31600, 1) | inferred |
| 271 | 0x73afd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000099f, 8) | exact |
| 272 | 0x73afd0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 273 | 0x73afd0 | (unique, 0x1000035b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x73afd0 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 275 | 0x73afd0 | (unique, 0x1000099f, 8) = cast((unique, 0x1000062a, 8)) | (unique, 0x1000099f, 8) | (unique, 0x1000062a, 8) | inferred |
| 276 | 0x73afd4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 277 | 0x73afd8 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 278 | 0x73afdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x73afdc | (unique, 0x10000363, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000363, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 280 | 0x73afdc | (unique, 0x10000632, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 281 | 0x73afdc | (unique, 0x1000079b, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x10, 8)) | (unique, 0x1000079b, 8) | (unique, 0x10000632, 8), (const, 0x10, 8) | inferred |
| 282 | 0x73afdc | (unique, 0xc200, 8) = ptradd((unique, 0x1000079b, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000079b, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 283 | 0x73afe0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 284 | 0x73afe0 | if ((unique, 0x31600, 1)) goto (ram, 0x73aff0, 1) |  | (ram, 0x73aff0, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x73afe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009a7, 8) | exact |
| 286 | 0x73afe4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 287 | 0x73afe4 | (unique, 0x1000037b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x73afe4 | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 289 | 0x73afe4 | (unique, 0x100009a7, 8) = cast((unique, 0x10000642, 8)) | (unique, 0x100009a7, 8) | (unique, 0x10000642, 8) | inferred |
| 290 | 0x73afe8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 291 | 0x73afec | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 292 | 0x73aff0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x73aff0 | (unique, 0x10000383, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 294 | 0x73aff0 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 295 | 0x73aff0 | (unique, 0x100007ab, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x10, 8)) | (unique, 0x100007ab, 8) | (unique, 0x1000064a, 8), (const, 0x10, 8) | inferred |
| 296 | 0x73aff0 | (unique, 0xc200, 8) = ptradd((unique, 0x100007ab, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ab, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 297 | 0x73aff4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 298 | 0x73aff4 | if ((unique, 0x31600, 1)) goto (ram, 0x73b004, 1) |  | (ram, 0x73b004, 1), (unique, 0x31600, 1) | inferred |
| 299 | 0x73aff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009af, 8) | exact |
| 300 | 0x73aff8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 301 | 0x73aff8 | (unique, 0x1000039b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x73aff8 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 303 | 0x73aff8 | (unique, 0x100009af, 8) = cast((unique, 0x1000065a, 8)) | (unique, 0x100009af, 8) | (unique, 0x1000065a, 8) | inferred |
| 304 | 0x73affc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 305 | 0x73b000 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 306 | 0x73b004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x73b004 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100003a3, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 308 | 0x73b004 | (unique, 0x10000662, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 309 | 0x73b004 | (unique, 0x100007bb, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x10, 8)) | (unique, 0x100007bb, 8) | (unique, 0x10000662, 8), (const, 0x10, 8) | inferred |
| 310 | 0x73b004 | (unique, 0xc200, 8) = ptradd((unique, 0x100007bb, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007bb, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 311 | 0x73b008 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 312 | 0x73b008 | if ((unique, 0x31600, 1)) goto (ram, 0x73b018, 1) |  | (ram, 0x73b018, 1), (unique, 0x31600, 1) | inferred |
| 313 | 0x73b00c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009b7, 8) | exact |
| 314 | 0x73b00c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 315 | 0x73b00c | (unique, 0x100003bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x73b00c | (unique, 0x10000672, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 317 | 0x73b00c | (unique, 0x100009b7, 8) = cast((unique, 0x10000672, 8)) | (unique, 0x100009b7, 8) | (unique, 0x10000672, 8) | inferred |
| 318 | 0x73b010 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 319 | 0x73b014 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 320 | 0x73b018 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x73b018 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100003c3, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 322 | 0x73b018 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 323 | 0x73b018 | (unique, 0x100007cb, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x10, 8)) | (unique, 0x100007cb, 8) | (unique, 0x1000067a, 8), (const, 0x10, 8) | inferred |
| 324 | 0x73b018 | (unique, 0xc200, 8) = ptradd((unique, 0x100007cb, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007cb, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 325 | 0x73b01c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 326 | 0x73b01c | if ((unique, 0x31600, 1)) goto (ram, 0x73b02c, 1) |  | (ram, 0x73b02c, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x73b020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009bf, 8) | exact |
| 328 | 0x73b020 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 329 | 0x73b020 | (unique, 0x100003db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x73b020 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 331 | 0x73b020 | (unique, 0x100009bf, 8) = cast((unique, 0x1000068a, 8)) | (unique, 0x100009bf, 8) | (unique, 0x1000068a, 8) | inferred |
| 332 | 0x73b024 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 333 | 0x73b028 | if ((register, 0x108, 1)) goto (ram, 0x73b13c, 1) |  | (ram, 0x73b13c, 1), (register, 0x108, 1) | inferred |
| 334 | 0x73b034 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 335 | 0x73b064 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 336 | 0x73b06c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9328b0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9328b0, 8) | inferred |
| 337 | 0x73b074 | (unique, 0x10000473, 1) = int_notequal((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000473, 1) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 338 | 0x73b074 | if ((unique, 0x10000473, 1)) goto (ram, 0x73b088, 1) |  | (ram, 0x73b088, 1), (unique, 0x10000473, 1) | inferred |
| 339 | 0x73b074 | (unique, 0x10000463, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000463, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 340 | 0x73b074 | (unique, 0x1000046b, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (unique, 0x1000046b, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 341 | 0x73b074 | (unique, 0x10000474, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x10000474, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 342 | 0x73b074 | (unique, 0x1000047c, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (unique, 0x1000047c, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 343 | 0x73b074 | (unique, 0x1000047e, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000047e, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 344 | 0x73b07c | (unique, 0x100009e3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009e3, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 345 | 0x73b07c | (unique, 0x100003fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100003fb, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 346 | 0x73b07c | (unique, 0x10000692, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 347 | 0x73b07c | (unique, 0x100007e3, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x10, 8)) | (unique, 0x100007e3, 8) | (unique, 0x10000692, 8), (const, 0x10, 8) | inferred |
| 348 | 0x73b07c | (unique, 0x1000087b, 8) = (unique, 0x1000046b, 8) + (const, 0x1, 8) | (unique, 0x1000087b, 8) | (unique, 0x1000046b, 8), (const, 0x1, 8) | exact |
| 349 | 0x73b07c | (unique, 0xe300, 8) = ptradd((unique, 0x100007e3, 8), (unique, 0x1000087b, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007e3, 8), (unique, 0x1000087b, 8), (const, 0x8, 8) | inferred |
| 350 | 0x73b07c | (register, 0x40a0, 8) = cast((unique, 0x100009e3, 8)) | (register, 0x40a0, 8) | (unique, 0x100009e3, 8) | inferred |
| 351 | 0x73b080 | (unique, 0x23700, 8) = (unique, 0x1000046b, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000046b, 8), (const, 0x1, 8) | exact |
| 352 | 0x73b088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x73b088 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000463, 8), (const, 0x540, 8) | inferred |
| 354 | 0x73b08c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 355 | 0x73b08c | if ((unique, 0x31600, 1)) goto (ram, 0x73b134, 1) |  | (ram, 0x73b134, 1), (unique, 0x31600, 1) | inferred |
| 356 | 0x73b090 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x73b090 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000463, 8), (const, 0x708, 8) | inferred |
| 358 | 0x73b094 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 359 | 0x73b094 | if ((unique, 0x31600, 1)) goto (ram, 0x73b134, 1) |  | (ram, 0x73b134, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x73b098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x73b098 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xd0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd0, 8) | inferred |
| 362 | 0x73b09c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 363 | 0x73b0a0 | if ((register, 0x108, 1)) goto (ram, 0x73b134, 1) |  | (ram, 0x73b134, 1), (register, 0x108, 1) | inferred |
| 364 | 0x73b0a4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 365 | 0x73b0a4 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000474, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000474, 8), (const, 0x27f, 4) | inferred |
| 366 | 0x73b0a4 | (stack, 0xffffffffffffff7e, 2) = indirect((unique, 0x1000047c, 2), (const, 0x27f, 4)) | (stack, 0xffffffffffffff7e, 2) | (unique, 0x1000047c, 2), (const, 0x27f, 4) | inferred |
| 367 | 0x73b0a4 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000047e, 4), (const, 0x27f, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000047e, 4), (const, 0x27f, 4) | inferred |
| 368 | 0x73b0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x73b0a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000463, 8), (const, 0x708, 8) | inferred |
| 370 | 0x73b0ac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 371 | 0x73b0b0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 372 | 0x73b0b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 373 | 0x73b0b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x73b0b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 375 | 0x73b0bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x47435000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x47435000, 4) | inferred |
| 376 | 0x73b0c0 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 377 | 0x73b0c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x73b0c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | inferred |
| 379 | 0x73b0cc | (unique, 0x2000, 1) = int_less((unique, 0x100009c7, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x100009c7, 4), (unique, 0x48f00, 4) | inferred |
| 380 | 0x73b0cc | if ((unique, 0x2000, 1)) goto (ram, 0x73b134, 1) |  | (ram, 0x73b134, 1), (unique, 0x2000, 1) | inferred |
| 381 | 0x73b0cc | (unique, 0x100009c7, 4) = cast((register, 0x4050, 4)) | (unique, 0x100009c7, 4) | (register, 0x4050, 4) | inferred |
| 382 | 0x73b0d0 | (unique, 0x10000893, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000893, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 383 | 0x73b0d0 | (unique, 0x1000089b, 8) = ptrsub((unique, 0x10000893, 8), (const, 0x68, 8)) | (unique, 0x1000089b, 8) | (unique, 0x10000893, 8), (const, 0x68, 8) | inferred |
| 384 | 0x73b0d0 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x1000089b, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x1000089b, 8), (const, 0x0, 8) | inferred |
| 385 | 0x73b0d0 | (unique, 0x100008ab, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x4, 8)) | (unique, 0x100008ab, 8) | (unique, 0x100008a3, 8), (const, 0x4, 8) | inferred |
| 386 | 0x73b0d0 | (unique, 0x100008b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 387 | 0x73b0d0 | (unique, 0x100008bb, 8) = ptrsub((unique, 0x100008b3, 8), (const, 0x68, 8)) | (unique, 0x100008bb, 8) | (unique, 0x100008b3, 8), (const, 0x68, 8) | inferred |
| 388 | 0x73b0d0 | (unique, 0x100008c3, 8) = ptrsub((unique, 0x100008bb, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100008bb, 8), (const, 0x0, 8) | inferred |
| 389 | 0x73b0d0 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x8, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100008c3, 8), (const, 0x8, 8) | inferred |
| 390 | 0x73b0d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008ab, 8) | exact |
| 391 | 0x73b0d0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100008cb, 8) | exact |
| 392 | 0x73b0d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006b2, 8) | exact |
| 393 | 0x73b0d4 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 394 | 0x73b0d4 | (unique, 0x1000045b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x73b0d4 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 396 | 0x73b0d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8), (const, 0x68, 8) | inferred |
| 397 | 0x73b0d8 | (register, 0x5020, 4) = float_mult((unique, 0x100009cb, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (unique, 0x100009cb, 4), (const, 0x42480000, 4) | inferred |
| 398 | 0x73b0d8 | (register, 0x5024, 4) = float_mult((unique, 0x100009cf, 4), (const, 0x42480000, 4)) | (register, 0x5024, 4) | (unique, 0x100009cf, 4), (const, 0x42480000, 4) | inferred |
| 399 | 0x73b0d8 | (unique, 0x100009cb, 4) = cast((register, 0x5020, 4)) | (unique, 0x100009cb, 4) | (register, 0x5020, 4) | inferred |
| 400 | 0x73b0d8 | (unique, 0x100009cf, 4) = cast((register, 0x5024, 4)) | (unique, 0x100009cf, 4) | (register, 0x5024, 4) | inferred |
| 401 | 0x73b0dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 402 | 0x73b0e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 403 | 0x73b0e0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 404 | 0x73b0e4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x73b0e4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 406 | 0x73b0ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 407 | 0x73b0f0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 408 | 0x73b0f4 | if ((register, 0x100, 1)) goto (ram, 0x73b134, 1) |  | (ram, 0x73b134, 1), (register, 0x100, 1) | inferred |
| 409 | 0x73b100 | (register, 0x4000, 1) = (ram, 0x32c480, 8)((register, 0x4008, 8), (unique, 0x10000463, 8)) | (register, 0x4000, 1) | (ram, 0x32c480, 8), (register, 0x4008, 8), (unique, 0x10000463, 8) | inferred |
| 410 | 0x73b100 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2dd, 4) | inferred |
| 411 | 0x73b100 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x2dd, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x2dd, 4) | inferred |
| 412 | 0x73b100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dd, 4) | inferred |
| 413 | 0x73b104 | if ((register, 0x4000, 1)) goto (ram, 0x73b134, 1) |  | (ram, 0x73b134, 1), (register, 0x4000, 1) | inferred |
| 414 | 0x73b110 | (ram, 0x31a950, 8)((register, 0x8, 8), (unique, 0x10000463, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (unique, 0x10000463, 8) | inferred |
| 415 | 0x73b110 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2e6, 4) | inferred |
| 416 | 0x73b110 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x2e6, 4) | inferred |
| 417 | 0x73b110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e6, 4) | inferred |
| 418 | 0x73b124 | (stack, 0xffffffffffffff7e, 2) = copy((const, 0x51d, 2)) | (stack, 0xffffffffffffff7e, 2) | (const, 0x51d, 2) | inferred |
| 419 | 0x73b128 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100009db, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100009db, 8), ... | inferred |
| 420 | 0x73b128 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100008db, 8), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100008db, 8), (const, 0x2f1, 4) | inferred |
| 421 | 0x73b128 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x2f1, 4) | inferred |
| 422 | 0x73b128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f1, 4) | inferred |
| 423 | 0x73b128 | (unique, 0x100008db, 8) = copy((unique, 0x100009d3, 8)) | (unique, 0x100008db, 8) | (unique, 0x100009d3, 8) | inferred |
| 424 | 0x73b128 | (unique, 0x100009d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009d3, 8) | (unique, 0x23700, 8) | inferred |
| 425 | 0x73b128 | (unique, 0x100009db, 8) = cast((register, 0x8, 8)) | (unique, 0x100009db, 8) | (register, 0x8, 8) | inferred |
| 426 | 0x73b130 | (ram, 0x31af10, 8)((register, 0x8, 8)) |  | (ram, 0x31af10, 8), (register, 0x8, 8) | inferred |
| 427 | 0x73b130 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2f4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2f4, 4) | inferred |
| 428 | 0x73b130 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x2f4, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x2f4, 4) | inferred |
| 429 | 0x73b130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f4, 4) | inferred |
| 430 | 0x73b134 | (register, 0x108, 1) = int_equal((unique, 0x1000046b, 8), (const, 0xf, 8)) | (register, 0x108, 1) | (unique, 0x1000046b, 8), (const, 0xf, 8) | inferred |
| 431 | 0x73b134 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000474, 8), (unique, 0x10000474, 8), (unique, 0x10000474, 8), (unique, 0x10000474, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000474, 8), (unique, 0x10000474, 8), (unique, 0x100004... | inferred |
| 432 | 0x73b134 | (stack, 0xffffffffffffff7e, 2) = phi((unique, 0x1000047c, 2), (unique, 0x1000047c, 2), (unique, 0x1000047c, 2), (unique, 0x1000047c, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (unique, 0x1000047c, 2), (unique, 0x1000047c, 2), (unique, 0x100004... | inferred |
| 433 | 0x73b134 | (ram, 0xcdc558, 4) = phi((unique, 0x1000047e, 4), (unique, 0x1000047e, 4), (unique, 0x1000047e, 4), (unique, 0x1000047e, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000047e, 4), (unique, 0x1000047e, 4), (unique, 0x100004... | inferred |
| 434 | 0x73b138 | if ((register, 0x108, 1)) goto (ram, 0x73b07c, 1) |  | (ram, 0x73b07c, 1), (register, 0x108, 1) | inferred |
| 435 | 0x73b13c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 436 | 0x73b160 | return  |  | (const, 0x0, 8) | inferred |
| 437 | 0x73b160 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -130 | local_82 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x73ae08\n0x73ae48"]
    BB1["Block 1\n0x73ae4c\n0x73ae58"]
    BB2["Block 2\n0x73ae5c\n0x73ae64"]
    BB3["Block 3\n0x73ae68\n0x73ae6c"]
    BB4["Block 4\n0x73ae80\n0x73ae80"]
    BB5["Block 5\n0x73ae70\n0x73ae7c"]
    BB6["Block 6\n0x73ae84\n0x73ae90"]
    BB7["Block 7\n0x73ae94\n0x73aeb0"]
    BB8["Block 8\n0x73aeb4\n0x73aec0"]
    BB9["Block 9\n0x73aec4\n0x73aecc"]
    BB10["Block 10\n0x73aed0\n0x73aedc"]
    BB11["Block 11\n0x73aee0\n0x73aef0"]
    BB12["Block 12\n0x73aef4\n0x73aefc"]
    BB13["Block 13\n0x73af00\n0x73af04"]
    BB14["Block 14\n0x73af08\n0x73af10"]
    BB15["Block 15\n0x73af14\n0x73af18"]
    BB16["Block 16\n0x73af1c\n0x73af24"]
    BB17["Block 17\n0x73af28\n0x73af2c"]
    BB18["Block 18\n0x73af30\n0x73af38"]
    BB19["Block 19\n0x73af3c\n0x73af40"]
    BB20["Block 20\n0x73af44\n0x73af4c"]
    BB21["Block 21\n0x73af50\n0x73af54"]
    BB22["Block 22\n0x73af58\n0x73af60"]
    BB23["Block 23\n0x73af64\n0x73af68"]
    BB24["Block 24\n0x73af6c\n0x73af74"]
    BB25["Block 25\n0x73af78\n0x73af7c"]
    BB26["Block 26\n0x73af80\n0x73af88"]
    BB27["Block 27\n0x73af8c\n0x73af90"]
    BB28["Block 28\n0x73af94\n0x73af9c"]
    BB29["Block 29\n0x73afa0\n0x73afa4"]
    BB30["Block 30\n0x73afa8\n0x73afb0"]
    BB31["Block 31\n0x73afb4\n0x73afb8"]
    BB32["Block 32\n0x73afbc\n0x73afc4"]
    BB33["Block 33\n0x73afc8\n0x73afcc"]
    BB34["Block 34\n0x73afd0\n0x73afd8"]
    BB35["Block 35\n0x73afdc\n0x73afe0"]
    BB36["Block 36\n0x73afe4\n0x73afec"]
    BB37["Block 37\n0x73aff0\n0x73aff4"]
    BB38["Block 38\n0x73aff8\n0x73b000"]
    BB39["Block 39\n0x73b004\n0x73b008"]
    BB40["Block 40\n0x73b00c\n0x73b014"]
    BB41["Block 41\n0x73b018\n0x73b01c"]
    BB42["Block 42\n0x73b020\n0x73b028"]
    BB43["Block 43\n0x73b02c\n0x73b074"]
    BB44["Block 44\n0x73b074\n0x73b074"]
    BB45["Block 45\n0x73b088\n0x73b08c"]
    BB46["Block 46\n0x73b090\n0x73b094"]
    BB47["Block 47\n0x73b098\n0x73b0a0"]
    BB48["Block 48\n0x73b0a4\n0x73b0cc"]
    BB49["Block 49\n0x73b0d0\n0x73b0f4"]
    BB50["Block 50\n0x73b0f8\n0x73b104"]
    BB51["Block 51\n0x73b108\n0x73b130"]
    BB52["Block 52\n0x73b134\n0x73b138"]
    BB53["Block 53\n0x73b07c\n0x73b084"]
    BB54["Block 54\n0x73b13c\n0x73b160"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB54
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB54
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB54
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB54
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB54
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB54
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB54
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB54
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB54
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB54
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB54
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB54
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB54
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB54
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB54
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB54
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB54
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ae08 | 0x73ae48 | 0 | 2 |
| 1 | 0x73ae4c | 0x73ae58 | 1 | 1 |
| 2 | 0x73ae5c | 0x73ae64 | 2 | 2 |
| 3 | 0x73ae68 | 0x73ae6c | 1 | 2 |
| 4 | 0x73ae80 | 0x73ae80 | 1 | 1 |
| 5 | 0x73ae70 | 0x73ae7c | 1 | 1 |
| 6 | 0x73ae84 | 0x73ae90 | 2 | 2 |
| 7 | 0x73ae94 | 0x73aeb0 | 1 | 2 |
| 8 | 0x73aeb4 | 0x73aec0 | 1 | 2 |
| 9 | 0x73aec4 | 0x73aecc | 1 | 1 |
| 10 | 0x73aed0 | 0x73aedc | 5 | 2 |
| 11 | 0x73aee0 | 0x73aef0 | 1 | 2 |
| 12 | 0x73aef4 | 0x73aefc | 1 | 2 |
| 13 | 0x73af00 | 0x73af04 | 2 | 2 |
| 14 | 0x73af08 | 0x73af10 | 1 | 2 |
| 15 | 0x73af14 | 0x73af18 | 2 | 2 |
| 16 | 0x73af1c | 0x73af24 | 1 | 2 |
| 17 | 0x73af28 | 0x73af2c | 2 | 2 |
| 18 | 0x73af30 | 0x73af38 | 1 | 2 |
| 19 | 0x73af3c | 0x73af40 | 2 | 2 |
| 20 | 0x73af44 | 0x73af4c | 1 | 2 |
| 21 | 0x73af50 | 0x73af54 | 2 | 2 |
| 22 | 0x73af58 | 0x73af60 | 1 | 2 |
| 23 | 0x73af64 | 0x73af68 | 2 | 2 |
| 24 | 0x73af6c | 0x73af74 | 1 | 2 |
| 25 | 0x73af78 | 0x73af7c | 2 | 2 |
| 26 | 0x73af80 | 0x73af88 | 1 | 2 |
| 27 | 0x73af8c | 0x73af90 | 2 | 2 |
| 28 | 0x73af94 | 0x73af9c | 1 | 2 |
| 29 | 0x73afa0 | 0x73afa4 | 2 | 2 |
| 30 | 0x73afa8 | 0x73afb0 | 1 | 2 |
| 31 | 0x73afb4 | 0x73afb8 | 2 | 2 |
| 32 | 0x73afbc | 0x73afc4 | 1 | 2 |
| 33 | 0x73afc8 | 0x73afcc | 2 | 2 |
| 34 | 0x73afd0 | 0x73afd8 | 1 | 2 |
| 35 | 0x73afdc | 0x73afe0 | 2 | 2 |
| 36 | 0x73afe4 | 0x73afec | 1 | 2 |
| 37 | 0x73aff0 | 0x73aff4 | 2 | 2 |
| 38 | 0x73aff8 | 0x73b000 | 1 | 2 |
| 39 | 0x73b004 | 0x73b008 | 2 | 2 |
| 40 | 0x73b00c | 0x73b014 | 1 | 2 |
| 41 | 0x73b018 | 0x73b01c | 2 | 2 |
| 42 | 0x73b020 | 0x73b028 | 1 | 2 |
| 43 | 0x73b02c | 0x73b074 | 2 | 1 |
| 44 | 0x73b074 | 0x73b074 | 2 | 2 |
| 45 | 0x73b088 | 0x73b08c | 1 | 2 |
| 46 | 0x73b090 | 0x73b094 | 1 | 2 |
| 47 | 0x73b098 | 0x73b0a0 | 1 | 2 |
| 48 | 0x73b0a4 | 0x73b0cc | 1 | 2 |
| 49 | 0x73b0d0 | 0x73b0f4 | 1 | 2 |
| 50 | 0x73b0f8 | 0x73b104 | 1 | 2 |
| 51 | 0x73b108 | 0x73b130 | 1 | 1 |
| 52 | 0x73b134 | 0x73b138 | 8 | 2 |
| 53 | 0x73b07c | 0x73b084 | 1 | 1 |
| 54 | 0x73b13c | 0x73b160 | 18 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x73ae08\n0x73ae4b"]
    BB1["Block 1\n0x73ae4c\n0x73ae5b"]
    BB2["Block 2\n0x73ae5c\n0x73ae67"]
    BB3["Block 3\n0x73ae68\n0x73ae6f"]
    BB4["Block 4\n0x73ae70\n0x73ae7f"]
    BB5["Block 5\n0x73ae80\n0x73ae83"]
    BB6["Block 6\n0x73ae84\n0x73ae93"]
    BB7["Block 7\n0x73ae94\n0x73aeb3"]
    BB8["Block 8\n0x73aeb4\n0x73aec3"]
    BB9["Block 9\n0x73aec4\n0x73aecf"]
    BB10["Block 10\n0x73aed0\n0x73aedf"]
    BB11["Block 11\n0x73aee0\n0x73aef3"]
    BB12["Block 12\n0x73aef4\n0x73aeff"]
    BB13["Block 13\n0x73af00\n0x73af07"]
    BB14["Block 14\n0x73af08\n0x73af13"]
    BB15["Block 15\n0x73af14\n0x73af1b"]
    BB16["Block 16\n0x73af1c\n0x73af27"]
    BB17["Block 17\n0x73af28\n0x73af2f"]
    BB18["Block 18\n0x73af30\n0x73af3b"]
    BB19["Block 19\n0x73af3c\n0x73af43"]
    BB20["Block 20\n0x73af44\n0x73af4f"]
    BB21["Block 21\n0x73af50\n0x73af57"]
    BB22["Block 22\n0x73af58\n0x73af63"]
    BB23["Block 23\n0x73af64\n0x73af6b"]
    BB24["Block 24\n0x73af6c\n0x73af77"]
    BB25["Block 25\n0x73af78\n0x73af7f"]
    BB26["Block 26\n0x73af80\n0x73af8b"]
    BB27["Block 27\n0x73af8c\n0x73af93"]
    BB28["Block 28\n0x73af94\n0x73af9f"]
    BB29["Block 29\n0x73afa0\n0x73afa7"]
    BB30["Block 30\n0x73afa8\n0x73afb3"]
    BB31["Block 31\n0x73afb4\n0x73afbb"]
    BB32["Block 32\n0x73afbc\n0x73afc7"]
    BB33["Block 33\n0x73afc8\n0x73afcf"]
    BB34["Block 34\n0x73afd0\n0x73afdb"]
    BB35["Block 35\n0x73afdc\n0x73afe3"]
    BB36["Block 36\n0x73afe4\n0x73afef"]
    BB37["Block 37\n0x73aff0\n0x73aff7"]
    BB38["Block 38\n0x73aff8\n0x73b003"]
    BB39["Block 39\n0x73b004\n0x73b00b"]
    BB40["Block 40\n0x73b00c\n0x73b017"]
    BB41["Block 41\n0x73b018\n0x73b01f"]
    BB42["Block 42\n0x73b020\n0x73b02b"]
    BB43["Block 43\n0x73b02c\n0x73b077"]
    BB44["Block 44\n0x73b078\n0x73b07b"]
    BB45["Block 45\n0x73b07c\n0x73b087"]
    BB46["Block 46\n0x73b088\n0x73b08f"]
    BB47["Block 47\n0x73b090\n0x73b097"]
    BB48["Block 48\n0x73b098\n0x73b0a3"]
    BB49["Block 49\n0x73b0a4\n0x73b0cf"]
    BB50["Block 50\n0x73b0d0\n0x73b0f7"]
    BB51["Block 51\n0x73b0f8\n0x73b107"]
    BB52["Block 52\n0x73b108\n0x73b133"]
    BB53["Block 53\n0x73b134\n0x73b13b"]
    BB54["Block 54\n0x73b13c\n0x73b163"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB54
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB54
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB54
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB54
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB54
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB54
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB54
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB54
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB54
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB54
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB54
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB54
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB54
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB54
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB54
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB54
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB53
    BB45 -->|"CONDITIONAL JUMP"| BB53
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB53
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB45
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73ae08 | 0x73ae4b | 17 |
| 1 | 0x73ae4c | 0x73ae5b | 4 |
| 2 | 0x73ae5c | 0x73ae67 | 3 |
| 3 | 0x73ae68 | 0x73ae6f | 2 |
| 4 | 0x73ae70 | 0x73ae7f | 4 |
| 5 | 0x73ae80 | 0x73ae83 | 1 |
| 6 | 0x73ae84 | 0x73ae93 | 4 |
| 7 | 0x73ae94 | 0x73aeb3 | 8 |
| 8 | 0x73aeb4 | 0x73aec3 | 4 |
| 9 | 0x73aec4 | 0x73aecf | 3 |
| 10 | 0x73aed0 | 0x73aedf | 4 |
| 11 | 0x73aee0 | 0x73aef3 | 5 |
| 12 | 0x73aef4 | 0x73aeff | 3 |
| 13 | 0x73af00 | 0x73af07 | 2 |
| 14 | 0x73af08 | 0x73af13 | 3 |
| 15 | 0x73af14 | 0x73af1b | 2 |
| 16 | 0x73af1c | 0x73af27 | 3 |
| 17 | 0x73af28 | 0x73af2f | 2 |
| 18 | 0x73af30 | 0x73af3b | 3 |
| 19 | 0x73af3c | 0x73af43 | 2 |
| 20 | 0x73af44 | 0x73af4f | 3 |
| 21 | 0x73af50 | 0x73af57 | 2 |
| 22 | 0x73af58 | 0x73af63 | 3 |
| 23 | 0x73af64 | 0x73af6b | 2 |
| 24 | 0x73af6c | 0x73af77 | 3 |
| 25 | 0x73af78 | 0x73af7f | 2 |
| 26 | 0x73af80 | 0x73af8b | 3 |
| 27 | 0x73af8c | 0x73af93 | 2 |
| 28 | 0x73af94 | 0x73af9f | 3 |
| 29 | 0x73afa0 | 0x73afa7 | 2 |
| 30 | 0x73afa8 | 0x73afb3 | 3 |
| 31 | 0x73afb4 | 0x73afbb | 2 |
| 32 | 0x73afbc | 0x73afc7 | 3 |
| 33 | 0x73afc8 | 0x73afcf | 2 |
| 34 | 0x73afd0 | 0x73afdb | 3 |
| 35 | 0x73afdc | 0x73afe3 | 2 |
| 36 | 0x73afe4 | 0x73afef | 3 |
| 37 | 0x73aff0 | 0x73aff7 | 2 |
| 38 | 0x73aff8 | 0x73b003 | 3 |
| 39 | 0x73b004 | 0x73b00b | 2 |
| 40 | 0x73b00c | 0x73b017 | 3 |
| 41 | 0x73b018 | 0x73b01f | 2 |
| 42 | 0x73b020 | 0x73b02b | 3 |
| 43 | 0x73b02c | 0x73b077 | 19 |
| 44 | 0x73b078 | 0x73b07b | 1 |
| 45 | 0x73b07c | 0x73b087 | 3 |
| 46 | 0x73b088 | 0x73b08f | 2 |
| 47 | 0x73b090 | 0x73b097 | 2 |
| 48 | 0x73b098 | 0x73b0a3 | 3 |
| 49 | 0x73b0a4 | 0x73b0cf | 11 |
| 50 | 0x73b0d0 | 0x73b0f7 | 10 |
| 51 | 0x73b0f8 | 0x73b107 | 4 |
| 52 | 0x73b108 | 0x73b133 | 11 |
| 53 | 0x73b134 | 0x73b13b | 2 |
| 54 | 0x73b13c | 0x73b163 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 44 | 52 |
| 52 | 53 |
| 10 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderProstitute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100008e3, 8) |
| global_write | addr: (unique, 0x100008eb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100008ff, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000090f, 8) |
| global_write | addr: (unique, 0x10000917, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7397dc, 8) |
| call_arg | callee: (ram, 0x7399ec, 8) |
| call_arg | callee: (ram, 0x739e68, 8) |
| global_write | addr: (unique, 0x1000093f, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c480, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31af10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForStuff["ScanForStuff"]
    LookForGangMembers_callee["LookForGangMembers"]
    ScanForStuff -->|"call"| LookForGangMembers_callee
    LookForChatPartners_callee["LookForChatPartners"]
    ScanForStuff -->|"call"| LookForChatPartners_callee
    LookForSexyCars_callee["LookForSexyCars"]
    ScanForStuff -->|"call"| LookForSexyCars_callee
    rand_callee["rand"]
    ScanForStuff -->|"call"| rand_callee
    IsTaskValid_callee["IsTaskValid"]
    ScanForStuff -->|"call"| IsTaskValid_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    ScanForStuff -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    ScanForStuff -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    ScanForStuff -->|"call"| _CEventAcquaintancePed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LookForGangMembers` | `CTaskComplexWanderStandard` | `0x7397dc` | `0x73aeac` | No | No |  |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` | `0x73aebc` | No | No |  |
| `LookForSexyCars` | `CTaskComplexWanderStandard` | `0x739e68` | `0x73aecc` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x73b0a4` | No | Yes | rand |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x32c480` | `0x73b100` | No | Yes | IsTaskValid |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x73b110` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x73b128` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x73b130` | No | Yes | ~CEventAcquaintancePed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c90` | — | — | INDIRECTION | No | Yes |
| `0x8faff0` | — | — | DATA | No | Yes |
| `0x939518` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderProstitute`

```mermaid
classDiagram
    class CTaskComplexWanderProstitute {
        CTaskComplexWanderStandard super_CTaskComplexWanderStandard
        uint32 m_iTimeToNextScanForPunters
        CTaskComplexWanderProstitute()
        virtual CreateFirstSubTask()
        virtual ScanForStuff()
        virtual ~CTaskComplexWanderProstitute()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939498`
