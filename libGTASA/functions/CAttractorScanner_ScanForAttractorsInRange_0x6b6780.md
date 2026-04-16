# Function: `ScanForAttractorsInRange`

> **Qualified Name:** `CAttractorScanner::ScanForAttractorsInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6780` |
| **Signature** | `void ScanForAttractorsInRange(CAttractorScanner * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 279 |
| **Body Range** | `0x6b6780` .. `0x6b6bdb` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:645
DWARF DIE: ddc047
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForAttractorsInRange(CAttractorScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6780
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: void ScanForAttractorsInRange(CAttractorScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ScanForAttractorsInPtrList @ 0x6b6bdc | CAttractorScanner
 * CALLEE: AddEffect @ 0x6b6ccc | CAttractorScanner
 * CALLEE: GetNearestAttractorInRange @ 0x6b6eb0 | CAttractorScanner
 * CALLEE: GetNearestPedNotUsingAttractor @ 0x6b7040 | CAttractorScanner
 * CALLEE: CEventAttractor @ 0x320780 | CEventAttractor
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAttractor @ 0x31b500 | CEventAttractor
 * CALLEE: CEventAttractor @ 0x3273c0 | CEventAttractor
 * CALLEE: ~CEventAttractor @ 0x321fa0 | CEventAttractor
 * TYPE: CAttractorScanner * | CAttractorScanner
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CMatrix * | CMatrix
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: /DWARF/Events.h/CEventAttractor
pack()
Structure CEventAttractor {
   0   CEventEditableResponse   2 | /DWARF/Events.h/CEventAttractor
pack()
Structure CEventAttractor {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   C2dEffect *   8   m_pEffect   ""
   32   CEntity *   8   m_pEntity   ""
   40   bool8   1   m_forceUse   ""
}
Length: 48 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:645
   DWARF DIE: ddc047
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForAttractorsInRange(CAttractorScanner * this, CPed * ped) */

void __thiscall CAttractorScanner::ScanForAttractorsInRange(CAttractorScanner *this,CPed *ped)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  CSimpleTransform *pCVar4;
  uint8 uVar5;
  short sVar6;
  uint32 uVar7;
  CEntity *pCVar8;
  int iVar9;
  CTask *pCVar10;
  CPed *pCVar11;
  CEvent *pCVar12;
  uint uVar13;
  CMatrix *pCVar14;
  int iVar15;
  C2dEffect *pCVar16;
  uint uVar17;
  long lVar18;
  int *piVar19;
  undefined1[16] auVar20 [16];
  float fVar21;
  float fVar22;
  uint local_a4;
  CEventAttractor local_a0;
  CEntity *local_70;
  C2dEffect *local_68;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  if (this->m_bActivated == false) {
    return;
  }
  if (((ped->m_nPedFlags).field_0x1 & 1) != 0) {
    return;
  }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar10 = CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
  if ((pCVar10 != (CTask *)0x0) &&
     (iVar9 = (*pCVar10->_vptr_CTask[5])(), uVar7 = CTimer::m_snTimeInMilliseconds, iVar9 == 0xe9))
  {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar7;
    (this->m_timer).m_iDuration = 3000;
    return;
  }
  uVar7 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar7;
    (this->m_timer).m_iDuration = 0x5dc;
    uVar5 = (this->m_timer).m_bIsStopped;
    uVar13 = CTimer::m_snTimeInMilliseconds;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar5 = (this->m_timer).m_bIsStopped;
    uVar13 = CTimer::m_snTimeInMilliseconds;
  }
  CTimer::m_snTimeInMilliseconds = uVar13;
  if (uVar5 == '\0') {
    uVar2 = (this->m_timer).m_iStartTime;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_bIsStopped = '\0';
    (this->m_timer).m_iStartTime = uVar13;
    uVar2 = uVar13;
  }
  if ((this->m_timer).m_iDuration + uVar2 <= uVar13) {
                    /* Begin: lexical_block_8
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: C2dEffect * pNearestEffect@[???]
                       Unresolved local var: CEntity * pNearestEntity@[???]
                       Unresolved local var: int32 nTop@[???]
                       Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
                    /* Begin: inline void Clear(CAttractorScanner * this)
                       Unresolved local var: int i@[???] */
    this->m_entities[4] = (CEntity *)0x0;
    (this->m_timer).m_iStartTime = uVar13;
    (this->m_timer).m_iDuration = 0x5dc;
    this->m_entities[9] = (CEntity *)0x0;
    (this->m_timer).m_bIsActive = '\x01';
    auVar20 = NEON_fmov(0x41c80000,4);
    this->m_entities[1] = (CEntity *)0x0;
    this->m_entities[0] = (CEntity *)0x0;
    this->m_entities[3] = (CEntity *)0x0;
    this->m_entities[2] = (CEntity *)0x0;
    this->m_effects[1] = (C2dEffect *)0x0;
    this->m_effects[0] = (C2dEffect *)0x0;
    this->m_effects[3] = (C2dEffect *)0x0;
    this->m_effects[2] = (C2dEffect *)0x0;
    this->m_effects[9] = (C2dEffect *)0x0;
    this->m_effects[8] = (C2dEffect *)0x0;
    *(long *)(this->m_minDistanceSquared + 2) = auVar20._8_8_;
    *(long *)this->m_minDistanceSquared = auVar20._0_8_;
    this->m_entities[6] = (CEntity *)0x0;
    this->m_entities[5] = (CEntity *)0x0;
    this->m_effects[5] = (C2dEffect *)0x0;
    this->m_effects[4] = (C2dEffect *)0x0;
    this->m_effects[7] = (C2dEffect *)0x0;
    this->m_effects[6] = (C2dEffect *)0x0;
    this->m_entities[8] = (CEntity *)0x0;
    this->m_entities[7] = (CEntity *)0x0;
    this->m_minDistanceSquared[5] = 25.0;
    this->m_minDistanceSquared[6] = 25.0;
    this->m_minDistanceSquared[8] = 25.0;
    this->m_minDistanceSquared[9] = 25.0;
    this->m_minDistanceSquared[4] = 225.0;
    this->m_minDistanceSquared[7] = 225.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar4 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar14->tx;
    }
    fVar21 = (pCVar4->m_translate).super_RwV3d.x;
    fVar22 = (pCVar4->m_translate).super_RwV3d.y;
    local_a4 = (uint)((fVar22 - 15.0) / 50.0 + 60.0);
    iVar9 = (int)((fVar21 + 15.0) / 50.0 + 60.0);
    iVar15 = (int)((fVar22 + 15.0) / 50.0 + 60.0);
    if (0x76 < iVar9) {
      iVar9 = 0x77;
    }
    local_a4 = local_a4 & ((int)local_a4 >> 0x1f ^ 0xffffffffU);
    if (0x76 < iVar15) {
      iVar15 = 0x77;
    }
                    /* Begin: lexical_block_8_3 - Disjoint
                       Unresolved local var: int32 y@[???] */
    if ((int)local_a4 <= iVar15) {
      uVar13 = (uint)((fVar21 - 15.0) / 50.0 + 60.0);
      uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
      do {
                    /* Begin: lexical_block_8_3_0
                       Unresolved local var: int32 x@[???] */
        if ((int)uVar13 <= iVar9) {
          uVar2 = local_a4;
          if (0x76 < (int)local_a4) {
            uVar2 = 0x77;
          }
          uVar17 = uVar13;
          do {
                    /* Begin: lexical_block_8_3_0_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * repeatSector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar3 = uVar17;
            if (0x76 < (int)uVar17) {
              uVar3 = 0x77;
            }
            ScanForAttractorsInPtrList
                      (this,(CPtrList *)(CWorld::ms_aSectors + (uVar3 + uVar2 * 0x78)),ped);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            ScanForAttractorsInPtrList
                      (this,&CWorld::ms_aRepeatSectors[uVar17 & 0xf | (local_a4 & 0xf) << 4].
                             m_ptrListArray[2].super_CPtrList,ped);
            bVar1 = (int)uVar17 < iVar9;
            uVar17 = uVar17 + 1;
          } while (bVar1);
        }
        bVar1 = (int)local_a4 < iVar15;
        local_a4 = local_a4 + 1;
      } while (bVar1);
    }
    pCVar16 = CScripted2dEffects::ms_effects;
    lVar18 = 0;
    piVar19 = CScripted2dEffects::ms_userLists[0].m_userTypesByPedType;
    do {
      if (CScripted2dEffects::ms_activated[lVar18] != false) {
                    /* Begin: inline bool IsUserModel(CEffectUserList * this, int iModelIndex) */
        if (*(bool *)(piVar19 + 4) != false) {
          sVar6 = (ped->super_CPhysical).super_CEntity.m_nModelIndex;
          if ((((CEffectUserList *)(piVar19 + -4))->m_userTypes[0] != (int)sVar6) &&
             (piVar19[-3] != (int)sVar6)) {
                    /* Begin: inline bool IsUserType(CEffectUserList * this, int iPedType) */
            if (((piVar19[-2] != (int)sVar6) && (piVar19[-1] != (int)sVar6)) &&
               ((((iVar9 = ped->m_nPedType,
                  ((CEffectUserList *)(piVar19 + -4))->m_userTypes[0] != -2 || (*piVar19 != iVar9))
                 && ((piVar19[-3] != -2 || (piVar19[1] != iVar9)))) &&
                (((piVar19[-2] != -2 || (piVar19[2] != iVar9)) &&
                 ((piVar19[-1] != -2 || (piVar19[3] != iVar9)))))))) goto LAB_006b6ac8;
          }
        }
        AddEffect(this,pCVar16,(CEntity *)0x0,ped);
      }
LAB_006b6ac8:
      lVar18 = lVar18 + 1;
      pCVar16 = pCVar16 + 1;
      piVar19 = piVar19 + 9;
    } while (lVar18 != 0x40);
    local_70 = (CEntity *)0x0;
    local_68 = (C2dEffect *)0x0;
    GetNearestAttractorInRange(this,&local_68,&local_70);
    pCVar16 = local_68;
    pCVar8 = local_70;
    if ((local_68 != (C2dEffect *)0x0) &&
       ((local_68 != this->m_pPreviousEffect || (this->m_pPreviousEntity != local_70)))) {
      if ((local_68->attr).q.m_type == '\a') {
        pCVar11 = GetNearestPedNotUsingAttractor(local_68);
        pCVar8 = local_70;
        if (pCVar11 == ped) {
                    /* Begin: lexical_block_8_8
                       Unresolved local var: CEventScriptedAttractor event@[???] */
                    /* Begin: inline void CEventScriptedAttractor(CEventScriptedAttractor * this,
                       C2dEffect * pEffect, CEntity * pEntity) */
          CEventAttractor::CEventAttractor(&local_a0,pCVar16,local_70,'\0');
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          local_a0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
               (_func_int **)&PTR__CEventAttractor_00932ee0;
          pCVar12 = CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_a0,
                                     false);
          if (pCVar12 != (CEvent *)0x0) {
            this->m_pPreviousEffect = pCVar16;
            this->m_pPreviousEntity = pCVar8;
          }
          CEventAttractor::~CEventAttractor(&local_a0);
        }
      }
      else {
                    /* Begin: lexical_block_8_9
                       Unresolved local var: CEventAttractor event@[???] */
        CEventAttractor::CEventAttractor(&local_a0,local_68,local_70,'\0');
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        pCVar12 = CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_a0,false)
        ;
        if (pCVar12 != (CEvent *)0x0) {
          this->m_pPreviousEffect = pCVar16;
          this->m_pPreviousEntity = pCVar8;
        }
        CEventAttractor::~CEventAttractor(&local_a0);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b67a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 1 | `0x6b67a4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b67ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6b67ac` | **CBRANCH** | `` | `(ram, 0x6b6bbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b67b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6b67b0` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b67b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b67b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000151, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x6b67b4` | **CBRANCH** | `` | `(ram, 0x6b6bbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b67b4` | **INT_AND** | `(unique, 0x10000151, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x6b67b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6b67b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b67bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b67c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x6b67c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6b67c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6b67c4` | **CBRANCH** | `` | `(ram, 0x6b67fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6b67c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 18 | `0x6b67c8` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b67cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6b67cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6b67d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6b67d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b67d0` | **COPY** | `(unique, 0x100007d2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 24 | `0x6b67d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe9, 4)` | Integer equality comparison (==) |
| 25 | `0x6b67d8` | **CBRANCH** | `` | `(ram, 0x6b67fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6b67f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 27 | `0x6b67f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6b67f0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b67f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b67f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x100007d2, 4)` | Store value to memory address |
| 31 | `0x6b67f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 32 | `0x6b67f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6b67f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6b67f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b67f4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b67f4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b67f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b67fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x6b67fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6b67fc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b67fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b67fc` | **COPY** | `(unique, 0x100007d6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x6b6800` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x6b6800` | **CBRANCH** | `` | `(ram, 0x6b6828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b6804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x6b6804` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b6804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b6808` | **COPY** | `(unique, 0x1000082e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 49 | `0x6b6818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x6b6818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000832, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b6818` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b6818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b6820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x10000766, 4)` | Store value to memory address |
| 54 | `0x6b6820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b6820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b6820` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b6824` | **BRANCH** | `` | `(ram, 0x6b685c, 1)` | Unconditional jump to target address |
| 58 | `0x6b6824` | **COPY** | `(unique, 0x1000080a, 4)` | `(unique, 0x10000766, 4)` | Direct copy/assignment of a value |
| 59 | `0x6b6824` | **COPY** | `(unique, 0x10000822, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 60 | `0x6b683c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 61 | `0x6b683c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b683c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b683c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b6840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x100007d6, 4)` | Store value to memory address |
| 65 | `0x6b6840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x5dc, 4)` | Store value to memory address |
| 66 | `0x6b6840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b6840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b6840` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b6840` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b6840` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b6840` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b6844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x6b6844` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b6844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b6848` | **INT_EQUAL** | `(unique, 0x10000765, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x6b6848` | **CBRANCH** | `` | `(ram, 0x6b680c, 1), (unique, 0x10000765, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6b6848` | **MULTIEQUAL** | `(unique, 0x10000766, 4)` | `(unique, 0x1000082a, 4), (unique, 0x1000082e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b6848` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6b6848` | **COPY** | `(unique, 0x1000082a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 80 | `0x6b6848` | **COPY** | `(unique, 0x10000832, 4)` | `(unique, 0x10000766, 4)` | Direct copy/assignment of a value |
| 81 | `0x6b6850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000284, 8)` | Load value from memory address |
| 82 | `0x6b6850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b6850` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b685c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x6b685c` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0x1000080a, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6b685c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000822, 4), (unique, 0x10000832, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6b685c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b685c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b6860` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000d9, 4)` | Integer addition |
| 90 | `0x6b6868` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000766, 4)` | Unsigned integer less-than-or-equal (<=) |
| 91 | `0x6b6868` | **CBRANCH** | `` | `(ram, 0x6b6bbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6b687c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x6b687c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b687c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6b687c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029c, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6b6880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x10000766, 4)` | Store value to memory address |
| 97 | `0x6b6880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x5dc, 4)` | Store value to memory address |
| 98 | `0x6b6880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6b6880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b6880` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b6880` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b6880` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b6880` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b6884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x6b6884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6b6884` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b6884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6b6888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 109 | `0x6b6888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b6888` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6b6888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6b6894` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x6b68a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x6b68a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x6b68a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x6b68a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 117 | `0x6b68a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b68a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b68a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b68a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b68a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6b68a4` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6b68a4` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6b68a4` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b68a4` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100002f4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6b68a4` | **PTRADD** | `(unique, 0x10000075, 8)` | `(unique, 0x10000304, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6b68a4` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000314, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6b68a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 8)` | Store value to memory address |
| 129 | `0x6b68a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x6b68a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x6b68a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x6b68a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b68a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b68a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b68a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b68a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6b68a8` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b68a8` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6b68a8` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6b68a8` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x1000032c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6b68a8` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000033c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6b68a8` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000034c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6b68ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 8)` | Store value to memory address |
| 144 | `0x6b68ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x6b68ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000836, 8), (register, 0x5048, 8)` | Store value to memory address |
| 146 | `0x6b68ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8), (register, 0x5040, 8)` | Store value to memory address |
| 147 | `0x6b68ac` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x6b68ac` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x6b68ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b68ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b68ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b68ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b68ac` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b68ac` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6b68ac` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b68ac` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b68ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000035c, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6b68ac` | **PTRADD** | `(unique, 0x10000095, 8)` | `(unique, 0x10000374, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6b68ac` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000384, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6b68ac` | **CAST** | `(unique, 0x10000836, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 161 | `0x6b68ac` | **CAST** | `(unique, 0x1000083e, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 162 | `0x6b68b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 8)` | Store value to memory address |
| 163 | `0x6b68b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 164 | `0x6b68b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b68b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b68b0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6b68b0` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b68b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000394, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6b68b0` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x100003a4, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6b68b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 8)` | Store value to memory address |
| 171 | `0x6b68b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 172 | `0x6b68b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 8)` | Store value to memory address |
| 173 | `0x6b68b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 174 | `0x6b68b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b68b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b68b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b68b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b68b4` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6b68b4` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6b68b4` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6b68b4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6b68b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003b4, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6b68b4` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100003c4, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6b68b4` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x100003d4, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6b68b4` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100003e4, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6b68b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8)` | Store value to memory address |
| 187 | `0x6b68b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 188 | `0x6b68b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b68b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6b68b8` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b68b8` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6b68b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f4, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6b68b8` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000404, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6b68c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 195 | `0x6b68c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 196 | `0x6b68c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b68c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b68c0` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6b68c0` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6b68c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000414, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6b68c0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000424, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x6b68c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ba, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 203 | `0x6b68c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6b68c4` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6b68c4` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x6b68c4` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6b68c4` | **PTRADD** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x6b68c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 209 | `0x6b68c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 210 | `0x6b68c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6b68c8` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6b68c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000444, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6b68cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 214 | `0x6b68cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6b68cc` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b68cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x6b68d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x6b68d0` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b68d0` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6b68d0` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6b68d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6b68d4` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6b68d4` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6b68d4` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6b68d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000077a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6b68e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x6b68e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6b68e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6b68e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007fa, 8), (unique, 0x10000802, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6b68e8` | **COPY** | `(unique, 0x100007fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 231 | `0x6b68e8` | **COPY** | `(unique, 0x10000802, 8)` | `(unique, 0x10000846, 8)` | Direct copy/assignment of a value |
| 232 | `0x6b68e8` | **CAST** | `(unique, 0x10000846, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x6b68ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8)` | Load value from memory address |
| 234 | `0x6b68ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 235 | `0x6b68ec` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6b68ec` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6b68ec` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6b68ec` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6b68ec` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6b68ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000072d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6b68fc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point subtraction |
| 242 | `0x6b6900` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 243 | `0x6b6904` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 244 | `0x6b6908` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 245 | `0x6b690c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 246 | `0x6b6910` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 247 | `0x6b6914` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 248 | `0x6b6918` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 249 | `0x6b691c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 250 | `0x6b6920` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 251 | `0x6b6924` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 252 | `0x6b6928` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 253 | `0x6b6930` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 254 | `0x6b6930` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6b6930` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 256 | `0x6b6930` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6b6938` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000084e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 258 | `0x6b6938` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 259 | `0x6b6938` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 260 | `0x6b6938` | **CAST** | `(unique, 0x1000084e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 261 | `0x6b693c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 262 | `0x6b693c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6b693c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 264 | `0x6b693c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6b694c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000852, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 266 | `0x6b694c` | **CBRANCH** | `` | `(ram, 0x6b69fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6b694c` | **CAST** | `(unique, 0x10000852, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 268 | `0x6b6950` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point subtraction |
| 269 | `0x6b6964` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 270 | `0x6b6968` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 271 | `0x6b696c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 272 | `0x6b6970` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000856, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 273 | `0x6b6970` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 274 | `0x6b6970` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 275 | `0x6b6970` | **CAST** | `(unique, 0x10000856, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 276 | `0x6b6978` | **COPY** | `(unique, 0x10000816, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 277 | `0x6b697c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000816, 4), (unique, 0x1000081a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6b697c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6b6984` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000085a, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 280 | `0x6b6984` | **CBRANCH** | `` | `(ram, 0x6b69e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 281 | `0x6b6984` | **CAST** | `(unique, 0x1000085a, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 282 | `0x6b6994` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000085e, 4)` | Signed integer less-than (<) |
| 283 | `0x6b6994` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x6b6994` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 285 | `0x6b6994` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100007f6, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6b6994` | **COPY** | `(unique, 0x100007f6, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 287 | `0x6b6994` | **CAST** | `(unique, 0x1000085e, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 288 | `0x6b6998` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 289 | `0x6b699c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000156, 4), (const, 0x4, 4)` | Left bit shift |
| 290 | `0x6b699c` | **INT_AND** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf, 4)` | Bitwise AND |
| 291 | `0x6b699c` | **COPY** | `(unique, 0x1000080e, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 292 | `0x6b69a0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000080e, 4), (unique, 0x10000812, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6b69a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6b69a4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000862, 4)` | Signed integer less-than (<) |
| 295 | `0x6b69a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x6b69a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 297 | `0x6b69a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100007f2, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6b69a4` | **COPY** | `(unique, 0x100007f2, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 299 | `0x6b69a4` | **CAST** | `(unique, 0x10000862, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 300 | `0x6b69a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 301 | `0x6b69ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x6b69ac` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6b69ac` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000174, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x6b69b8` | **CALL** | `` | `(ram, 0x6b6bdc, 8), (register, 0x4000, 8), (unique, 0x10000866, 8), (...` | Direct function call |
| 305 | `0x6b69b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6b69b8` | **CAST** | `(unique, 0x10000866, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 307 | `0x6b69bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 308 | `0x6b69c0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 309 | `0x6b69c4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 310 | `0x6b69c8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6b69c8` | **PTRADD** | `(unique, 0x100005c4, 8)` | `(unique, 0x1000017c, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6b69c8` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6b69c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005cc, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x6b69d4` | **CALL** | `` | `(ram, 0x6b6bdc, 8), (register, 0x4000, 8), (unique, 0x1000086e, 8), (...` | Direct function call |
| 315 | `0x6b69d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6b69d4` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x6b69dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 318 | `0x6b69e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000876, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 319 | `0x6b69e0` | **CBRANCH** | `` | `(ram, 0x6b69a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 320 | `0x6b69e0` | **COPY** | `(unique, 0x10000812, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 321 | `0x6b69e0` | **CAST** | `(unique, 0x10000876, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 322 | `0x6b69e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6b69f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Integer addition |
| 324 | `0x6b69f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000087a, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 325 | `0x6b69f8` | **CBRANCH** | `` | `(ram, 0x6b697c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6b69f8` | **COPY** | `(unique, 0x1000081a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 327 | `0x6b69f8` | **CAST** | `(unique, 0x1000087a, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 328 | `0x6b69fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6b6a0c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6b6a14` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 331 | `0x6b6a18` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6b6a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000194, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6b6a1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018c, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x6b6a1c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 335 | `0x6b6a1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6b6a1c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6b6a1c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6b6a1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6b6a1c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xdc0a04, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6b6a20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 341 | `0x6b6a20` | **CBRANCH** | `` | `(ram, 0x6b6ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6b6a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000087e, 8)` | Load value from memory address |
| 343 | `0x6b6a24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x6b6a24` | **CAST** | `(unique, 0x1000087e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 345 | `0x6b6a28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 346 | `0x6b6a28` | **CBRANCH** | `` | `(ram, 0x6b6ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 347 | `0x6b6a2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 348 | `0x6b6a2c` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6b6a2c` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6b6a2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000745, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6b6a30` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000755, 8)` | Load value from memory address |
| 352 | `0x6b6a30` | **PTRADD** | `(unique, 0x10000886, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x6b6a30` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6b6a30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000886, 8)` | Type cast without changing bit representation |
| 355 | `0x6b6a34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 356 | `0x6b6a34` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 357 | `0x6b6a38` | **CBRANCH** | `` | `(ram, 0x6b6ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x6b6a3c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 359 | `0x6b6a3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x6b6a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 361 | `0x6b6a44` | **CBRANCH** | `` | `(ram, 0x6b6ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 362 | `0x6b6a48` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 363 | `0x6b6a48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x6b6a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 365 | `0x6b6a4c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 366 | `0x6b6a50` | **CBRANCH** | `` | `(ram, 0x6b6ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x6b6a54` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 368 | `0x6b6a54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x6b6a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 370 | `0x6b6a5c` | **CBRANCH** | `` | `(ram, 0x6b6ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6b6a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x6b6a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6b6a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 374 | `0x6b6a68` | **CBRANCH** | `` | `(ram, 0x6b6a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x6b6a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 376 | `0x6b6a70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 377 | `0x6b6a74` | **CBRANCH** | `` | `(ram, 0x6b6ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 378 | `0x6b6a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 379 | `0x6b6a7c` | **CBRANCH** | `` | `(ram, 0x6b6a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x6b6a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x6b6a80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x6b6a84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 383 | `0x6b6a88` | **CBRANCH** | `` | `(ram, 0x6b6ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x6b6a8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 385 | `0x6b6a90` | **CBRANCH** | `` | `(ram, 0x6b6aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x6b6a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x6b6a94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x6b6a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 389 | `0x6b6a9c` | **CBRANCH** | `` | `(ram, 0x6b6ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x6b6aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 391 | `0x6b6aa4` | **CBRANCH** | `` | `(ram, 0x6b6ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x6b6aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x6b6aa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x6b6aac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 395 | `0x6b6ab0` | **CBRANCH** | `` | `(ram, 0x6b6ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x6b6ac4` | **CALL** | `` | `(ram, 0x6b6ccc, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 397 | `0x6b6ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6b6ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 399 | `0x6b6ac8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6b6acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x6b6ad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 402 | `0x6b6ad4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x6b6ad8` | **CBRANCH** | `` | `(ram, 0x6b6a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x6b6adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6b6ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6b6ae8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 407 | `0x6b6ae8` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 408 | `0x6b6aec` | **CALL** | `` | `(ram, 0x6b6eb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 409 | `0x6b6aec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6b6aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6b6aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6b6aec` | **COPY** | `(unique, 0x100007da, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 413 | `0x6b6aec` | **COPY** | `(unique, 0x100007ea, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 414 | `0x6b6af4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 415 | `0x6b6af4` | **CBRANCH** | `` | `(ram, 0x6b6bbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 416 | `0x6b6af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x6b6af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6b6afc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 419 | `0x6b6b00` | **CBRANCH** | `` | `(ram, 0x6b6b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6b6b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x6b6b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6b6b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff90, 8)` | Integer inequality comparison (!=) |
| 423 | `0x6b6b10` | **CBRANCH** | `` | `(ram, 0x6b6bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x6b6b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x6b6b14` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6b6b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000088e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6b6b14` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x6b6b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 429 | `0x6b6b1c` | **CBRANCH** | `` | `(ram, 0x6b6b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 430 | `0x6b6b24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b7040, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 431 | `0x6b6b24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6b6b24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6b6b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6b6b24` | **COPY** | `(unique, 0x100007e2, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 435 | `0x6b6b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 436 | `0x6b6b2c` | **CBRANCH** | `` | `(ram, 0x6b6bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x6b6b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6b6b44` | **CALL** | `` | `(ram, 0x320780, 8), (unique, 0x23700, 8), (unique, 0x100007ea, 8), (s...` | Direct function call |
| 439 | `0x6b6b44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6b6b44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6b6b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6b6b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6b6b58` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(const, 0x0, 8), (const, 0x932ee0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6b6b58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000089e, 8)` | Type cast without changing bit representation |
| 445 | `0x6b6b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x6b6b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6b6b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6b6b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100008a6, 8), (c...` | Direct function call |
| 449 | `0x6b6b68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x23700, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6b6b68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6b6b68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6b6b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6b6b68` | **CAST** | `(unique, 0x100008a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 454 | `0x6b6b6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 455 | `0x6b6b6c` | **CBRANCH** | `` | `(ram, 0x6b6b74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 456 | `0x6b6b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007ea, 8)` | Store value to memory address |
| 457 | `0x6b6b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100007e2, 8)` | Store value to memory address |
| 458 | `0x6b6b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6b6b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6b6b70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6b6b70` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6b6b74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6b6b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6b6b78` | **CALL** | `` | `(ram, 0x31b500, 8), (unique, 0x23700, 8)` | Direct function call |
| 465 | `0x6b6b78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6b6b78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6b6b78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6b6b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6b6b7c` | **BRANCH** | `` | `(ram, 0x6b6bbc, 1)` | Unconditional jump to target address |
| 470 | `0x6b6b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6b6b94` | **CALL** | `` | `(ram, 0x3273c0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff98,...` | Direct function call |
| 472 | `0x6b6b94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6b6b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6b6b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6b6b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x6b6b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6b6b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6b6ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6b6ba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000896, 8), (c...` | Direct function call |
| 480 | `0x6b6ba8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6b6ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6b6ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6b6ba8` | **CAST** | `(unique, 0x10000896, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 484 | `0x6b6bac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 485 | `0x6b6bac` | **CBRANCH** | `` | `(ram, 0x6b6bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 486 | `0x6b6bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007ea, 8)` | Store value to memory address |
| 487 | `0x6b6bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100007da, 8)` | Store value to memory address |
| 488 | `0x6b6bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6b6bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6b6bb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6b6bb0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6b6bb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6b6bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6b6bb8` | **CALL** | `` | `(ram, 0x321fa0, 8), (unique, 0x23700, 8)` | Direct function call |
| 495 | `0x6b6bb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6b6bb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6b6bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6b6bbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6b6bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 500 | `0x6b6bd8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 501 | `0x6b6bd8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 502 | `0x6b6bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 503 | `0x6b6bd8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 504 | `0x6b6bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 505 | `0x6b6bd8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 506 | `0x6b6bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 556 | 3536 | 2980 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 592 | 593 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 618 | 619 | 1 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 539 | 1348 | 809 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 534 | 1348 | 814 |
| uVar3 | (unique, 0x100007f2, 4) | ? | — | 1348 | 3544 | 2196 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 511 | 1351 | 840 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 509 | 1351 | 842 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1052 | 2763 | 1711 |
| uVar2 | (unique, 0x100000d9, 4) | ? | — | 184 | 2763 | 2579 |
| uVar2 | (unique, 0x100007f6, 4) | ? | — | 1351 | 3545 | 2194 |
| uVar2 | (unique, 0x1000080a, 4) | ? | — | 2763 | 3548 | 785 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 1079 | 3524 | 2445 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 1077 | 3524 | 2447 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 160 | 3524 | 3364 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1357 | 3431 | 2074 |
| pCVar4 | (unique, 0x100007fa, 8) | ? | — | 1357 | 3546 | 2189 |
| pCVar4 | (unique, 0x10000802, 8) | ? | — | 1357 | 3547 | 2190 |
| uVar7 | (unique, 0x100007d2, 4) | ? | — | 105 | 3539 | 3434 |
| uVar7 | (unique, 0x100007d6, 4) | ? | — | 1073 | 3540 | 2467 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 651 | 1932 | 1281 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 483 | 1356 | 873 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 397 | 1356 | 959 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 706 | 802 | 96 |
| iVar9 | (register, 0x4000, 4) | ? | — | 78 | 84 | 6 |
| iVar9 | (register, 0x4048, 4) | ? | — | 380 | 1356 | 976 |
| pCVar8 | (unique, 0x100007da, 8) | ? | — | 1040 | 3541 | 2501 |
| pCVar8 | (unique, 0x100007e2, 8) | ? | — | 987 | 3542 | 2555 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 921 | 926 | 5 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 69 | 3341 | 3272 |
| uVar13 | (unique, 0x2b900, 4) | ? | — | 462 | 3565 | 3103 |
| uVar13 | (unique, 0x10000766, 4) | ? | — | 176 | 3558 | 3382 |
| uVar13 | (unique, 0x1000082a, 4) | ? | — | 3523 | 3556 | 33 |
| uVar13 | (unique, 0x1000082e, 4) | ? | — | 3523 | 3557 | 34 |
| uVar13 | (register, 0x4040, 4) | ? | — | 457 | 3564 | 3107 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1032 | 1033 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 979 | 980 | 1 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 434 | 1355 | 921 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 417 | 1355 | 938 |
| iVar15 | (register, 0x4050, 4) | ? | — | 382 | 1355 | 973 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 277 | 3429 | 3152 |
| uVar17 | (unique, 0x1000080e, 4) | ? | — | 2800 | 3549 | 749 |
| uVar17 | (unique, 0x10000812, 4) | ? | — | 2800 | 3550 | 750 |
| uVar17 | (register, 0x40b0, 4) | ? | — | 557 | 3570 | 3013 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 2100 | 3447 | 1347 |
| pCVar16 | (unique, 0x100007ea, 8) | ? | — | 947 | 3543 | 2596 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 814 | 3447 | 2633 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 626 | 2100 | 1474 |
| piVar19 | (unique, 0x23700, 8) | ? | — | 2124 | 3435 | 1311 |
| piVar19 | (unique, 0x23700, 8) | ? | — | 2124 | 3448 | 1324 |
| piVar19 | (register, 0x40b8, 8) | ? | — | 721 | 3448 | 2727 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 818 | 2117 | 1299 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 640 | 2117 | 1477 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 629 | 2117 | 1488 |
| fVar21 | (register, 0x5060, 4) | ? | — | 309 | 436 | 127 |
| auVar20 | (register, 0x5040, 16) | ? | — | 234 | 2359 | 2125 |
| ped | (register, 0x4008, 8) | ? | — | 556 | 3463 | 2907 |
| fVar22 | (register, 0x5080, 4) | ? | — | 315 | 355 | 40 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 868 | 2938 | 2070 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 898 | 3541 | 2643 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 947 | 3542 | 2595 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2943 | 2944 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2944 | 2945 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2945 | 2945 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2939 | 2940 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2940 | 2941 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2941 | 2941 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 870 | 2959 | 2089 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 875 | 3543 | 2668 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2963 | 2964 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2964 | 2965 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2965 | 2966 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2966 | 2966 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2960 | 2961 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2961 | 2962 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2962 | 2962 | 0 |
| local_a4 | (unique, 0x2b900, 4) | ? | — | 412 | 3563 | 3151 |
| local_a4 | (unique, 0x10000816, 4) | ? | — | 2910 | 3551 | 641 |
| local_a4 | (unique, 0x1000081a, 4) | ? | — | 2910 | 3552 | 642 |
| local_a4 | (register, 0x4040, 4) | ? | — | 348 | 3562 | 3214 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 612 | 3571 | 2959 |
| local_a0 | (unique, 0x23700, 8) | ? | — | 2923 | 3576 | 653 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2923 | 2924 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2924 | 2924 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAttractorScanner * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x6b69a4 | INT_ADD@0x6b69a8 |
| uVar2 | (unique, 0x3b200, 4) | 0x6b6994 | INT_MULT@0x6b6998 |
| uVar2 | (unique, 0x100000d9, 4) | 0x6b685c | INT_ADD@0x6b6860 |
| uVar5 | (unique, 0x4a100, 1) | 0x6b6848 | INT_EQUAL@0x6b6848 |
| pCVar4 | (unique, 0x3b500, 8) | 0x6b68e8 | PTRSUB@0x6b68ec, PTRSUB@0x6b68ec |
| iVar9 | (unique, 0x3b200, 4) | 0x6b6930 | INT_SLESSEQUAL@0x6b6984, INT_SLESS@0x6b69e0 |
| uVar13 | (unique, 0x10000766, 4) | 0x6b6848 | COPY@0x6b6848, STORE@0x6b6820, COPY@0x6b6824, INT_LESSEQUAL@0x6b6868, STORE@0x6b6880 |
| iVar15 | (unique, 0x3b200, 4) | 0x6b693c | INT_SLESSEQUAL@0x6b694c, INT_SLESS@0x6b69f8 |
| uVar17 | (register, 0x40b0, 4) | 0x6b69a0 | CAST@0x6b69a4, COPY@0x6b69a4, INT_AND@0x6b69bc, INT_ADD@0x6b69dc, CAST@0x6b69e0 |
| pCVar16 | (register, 0x40a8, 8) | 0x6b6a1c | CALL@0x6b6ac4, PTRADD@0x6b6acc |
| piVar19 | (register, 0x40b8, 8) | 0x6b6a1c | PTRADD@0x6b6a24, PTRADD@0x6b6a30, PTRADD@0x6b6a3c, PTRADD@0x6b6a48, PTRADD@0x6b6a54, LO... |
| lVar18 | (register, 0x40b0, 8) | 0x6b6a1c | PTRADD@0x6b6a1c, INT_ADD@0x6b6ac8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6b697c | CAST@0x6b6994, COPY@0x6b6994, INT_AND@0x6b699c, INT_ADD@0x6b69f0, CAST@0x6b69f8 |

### SSA Def-Use Graph

Nodes: 84 | Edges: 283

## Decompiler AST

Nodes: 1074 | Edges: 1073

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6780 | — |
| block_1 | BlockNode | B1 | 0x6b6bbc | — |
| block_2 | BlockNode | B2 | 0x6b67b0 | — |
| block_3 | BlockNode | B3 | 0x6b6bbc | — |
| block_4 | BlockNode | B4 | 0x6b67b8 | — |
| block_5 | BlockNode | B5 | 0x6b67c8 | — |
| block_6 | BlockNode | B6 | 0x6b67dc | — |
| block_7 | BlockNode | B7 | 0x6b67fc | — |
| block_8 | BlockNode | B8 | 0x6b6828 | — |
| block_9 | BlockNode | B9 | 0x6b6804 | — |
| block_10 | BlockNode | B10 | 0x6b6848 | — |
| block_11 | BlockNode | B11 | 0x6b680c | — |
| block_12 | BlockNode | B12 | 0x6b684c | — |
| block_13 | BlockNode | B13 | 0x6b685c | — |
| block_14 | BlockNode | B14 | 0x6b686c | — |
| block_15 | BlockNode | B15 | 0x6b68e8 | — |
| block_16 | BlockNode | B16 | 0x6b68e8 | — |
| block_17 | BlockNode | B17 | 0x6b6930 | — |
| block_18 | BlockNode | B18 | 0x6b6930 | — |
| block_19 | BlockNode | B19 | 0x6b693c | — |
| block_20 | BlockNode | B20 | 0x6b693c | — |
| block_21 | BlockNode | B21 | 0x6b6950 | — |
| block_22 | BlockNode | B22 | 0x6b697c | — |
| block_23 | BlockNode | B23 | 0x6b6988 | — |
| block_24 | BlockNode | B24 | 0x6b6994 | — |
| block_25 | BlockNode | B25 | 0x6b6994 | — |
| block_26 | BlockNode | B26 | 0x6b69a0 | — |
| block_27 | BlockNode | B27 | 0x6b69a4 | — |
| block_28 | BlockNode | B28 | 0x6b69a4 | — |
| block_29 | BlockNode | B29 | 0x6b69e4 | — |
| block_30 | BlockNode | B30 | 0x6b69fc | — |
| block_31 | BlockNode | B31 | 0x6b6a1c | — |
| block_32 | BlockNode | B32 | 0x6b6a24 | — |
| block_33 | BlockNode | B33 | 0x6b6a2c | — |
| block_34 | BlockNode | B34 | 0x6b6a3c | — |
| block_35 | BlockNode | B35 | 0x6b6a48 | — |
| block_36 | BlockNode | B36 | 0x6b6a54 | — |
| block_37 | BlockNode | B37 | 0x6b6a60 | — |
| block_38 | BlockNode | B38 | 0x6b6a6c | — |
| block_39 | BlockNode | B39 | 0x6b6a78 | — |
| block_40 | BlockNode | B40 | 0x6b6a80 | — |
| block_41 | BlockNode | B41 | 0x6b6a8c | — |
| block_42 | BlockNode | B42 | 0x6b6a94 | — |
| block_43 | BlockNode | B43 | 0x6b6aa0 | — |
| block_44 | BlockNode | B44 | 0x6b6aa8 | — |
| block_45 | BlockNode | B45 | 0x6b6ab4 | — |
| block_46 | BlockNode | B46 | 0x6b6ac8 | — |
| block_47 | BlockNode | B47 | 0x6b6adc | — |
| block_48 | BlockNode | B48 | 0x6b6af8 | — |
| block_49 | BlockNode | B49 | 0x6b6b04 | — |
| block_50 | BlockNode | B50 | 0x6b6b14 | — |
| block_51 | BlockNode | B51 | 0x6b6b80 | — |
| block_52 | BlockNode | B52 | 0x6b6bb0 | — |
| block_53 | BlockNode | B53 | 0x6b6bb4 | — |
| block_54 | BlockNode | B54 | 0x6b6b20 | — |
| block_55 | BlockNode | B55 | 0x6b6b30 | — |
| block_56 | BlockNode | B56 | 0x6b6b70 | — |
| block_57 | BlockNode | B57 | 0x6b6b74 | — |
| block_58 | BlockNode | B58 | 0x6b6bbc | — |
| stmt_0 | StmtNode | load | 0x6b67a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b67a4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b67ac | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6b67ac | 3 |
| expr_7 | ExprNode | None (ram, 0x6b6bbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b67b0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b67b0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b67b0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b67b4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000151, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6b67b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b6bbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b67b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000151, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6b67b8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b67b8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b67bc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6b67c0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b67c0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b67c4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6b67c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6b67fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6b67c8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b67c8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6b67cc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b67cc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6b67d0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b67d0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b67d0 | 23 |
| expr_47 | ExprNode | (unique, 0x100007d2, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b67d4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe9, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6b67d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x6b67fc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | store | 0x6b67f0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b67f0 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b67f0 | 28 |
| expr_57 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b67f0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6b67f4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x100007d2, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6b67f4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b67f4 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b67f4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b67f4 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b67f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b67f4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b67f4 | 37 |
| expr_75 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6b67fc | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b67fc | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b67fc | 40 |
| expr_81 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b67fc | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b67fc | 42 |
| expr_85 | ExprNode | (unique, 0x100007d6, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b6800 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x6b6800 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b6828, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6b6804 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b6804 | 46 |
| expr_93 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b6804 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020c, 8), (const, 0x9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b6808 | 48 |
| expr_97 | ExprNode | (unique, 0x1000082e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | store | 0x6b6818 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b6818 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000832, 4), (const, 0xad, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b6818 | 51 |
| expr_103 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b6818 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021c, 8), (const, 0x9, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6b6820 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x10000766, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b6820 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b6820 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b6820 | 56 |
| expr_113 | ExprNode | (unique, 0x10000234, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6b6824 | 57 |
| expr_115 | ExprNode | None (ram, 0x6b685c, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b6824 | 58 |
| expr_117 | ExprNode | (unique, 0x1000080a, 4) (unique, 0x10000766, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b6824 | 59 |
| expr_119 | ExprNode | (unique, 0x10000822, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | store | 0x6b683c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b683c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b683c | 62 |
| expr_125 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b683c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6b6840 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x100007d6, 4) | — | — |
| stmt_130 | StmtNode | store | 0x6b6840 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x5dc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b6840 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x431, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b6840 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x433, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b6840 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b6840 | 69 |
| expr_139 | ExprNode | (unique, 0x10000254, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b6840 | 70 |
| expr_141 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b6840 | 71 |
| expr_143 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6b6844 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b6844 | 73 |
| expr_147 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b6844 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026c, 8), (const, 0x9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b6848 | 75 |
| expr_151 | ExprNode | (unique, 0x10000765, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x6b6848 | 76 |
| expr_153 | ExprNode | None (ram, 0x6b680c, 1), (unique, 0x10000765, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b6848 | 77 |
| expr_155 | ExprNode | (unique, 0x10000766, 4) (unique, 0x1000082a, 4), (unique, 0x1000082e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b6848 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b6848 | 79 |
| expr_159 | ExprNode | (unique, 0x1000082a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b6848 | 80 |
| expr_161 | ExprNode | (unique, 0x10000832, 4) (unique, 0x10000766, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6b6850 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000284, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b6850 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b6850 | 83 |
| expr_167 | ExprNode | (unique, 0x10000284, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6b685c | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b685c | 85 |
| expr_171 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x1000080a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b685c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000822, 4), (unique, 0x10000832, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b685c | 87 |
| expr_175 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b685c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b6860 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100000d9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b6868 | 90 |
| expr_181 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000766, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6b6868 | 91 |
| expr_183 | ExprNode | None (ram, 0x6b6bbc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_184 | StmtNode | store | 0x6b687c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b687c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b687c | 94 |
| expr_189 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b687c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029c, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6b6880 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x10000766, 4) | — | — |
| stmt_194 | StmtNode | store | 0x6b6880 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x5dc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b6880 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b6880 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b6880 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b6880 | 101 |
| expr_203 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b6880 | 102 |
| expr_205 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b6880 | 103 |
| expr_207 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6b6884 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b6884 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b6884 | 106 |
| expr_213 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b6884 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cc, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6b6888 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b6888 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b6888 | 110 |
| expr_221 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b6888 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dc, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6b6894 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 16) (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | — | — |
| stmt_226 | StmtNode | store | 0x6b68a4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6b68a4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6b68a4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | store | 0x6b68a4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b68a4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x454, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b68a4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x455, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b68a4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x457, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b68a4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x458, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b68a4 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b68a4 | 122 |
| expr_245 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b68a4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b68a4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b68a4 | 125 |
| expr_251 | ExprNode | (unique, 0x282300, 8) (unique, 0x100002f4, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b68a4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000304, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_254 | StmtNode | assignment | 0x6b68a4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000314, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_256 | StmtNode | store | 0x6b68a8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6b68a8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6b68a8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6b68a8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b68a8 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b68a8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b68a8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b68a8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b68a8 | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b68a8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b68a8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b68a8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b68a8 | 140 |
| expr_281 | ExprNode | (unique, 0x282300, 8) (unique, 0x1000032c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b68a8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000033c, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_284 | StmtNode | assignment | 0x6b68a8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000034c, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_286 | StmtNode | store | 0x6b68ac | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6b68ac | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x6b68ac | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000836, 8), (register, 0x5048, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6b68ac | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083e, 8), (register, 0x5040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b68ac | 147 |
| expr_295 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b68ac | 148 |
| expr_297 | ExprNode | (register, 0x5048, 8) (register, 0x5040, 16), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b68ac | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x460, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b68ac | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x461, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b68ac | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b68ac | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x470, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b68ac | 153 |
| expr_307 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b68ac | 154 |
| expr_309 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b68ac | 155 |
| expr_311 | ExprNode | (unique, 0x10000374, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b68ac | 156 |
| expr_313 | ExprNode | (unique, 0x10000384, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b68ac | 157 |
| expr_315 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000035c, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b68ac | 158 |
| expr_317 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000374, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_318 | StmtNode | assignment | 0x6b68ac | 159 |
| expr_319 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000384, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_320 | StmtNode | assignment | 0x6b68ac | 160 |
| expr_321 | ExprNode | (unique, 0x10000836, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b68ac | 161 |
| expr_323 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x282300, 8) | — | — |
| stmt_324 | StmtNode | store | 0x6b68b0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | store | 0x6b68b0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b68b0 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x463, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b68b0 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x464, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b68b0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000394, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b68b0 | 167 |
| expr_335 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b68b0 | 168 |
| expr_337 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000394, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b68b0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x100003a4, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_340 | StmtNode | store | 0x6b68b4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6b68b4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | store | 0x6b68b4 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x6b68b4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b68b4 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x466, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b68b4 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x467, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b68b4 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x469, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b68b4 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b68b4 | 178 |
| expr_357 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b68b4 | 179 |
| expr_359 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b68b4 | 180 |
| expr_361 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b68b4 | 181 |
| expr_363 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b68b4 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b4, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b68b4 | 183 |
| expr_367 | ExprNode | (unique, 0x282300, 8) (unique, 0x100003c4, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b68b4 | 184 |
| expr_369 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x100003d4, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_370 | StmtNode | assignment | 0x6b68b4 | 185 |
| expr_371 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100003e4, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_372 | StmtNode | store | 0x6b68b8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x6b68b8 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b68b8 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b68b8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b68b8 | 190 |
| expr_381 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b68b8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b68b8 | 192 |
| expr_385 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003f4, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b68b8 | 193 |
| expr_387 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000404, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_388 | StmtNode | store | 0x6b68c0 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_390 | StmtNode | store | 0x6b68c0 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b68c0 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b68c0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b68c0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b68c0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b68c0 | 200 |
| expr_401 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000414, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b68c0 | 201 |
| expr_403 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000424, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | store | 0x6b68c4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ba, 8), (const, 0x41c80000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b68c4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b68c4 | 204 |
| expr_409 | ExprNode | (unique, 0x100007b2, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b68c4 | 205 |
| expr_411 | ExprNode | (unique, 0x100007ba, 8) (unique, 0x100007b2, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_412 | StmtNode | assignment | 0x6b68c4 | 206 |
| expr_413 | ExprNode | (unique, 0x100007c2, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b68c4 | 207 |
| expr_415 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100007c2, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_416 | StmtNode | store | 0x6b68c4 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ca, 8), (const, 0x41c80000, 4) | — | — |
| stmt_418 | StmtNode | store | 0x6b68c8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b68c8 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b68c8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000444, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b68c8 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000444, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | store | 0x6b68cc | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b68cc | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x113, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b68cc | 215 |
| expr_431 | ExprNode | (unique, 0x10000454, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b68cc | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000454, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | load | 0x6b68d0 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b68d0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000464, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b68d0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000705, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b67a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 1 | 0x6b67a4 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b67ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6b67ac | if ((unique, 0x31500, 1)) goto (ram, 0x6b6bbc, 1) |  | (ram, 0x6b6bbc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6b67b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6b67b0 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001a4, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x6b67b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8), (const, 0x1, 8) | inferred |
| 7 | 0x6b67b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000151, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000151, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6b67b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b6bbc, 1) |  | (ram, 0x6b6bbc, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x6b67b4 | (unique, 0x10000151, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000151, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x6b67b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6b67b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 12 | 0x6b67bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6b67c0 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6b67c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 15 | 0x6b67c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6b67c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b67fc, 1) |  | (ram, 0x6b67fc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6b67c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 18 | 0x6b67c8 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b67cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6b67cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6b67d0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 22 | 0x6b67d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x6b67d0 | (unique, 0x100007d2, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100007d2, 4) | (ram, 0xcdc558, 4) | inferred |
| 24 | 0x6b67d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xe9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe9, 4) | inferred |
| 25 | 0x6b67d8 | if ((register, 0x108, 1)) goto (ram, 0x6b67fc, 1) |  | (ram, 0x6b67fc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6b67f0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 27 | 0x6b67f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 28 | 0x6b67f0 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x6b67f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6b67f4 | *((unique, 0x100001e4, 8)) = (unique, 0x100007d2, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x100007d2, 4) | exact |
| 31 | 0x6b67f4 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 32 | 0x6b67f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 33 | 0x6b67f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 34 | 0x6b67f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6b67f4 | (unique, 0x100001e4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6b67f4 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6b67f4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6b67fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x6b67fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 40 | 0x6b67fc | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6b67fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b67fc | (unique, 0x100007d6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100007d6, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x6b6800 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x6b6800 | if ((unique, 0x31500, 1)) goto (ram, 0x6b6828, 1) |  | (ram, 0x6b6828, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x6b6804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x6b6804 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6b6804 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020c, 8), (const, 0x9, 8) | inferred |
| 48 | 0x6b6808 | (unique, 0x1000082e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000082e, 4) | (ram, 0xcdc558, 4) | inferred |
| 49 | 0x6b6818 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 50 | 0x6b6818 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000832, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000832, 4), (const, 0xad, 4) | inferred |
| 51 | 0x6b6818 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6b6818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021c, 8), (const, 0x9, 8) | inferred |
| 53 | 0x6b6820 | *((unique, 0x10000234, 8)) = (unique, 0x10000766, 4) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x10000766, 4) | exact |
| 54 | 0x6b6820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 55 | 0x6b6820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6b6820 | (unique, 0x10000234, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b6824 | branch((ram, 0x6b685c, 1)) |  | (ram, 0x6b685c, 1) | inferred |
| 58 | 0x6b6824 | (unique, 0x1000080a, 4) = copy((unique, 0x10000766, 4)) | (unique, 0x1000080a, 4) | (unique, 0x10000766, 4) | inferred |
| 59 | 0x6b6824 | (unique, 0x10000822, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000822, 4) | (ram, 0xcdc558, 4) | inferred |
| 60 | 0x6b683c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 61 | 0x6b683c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42d, 4) | inferred |
| 62 | 0x6b683c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 63 | 0x6b683c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6b6840 | *((unique, 0x10000254, 8)) = (unique, 0x100007d6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x100007d6, 4) | exact |
| 65 | 0x6b6840 | *((unique, 0x73e00, 8)) = (const, 0x5dc, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x5dc, 4) | exact |
| 66 | 0x6b6840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x431, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x431, 4) | inferred |
| 67 | 0x6b6840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x433, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x433, 4) | inferred |
| 68 | 0x6b6840 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6b6840 | (unique, 0x10000254, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6b6840 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 71 | 0x6b6840 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6b6844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x6b6844 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6b6844 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026c, 8), (const, 0x9, 8) | inferred |
| 75 | 0x6b6848 | (unique, 0x10000765, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000765, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 76 | 0x6b6848 | if ((unique, 0x10000765, 1)) goto (ram, 0x6b680c, 1) |  | (ram, 0x6b680c, 1), (unique, 0x10000765, 1) | inferred |
| 77 | 0x6b6848 | (unique, 0x10000766, 4) = phi((unique, 0x1000082a, 4), (unique, 0x1000082e, 4)) | (unique, 0x10000766, 4) | (unique, 0x1000082a, 4), (unique, 0x1000082e, 4) | inferred |
| 78 | 0x6b6848 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 79 | 0x6b6848 | (unique, 0x1000082a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000082a, 4) | (ram, 0xcdc558, 4) | inferred |
| 80 | 0x6b6848 | (unique, 0x10000832, 4) = copy((unique, 0x10000766, 4)) | (unique, 0x10000832, 4) | (unique, 0x10000766, 4) | inferred |
| 81 | 0x6b6850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000284, 8) | exact |
| 82 | 0x6b6850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 83 | 0x6b6850 | (unique, 0x10000284, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6b685c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x6b685c | (unique, 0x100000d9, 4) = phi((unique, 0x1000080a, 4), (unique, 0x48f00, 4)) | (unique, 0x100000d9, 4) | (unique, 0x1000080a, 4), (unique, 0x48f00, 4) | inferred |
| 86 | 0x6b685c | (ram, 0xcdc558, 4) = phi((unique, 0x10000822, 4), (unique, 0x10000832, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000822, 4), (unique, 0x10000832, 4) | inferred |
| 87 | 0x6b685c | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 88 | 0x6b685c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | inferred |
| 89 | 0x6b6860 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000d9, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000d9, 4) | exact |
| 90 | 0x6b6868 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000766, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000766, 4) | inferred |
| 91 | 0x6b6868 | if ((unique, 0x1d00, 1)) goto (ram, 0x6b6bbc, 1) |  | (ram, 0x6b6bbc, 1), (unique, 0x1d00, 1) | inferred |
| 92 | 0x6b687c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 93 | 0x6b687c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 94 | 0x6b687c | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 95 | 0x6b687c | (unique, 0xc200, 8) = ptradd((unique, 0x1000029c, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029c, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6b6880 | *((unique, 0x100002b4, 8)) = (unique, 0x10000766, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x10000766, 4) | exact |
| 97 | 0x6b6880 | *((unique, 0x73e00, 8)) = (const, 0x5dc, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x5dc, 4) | exact |
| 98 | 0x6b6880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 99 | 0x6b6880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 100 | 0x6b6880 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 101 | 0x6b6880 | (unique, 0x100002b4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b6880 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 103 | 0x6b6880 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6b6884 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 105 | 0x6b6884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 106 | 0x6b6884 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x6b6884 | (unique, 0xc200, 8) = ptradd((unique, 0x100002cc, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6b6888 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 109 | 0x6b6888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 110 | 0x6b6888 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6b6888 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dc, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6b6894 | (register, 0x5040, 16) = (const, 0xae, 4)((const, 0x41c80000, 4), (const, 0x4, 1)) | (register, 0x5040, 16) | (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | inferred |
| 113 | 0x6b68a4 | *((unique, 0x10000075, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8) | exact |
| 114 | 0x6b68a4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 115 | 0x6b68a4 | *((unique, 0x1000007d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8) | exact |
| 116 | 0x6b68a4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 117 | 0x6b68a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x454, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x454, 4) | inferred |
| 118 | 0x6b68a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x455, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x455, 4) | inferred |
| 119 | 0x6b68a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x457, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x457, 4) | inferred |
| 120 | 0x6b68a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x458, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x458, 4) | inferred |
| 121 | 0x6b68a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x6b68a4 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 123 | 0x6b68a4 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x6b68a4 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 125 | 0x6b68a4 | (unique, 0x282300, 8) = ptradd((unique, 0x100002f4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100002f4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6b68a4 | (unique, 0x10000075, 8) = ptradd((unique, 0x10000304, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000304, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6b68a4 | (unique, 0x1000007d, 8) = ptradd((unique, 0x10000314, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000314, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6b68a8 | *((unique, 0x10000085, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 8) | exact |
| 129 | 0x6b68a8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 130 | 0x6b68a8 | *((unique, 0x1000008d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8) | exact |
| 131 | 0x6b68a8 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 132 | 0x6b68a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45a, 4) | inferred |
| 133 | 0x6b68a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45b, 4) | inferred |
| 134 | 0x6b68a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45d, 4) | inferred |
| 135 | 0x6b68a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45e, 4) | inferred |
| 136 | 0x6b68a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 137 | 0x6b68a8 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 138 | 0x6b68a8 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 139 | 0x6b68a8 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 140 | 0x6b68a8 | (unique, 0x282300, 8) = ptradd((unique, 0x1000032c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x1000032c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6b68a8 | (unique, 0x10000085, 8) = ptradd((unique, 0x1000033c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000033c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6b68a8 | (unique, 0x1000008d, 8) = ptradd((unique, 0x1000034c, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000034c, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6b68ac | *((unique, 0x10000095, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 8) | exact |
| 144 | 0x6b68ac | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 145 | 0x6b68ac | *((unique, 0x10000836, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000836, 8), (register, 0x5048, 8) | exact |
| 146 | 0x6b68ac | *((unique, 0x1000083e, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000083e, 8), (register, 0x5040, 8) | exact |
| 147 | 0x6b68ac | (register, 0x5040, 8) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 8) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 148 | 0x6b68ac | (register, 0x5048, 8) = subpiece((register, 0x5040, 16), (const, 0x8, 4)) | (register, 0x5048, 8) | (register, 0x5040, 16), (const, 0x8, 4) | inferred |
| 149 | 0x6b68ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x460, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x460, 4) | inferred |
| 150 | 0x6b68ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x461, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x461, 4) | inferred |
| 151 | 0x6b68ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46f, 4) | inferred |
| 152 | 0x6b68ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x470, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x470, 4) | inferred |
| 153 | 0x6b68ac | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 154 | 0x6b68ac | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 155 | 0x6b68ac | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 156 | 0x6b68ac | (unique, 0x10000384, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 157 | 0x6b68ac | (unique, 0xef00, 8) = ptradd((unique, 0x1000035c, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000035c, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 158 | 0x6b68ac | (unique, 0x10000095, 8) = ptradd((unique, 0x10000374, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000374, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 159 | 0x6b68ac | (unique, 0x100000bd, 8) = ptradd((unique, 0x10000384, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000384, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 160 | 0x6b68ac | (unique, 0x10000836, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x10000836, 8) | (unique, 0x100000bd, 8) | inferred |
| 161 | 0x6b68ac | (unique, 0x1000083e, 8) = cast((unique, 0x282300, 8)) | (unique, 0x1000083e, 8) | (unique, 0x282300, 8) | inferred |
| 162 | 0x6b68b0 | *((unique, 0x1000009d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 8) | exact |
| 163 | 0x6b68b0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 164 | 0x6b68b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x463, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x463, 4) | inferred |
| 165 | 0x6b68b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x464, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x464, 4) | inferred |
| 166 | 0x6b68b0 | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 167 | 0x6b68b0 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 168 | 0x6b68b0 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000394, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000394, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 169 | 0x6b68b0 | (unique, 0x1000009d, 8) = ptradd((unique, 0x100003a4, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (unique, 0x100003a4, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 170 | 0x6b68b4 | *((unique, 0x100000a5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 8) | exact |
| 171 | 0x6b68b4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 172 | 0x6b68b4 | *((unique, 0x100000ad, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 8) | exact |
| 173 | 0x6b68b4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 174 | 0x6b68b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x466, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x466, 4) | inferred |
| 175 | 0x6b68b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x467, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x467, 4) | inferred |
| 176 | 0x6b68b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x469, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x469, 4) | inferred |
| 177 | 0x6b68b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46a, 4) | inferred |
| 178 | 0x6b68b4 | (unique, 0x100003b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100003b4, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 179 | 0x6b68b4 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 180 | 0x6b68b4 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 181 | 0x6b68b4 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 182 | 0x6b68b4 | (unique, 0xef00, 8) = ptradd((unique, 0x100003b4, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b4, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 183 | 0x6b68b4 | (unique, 0x282300, 8) = ptradd((unique, 0x100003c4, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100003c4, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6b68b4 | (unique, 0x100000a5, 8) = ptradd((unique, 0x100003d4, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a5, 8) | (unique, 0x100003d4, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 185 | 0x6b68b4 | (unique, 0x100000ad, 8) = ptradd((unique, 0x100003e4, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100003e4, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6b68b8 | *((unique, 0x100000b5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8) | exact |
| 187 | 0x6b68b8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 188 | 0x6b68b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46c, 4) | inferred |
| 189 | 0x6b68b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46d, 4) | inferred |
| 190 | 0x6b68b8 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 191 | 0x6b68b8 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 192 | 0x6b68b8 | (unique, 0xcb00, 8) = ptradd((unique, 0x100003f4, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f4, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 193 | 0x6b68b8 | (unique, 0x100000b5, 8) = ptradd((unique, 0x10000404, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000404, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 194 | 0x6b68c0 | *((unique, 0xef00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | exact |
| 195 | 0x6b68c0 | *((unique, 0x73e00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | exact |
| 196 | 0x6b68c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 197 | 0x6b68c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 198 | 0x6b68c0 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 199 | 0x6b68c0 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 200 | 0x6b68c0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000414, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000414, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 201 | 0x6b68c0 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000424, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000424, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 202 | 0x6b68c4 | *((unique, 0x100007ba, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ba, 8), (const, 0x41c80000, 4) | exact |
| 203 | 0x6b68c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 204 | 0x6b68c4 | (unique, 0x100007b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100007b2, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 205 | 0x6b68c4 | (unique, 0x100007ba, 8) = ptradd((unique, 0x100007b2, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007b2, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 206 | 0x6b68c4 | (unique, 0x100007c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100007c2, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 207 | 0x6b68c4 | (unique, 0x100007ca, 8) = ptradd((unique, 0x100007c2, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100007c2, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 208 | 0x6b68c4 | *((unique, 0x100007ca, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ca, 8), (const, 0x41c80000, 4) | exact |
| 209 | 0x6b68c8 | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 210 | 0x6b68c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 211 | 0x6b68c8 | (unique, 0x10000444, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000444, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 212 | 0x6b68c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000444, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000444, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 213 | 0x6b68cc | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 214 | 0x6b68cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 215 | 0x6b68cc | (unique, 0x10000454, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000454, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 216 | 0x6b68cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000454, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000454, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 217 | 0x6b68d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x6b68d0 | (unique, 0x10000464, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6b68d0 | (unique, 0x10000705, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6b68d0 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6b68d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076a, 8), (const, 0x18, 8) | inferred |
| 222 | 0x6b68d4 | (unique, 0x10000474, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6b68d4 | (unique, 0x10000715, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6b68d4 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6b68d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000077a, 8), (const, 0x8, 8) | inferred |
| 226 | 0x6b68e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6b68e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 228 | 0x6b68e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 229 | 0x6b68e8 | (unique, 0x3b500, 8) = phi((unique, 0x100007fa, 8), (unique, 0x10000802, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007fa, 8), (unique, 0x10000802, 8) | inferred |
| 230 | 0x6b68e8 | (unique, 0x100007fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007fa, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x6b68e8 | (unique, 0x10000802, 8) = copy((unique, 0x10000846, 8)) | (unique, 0x10000802, 8) | (unique, 0x10000846, 8) | inferred |
| 232 | 0x6b68e8 | (unique, 0x10000846, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000846, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x6b68ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000078a, 8) | exact |
| 234 | 0x6b68ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 235 | 0x6b68ec | (unique, 0x1000048c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6b68ec | (unique, 0x10000494, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6b68ec | (unique, 0x10000725, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6b68ec | (unique, 0x1000072d, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6b68ec | (unique, 0x1000078a, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0x10000725, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6b68ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000072d, 8), (const, 0x4, 8) | inferred |
| 241 | 0x6b68fc | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 242 | 0x6b6900 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x42480000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42480000, 4) | inferred |
| 243 | 0x6b6904 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x42700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42700000, 4) | inferred |
| 244 | 0x6b6908 | (register, 0x4040, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4040, 4) | (register, 0x50a0, 4) | inferred |
| 245 | 0x6b690c | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 246 | 0x6b6910 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 247 | 0x6b6914 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x42480000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42480000, 4) | inferred |
| 248 | 0x6b6918 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 249 | 0x6b691c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x42700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42700000, 4) | inferred |
| 250 | 0x6b6920 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 251 | 0x6b6924 | (register, 0x4048, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4048, 4) | (register, 0x50a0, 4) | inferred |
| 252 | 0x6b6928 | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 253 | 0x6b6930 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 254 | 0x6b6930 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 255 | 0x6b6930 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 256 | 0x6b6930 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 257 | 0x6b6938 | (unique, 0x8100, 4) = int_sright((unique, 0x1000084e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000084e, 4), (const, 0x1f, 4) | inferred |
| 258 | 0x6b6938 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 259 | 0x6b6938 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 260 | 0x6b6938 | (unique, 0x1000084e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000084e, 4) | (register, 0x4040, 4) | inferred |
| 261 | 0x6b693c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 262 | 0x6b693c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 263 | 0x6b693c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 264 | 0x6b693c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 265 | 0x6b694c | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000852, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000852, 4), (unique, 0x3b200, 4) | inferred |
| 266 | 0x6b694c | if ((unique, 0x2800, 1)) goto (ram, 0x6b69fc, 1) |  | (ram, 0x6b69fc, 1), (unique, 0x2800, 1) | inferred |
| 267 | 0x6b694c | (unique, 0x10000852, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000852, 4) | (unique, 0x2b900, 4) | inferred |
| 268 | 0x6b6950 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 269 | 0x6b6964 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 270 | 0x6b6968 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 271 | 0x6b696c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 272 | 0x6b6970 | (unique, 0x8100, 4) = int_sright((unique, 0x10000856, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000856, 4), (const, 0x1f, 4) | inferred |
| 273 | 0x6b6970 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 274 | 0x6b6970 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 275 | 0x6b6970 | (unique, 0x10000856, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000856, 4) | (register, 0x4040, 4) | inferred |
| 276 | 0x6b6978 | (unique, 0x10000816, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000816, 4) | (unique, 0x2b900, 4) | inferred |
| 277 | 0x6b697c | (stack, 0xffffffffffffff5c, 4) = phi((unique, 0x10000816, 4), (unique, 0x1000081a, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000816, 4), (unique, 0x1000081a, 4) | inferred |
| 278 | 0x6b697c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 279 | 0x6b6984 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000085a, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000085a, 4), (unique, 0x3b200, 4) | inferred |
| 280 | 0x6b6984 | if ((unique, 0x2800, 1)) goto (ram, 0x6b69e4, 1) |  | (ram, 0x6b69e4, 1), (unique, 0x2800, 1) | inferred |
| 281 | 0x6b6984 | (unique, 0x1000085a, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000085a, 4) | (unique, 0x2b900, 4) | inferred |
| 282 | 0x6b6994 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x1000085e, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x1000085e, 4) | inferred |
| 283 | 0x6b6994 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 284 | 0x6b6994 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 285 | 0x6b6994 | (unique, 0x3b200, 4) = phi((unique, 0x100007f6, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100007f6, 4), (unique, 0x3b200, 4) | inferred |
| 286 | 0x6b6994 | (unique, 0x100007f6, 4) = copy((stack, 0xffffffffffffff5c, 4)) | (unique, 0x100007f6, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 287 | 0x6b6994 | (unique, 0x1000085e, 4) = cast((stack, 0xffffffffffffff5c, 4)) | (unique, 0x1000085e, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 288 | 0x6b6998 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 289 | 0x6b699c | (unique, 0x7f400, 4) = int_left((unique, 0x10000156, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000156, 4), (const, 0x4, 4) | inferred |
| 290 | 0x6b699c | (unique, 0x10000156, 4) = int_and((stack, 0xffffffffffffff5c, 4), (const, 0xf, 4)) | (unique, 0x10000156, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xf, 4) | inferred |
| 291 | 0x6b699c | (unique, 0x1000080e, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000080e, 4) | (unique, 0x2b900, 4) | inferred |
| 292 | 0x6b69a0 | (register, 0x40b0, 4) = phi((unique, 0x1000080e, 4), (unique, 0x10000812, 4)) | (register, 0x40b0, 4) | (unique, 0x1000080e, 4), (unique, 0x10000812, 4) | inferred |
| 293 | 0x6b69a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 294 | 0x6b69a4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000862, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000862, 4) | inferred |
| 295 | 0x6b69a4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 296 | 0x6b69a4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 297 | 0x6b69a4 | (unique, 0x3b200, 4) = phi((unique, 0x100007f2, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100007f2, 4), (unique, 0x3b200, 4) | inferred |
| 298 | 0x6b69a4 | (unique, 0x100007f2, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100007f2, 4) | (register, 0x40b0, 4) | inferred |
| 299 | 0x6b69a4 | (unique, 0x10000862, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000862, 4) | (register, 0x40b0, 4) | inferred |
| 300 | 0x6b69a8 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 301 | 0x6b69ac | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 302 | 0x6b69ac | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 303 | 0x6b69ac | (unique, 0x22800, 8) = ptradd((unique, 0x10000174, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000174, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 304 | 0x6b69b8 | (ram, 0x6b6bdc, 8)((register, 0x4000, 8), (unique, 0x10000866, 8), (register, 0x4008, 8)) |  | (ram, 0x6b6bdc, 8), (register, 0x4000, 8), (unique, 0x10000866, 8),... | inferred |
| 305 | 0x6b69b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22c, 4) | inferred |
| 306 | 0x6b69b8 | (unique, 0x10000866, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000866, 8) | (unique, 0x22800, 8) | inferred |
| 307 | 0x6b69bc | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 308 | 0x6b69c0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 309 | 0x6b69c4 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 310 | 0x6b69c8 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 311 | 0x6b69c8 | (unique, 0x100005c4, 8) = ptradd((unique, 0x1000017c, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100005c4, 8) | (unique, 0x1000017c, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 312 | 0x6b69c8 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6b69c8 | (unique, 0x23700, 8) = ptradd((unique, 0x100005cc, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005cc, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 314 | 0x6b69d4 | (ram, 0x6b6bdc, 8)((register, 0x4000, 8), (unique, 0x1000086e, 8), (register, 0x4008, 8)) |  | (ram, 0x6b6bdc, 8), (register, 0x4000, 8), (unique, 0x1000086e, 8),... | inferred |
| 315 | 0x6b69d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23f, 4) | inferred |
| 316 | 0x6b69d4 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000086e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 317 | 0x6b69dc | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 318 | 0x6b69e0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000876, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000876, 4), (unique, 0x3b200, 4) | inferred |
| 319 | 0x6b69e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6b69a0, 1) |  | (ram, 0x6b69a0, 1), (unique, 0x2400, 1) | inferred |
| 320 | 0x6b69e0 | (unique, 0x10000812, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000812, 4) | (unique, 0x22f00, 4) | inferred |
| 321 | 0x6b69e0 | (unique, 0x10000876, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000876, 4) | (register, 0x40b0, 4) | inferred |
| 322 | 0x6b69e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 323 | 0x6b69f0 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff5c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1, 4) | exact |
| 324 | 0x6b69f8 | (unique, 0x2400, 1) = int_sless((unique, 0x1000087a, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000087a, 4), (unique, 0x3b200, 4) | inferred |
| 325 | 0x6b69f8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b697c, 1) |  | (ram, 0x6b697c, 1), (unique, 0x2400, 1) | inferred |
| 326 | 0x6b69f8 | (unique, 0x1000081a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000081a, 4) | (unique, 0x22f00, 4) | inferred |
| 327 | 0x6b69f8 | (unique, 0x1000087a, 4) = cast((stack, 0xffffffffffffff5c, 4)) | (unique, 0x1000087a, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 328 | 0x6b69fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 329 | 0x6b6a0c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc14c8, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xdc14c8, 8) | inferred |
| 330 | 0x6b6a14 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 331 | 0x6b6a18 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 332 | 0x6b6a18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000194, 8), (const, 0x10, 8) | inferred |
| 333 | 0x6b6a1c | (unique, 0xe300, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018c, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 334 | 0x6b6a1c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 335 | 0x6b6a1c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x6b6a1c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 337 | 0x6b6a1c | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 338 | 0x6b6a1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 339 | 0x6b6a1c | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a04, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xdc0a04, 8) | inferred |
| 340 | 0x6b6a20 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 341 | 0x6b6a20 | if ((unique, 0x31500, 1)) goto (ram, 0x6b6ac8, 1) |  | (ram, 0x6b6ac8, 1), (unique, 0x31500, 1) | inferred |
| 342 | 0x6b6a24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000087e, 8) | exact |
| 343 | 0x6b6a24 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 344 | 0x6b6a24 | (unique, 0x1000087e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000087e, 8) | (unique, 0xbc00, 8) | inferred |
| 345 | 0x6b6a28 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 346 | 0x6b6a28 | if ((unique, 0x31500, 1)) goto (ram, 0x6b6ab4, 1) |  | (ram, 0x6b6ab4, 1), (unique, 0x31500, 1) | inferred |
| 347 | 0x6b6a2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 348 | 0x6b6a2c | (unique, 0x100004c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6b6a2c | (unique, 0x10000745, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6b6a2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000745, 8), (const, 0x32, 8) | inferred |
| 351 | 0x6b6a30 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000755, 8) | exact |
| 352 | 0x6b6a30 | (unique, 0x10000886, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x10000886, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 353 | 0x6b6a30 | (unique, 0x10000755, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6b6a30 | (unique, 0xcb00, 8) = cast((unique, 0x10000886, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000886, 8) | inferred |
| 355 | 0x6b6a34 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4048, 4) | inferred |
| 356 | 0x6b6a34 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 357 | 0x6b6a38 | if ((register, 0x108, 1)) goto (ram, 0x6b6ab4, 1) |  | (ram, 0x6b6ab4, 1), (register, 0x108, 1) | inferred |
| 358 | 0x6b6a3c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 359 | 0x6b6a3c | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 360 | 0x6b6a40 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4048, 4) | inferred |
| 361 | 0x6b6a44 | if ((register, 0x108, 1)) goto (ram, 0x6b6ab4, 1) |  | (ram, 0x6b6ab4, 1), (register, 0x108, 1) | inferred |
| 362 | 0x6b6a48 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 363 | 0x6b6a48 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 364 | 0x6b6a4c | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4048, 4) | inferred |
| 365 | 0x6b6a4c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 366 | 0x6b6a50 | if ((register, 0x108, 1)) goto (ram, 0x6b6ab4, 1) |  | (ram, 0x6b6ab4, 1), (register, 0x108, 1) | inferred |
| 367 | 0x6b6a54 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 368 | 0x6b6a54 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 369 | 0x6b6a58 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4048, 4) | inferred |
| 370 | 0x6b6a5c | if ((register, 0x108, 1)) goto (ram, 0x6b6ab4, 1) |  | (ram, 0x6b6ab4, 1), (register, 0x108, 1) | inferred |
| 371 | 0x6b6a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x6b6a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 373 | 0x6b6a64 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xfffffffe, 4) | inferred |
| 374 | 0x6b6a68 | if ((register, 0x108, 1)) goto (ram, 0x6b6a78, 1) |  | (ram, 0x6b6a78, 1), (register, 0x108, 1) | inferred |
| 375 | 0x6b6a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 376 | 0x6b6a70 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 377 | 0x6b6a74 | if ((register, 0x108, 1)) goto (ram, 0x6b6ab4, 1) |  | (ram, 0x6b6ab4, 1), (register, 0x108, 1) | inferred |
| 378 | 0x6b6a78 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xfffffffe, 4) | inferred |
| 379 | 0x6b6a7c | if ((register, 0x108, 1)) goto (ram, 0x6b6a8c, 1) |  | (ram, 0x6b6a8c, 1), (register, 0x108, 1) | inferred |
| 380 | 0x6b6a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x6b6a80 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 382 | 0x6b6a84 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 383 | 0x6b6a88 | if ((register, 0x108, 1)) goto (ram, 0x6b6ab4, 1) |  | (ram, 0x6b6ab4, 1), (register, 0x108, 1) | inferred |
| 384 | 0x6b6a8c | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xfffffffe, 4) | inferred |
| 385 | 0x6b6a90 | if ((register, 0x108, 1)) goto (ram, 0x6b6aa0, 1) |  | (ram, 0x6b6aa0, 1), (register, 0x108, 1) | inferred |
| 386 | 0x6b6a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x6b6a94 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 388 | 0x6b6a98 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 389 | 0x6b6a9c | if ((register, 0x108, 1)) goto (ram, 0x6b6ab4, 1) |  | (ram, 0x6b6ab4, 1), (register, 0x108, 1) | inferred |
| 390 | 0x6b6aa0 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xfffffffe, 4) | inferred |
| 391 | 0x6b6aa4 | if ((register, 0x108, 1)) goto (ram, 0x6b6ac8, 1) |  | (ram, 0x6b6ac8, 1), (register, 0x108, 1) | inferred |
| 392 | 0x6b6aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 393 | 0x6b6aa8 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 394 | 0x6b6aac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 395 | 0x6b6ab0 | if ((register, 0x108, 1)) goto (ram, 0x6b6ac8, 1) |  | (ram, 0x6b6ac8, 1), (register, 0x108, 1) | inferred |
| 396 | 0x6b6ac4 | (ram, 0x6b6ccc, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x0, 8), (register, 0x4008, 8)) |  | (ram, 0x6b6ccc, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 397 | 0x6b6ac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32e, 4) | inferred |
| 398 | 0x6b6ac8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 399 | 0x6b6ac8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 400 | 0x6b6acc | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 401 | 0x6b6ad0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 402 | 0x6b6ad4 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 403 | 0x6b6ad8 | if ((register, 0x108, 1)) goto (ram, 0x6b6a1c, 1) |  | (ram, 0x6b6a1c, 1), (register, 0x108, 1) | inferred |
| 404 | 0x6b6adc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 405 | 0x6b6ae0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 406 | 0x6b6ae8 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 407 | 0x6b6ae8 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 408 | 0x6b6aec | (ram, 0x6b6eb0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x6b6eb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 409 | 0x6b6aec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x368, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x368, 4) | inferred |
| 410 | 0x6b6aec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x368, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x368, 4) | inferred |
| 411 | 0x6b6aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x368, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x368, 4) | inferred |
| 412 | 0x6b6aec | (unique, 0x100007da, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100007da, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 413 | 0x6b6aec | (unique, 0x100007ea, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x100007ea, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 414 | 0x6b6af4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 415 | 0x6b6af4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6bbc, 1) |  | (ram, 0x6b6bbc, 1), (unique, 0x31600, 1) | inferred |
| 416 | 0x6b6af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x6b6af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 418 | 0x6b6afc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8) | inferred |
| 419 | 0x6b6b00 | if ((register, 0x108, 1)) goto (ram, 0x6b6b14, 1) |  | (ram, 0x6b6b14, 1), (register, 0x108, 1) | inferred |
| 420 | 0x6b6b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x6b6b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 422 | 0x6b6b0c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff90, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 423 | 0x6b6b10 | if ((register, 0x108, 1)) goto (ram, 0x6b6bbc, 1) |  | (ram, 0x6b6bbc, 1), (register, 0x108, 1) | inferred |
| 424 | 0x6b6b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x6b6b14 | (unique, 0x10000544, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x10, 8)) | (unique, 0x10000544, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10, 8) | inferred |
| 426 | 0x6b6b14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000088e, 8), (const, 0x24, 8) | inferred |
| 427 | 0x6b6b14 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 4)) | (unique, 0x1000088e, 8) | (unique, 0x10000544, 8), (const, 0x0, 4) | inferred |
| 428 | 0x6b6b18 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 429 | 0x6b6b1c | if ((register, 0x108, 1)) goto (ram, 0x6b6b80, 1) |  | (ram, 0x6b6b80, 1), (register, 0x108, 1) | inferred |
| 430 | 0x6b6b24 | (register, 0x4000, 8) = (ram, 0x6b7040, 8)((stack, 0xffffffffffffff98, 8)) | (register, 0x4000, 8) | (ram, 0x6b7040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 431 | 0x6b6b24 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x399, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x399, 4) | inferred |
| 432 | 0x6b6b24 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x399, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x399, 4) | inferred |
| 433 | 0x6b6b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x399, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x399, 4) | inferred |
| 434 | 0x6b6b24 | (unique, 0x100007e2, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100007e2, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 435 | 0x6b6b28 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 436 | 0x6b6b2c | if ((register, 0x108, 1)) goto (ram, 0x6b6bbc, 1) |  | (ram, 0x6b6bbc, 1), (register, 0x108, 1) | inferred |
| 437 | 0x6b6b34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 438 | 0x6b6b44 | (ram, 0x320780, 8)((unique, 0x23700, 8), (unique, 0x100007ea, 8), (stack, 0xffffffffffffff90, 8), (const, 0x0, 1)) |  | (ram, 0x320780, 8), (unique, 0x23700, 8), (unique, 0x100007ea, 8), ... | inferred |
| 439 | 0x6b6b44 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3b3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3b3, 4) | inferred |
| 440 | 0x6b6b44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3b3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3b3, 4) | inferred |
| 441 | 0x6b6b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b3, 4) | inferred |
| 442 | 0x6b6b50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 443 | 0x6b6b58 | (unique, 0x1000089e, 8) = ptrsub((const, 0x0, 8), (const, 0x932ee0, 8)) | (unique, 0x1000089e, 8) | (const, 0x0, 8), (const, 0x932ee0, 8) | inferred |
| 444 | 0x6b6b58 | (unique, 0x23700, 8) = cast((unique, 0x1000089e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000089e, 8) | inferred |
| 445 | 0x6b6b60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x6b6b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 447 | 0x6b6b64 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 448 | 0x6b6b68 | (register, 0x4000, 8) = (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100008a6, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100008a6, 8), ... | inferred |
| 449 | 0x6b6b68 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x23700, 8), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x23700, 8), (const, 0x3d3, 4) | inferred |
| 450 | 0x6b6b68 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3d3, 4) | inferred |
| 451 | 0x6b6b68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3d3, 4) | inferred |
| 452 | 0x6b6b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d3, 4) | inferred |
| 453 | 0x6b6b68 | (unique, 0x100008a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a6, 8) | (unique, 0x23700, 8) | inferred |
| 454 | 0x6b6b6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x6b6b6c | if ((unique, 0x31600, 1)) goto (ram, 0x6b6b74, 1) |  | (ram, 0x6b6b74, 1), (unique, 0x31600, 1) | inferred |
| 456 | 0x6b6b70 | *((unique, 0xef00, 8)) = (unique, 0x100007ea, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007ea, 8) | exact |
| 457 | 0x6b6b70 | *((unique, 0x74100, 8)) = (unique, 0x100007e2, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100007e2, 8) | exact |
| 458 | 0x6b6b70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d9, 4) | inferred |
| 459 | 0x6b6b70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3db, 4) | inferred |
| 460 | 0x6b6b70 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 461 | 0x6b6b70 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 462 | 0x6b6b74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 463 | 0x6b6b74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 464 | 0x6b6b78 | (ram, 0x31b500, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b500, 8), (unique, 0x23700, 8) | inferred |
| 465 | 0x6b6b78 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3e4, 4) | inferred |
| 466 | 0x6b6b78 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3e4, 4) | inferred |
| 467 | 0x6b6b78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3e4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3e4, 4) | inferred |
| 468 | 0x6b6b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e4, 4) | inferred |
| 469 | 0x6b6b7c | branch((ram, 0x6b6bbc, 1)) |  | (ram, 0x6b6bbc, 1) | inferred |
| 470 | 0x6b6b84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 471 | 0x6b6b94 | (ram, 0x3273c0, 8)((unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff90, 8), (const, 0x0, 1)) |  | (ram, 0x3273c0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff9... | inferred |
| 472 | 0x6b6b94 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3f4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3f4, 4) | inferred |
| 473 | 0x6b6b94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3f4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3f4, 4) | inferred |
| 474 | 0x6b6b94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f4, 4) | inferred |
| 475 | 0x6b6b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x6b6b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 477 | 0x6b6b9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 478 | 0x6b6ba4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 479 | 0x6b6ba8 | (register, 0x4000, 8) = (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000896, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000896, 8), ... | inferred |
| 480 | 0x6b6ba8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x408, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x408, 4) | inferred |
| 481 | 0x6b6ba8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x408, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x408, 4) | inferred |
| 482 | 0x6b6ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x408, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x408, 4) | inferred |
| 483 | 0x6b6ba8 | (unique, 0x10000896, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000896, 8) | (unique, 0x23700, 8) | inferred |
| 484 | 0x6b6bac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x6b6bac | if ((unique, 0x31600, 1)) goto (ram, 0x6b6bb4, 1) |  | (ram, 0x6b6bb4, 1), (unique, 0x31600, 1) | inferred |
| 486 | 0x6b6bb0 | *((unique, 0xef00, 8)) = (unique, 0x100007ea, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007ea, 8) | exact |
| 487 | 0x6b6bb0 | *((unique, 0x74100, 8)) = (unique, 0x100007da, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100007da, 8) | exact |
| 488 | 0x6b6bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40e, 4) | inferred |
| 489 | 0x6b6bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x410, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x410, 4) | inferred |
| 490 | 0x6b6bb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 491 | 0x6b6bb0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 492 | 0x6b6bb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 493 | 0x6b6bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 494 | 0x6b6bb8 | (ram, 0x321fa0, 8)((unique, 0x23700, 8)) |  | (ram, 0x321fa0, 8), (unique, 0x23700, 8) | inferred |
| 495 | 0x6b6bb8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x419, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x419, 4) | inferred |
| 496 | 0x6b6bb8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x419, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x419, 4) | inferred |
| 497 | 0x6b6bb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x419, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x419, 4) | inferred |
| 498 | 0x6b6bbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 499 | 0x6b6bd8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6780\n0x6b67ac"]
    BB1["Block 1\n0x6b6bbc\n0x6b6bd8"]
    BB2["Block 2\n0x6b67b0\n0x6b67b4"]
    BB3["Block 3\n0x6b6bbc\n0x6b6bd8"]
    BB4["Block 4\n0x6b67b8\n0x6b67c4"]
    BB5["Block 5\n0x6b67c8\n0x6b67d8"]
    BB6["Block 6\n0x6b67dc\n0x6b6bd8"]
    BB7["Block 7\n0x6b67fc\n0x6b6800"]
    BB8["Block 8\n0x6b6828\n0x6b6848"]
    BB9["Block 9\n0x6b6804\n0x6b6808"]
    BB10["Block 10\n0x6b6848\n0x6b6848"]
    BB11["Block 11\n0x6b680c\n0x6b6824"]
    BB12["Block 12\n0x6b684c\n0x6b6858"]
    BB13["Block 13\n0x6b685c\n0x6b6868"]
    BB14["Block 14\n0x6b686c\n0x6b68e8"]
    BB15["Block 15\n0x6b68e8\n0x6b68e8"]
    BB16["Block 16\n0x6b68e8\n0x6b6930"]
    BB17["Block 17\n0x6b6930\n0x6b6930"]
    BB18["Block 18\n0x6b6930\n0x6b693c"]
    BB19["Block 19\n0x6b693c\n0x6b693c"]
    BB20["Block 20\n0x6b693c\n0x6b694c"]
    BB21["Block 21\n0x6b6950\n0x6b6978"]
    BB22["Block 22\n0x6b697c\n0x6b6984"]
    BB23["Block 23\n0x6b6988\n0x6b6994"]
    BB24["Block 24\n0x6b6994\n0x6b6994"]
    BB25["Block 25\n0x6b6994\n0x6b699c"]
    BB26["Block 26\n0x6b69a0\n0x6b69a4"]
    BB27["Block 27\n0x6b69a4\n0x6b69a4"]
    BB28["Block 28\n0x6b69a4\n0x6b69e0"]
    BB29["Block 29\n0x6b69e4\n0x6b69f8"]
    BB30["Block 30\n0x6b69fc\n0x6b6a18"]
    BB31["Block 31\n0x6b6a1c\n0x6b6a20"]
    BB32["Block 32\n0x6b6a24\n0x6b6a28"]
    BB33["Block 33\n0x6b6a2c\n0x6b6a38"]
    BB34["Block 34\n0x6b6a3c\n0x6b6a44"]
    BB35["Block 35\n0x6b6a48\n0x6b6a50"]
    BB36["Block 36\n0x6b6a54\n0x6b6a5c"]
    BB37["Block 37\n0x6b6a60\n0x6b6a68"]
    BB38["Block 38\n0x6b6a6c\n0x6b6a74"]
    BB39["Block 39\n0x6b6a78\n0x6b6a7c"]
    BB40["Block 40\n0x6b6a80\n0x6b6a88"]
    BB41["Block 41\n0x6b6a8c\n0x6b6a90"]
    BB42["Block 42\n0x6b6a94\n0x6b6a9c"]
    BB43["Block 43\n0x6b6aa0\n0x6b6aa4"]
    BB44["Block 44\n0x6b6aa8\n0x6b6ab0"]
    BB45["Block 45\n0x6b6ab4\n0x6b6ac4"]
    BB46["Block 46\n0x6b6ac8\n0x6b6ad8"]
    BB47["Block 47\n0x6b6adc\n0x6b6af4"]
    BB48["Block 48\n0x6b6af8\n0x6b6b00"]
    BB49["Block 49\n0x6b6b04\n0x6b6b10"]
    BB50["Block 50\n0x6b6b14\n0x6b6b1c"]
    BB51["Block 51\n0x6b6b80\n0x6b6bac"]
    BB52["Block 52\n0x6b6bb0\n0x6b6bb0"]
    BB53["Block 53\n0x6b6bb4\n0x6b6bb8"]
    BB54["Block 54\n0x6b6b20\n0x6b6b2c"]
    BB55["Block 55\n0x6b6b30\n0x6b6b6c"]
    BB56["Block 56\n0x6b6b70\n0x6b6b70"]
    BB57["Block 57\n0x6b6b74\n0x6b6b7c"]
    BB58["Block 58\n0x6b6bbc\n0x6b6bd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB58
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB58
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB58
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB22
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB46
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB45
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB45
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB31
    BB47 -->|"branch false"| BB58
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB58
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB58
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6780 | 0x6b67ac | 0 | 2 |
| 1 | 0x6b6bbc | 0x6b6bd8 | 1 | 0 |
| 2 | 0x6b67b0 | 0x6b67b4 | 1 | 2 |
| 3 | 0x6b6bbc | 0x6b6bd8 | 1 | 0 |
| 4 | 0x6b67b8 | 0x6b67c4 | 1 | 2 |
| 5 | 0x6b67c8 | 0x6b67d8 | 1 | 2 |
| 6 | 0x6b67dc | 0x6b6bd8 | 1 | 0 |
| 7 | 0x6b67fc | 0x6b6800 | 2 | 2 |
| 8 | 0x6b6828 | 0x6b6848 | 1 | 1 |
| 9 | 0x6b6804 | 0x6b6808 | 1 | 1 |
| 10 | 0x6b6848 | 0x6b6848 | 2 | 2 |
| 11 | 0x6b680c | 0x6b6824 | 1 | 1 |
| 12 | 0x6b684c | 0x6b6858 | 1 | 1 |
| 13 | 0x6b685c | 0x6b6868 | 2 | 2 |
| 14 | 0x6b686c | 0x6b68e8 | 1 | 2 |
| 15 | 0x6b68e8 | 0x6b68e8 | 1 | 1 |
| 16 | 0x6b68e8 | 0x6b6930 | 2 | 2 |
| 17 | 0x6b6930 | 0x6b6930 | 1 | 1 |
| 18 | 0x6b6930 | 0x6b693c | 2 | 2 |
| 19 | 0x6b693c | 0x6b693c | 1 | 1 |
| 20 | 0x6b693c | 0x6b694c | 2 | 2 |
| 21 | 0x6b6950 | 0x6b6978 | 1 | 1 |
| 22 | 0x6b697c | 0x6b6984 | 2 | 2 |
| 23 | 0x6b6988 | 0x6b6994 | 1 | 2 |
| 24 | 0x6b6994 | 0x6b6994 | 1 | 1 |
| 25 | 0x6b6994 | 0x6b699c | 2 | 1 |
| 26 | 0x6b69a0 | 0x6b69a4 | 2 | 2 |
| 27 | 0x6b69a4 | 0x6b69a4 | 1 | 1 |
| 28 | 0x6b69a4 | 0x6b69e0 | 2 | 2 |
| 29 | 0x6b69e4 | 0x6b69f8 | 2 | 2 |
| 30 | 0x6b69fc | 0x6b6a18 | 2 | 1 |
| 31 | 0x6b6a1c | 0x6b6a20 | 2 | 2 |
| 32 | 0x6b6a24 | 0x6b6a28 | 1 | 2 |
| 33 | 0x6b6a2c | 0x6b6a38 | 1 | 2 |
| 34 | 0x6b6a3c | 0x6b6a44 | 1 | 2 |
| 35 | 0x6b6a48 | 0x6b6a50 | 1 | 2 |
| 36 | 0x6b6a54 | 0x6b6a5c | 1 | 2 |
| 37 | 0x6b6a60 | 0x6b6a68 | 1 | 2 |
| 38 | 0x6b6a6c | 0x6b6a74 | 1 | 2 |
| 39 | 0x6b6a78 | 0x6b6a7c | 2 | 2 |
| 40 | 0x6b6a80 | 0x6b6a88 | 1 | 2 |
| 41 | 0x6b6a8c | 0x6b6a90 | 2 | 2 |
| 42 | 0x6b6a94 | 0x6b6a9c | 1 | 2 |
| 43 | 0x6b6aa0 | 0x6b6aa4 | 2 | 2 |
| 44 | 0x6b6aa8 | 0x6b6ab0 | 1 | 2 |
| 45 | 0x6b6ab4 | 0x6b6ac4 | 9 | 1 |
| 46 | 0x6b6ac8 | 0x6b6ad8 | 4 | 2 |
| 47 | 0x6b6adc | 0x6b6af4 | 1 | 2 |
| 48 | 0x6b6af8 | 0x6b6b00 | 1 | 2 |
| 49 | 0x6b6b04 | 0x6b6b10 | 1 | 2 |
| 50 | 0x6b6b14 | 0x6b6b1c | 2 | 2 |
| 51 | 0x6b6b80 | 0x6b6bac | 1 | 2 |
| 52 | 0x6b6bb0 | 0x6b6bb0 | 1 | 1 |
| 53 | 0x6b6bb4 | 0x6b6bb8 | 2 | 1 |
| 54 | 0x6b6b20 | 0x6b6b2c | 1 | 2 |
| 55 | 0x6b6b30 | 0x6b6b6c | 1 | 2 |
| 56 | 0x6b6b70 | 0x6b6b70 | 1 | 1 |
| 57 | 0x6b6b74 | 0x6b6b7c | 2 | 1 |
| 58 | 0x6b6bbc | 0x6b6bd8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6780\n0x6b67af"]
    BB1["Block 1\n0x6b67b0\n0x6b67b7"]
    BB2["Block 2\n0x6b67b8\n0x6b67c7"]
    BB3["Block 3\n0x6b67c8\n0x6b67db"]
    BB4["Block 4\n0x6b67dc\n0x6b67fb"]
    BB5["Block 5\n0x6b67fc\n0x6b6803"]
    BB6["Block 6\n0x6b6804\n0x6b680b"]
    BB7["Block 7\n0x6b680c\n0x6b6827"]
    BB8["Block 8\n0x6b6828\n0x6b684b"]
    BB9["Block 9\n0x6b684c\n0x6b685b"]
    BB10["Block 10\n0x6b685c\n0x6b686b"]
    BB11["Block 11\n0x6b686c\n0x6b694f"]
    BB12["Block 12\n0x6b6950\n0x6b697b"]
    BB13["Block 13\n0x6b697c\n0x6b6987"]
    BB14["Block 14\n0x6b6988\n0x6b699f"]
    BB15["Block 15\n0x6b69a0\n0x6b69e3"]
    BB16["Block 16\n0x6b69e4\n0x6b69fb"]
    BB17["Block 17\n0x6b69fc\n0x6b6a1b"]
    BB18["Block 18\n0x6b6a1c\n0x6b6a23"]
    BB19["Block 19\n0x6b6a24\n0x6b6a2b"]
    BB20["Block 20\n0x6b6a2c\n0x6b6a3b"]
    BB21["Block 21\n0x6b6a3c\n0x6b6a47"]
    BB22["Block 22\n0x6b6a48\n0x6b6a53"]
    BB23["Block 23\n0x6b6a54\n0x6b6a5f"]
    BB24["Block 24\n0x6b6a60\n0x6b6a6b"]
    BB25["Block 25\n0x6b6a6c\n0x6b6a77"]
    BB26["Block 26\n0x6b6a78\n0x6b6a7f"]
    BB27["Block 27\n0x6b6a80\n0x6b6a8b"]
    BB28["Block 28\n0x6b6a8c\n0x6b6a93"]
    BB29["Block 29\n0x6b6a94\n0x6b6a9f"]
    BB30["Block 30\n0x6b6aa0\n0x6b6aa7"]
    BB31["Block 31\n0x6b6aa8\n0x6b6ab3"]
    BB32["Block 32\n0x6b6ab4\n0x6b6ac7"]
    BB33["Block 33\n0x6b6ac8\n0x6b6adb"]
    BB34["Block 34\n0x6b6adc\n0x6b6af7"]
    BB35["Block 35\n0x6b6af8\n0x6b6b03"]
    BB36["Block 36\n0x6b6b04\n0x6b6b13"]
    BB37["Block 37\n0x6b6b14\n0x6b6b1f"]
    BB38["Block 38\n0x6b6b20\n0x6b6b2f"]
    BB39["Block 39\n0x6b6b30\n0x6b6b6f"]
    BB40["Block 40\n0x6b6b70\n0x6b6b73"]
    BB41["Block 41\n0x6b6b74\n0x6b6b7f"]
    BB42["Block 42\n0x6b6b80\n0x6b6baf"]
    BB43["Block 43\n0x6b6bb0\n0x6b6bb3"]
    BB44["Block 44\n0x6b6bb4\n0x6b6bbb"]
    BB45["Block 45\n0x6b6bbc\n0x6b6bdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB45
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB45
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB45
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB45
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB33
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB18
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6780 | 0x6b67af | 12 |
| 1 | 0x6b67b0 | 0x6b67b7 | 2 |
| 2 | 0x6b67b8 | 0x6b67c7 | 4 |
| 3 | 0x6b67c8 | 0x6b67db | 5 |
| 4 | 0x6b67dc | 0x6b67fb | 8 |
| 5 | 0x6b67fc | 0x6b6803 | 2 |
| 6 | 0x6b6804 | 0x6b680b | 2 |
| 7 | 0x6b680c | 0x6b6827 | 7 |
| 8 | 0x6b6828 | 0x6b684b | 9 |
| 9 | 0x6b684c | 0x6b685b | 4 |
| 10 | 0x6b685c | 0x6b686b | 4 |
| 11 | 0x6b686c | 0x6b694f | 57 |
| 12 | 0x6b6950 | 0x6b697b | 11 |
| 13 | 0x6b697c | 0x6b6987 | 3 |
| 14 | 0x6b6988 | 0x6b699f | 6 |
| 15 | 0x6b69a0 | 0x6b69e3 | 17 |
| 16 | 0x6b69e4 | 0x6b69fb | 6 |
| 17 | 0x6b69fc | 0x6b6a1b | 8 |
| 18 | 0x6b6a1c | 0x6b6a23 | 2 |
| 19 | 0x6b6a24 | 0x6b6a2b | 2 |
| 20 | 0x6b6a2c | 0x6b6a3b | 4 |
| 21 | 0x6b6a3c | 0x6b6a47 | 3 |
| 22 | 0x6b6a48 | 0x6b6a53 | 3 |
| 23 | 0x6b6a54 | 0x6b6a5f | 3 |
| 24 | 0x6b6a60 | 0x6b6a6b | 3 |
| 25 | 0x6b6a6c | 0x6b6a77 | 3 |
| 26 | 0x6b6a78 | 0x6b6a7f | 2 |
| 27 | 0x6b6a80 | 0x6b6a8b | 3 |
| 28 | 0x6b6a8c | 0x6b6a93 | 2 |
| 29 | 0x6b6a94 | 0x6b6a9f | 3 |
| 30 | 0x6b6aa0 | 0x6b6aa7 | 2 |
| 31 | 0x6b6aa8 | 0x6b6ab3 | 3 |
| 32 | 0x6b6ab4 | 0x6b6ac7 | 5 |
| 33 | 0x6b6ac8 | 0x6b6adb | 5 |
| 34 | 0x6b6adc | 0x6b6af7 | 7 |
| 35 | 0x6b6af8 | 0x6b6b03 | 3 |
| 36 | 0x6b6b04 | 0x6b6b13 | 4 |
| 37 | 0x6b6b14 | 0x6b6b1f | 3 |
| 38 | 0x6b6b20 | 0x6b6b2f | 4 |
| 39 | 0x6b6b30 | 0x6b6b6f | 16 |
| 40 | 0x6b6b70 | 0x6b6b73 | 1 |
| 41 | 0x6b6b74 | 0x6b6b7f | 3 |
| 42 | 0x6b6b80 | 0x6b6baf | 12 |
| 43 | 0x6b6bb0 | 0x6b6bb3 | 1 |
| 44 | 0x6b6bb4 | 0x6b6bbb | 2 |
| 45 | 0x6b6bbc | 0x6b6bdb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 20 | 21 |
| 22 | 23 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 32 | 45 |
| 31 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAttractorScanner * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000836, 8) |
| global_write | addr: (unique, 0x1000083e, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    ScanForAttractorsInRange["ScanForAttractorsInRange"]
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> ScanForAttractorsInRange
    GetActiveTask_callee["GetActiveTask"]
    ScanForAttractorsInRange -->|"call"| GetActiveTask_callee
    None_callee[""]
    ScanForAttractorsInRange --->|"indirect"| None_callee
    None_callee[""]
    ScanForAttractorsInRange -->|"call"| None_callee
    ScanForAttractorsInPtrList_callee["ScanForAttractorsInPtrList"]
    ScanForAttractorsInRange -->|"call"| ScanForAttractorsInPtrList_callee
    ScanForAttractorsInPtrList_callee["ScanForAttractorsInPtrList"]
    ScanForAttractorsInRange -->|"call"| ScanForAttractorsInPtrList_callee
    AddEffect_callee["AddEffect"]
    ScanForAttractorsInRange -->|"call"| AddEffect_callee
    GetNearestAttractorInRange_callee["GetNearestAttractorInRange"]
    ScanForAttractorsInRange -->|"call"| GetNearestAttractorInRange_callee
    GetNearestPedNotUsingAttractor_callee["GetNearestPedNotUsingAttractor"]
    ScanForAttractorsInRange -->|"call"| GetNearestPedNotUsingAttractor_callee
    CEventAttractor_callee["CEventAttractor"]
    ScanForAttractorsInRange -->|"call"| CEventAttractor_callee
    Add_callee["Add"]
    ScanForAttractorsInRange -->|"call"| Add_callee
    _CEventAttractor_callee["~CEventAttractor"]
    ScanForAttractorsInRange -->|"call"| _CEventAttractor_callee
    CEventAttractor_callee["CEventAttractor"]
    ScanForAttractorsInRange -->|"call"| CEventAttractor_callee
    Add_callee["Add"]
    ScanForAttractorsInRange -->|"call"| Add_callee
    _CEventAttractor_callee["~CEventAttractor"]
    ScanForAttractorsInRange -->|"call"| _CEventAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6b67c0` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b67d0` | Yes | No |  |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x6b6894` | No | No |  |
| `ScanForAttractorsInPtrList` | `CAttractorScanner` | `0x6b6bdc` | `0x6b69b8` | No | No |  |
| `ScanForAttractorsInPtrList` | `CAttractorScanner` | `0x6b6bdc` | `0x6b69d4` | No | No |  |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` | `0x6b6ac4` | No | No |  |
| `GetNearestAttractorInRange` | `CAttractorScanner` | `0x6b6eb0` | `0x6b6aec` | No | No |  |
| `GetNearestPedNotUsingAttractor` | `CAttractorScanner` | `0x6b7040` | `0x6b6b24` | No | No |  |
| `CEventAttractor` | `CEventAttractor` | `0x320780` | `0x6b6b44` | No | Yes | CEventAttractor |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b6b68` | No | Yes | Add |
| `~CEventAttractor` | `CEventAttractor` | `0x31b500` | `0x6b6b78` | No | Yes | ~CEventAttractor |
| `CEventAttractor` | `CEventAttractor` | `0x3273c0` | `0x6b6b94` | No | Yes | CEventAttractor |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b6ba8` | No | Yes | Add |
| `~CEventAttractor` | `CEventAttractor` | `0x321fa0` | `0x6b6bb8` | No | Yes | ~CEventAttractor |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d910` | — | — | INDIRECTION | No | Yes |
| `0x8e5c08` | — | — | DATA | No | Yes |
| `0x6bc0bc` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

