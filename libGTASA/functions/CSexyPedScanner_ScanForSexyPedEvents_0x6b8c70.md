# Function: `ScanForSexyPedEvents`

> **Qualified Name:** `CSexyPedScanner::ScanForSexyPedEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8c70` |
| **Signature** | `void ScanForSexyPedEvents(CSexyPedScanner * this, CPed * ped, CEntity * * ppNearbyPeds, int iMaxNumPeds)` |
| **Return Type** | `void` |
| **Namespace** | `CSexyPedScanner` |
| **Class** | `CSexyPedScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x6b8c70` .. `0x6b8ef3` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2230
DWARF DIE: de1851
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForSexyPedEvents(CSexyPedScanner * this, CPed * ped, CEntity * * ppNearbyPeds, int iMaxNumPeds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b8c70
 * Qualified namespace: CSexyPedScanner
 * Class / struct (namespace): CSexyPedScanner
 * Signature: void ScanForSexyPedEvents(CSexyPedScanner * this, CPed * ped, CEntity * * ppNearbyPeds, int iMaxNumPeds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x6b8ef4 | CInterestingEvents
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: CEventSexyPed @ 0x331110 | CEventSexyPed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventSexyPed @ 0x32f540 | CEventSexyPed
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CSexyPedScanner * | CSexyPedScanner
 * TYPE: undefined4 | undefined4
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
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
 * TYPE: ulong | ulong
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CEntity * * | CEntity
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2230
   DWARF DIE: de1851
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForSexyPedEvents(CSexyPedScanner * this, CPed * ped, CEntity *
   * ppNearbyPeds, int iMaxNumPeds) */

void __thiscall
CSexyPedScanner::ScanForSexyPedEvents
          (CSexyPedScanner *this,CPed *ped,CEntity **ppNearbyPeds,int iMaxNumPeds)

{
  CSimpleTransform *pCVar1;
  uint8 uVar2;
  float fVar3;
  bool bVar4;
  uint32 uVar5;
  undefined4 uVar6;
  CMatrix *pCVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  CPed *pCVar11;
  CPed *pSexyPed;
  CPed *pEntity;
  ulong uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1[8] local_b0 [8];
  float local_a8;
  CVector local_90;
  
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar5;
    (this->m_timer).m_iDuration = 500;
    uVar2 = (this->m_timer).m_bIsStopped;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar2 = (this->m_timer).m_bIsStopped;
  }
  uVar5 = CTimer::m_snTimeInMilliseconds;
  if (uVar2 == '\0') {
    uVar5 = (this->m_timer).m_iStartTime;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_bIsStopped = '\0';
    (this->m_timer).m_iStartTime = uVar5;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->m_timer).m_iDuration + uVar5 <= CTimer::m_snTimeInMilliseconds) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
    (this->m_timer).m_iDuration = 500;
    (this->m_timer).m_bIsActive = '\x01';
                    /* Begin: inline bool IsScanPermitted(CSexyPedScanner * this, CPed * ped)
                       Unresolved local var: bool bIsPermitted@[???] */
    if ((ped->CharCreatedBy == '\x02') || (((ped->m_nPedFlags).field_0x1 & 1) == 0)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float closestDistSq@[???]
                       Unresolved local var: CPed * closestSexyPed@[???]
                       Unresolved local var: CVector vPedPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      local_90.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: lexical_block_6_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
      uVar6 = (pCVar1->m_translate).super_RwV3d.x;
      uVar8 = (pCVar1->m_translate).super_RwV3d.y;
      if (0 < iMaxNumPeds) {
        fVar15 = 1e+10;
        uVar12 = (ulong)(uint)iMaxNumPeds;
        pCVar11 = (CPed *)0x0;
        local_90.super_RwV3d.x = (RwReal)uVar6;
        local_90.super_RwV3d.y = (RwReal)uVar8;
        do {
                    /* Begin: lexical_block_6_1_0
                       Unresolved local var: CEntity * pEntity@[???] */
          pEntity = (CPed *)*ppNearbyPeds;
          pSexyPed = pCVar11;
          fVar3 = fVar15;
                    /* Begin: lexical_block_6_1_0_0
                       Unresolved local var: CPed * pOtherPed@[???] */
          if ((((pEntity != (CPed *)0x0) && (pEntity->m_nPedType == 5)) &&
              (ped->m_pPedStats->m_nSexiness < pEntity->m_pPedStats->m_nSexiness)) &&
             (((pEntity->m_nPedFlags).field_0x1 & 1) == 0)) {
                    /* Begin: lexical_block_6_1_0_0_1
                       Unresolved local var: float distSq@[???]
                       Unresolved local var: CVector vOtherPedPos@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar7 = (pEntity->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
            pCVar1 = &(pEntity->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar7 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar7->tx;
            }
            uVar9 = (pCVar1->m_translate).super_RwV3d.x;
            uVar10 = (pCVar1->m_translate).super_RwV3d.y;
            local_a8 = (pCVar1->m_translate).super_RwV3d.z;
            fVar17 = (float)uVar9 - local_90.super_RwV3d.x;
            fVar18 = (float)uVar10 - local_90.super_RwV3d.y;
            fVar19 = local_a8 - local_90.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar16 = fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19;
            local_b0._0_4_ = uVar9;
            local_b0._4_4_ = uVar10;
            if (fVar16 < 10000.0) {
              if (ped->m_pPlayerData != (CPlayerPedData *)0x0) {
                CInterestingEvents::Add(&g_InterestingEvents,ESexyPed,(CEntity *)pEntity);
              }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              if (((fVar16 < fVar15) &&
                  (pCVar7 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                  uVar13 = pCVar7->yy, uVar14 = pCVar7->zy,
                  0.0 < fVar18 * (float)uVar13 + pCVar7->xy * fVar17 + fVar19 * (float)uVar14)) &&
                 (bVar4 = CWorld::GetIsLineOfSightClear
                                    (&local_90,(CVector *)local_b0,true,false,false,true,false,false
                                     ,false), pSexyPed = pEntity, fVar3 = fVar16, !bVar4)) {
                pSexyPed = pCVar11;
                fVar3 = fVar15;
              }
            }
          }
          fVar15 = fVar3;
          uVar12 = uVar12 - 1;
          ppNearbyPeds = ppNearbyPeds + 1;
          pCVar11 = pSexyPed;
        } while (uVar12 != 0);
        if (pSexyPed != (CPed *)0x0) {
                    /* Begin: lexical_block_6_2 - Disjoint
                       Unresolved local var: CEventSexyPed event@[???] */
          CEventSexyPed::CEventSexyPed((CEventSexyPed *)local_b0,pSexyPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)local_b0,false);
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          (this->m_timer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
          (this->m_timer).m_iDuration = 3000;
          (this->m_timer).m_bIsActive = '\x01';
          CEventSexyPed::~CEventSexyPed((CEventSexyPed *)local_b0);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8c70` | **COPY** | `(unique, 0x100004e0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6b8c9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6b8c9c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b8c9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b8ca8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6b8ca8` | **CBRANCH** | `` | `(ram, 0x6b8ccc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b8cac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6b8cac` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b8cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b8cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6b8cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b8cc0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b8cc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b8cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (unique, 0x100004e4, 4)` | Store value to memory address |
| 14 | `0x6b8cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6b8cc4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b8cc4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b8cc8` | **BRANCH** | `` | `(ram, 0x6b8cf4, 1)` | Unconditional jump to target address |
| 18 | `0x6b8ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x6b8ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6b8ce0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b8ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b8ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (unique, 0x100004e0, 4)` | Store value to memory address |
| 23 | `0x6b8ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 24 | `0x6b8ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6b8ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b8ce4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b8ce4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b8ce4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b8ce4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b8ce8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6b8ce8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b8ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b8cec` | **INT_EQUAL** | `(unique, 0x100000bb, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x6b8cec` | **CBRANCH** | `` | `(ram, 0x6b8cb4, 1), (unique, 0x100000bb, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b8cec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6b8cec` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6b8cec` | **COPY** | `(unique, 0x100004e4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 38 | `0x6b8cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 39 | `0x6b8cf0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b8cf0` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b8cf4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100004e4, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6b8cf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6b8cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6b8cf8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b8cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b8d00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 47 | `0x6b8d0c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 48 | `0x6b8d0c` | **CBRANCH** | `` | `(ram, 0x6b8ecc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b8d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 50 | `0x6b8d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 51 | `0x6b8d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b8d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b8d18` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b8d18` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b8d18` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b8d18` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b8d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x6b8d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b8d1c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b8d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b8d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x6b8d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b8d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 64 | `0x6b8d28` | **CBRANCH** | `` | `(ram, 0x6b8d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6b8d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x6b8d2c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b8d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000180, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b8d30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000081, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x6b8d30` | **CBRANCH** | `` | `(ram, 0x6b8ecc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6b8d30` | **INT_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 71 | `0x6b8d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6b8d34` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b8d34` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b8d34` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b8d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b8d38` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6b8d38` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b8d38` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b8d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b8d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b8d40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x6b8d44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6b8d44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f8, 8), (unique, 0x10000500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6b8d44` | **COPY** | `(unique, 0x100004f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x6b8d44` | **COPY** | `(unique, 0x10000500, 8)` | `(unique, 0x100005a8, 8)` | Direct copy/assignment of a value |
| 86 | `0x6b8d44` | **CAST** | `(unique, 0x100005a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x6b8d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x6b8d48` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b8d48` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b8d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b8d54` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b8d54` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b8d54` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b8d54` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6b8d54` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b8d54` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b8d54` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 98 | `0x6b8d54` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 99 | `0x6b8d5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 100 | `0x6b8d5c` | **CBRANCH** | `` | `(ram, 0x6b8ecc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6b8d6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x501502f9, 4)` | Direct copy/assignment of a value |
| 102 | `0x6b8d78` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x6b8d7c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x100005b0, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x6b8d7c` | **COPY** | `(unique, 0x10000550, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 105 | `0x6b8d7c` | **COPY** | `(unique, 0x100005a0, 4)` | `(unique, 0x100005b4, 4)` | Direct copy/assignment of a value |
| 106 | `0x6b8d7c` | **COPY** | `(unique, 0x100005a4, 4)` | `(unique, 0x100005b8, 4)` | Direct copy/assignment of a value |
| 107 | `0x6b8d7c` | **CAST** | `(unique, 0x100005b0, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 108 | `0x6b8d7c` | **CAST** | `(unique, 0x100005b4, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 109 | `0x6b8d7c` | **CAST** | `(unique, 0x100005b8, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 110 | `0x6b8d80` | **LOAD** | `(unique, 0x100005bc, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 111 | `0x6b8d80` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6b8d80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000550, 8), (unique, 0x10000558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6b8d80` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6b8d80` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6b8d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6b8d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6b8d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6b8d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100005a0, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6b8d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100005a4, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6b8d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6b8d80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6b8d80` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100005bc, 8)` | Type cast without changing bit representation |
| 123 | `0x6b8d84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x6b8d84` | **CBRANCH** | `` | `(ram, 0x6b8e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6b8d84` | **COPY** | `(unique, 0x10000508, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 126 | `0x6b8d84` | **COPY** | `(unique, 0x10000560, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 127 | `0x6b8d88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6b8d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6b8d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 130 | `0x6b8d90` | **CBRANCH** | `` | `(ram, 0x6b8e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6b8d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6b8d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b8d98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6b8d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b8d9c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x6b8d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6b8da0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x6b8da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6b8da8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 140 | `0x6b8da8` | **CBRANCH** | `` | `(ram, 0x6b8e80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6b8dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x6b8dac` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x40c0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b8dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6b8db0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000082, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 145 | `0x6b8db0` | **CBRANCH** | `` | `(ram, 0x6b8e80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6b8db0` | **INT_AND** | `(unique, 0x10000082, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 147 | `0x6b8db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x6b8db4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6b8db4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b8db4` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b8db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000410, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6b8db8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6b8db8` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b8db8` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6b8db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000420, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b8dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b8dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x6b8dcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6b8dcc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e8, 8), (unique, 0x100004f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6b8dcc` | **COPY** | `(unique, 0x100004e8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x6b8dcc` | **COPY** | `(unique, 0x100004f0, 8)` | `(unique, 0x100005c4, 8)` | Direct copy/assignment of a value |
| 162 | `0x6b8dcc` | **CAST** | `(unique, 0x100005c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x6b8dd0` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6b8dd0` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6b8dd0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6b8dd0` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6b8dd0` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b8dd0` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b8dd0` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8)` | Load value from memory address |
| 170 | `0x6b8dd0` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8)` | Load value from memory address |
| 171 | `0x6b8dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x6b8dd8` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6b8dd8` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6b8dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6b8de8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(unique, 0x100005cc, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 176 | `0x6b8de8` | **CAST** | `(unique, 0x100005cc, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 177 | `0x6b8dec` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(unique, 0x100005d0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 178 | `0x6b8dec` | **FLOAT_SUB** | `(register, 0x5184, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 179 | `0x6b8dec` | **CAST** | `(unique, 0x100005d0, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 180 | `0x6b8df0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 181 | `0x6b8df0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5184, 4), (register, 0x5184, 4)` | Floating-point multiplication |
| 182 | `0x6b8df4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 183 | `0x6b8df4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 184 | `0x6b8dfc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 185 | `0x6b8e00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| 186 | `0x6b8e04` | **CBRANCH** | `` | `(ram, 0x6b8e80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6b8e04` | **COPY** | `(unique, 0x1000058c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 188 | `0x6b8e04` | **COPY** | `(unique, 0x10000598, 4)` | `(register, 0x404c, 4)` | Direct copy/assignment of a value |
| 189 | `0x6b8e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x6b8e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b8e0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x6b8e0c` | **CBRANCH** | `` | `(ram, 0x6b8e20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6b8e1c` | **CALL** | `` | `(ram, 0x6b8ef4, 8), (unique, 0x100000c0, 8), (const, 0x9, 4), (unique...` | Direct function call |
| 194 | `0x6b8e1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000058c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b8e1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000598, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b8e1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b8e1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b8e1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b8e1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b8e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6b8e1c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6b8e1c` | **CAST** | `(unique, 0x100005d4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 203 | `0x6b8e20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 204 | `0x6b8e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000058c, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6b8e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000598, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6b8e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6b8e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6b8e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6b8e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6b8e20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6b8e24` | **CBRANCH** | `` | `(ram, 0x6b8e80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6b8e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x6b8e28` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6b8e28` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b8e28` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b8e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000438, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6b8e2c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6b8e2c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b8e2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8)` | Load value from memory address |
| 220 | `0x6b8e2c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 221 | `0x6b8e30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x6b8e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6b8e34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x100005dc, 4)` | Floating-point multiplication |
| 224 | `0x6b8e34` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5184, 4), (unique, 0x100005e0, 4)` | Floating-point multiplication |
| 225 | `0x6b8e34` | **CAST** | `(unique, 0x100005dc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 226 | `0x6b8e34` | **CAST** | `(unique, 0x100005e0, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 227 | `0x6b8e38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 228 | `0x6b8e38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 229 | `0x6b8e40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 230 | `0x6b8e48` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 231 | `0x6b8e48` | **CBRANCH** | `` | `(ram, 0x6b8e80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6b8e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6b8e50` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6b8e50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 235 | `0x6b8e70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 236 | `0x6b8e70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6b8e70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6b8e70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6b8e70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6b8e70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6b8e70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6b8e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6b8e78` | **CBRANCH** | `` | `(ram, 0x6b8e7c, 1), (unique, 0x100000b8, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6b8e78` | **BOOL_NEGATE** | `(unique, 0x100000b8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 245 | `0x6b8e78` | **COPY** | `(unique, 0x10000540, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 246 | `0x6b8e78` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 247 | `0x6b8e7c` | **COPY** | `(unique, 0x10000548, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 248 | `0x6b8e7c` | **COPY** | `(unique, 0x10000580, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 249 | `0x6b8e80` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer subtraction |
| 250 | `0x6b8e80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000508, 8), (unique, 0x10000508, 8), (unique, 0x10000508...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6b8e80` | **MULTIEQUAL** | `(unique, 0x10000584, 4)` | `(unique, 0x10000560, 4), (unique, 0x10000560, 4), (unique, 0x10000560...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6b8e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6b8e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6b8e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6b8e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6b8e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6b8e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6b8e80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6b8e80` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10000584, 4)` | Direct copy/assignment of a value |
| 260 | `0x6b8e84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x6b8e88` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x6b8e88` | **CBRANCH** | `` | `(ram, 0x6b8d80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6b8e88` | **COPY** | `(unique, 0x10000558, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 264 | `0x6b8e8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x6b8e8c` | **CBRANCH** | `` | `(ram, 0x6b8ecc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x6b8e90` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6b8e90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005ec, 8)` | Type cast without changing bit representation |
| 268 | `0x6b8e98` | **CALL** | `` | `(ram, 0x331110, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Direct function call |
| 269 | `0x6b8e98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6b8e98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6b8e98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6b8e98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6b8e98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6b8e98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b8e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b8e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x6b8e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6b8ea0` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6b8ea0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005f4, 8)` | Type cast without changing bit representation |
| 280 | `0x6b8ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6b8eac` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 282 | `0x6b8eac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6b8eac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6b8eac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6b8eac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6b8eac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6b8eac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6b8eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6b8ebc` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6b8ebc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 291 | `0x6b8ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 292 | `0x6b8ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 293 | `0x6b8ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6b8ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6b8ec0` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6b8ec0` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6b8ec0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6b8ec0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6b8ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 300 | `0x6b8ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6b8ec4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6b8ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6b8ec8` | **CALL** | `` | `(ram, 0x32f540, 8), (unique, 0x23700, 8)` | Direct function call |
| 304 | `0x6b8ec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6b8ec8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6b8ec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6b8ec8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6b8ec8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6b8ec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6b8ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6b8ecc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6b8ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 313 | `0x6b8ef0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 632 | 1840 | 1208 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 630 | 1840 | 1210 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 57 | 1840 | 1783 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 763 | 1962 | 1199 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 760 | 1971 | 1211 |
| pCVar1 | (unique, 0x100004e8, 8) | ? | — | 760 | 1984 | 1224 |
| pCVar1 | (unique, 0x100004f0, 8) | ? | — | 760 | 1985 | 1225 |
| pCVar1 | (unique, 0x100004f8, 8) | ? | — | 763 | 1986 | 1223 |
| pCVar1 | (unique, 0x10000500, 8) | ? | — | 763 | 1987 | 1224 |
| fVar18 | (register, 0x5180, 4) | ? | — | 320 | 392 | 72 |
| fVar17 | (register, 0x5160, 4) | ? | — | 315 | 397 | 82 |
| fVar19 | (register, 0x5184, 4) | ? | — | 321 | 393 | 72 |
| bVar4 | (register, 0x4000, 1) | ? | — | 454 | 1812 | 1358 |
| fVar3 | (unique, 0x10000560, 4) | ? | — | 1523 | 1999 | 476 |
| fVar3 | (unique, 0x1000057c, 4) | ? | — | 1523 | 2006 | 483 |
| fVar3 | (unique, 0x10000580, 4) | ? | — | 1523 | 2007 | 484 |
| fVar3 | (unique, 0x10000584, 4) | ? | — | 1523 | 2008 | 485 |
| this | (register, 0x4000, 8) | ? | — | 1842 | 1906 | 64 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1966 | 2019 | 53 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 610 | 1502 | 892 |
| uVar5 | (unique, 0x100004e0, 4) | ? | — | 626 | 1982 | 1356 |
| uVar5 | (unique, 0x100004e4, 4) | ? | — | 72 | 1983 | 1911 |
| uVar5 | (register, 0x4040, 4) | ? | — | 83 | 1502 | 1419 |
| uVar8 | (register, 0x4044, 4) | ? | — | 1967 | 2020 | 53 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 136 | 1871 | 1735 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 255 | 1886 | 1631 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 380 | 1978 | 1598 |
| uVar10 | (register, 0x404c, 4) | ? | — | 1976 | 2024 | 48 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1975 | 2023 | 48 |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 300 | 1623 | 1323 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1625 | 1625 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1622 | 1625 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1617 | 1623 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1618 | 1623 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1618 | 1622 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1619 | 1625 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1619 | 1620 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1620 | 1621 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1621 | 1621 | 0 |
| pSexyPed | (unique, 0x10000508, 8) | ? | — | 1075 | 1988 | 913 |
| pSexyPed | (unique, 0x10000540, 8) | ? | — | 1075 | 1995 | 920 |
| pSexyPed | (unique, 0x10000548, 8) | ? | — | 1075 | 1996 | 921 |
| pSexyPed | (register, 0x40b0, 8) | ? | — | 490 | 1998 | 1508 |
| local_90 | (unique, 0x48f00, 4) | ? | — | 166 | 1655 | 1489 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 321 | 1655 | 1334 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1647 | 1653 | 6 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1648 | 1653 | 5 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1648 | 1652 | 4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1649 | 1655 | 6 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1649 | 1650 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1650 | 1651 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1651 | 1651 | 0 |
| pCVar11 | (unique, 0x10000550, 8) | ? | — | 1076 | 1997 | 921 |
| pCVar11 | (unique, 0x10000558, 8) | ? | — | 1076 | 1998 | 922 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 1076 | 1996 | 920 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 480 | 1081 | 601 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 204 | 1081 | 877 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 480 | 1081 | 601 |
| local_b0 | (unique, 0x1000058c, 4) | ? | — | 1599 | 2010 | 411 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1607 | 1607 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1604 | 1607 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1599 | 1605 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1600 | 1605 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1600 | 1604 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1601 | 1607 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1601 | 1602 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1602 | 1603 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1603 | 1603 | 0 |
| pEntity | (register, 0x40c0, 8) | ? | — | 207 | 2025 | 1818 |
| ppNearbyPeds | (unique, 0x23700, 8) | ? | — | 1073 | 1897 | 824 |
| ppNearbyPeds | (register, 0x4010, 8) | ? | — | 1073 | 1073 | 0 |
| ppNearbyPeds | (register, 0x40a8, 8) | ? | — | 206 | 1897 | 1691 |
| uVar14 | (register, 0x5004, 4) | ? | — | 1981 | 2027 | 46 |
| ped | (register, 0x4008, 8) | ? | — | 1864 | 1899 | 35 |
| uVar13 | (register, 0x5000, 4) | ? | — | 1980 | 2026 | 46 |
| fVar16 | (register, 0x5140, 4) | ? | — | 337 | 2006 | 1669 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1522 | 2007 | 485 |
| fVar15 | (register, 0x5100, 4) | ? | — | 190 | 1522 | 1332 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1522 | 2008 | 486 |
| iMaxNumPeds | (register, 0x4018, 4) | ? | — | 184 | 2018 | 1834 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSexyPedScanner * | 1 |
| ppNearbyPeds | CEntity * * | 3 |
| ped | CPed * | 1 |
| iMaxNumPeds | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x4a100, 1) | 0x6b8cec | INT_EQUAL@0x6b8cec |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b8d44 | PTRSUB@0x6b8d48, PTRSUB@0x6b8d54, PTRSUB@0x6b8d54 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b8dcc | PTRSUB@0x6b8dd0, PTRSUB@0x6b8dd0, PTRSUB@0x6b8dd8 |
| fVar3 | (unique, 0x10000584, 4) | 0x6b8e80 | COPY@0x6b8e80 |
| uVar5 | (register, 0x4040, 4) | 0x6b8cf4 | INT_ADD@0x6b8d00 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6b8d80 | MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6b8e20 | INDIRECT@0x6b8e70, MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6b8e80 | MULTIEQUAL@0x6b8d80, INDIRECT@0x6b8e98 |
| pSexyPed | (register, 0x40b0, 8) | 0x6b8e80 | COPY@0x6b8e88, INT_NOTEQUAL@0x6b8e8c, CALL@0x6b8e98 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6b8d80 | FLOAT_SUB@0x6b8dec, INDIRECT@0x6b8e1c, MULTIEQUAL@0x6b8e20, MULTIEQUAL@0x6b8e80, MULTIE... |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6b8e20 | INDIRECT@0x6b8e70, MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6b8e80 | MULTIEQUAL@0x6b8d80, INDIRECT@0x6b8e98 |
| pCVar11 | (register, 0x40b0, 8) | 0x6b8d80 | COPY@0x6b8d84, COPY@0x6b8e7c |
| uVar12 | (register, 0x40d0, 8) | 0x6b8d80 | INT_SUB@0x6b8e80 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6b8d80 | MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6b8e20 | INDIRECT@0x6b8e70, MULTIEQUAL@0x6b8e80, MULTIEQUAL@0x6b8e80 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6b8e80 | MULTIEQUAL@0x6b8d80, INDIRECT@0x6b8e98 |
| ppNearbyPeds | (register, 0x40a8, 8) | 0x6b8d80 | LOAD@0x6b8d80, PTRADD@0x6b8e84 |
| fVar15 | (register, 0x5100, 4) | 0x6b8d80 | COPY@0x6b8d84, FLOAT_LESS@0x6b8e20, COPY@0x6b8e7c |

### SSA Def-Use Graph

Nodes: 80 | Edges: 249

## Decompiler AST

Nodes: 659 | Edges: 658

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b8c70 | — |
| block_1 | BlockNode | B1 | 0x6b8ccc | — |
| block_2 | BlockNode | B2 | 0x6b8cac | — |
| block_3 | BlockNode | B3 | 0x6b8cec | — |
| block_4 | BlockNode | B4 | 0x6b8cf0 | — |
| block_5 | BlockNode | B5 | 0x6b8cb4 | — |
| block_6 | BlockNode | B6 | 0x6b8cf4 | — |
| block_7 | BlockNode | B7 | 0x6b8d10 | — |
| block_8 | BlockNode | B8 | 0x6b8d2c | — |
| block_9 | BlockNode | B9 | 0x6b8d34 | — |
| block_10 | BlockNode | B10 | 0x6b8d44 | — |
| block_11 | BlockNode | B11 | 0x6b8d44 | — |
| block_12 | BlockNode | B12 | 0x6b8d60 | — |
| block_13 | BlockNode | B13 | 0x6b8d80 | — |
| block_14 | BlockNode | B14 | 0x6b8d88 | — |
| block_15 | BlockNode | B15 | 0x6b8d94 | — |
| block_16 | BlockNode | B16 | 0x6b8dac | — |
| block_17 | BlockNode | B17 | 0x6b8db4 | — |
| block_18 | BlockNode | B18 | 0x6b8dcc | — |
| block_19 | BlockNode | B19 | 0x6b8dcc | — |
| block_20 | BlockNode | B20 | 0x6b8e08 | — |
| block_21 | BlockNode | B21 | 0x6b8e10 | — |
| block_22 | BlockNode | B22 | 0x6b8e20 | — |
| block_23 | BlockNode | B23 | 0x6b8e28 | — |
| block_24 | BlockNode | B24 | 0x6b8e4c | — |
| block_25 | BlockNode | B25 | 0x6b8e78 | — |
| block_26 | BlockNode | B26 | 0x6b8e80 | — |
| block_27 | BlockNode | B27 | 0x6b8e8c | — |
| block_28 | BlockNode | B28 | 0x6b8e90 | — |
| block_29 | BlockNode | B29 | 0x6b8ecc | — |
| stmt_0 | StmtNode | assignment | 0x6b8c70 | 0 |
| expr_1 | ExprNode | (unique, 0x100004e0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6b8c9c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b8c9c | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b8c9c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b8ca8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6b8ca8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b8ccc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b8cac | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8cac | 7 |
| expr_15 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8cac | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6b8cc0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8cc0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b8cc0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8cc0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6b8cc4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (unique, 0x100004e4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b8cc4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b8cc4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b8cc4 | 16 |
| expr_33 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6b8cc8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6b8cf4, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6b8ce0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b8ce0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b8ce0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b8ce0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6b8ce4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (unique, 0x100004e0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6b8ce4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b8ce4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x272, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b8ce4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x274, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b8ce4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b8ce4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b8ce4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b8ce4 | 29 |
| expr_59 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6b8ce8 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b8ce8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b8ce8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8), (const, 0x9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b8cec | 33 |
| expr_67 | ExprNode | (unique, 0x100000bb, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6b8cec | 34 |
| expr_69 | ExprNode | None (ram, 0x6b8cb4, 1), (unique, 0x100000bb, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b8cec | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b8cec | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b8cec | 37 |
| expr_75 | ExprNode | (unique, 0x100004e4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6b8cf0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000318, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b8cf0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b8cf0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b8cf4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x100004e4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b8cf4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6b8cf8 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b8cf8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b8cf8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b8d00 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b8d0c | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6b8d0c | 48 |
| expr_97 | ExprNode | None (ram, 0x6b8ecc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | store | 0x6b8d18 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | store | 0x6b8d18 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b8d18 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b8d18 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b8d18 | 53 |
| expr_107 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b8d18 | 54 |
| expr_109 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b8d18 | 55 |
| expr_111 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b8d18 | 56 |
| expr_113 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000158, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6b8d1c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b8d1c | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b8d1c | 59 |
| expr_119 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b8d1c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6b8d20 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b8d20 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b8d24 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6b8d28 | 64 |
| expr_129 | ExprNode | None (ram, 0x6b8d34, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6b8d2c | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b8d2c | 66 |
| expr_133 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b8d2c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000180, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b8d30 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000081, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6b8d30 | 69 |
| expr_139 | ExprNode | None (ram, 0x6b8ecc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b8d30 | 70 |
| expr_141 | ExprNode | (unique, 0x10000081, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6b8d34 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b8d34 | 72 |
| expr_145 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b8d34 | 73 |
| expr_147 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b8d34 | 74 |
| expr_149 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b8d34 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e8, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b8d38 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b8d38 | 77 |
| expr_155 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b8d38 | 78 |
| expr_157 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b8d38 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f8, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b8d3c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b8d40 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6b8d44 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b8d44 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f8, 8), (unique, 0x10000500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b8d44 | 84 |
| expr_169 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b8d44 | 85 |
| expr_171 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100005a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b8d44 | 86 |
| expr_173 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6b8d48 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b8d48 | 88 |
| expr_177 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b8d48 | 89 |
| expr_179 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b8d48 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000368, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b8d54 | 91 |
| expr_183 | ExprNode | (unique, 0x10000470, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b8d54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b8d54 | 93 |
| expr_187 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b8d54 | 94 |
| expr_189 | ExprNode | (unique, 0x10000488, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b8d54 | 95 |
| expr_191 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b8d54 | 96 |
| expr_193 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6b8d54 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000480, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6b8d54 | 98 |
| expr_197 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b8d5c | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6b8d5c | 100 |
| expr_201 | ExprNode | None (ram, 0x6b8ecc, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b8d6c | 101 |
| expr_203 | ExprNode | (register, 0x5100, 4) (const, 0x501502f9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b8d78 | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b8d7c | 103 |
| expr_207 | ExprNode | (register, 0x40d0, 8) (unique, 0x100005b0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b8d7c | 104 |
| expr_209 | ExprNode | (unique, 0x10000550, 8) (register, 0x40b0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b8d7c | 105 |
| expr_211 | ExprNode | (unique, 0x100005a0, 4) (unique, 0x100005b4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b8d7c | 106 |
| expr_213 | ExprNode | (unique, 0x100005a4, 4) (unique, 0x100005b8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b8d7c | 107 |
| expr_215 | ExprNode | (unique, 0x100005b0, 4) (register, 0x4018, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b8d7c | 108 |
| expr_217 | ExprNode | (unique, 0x100005b4, 4) (register, 0x4040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b8d7c | 109 |
| expr_219 | ExprNode | (unique, 0x100005b8, 4) (register, 0x4044, 4) | — | — |
| stmt_220 | StmtNode | load | 0x6b8d80 | 110 |
| expr_221 | ExprNode | (unique, 0x100005bc, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b8d80 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b8d80 | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000550, 8), (unique, 0x10000558, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b8d80 | 113 |
| expr_227 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b8d80 | 114 |
| expr_229 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b8d80 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6b8d80 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6b8d80 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x6b8d80 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100005a0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x6b8d80 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100005a4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x6b8d80 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6b8d80 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b8d80 | 122 |
| expr_245 | ExprNode | (register, 0x40c0, 8) (unique, 0x100005bc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b8d84 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x6b8d84 | 124 |
| expr_249 | ExprNode | None (ram, 0x6b8e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b8d84 | 125 |
| expr_251 | ExprNode | (unique, 0x10000508, 8) (register, 0x40b0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b8d84 | 126 |
| expr_253 | ExprNode | (unique, 0x10000560, 4) (register, 0x5100, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6b8d88 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b8d88 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x720, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b8d8c | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x6b8d90 | 130 |
| expr_261 | ExprNode | None (ram, 0x6b8e80, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x6b8d94 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b8d94 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x728, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6b8d98 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b8d98 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6b8d9c | 135 |
| expr_271 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b8d9c | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x27, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6b8da0 | 137 |
| expr_275 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b8da0 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x27, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b8da8 | 139 |
| expr_279 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x6b8da8 | 140 |
| expr_281 | ExprNode | None (ram, 0x6b8e80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_282 | StmtNode | load | 0x6b8dac | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b8dac | 142 |
| expr_285 | ExprNode | (unique, 0x100001f8, 8) (register, 0x40c0, 8), (const, 0x584, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b8dac | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f8, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b8db0 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000082, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x6b8db0 | 145 |
| expr_291 | ExprNode | None (ram, 0x6b8e80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b8db0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000082, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | load | 0x6b8db4 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b8db4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000208, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b8db4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b8db4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b8db4 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000410, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b8db8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000218, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b8db8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b8db8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b8db8 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000420, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b8dc4 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b8dc8 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6b8dcc | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b8dcc | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e8, 8), (unique, 0x100004f0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b8dcc | 160 |
| expr_321 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b8dcc | 161 |
| expr_323 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100005c4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b8dcc | 162 |
| expr_325 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b8dd0 | 163 |
| expr_327 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b8dd0 | 164 |
| expr_329 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b8dd0 | 165 |
| expr_331 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b8dd0 | 166 |
| expr_333 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b8dd0 | 167 |
| expr_335 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b8, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b8dd0 | 168 |
| expr_337 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | load | 0x6b8dd0 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100004b0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x6b8dd0 | 170 |
| expr_341 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100004c8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6b8dd8 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b8dd8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000238, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b8dd8 | 173 |
| expr_347 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b8dd8 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b0, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b8de8 | 175 |
| expr_351 | ExprNode | (register, 0x5160, 4) (unique, 0x100005cc, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b8de8 | 176 |
| expr_353 | ExprNode | (unique, 0x100005cc, 4) (register, 0x4048, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b8dec | 177 |
| expr_355 | ExprNode | (register, 0x5180, 4) (unique, 0x100005d0, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b8dec | 178 |
| expr_357 | ExprNode | (register, 0x5184, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b8dec | 179 |
| expr_359 | ExprNode | (unique, 0x100005d0, 4) (register, 0x404c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b8df0 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b8df0 | 181 |
| expr_363 | ExprNode | (register, 0x5004, 4) (register, 0x5184, 4), (register, 0x5184, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b8df4 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b8df4 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b8dfc | 184 |
| expr_369 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b8e00 | 185 |
| expr_371 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (const, 0x461c4000, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x6b8e04 | 186 |
| expr_373 | ExprNode | None (ram, 0x6b8e80, 1), (register, 0x100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b8e04 | 187 |
| expr_375 | ExprNode | (unique, 0x1000058c, 4) (register, 0x4048, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b8e04 | 188 |
| expr_377 | ExprNode | (unique, 0x10000598, 4) (register, 0x404c, 4) | — | — |
| stmt_378 | StmtNode | load | 0x6b8e08 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b8e08 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b8e0c | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x6b8e0c | 192 |
| expr_385 | ExprNode | None (ram, 0x6b8e20, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | call | 0x6b8e1c | 193 |
| expr_387 | ExprNode | None (ram, 0x6b8ef4, 8), (unique, 0x100000c0, 8), (const, 0x9, 4), (unique, 0... | — | — |
| stmt_388 | StmtNode | assignment | 0x6b8e1c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000058c, 4), (const, 0x16c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b8e1c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000598, 4), (const, 0x16c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b8e1c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x16c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b8e1c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x16c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b8e1c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x16c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b8e1c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x16c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b8e1c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b8e1c | 201 |
| expr_403 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b8e1c | 202 |
| expr_405 | ExprNode | (unique, 0x100005d4, 8) (register, 0x40c0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b8e20 | 203 |
| expr_407 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5100, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b8e20 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000058c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x6b8e20 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000598, 4), (stack, 0xfffffffffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x6b8e20 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x6b8e20 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x6b8e20 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x6b8e20 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x6b8e20 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x6b8e24 | 211 |
| expr_423 | ExprNode | None (ram, 0x6b8e80, 1), (register, 0x100, 1) | — | — |
| stmt_424 | StmtNode | load | 0x6b8e28 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b8e28 | 213 |
| expr_427 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b8e28 | 214 |
| expr_429 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b8e28 | 215 |
| expr_431 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b8e28 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000438, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b8e2c | 217 |
| expr_435 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b8e2c | 218 |
| expr_437 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | load | 0x6b8e2c | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004d0, 8) | — | — |
| stmt_440 | StmtNode | load | 0x6b8e2c | 220 |
| expr_441 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100004d8, 8) | — | — |
| stmt_442 | StmtNode | load | 0x6b8e30 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b8e30 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b8e34 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x100005dc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b8e34 | 224 |
| expr_449 | ExprNode | (register, 0x5004, 4) (register, 0x5184, 4), (unique, 0x100005e0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b8e34 | 225 |
| expr_451 | ExprNode | (unique, 0x100005dc, 4) (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b8e34 | 226 |
| expr_453 | ExprNode | (unique, 0x100005e0, 4) (register, 0x5004, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b8e38 | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b8e38 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b8e40 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b8e48 | 230 |
| expr_461 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x6b8e48 | 231 |
| expr_463 | ExprNode | None (ram, 0x6b8e80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6b8e4c | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6b8e50 | 233 |
| expr_467 | ExprNode | (unique, 0x100005e4, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6b8e50 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8c70 | (unique, 0x100004e0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004e0, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6b8c9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6b8c9c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b8c9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6b8ca8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6b8ca8 | if ((unique, 0x31500, 1)) goto (ram, 0x6b8ccc, 1) |  | (ram, 0x6b8ccc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6b8cac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6b8cac | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b8cac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8), (const, 0x9, 8) | inferred |
| 9 | 0x6b8cc0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x6b8cc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 11 | 0x6b8cc0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b8cc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0x9, 8) | inferred |
| 13 | 0x6b8cc4 | *((unique, 0x100002f0, 8)) = (unique, 0x100004e4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (unique, 0x100004e4, 4) | exact |
| 14 | 0x6b8cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 15 | 0x6b8cc4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6b8cc4 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b8cc8 | branch((ram, 0x6b8cf4, 1)) |  | (ram, 0x6b8cf4, 1) | inferred |
| 18 | 0x6b8ce0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x6b8ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 20 | 0x6b8ce0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b8ce0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6b8ce4 | *((unique, 0x10000300, 8)) = (unique, 0x100004e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (unique, 0x100004e0, 4) | exact |
| 23 | 0x6b8ce4 | *((unique, 0x73e00, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | exact |
| 24 | 0x6b8ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 25 | 0x6b8ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x274, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x274, 4) | inferred |
| 26 | 0x6b8ce4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b8ce4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b8ce4 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b8ce4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6b8ce8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6b8ce8 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6b8ce8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8), (const, 0x9, 8) | inferred |
| 33 | 0x6b8cec | (unique, 0x100000bb, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100000bb, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x6b8cec | if ((unique, 0x100000bb, 1)) goto (ram, 0x6b8cb4, 1) |  | (ram, 0x6b8cb4, 1), (unique, 0x100000bb, 1) | inferred |
| 35 | 0x6b8cec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 36 | 0x6b8cec | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 37 | 0x6b8cec | (unique, 0x100004e4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004e4, 4) | (ram, 0xcdc558, 4) | inferred |
| 38 | 0x6b8cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 39 | 0x6b8cf0 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6b8cf0 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6b8cf4 | (register, 0x4040, 4) = phi((unique, 0x100004e4, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x100004e4, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x6b8cf4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x6b8cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6b8cf8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6b8cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | inferred |
| 46 | 0x6b8d00 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 47 | 0x6b8d0c | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x6b8d0c | if ((unique, 0x1d00, 1)) goto (ram, 0x6b8ecc, 1) |  | (ram, 0x6b8ecc, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x6b8d18 | *((unique, 0x10000328, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (ram, 0xcdc558, 4) | exact |
| 50 | 0x6b8d18 | *((unique, 0x73e00, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | exact |
| 51 | 0x6b8d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 52 | 0x6b8d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 53 | 0x6b8d18 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6b8d18 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b8d18 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6b8d18 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000158, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6b8d1c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 58 | 0x6b8d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 59 | 0x6b8d1c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b8d1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6b8d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x6b8d20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 63 | 0x6b8d24 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 64 | 0x6b8d28 | if ((register, 0x108, 1)) goto (ram, 0x6b8d34, 1) |  | (ram, 0x6b8d34, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6b8d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x6b8d2c | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 67 | 0x6b8d2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000180, 8), (const, 0x1, 8) | inferred |
| 68 | 0x6b8d30 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000081, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000081, 1), (const, 0x0, 1) | inferred |
| 69 | 0x6b8d30 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b8ecc, 1) |  | (ram, 0x6b8ecc, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x6b8d30 | (unique, 0x10000081, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000081, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 71 | 0x6b8d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6b8d34 | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b8d34 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6b8d34 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6b8d34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6b8d38 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6b8d38 | (unique, 0x10000358, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6b8d38 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6b8d38 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f8, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6b8d3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 81 | 0x6b8d40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6b8d44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x6b8d44 | (unique, 0x3b500, 8) = phi((unique, 0x100004f8, 8), (unique, 0x10000500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f8, 8), (unique, 0x10000500, 8) | inferred |
| 84 | 0x6b8d44 | (unique, 0x100004f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f8, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x6b8d44 | (unique, 0x10000500, 8) = copy((unique, 0x100005a8, 8)) | (unique, 0x10000500, 8) | (unique, 0x100005a8, 8) | inferred |
| 86 | 0x6b8d44 | (unique, 0x100005a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a8, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x6b8d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x6b8d48 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6b8d48 | (unique, 0x10000368, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6b8d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6b8d54 | (unique, 0x10000470, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6b8d54 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6b8d54 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6b8d54 | (unique, 0x10000488, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6b8d54 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6b8d54 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x4, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x4, 8) | inferred |
| 97 | 0x6b8d54 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 98 | 0x6b8d54 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 99 | 0x6b8d5c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 100 | 0x6b8d5c | if ((unique, 0x2400, 1)) goto (ram, 0x6b8ecc, 1) |  | (ram, 0x6b8ecc, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x6b8d6c | (register, 0x5100, 4) = copy((const, 0x501502f9, 4)) | (register, 0x5100, 4) | (const, 0x501502f9, 4) | inferred |
| 102 | 0x6b8d78 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x6b8d7c | (register, 0x40d0, 8) = int_zext((unique, 0x100005b0, 4)) | (register, 0x40d0, 8) | (unique, 0x100005b0, 4) | inferred |
| 104 | 0x6b8d7c | (unique, 0x10000550, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000550, 8) | (register, 0x40b0, 8) | inferred |
| 105 | 0x6b8d7c | (unique, 0x100005a0, 4) = copy((unique, 0x100005b4, 4)) | (unique, 0x100005a0, 4) | (unique, 0x100005b4, 4) | inferred |
| 106 | 0x6b8d7c | (unique, 0x100005a4, 4) = copy((unique, 0x100005b8, 4)) | (unique, 0x100005a4, 4) | (unique, 0x100005b8, 4) | inferred |
| 107 | 0x6b8d7c | (unique, 0x100005b0, 4) = cast((register, 0x4018, 4)) | (unique, 0x100005b0, 4) | (register, 0x4018, 4) | inferred |
| 108 | 0x6b8d7c | (unique, 0x100005b4, 4) = cast((register, 0x4040, 4)) | (unique, 0x100005b4, 4) | (register, 0x4040, 4) | inferred |
| 109 | 0x6b8d7c | (unique, 0x100005b8, 4) = cast((register, 0x4044, 4)) | (unique, 0x100005b8, 4) | (register, 0x4044, 4) | inferred |
| 110 | 0x6b8d80 | (unique, 0x100005bc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005bc, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 111 | 0x6b8d80 | (register, 0x40a8, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x6b8d80 | (register, 0x40b0, 8) = phi((unique, 0x10000550, 8), (unique, 0x10000558, 8)) | (register, 0x40b0, 8) | (unique, 0x10000550, 8), (unique, 0x10000558, 8) | inferred |
| 113 | 0x6b8d80 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 114 | 0x6b8d80 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 115 | 0x6b8d80 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 116 | 0x6b8d80 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 117 | 0x6b8d80 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 118 | 0x6b8d80 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x100005a0, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100005a0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 119 | 0x6b8d80 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x100005a4, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100005a4, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 120 | 0x6b8d80 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 121 | 0x6b8d80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 122 | 0x6b8d80 | (register, 0x40c0, 8) = cast((unique, 0x100005bc, 8)) | (register, 0x40c0, 8) | (unique, 0x100005bc, 8) | inferred |
| 123 | 0x6b8d84 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6b8d84 | if ((unique, 0x31600, 1)) goto (ram, 0x6b8e80, 1) |  | (ram, 0x6b8e80, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x6b8d84 | (unique, 0x10000508, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000508, 8) | (register, 0x40b0, 8) | inferred |
| 126 | 0x6b8d84 | (unique, 0x10000560, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000560, 4) | (register, 0x5100, 4) | inferred |
| 127 | 0x6b8d88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6b8d88 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x720, 8) | inferred |
| 129 | 0x6b8d8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 130 | 0x6b8d90 | if ((register, 0x108, 1)) goto (ram, 0x6b8e80, 1) |  | (ram, 0x6b8e80, 1), (register, 0x108, 1) | inferred |
| 131 | 0x6b8d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6b8d94 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x728, 8) | inferred |
| 133 | 0x6b8d98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6b8d98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 135 | 0x6b8d9c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x6b8d9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x27, 8) | inferred |
| 137 | 0x6b8da0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x6b8da0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x27, 8) | inferred |
| 139 | 0x6b8da8 | (unique, 0x2b00, 1) = int_sless((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x2b00, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 140 | 0x6b8da8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b8e80, 1) |  | (ram, 0x6b8e80, 1), (unique, 0x2b00, 1) | inferred |
| 141 | 0x6b8dac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x6b8dac | (unique, 0x100001f8, 8) = ptrsub((register, 0x40c0, 8), (const, 0x584, 8)) | (unique, 0x100001f8, 8) | (register, 0x40c0, 8), (const, 0x584, 8) | inferred |
| 143 | 0x6b8dac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f8, 8), (const, 0x1, 8) | inferred |
| 144 | 0x6b8db0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000082, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000082, 1), (const, 0x0, 1) | inferred |
| 145 | 0x6b8db0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b8e80, 1) |  | (ram, 0x6b8e80, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x6b8db0 | (unique, 0x10000082, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000082, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 147 | 0x6b8db4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x6b8db4 | (unique, 0x10000208, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6b8db4 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6b8db4 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6b8db4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000410, 8), (const, 0x18, 8) | inferred |
| 152 | 0x6b8db8 | (unique, 0x10000218, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6b8db8 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6b8db8 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6b8db8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000420, 8), (const, 0x8, 8) | inferred |
| 156 | 0x6b8dc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 157 | 0x6b8dc8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6b8dcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x6b8dcc | (unique, 0x3b500, 8) = phi((unique, 0x100004e8, 8), (unique, 0x100004f0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e8, 8), (unique, 0x100004f0, 8) | inferred |
| 160 | 0x6b8dcc | (unique, 0x100004e8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e8, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x6b8dcc | (unique, 0x100004f0, 8) = copy((unique, 0x100005c4, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100005c4, 8) | inferred |
| 162 | 0x6b8dcc | (unique, 0x100005c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c4, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x6b8dd0 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6b8dd0 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6b8dd0 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6b8dd0 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6b8dd0 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6b8dd0 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x4, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8) | inferred |
| 169 | 0x6b8dd0 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100004b0, 8) | exact |
| 170 | 0x6b8dd0 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100004c8, 8) | exact |
| 171 | 0x6b8dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x6b8dd8 | (unique, 0x10000238, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6b8dd8 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6b8dd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b0, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6b8de8 | (register, 0x5160, 4) = float_sub((unique, 0x100005cc, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5160, 4) | (unique, 0x100005cc, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 176 | 0x6b8de8 | (unique, 0x100005cc, 4) = cast((register, 0x4048, 4)) | (unique, 0x100005cc, 4) | (register, 0x4048, 4) | inferred |
| 177 | 0x6b8dec | (register, 0x5180, 4) = float_sub((unique, 0x100005d0, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5180, 4) | (unique, 0x100005d0, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 178 | 0x6b8dec | (register, 0x5184, 4) = float_sub((unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5184, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 179 | 0x6b8dec | (unique, 0x100005d0, 4) = cast((register, 0x404c, 4)) | (unique, 0x100005d0, 4) | (register, 0x404c, 4) | inferred |
| 180 | 0x6b8df0 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 181 | 0x6b8df0 | (register, 0x5004, 4) = float_mult((register, 0x5184, 4), (register, 0x5184, 4)) | (register, 0x5004, 4) | (register, 0x5184, 4), (register, 0x5184, 4) | inferred |
| 182 | 0x6b8df4 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 183 | 0x6b8df4 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 184 | 0x6b8dfc | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 185 | 0x6b8e00 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (const, 0x461c4000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (const, 0x461c4000, 4) | inferred |
| 186 | 0x6b8e04 | if ((register, 0x100, 1)) goto (ram, 0x6b8e80, 1) |  | (ram, 0x6b8e80, 1), (register, 0x100, 1) | inferred |
| 187 | 0x6b8e04 | (unique, 0x1000058c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000058c, 4) | (register, 0x4048, 4) | inferred |
| 188 | 0x6b8e04 | (unique, 0x10000598, 4) = copy((register, 0x404c, 4)) | (unique, 0x10000598, 4) | (register, 0x404c, 4) | inferred |
| 189 | 0x6b8e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x6b8e08 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 191 | 0x6b8e0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6b8e0c | if ((unique, 0x31600, 1)) goto (ram, 0x6b8e20, 1) |  | (ram, 0x6b8e20, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x6b8e1c | (ram, 0x6b8ef4, 8)((unique, 0x100000c0, 8), (const, 0x9, 4), (unique, 0x100005d4, 8)) |  | (ram, 0x6b8ef4, 8), (unique, 0x100000c0, 8), (const, 0x9, 4), (uniq... | inferred |
| 194 | 0x6b8e1c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000058c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000058c, 4), (const, 0x16c, 4) | inferred |
| 195 | 0x6b8e1c | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000598, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000598, 4), (const, 0x16c, 4) | inferred |
| 196 | 0x6b8e1c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x16c, 4) | inferred |
| 197 | 0x6b8e1c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16c, 4) | inferred |
| 198 | 0x6b8e1c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16c, 4) | inferred |
| 199 | 0x6b8e1c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16c, 4) | inferred |
| 200 | 0x6b8e1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 201 | 0x6b8e1c | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 202 | 0x6b8e1c | (unique, 0x100005d4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100005d4, 8) | (register, 0x40c0, 8) | inferred |
| 203 | 0x6b8e20 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 204 | 0x6b8e20 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x1000058c, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000058c, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 205 | 0x6b8e20 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x10000598, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000598, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 206 | 0x6b8e20 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 207 | 0x6b8e20 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 208 | 0x6b8e20 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 209 | 0x6b8e20 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 210 | 0x6b8e20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 211 | 0x6b8e24 | if ((register, 0x100, 1)) goto (ram, 0x6b8e80, 1) |  | (ram, 0x6b8e80, 1), (register, 0x100, 1) | inferred |
| 212 | 0x6b8e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x6b8e28 | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6b8e28 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6b8e28 | (unique, 0x10000438, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6b8e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000438, 8), (const, 0x18, 8) | inferred |
| 217 | 0x6b8e2c | (unique, 0x100004d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100004d0, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 218 | 0x6b8e2c | (unique, 0x100004d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100004d8, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 219 | 0x6b8e2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004d0, 8) | exact |
| 220 | 0x6b8e2c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 221 | 0x6b8e30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x6b8e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 223 | 0x6b8e34 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (unique, 0x100005dc, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x100005dc, 4) | inferred |
| 224 | 0x6b8e34 | (register, 0x5004, 4) = float_mult((register, 0x5184, 4), (unique, 0x100005e0, 4)) | (register, 0x5004, 4) | (register, 0x5184, 4), (unique, 0x100005e0, 4) | inferred |
| 225 | 0x6b8e34 | (unique, 0x100005dc, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005dc, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x6b8e34 | (unique, 0x100005e0, 4) = cast((register, 0x5004, 4)) | (unique, 0x100005e0, 4) | (register, 0x5004, 4) | inferred |
| 227 | 0x6b8e38 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 228 | 0x6b8e38 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 229 | 0x6b8e40 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 230 | 0x6b8e48 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x6b8e48 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b8e80, 1) |  | (ram, 0x6b8e80, 1), (unique, 0x2b00, 1) | inferred |
| 232 | 0x6b8e4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 233 | 0x6b8e50 | (unique, 0x100005e4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100005e4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 234 | 0x6b8e50 | (unique, 0x23700, 8) = cast((unique, 0x100005e4, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e4, 8) | inferred |
| 235 | 0x6b8e70 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 236 | 0x6b8e70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4) | inferred |
| 237 | 0x6b8e70 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4) | inferred |
| 238 | 0x6b8e70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4) | inferred |
| 239 | 0x6b8e70 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4) | inferred |
| 240 | 0x6b8e70 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4) | inferred |
| 241 | 0x6b8e70 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4) | inferred |
| 242 | 0x6b8e70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 243 | 0x6b8e78 | if ((unique, 0x100000b8, 1)) goto (ram, 0x6b8e7c, 1) |  | (ram, 0x6b8e7c, 1), (unique, 0x100000b8, 1) | inferred |
| 244 | 0x6b8e78 | (unique, 0x100000b8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b8, 1) | (register, 0x4000, 1) | inferred |
| 245 | 0x6b8e78 | (unique, 0x10000540, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000540, 8) | (register, 0x40c0, 8) | inferred |
| 246 | 0x6b8e78 | (unique, 0x1000057c, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000057c, 4) | (register, 0x5140, 4) | inferred |
| 247 | 0x6b8e7c | (unique, 0x10000548, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000548, 8) | (register, 0x40b0, 8) | inferred |
| 248 | 0x6b8e7c | (unique, 0x10000580, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000580, 4) | (register, 0x5100, 4) | inferred |
| 249 | 0x6b8e80 | (register, 0x40d0, 8) = (register, 0x40d0, 8) - (const, 0x1, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 250 | 0x6b8e80 | (register, 0x40b0, 8) = phi((unique, 0x10000508, 8), (unique, 0x10000508, 8), (unique, 0x10000508, 8), (unique, 0x10000508, 8), (unique, 0x10000508, 8), (unique, 0x10000508, 8), (unique, 0x10000508, 8), (unique, 0x10000540, 8), (unique, 0x10000548, 8)) | (register, 0x40b0, 8) | (unique, 0x10000508, 8), (unique, 0x10000508, 8), (unique, 0x100005... | inferred |
| 251 | 0x6b8e80 | (unique, 0x10000584, 4) = phi((unique, 0x10000560, 4), (unique, 0x10000560, 4), (unique, 0x10000560, 4), (unique, 0x10000560, 4), (unique, 0x10000560, 4), (unique, 0x10000560, 4), (unique, 0x10000560, 4), (unique, 0x1000057c, 4), (unique, 0x10000580, 4)) | (unique, 0x10000584, 4) | (unique, 0x10000560, 4), (unique, 0x10000560, 4), (unique, 0x100005... | inferred |
| 252 | 0x6b8e80 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (unique, 0x1000058c, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 253 | 0x6b8e80 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (unique, 0x10000598, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 254 | 0x6b8e80 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 255 | 0x6b8e80 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 256 | 0x6b8e80 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 257 | 0x6b8e80 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 258 | 0x6b8e80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 259 | 0x6b8e80 | (register, 0x5100, 4) = copy((unique, 0x10000584, 4)) | (register, 0x5100, 4) | (unique, 0x10000584, 4) | inferred |
| 260 | 0x6b8e84 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 261 | 0x6b8e88 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6b8e88 | if ((unique, 0x31400, 1)) goto (ram, 0x6b8d80, 1) |  | (ram, 0x6b8d80, 1), (unique, 0x31400, 1) | inferred |
| 263 | 0x6b8e88 | (unique, 0x10000558, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000558, 8) | (register, 0x40b0, 8) | inferred |
| 264 | 0x6b8e8c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6b8e8c | if ((unique, 0x31600, 1)) goto (ram, 0x6b8ecc, 1) |  | (ram, 0x6b8ecc, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x6b8e90 | (unique, 0x100005ec, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100005ec, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 267 | 0x6b8e90 | (unique, 0x23700, 8) = cast((unique, 0x100005ec, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ec, 8) | inferred |
| 268 | 0x6b8e98 | (ram, 0x331110, 8)((unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x331110, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 269 | 0x6b8e98 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f5, 4) | inferred |
| 270 | 0x6b8e98 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f5, 4) | inferred |
| 271 | 0x6b8e98 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f5, 4) | inferred |
| 272 | 0x6b8e98 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f5, 4) | inferred |
| 273 | 0x6b8e98 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f5, 4) | inferred |
| 274 | 0x6b8e98 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4) | inferred |
| 275 | 0x6b8e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 276 | 0x6b8e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x6b8e9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 278 | 0x6b8ea0 | (unique, 0x100005f4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100005f4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 279 | 0x6b8ea0 | (unique, 0x23700, 8) = cast((unique, 0x100005f4, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f4, 8) | inferred |
| 280 | 0x6b8ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 281 | 0x6b8eac | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 282 | 0x6b8eac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x209, 4) | inferred |
| 283 | 0x6b8eac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x209, 4) | inferred |
| 284 | 0x6b8eac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x209, 4) | inferred |
| 285 | 0x6b8eac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x209, 4) | inferred |
| 286 | 0x6b8eac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x209, 4) | inferred |
| 287 | 0x6b8eac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x209, 4) | inferred |
| 288 | 0x6b8eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x209, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x209, 4) | inferred |
| 289 | 0x6b8ebc | (unique, 0x100005fc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100005fc, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 290 | 0x6b8ebc | (unique, 0x23700, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0x23700, 8) | (unique, 0x100005fc, 8) | inferred |
| 291 | 0x6b8ec0 | *((unique, 0x100003d0, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (ram, 0xcdc558, 4) | exact |
| 292 | 0x6b8ec0 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 293 | 0x6b8ec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x219, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x219, 4) | inferred |
| 294 | 0x6b8ec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 295 | 0x6b8ec0 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6b8ec0 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6b8ec0 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6b8ec0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | inferred |
| 299 | 0x6b8ec4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 300 | 0x6b8ec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 301 | 0x6b8ec4 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6b8ec4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8) | inferred |
| 303 | 0x6b8ec8 | (ram, 0x32f540, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f540, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x6b8ec8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x220, 4) | inferred |
| 305 | 0x6b8ec8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x220, 4) | inferred |
| 306 | 0x6b8ec8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x220, 4) | inferred |
| 307 | 0x6b8ec8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x220, 4) | inferred |
| 308 | 0x6b8ec8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x220, 4) | inferred |
| 309 | 0x6b8ec8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x220, 4) | inferred |
| 310 | 0x6b8ec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 311 | 0x6b8ecc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 312 | 0x6b8ef0 | return  |  | (const, 0x0, 8) | inferred |
| 313 | 0x6b8ef0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8c70\n0x6b8ca8"]
    BB1["Block 1\n0x6b8ccc\n0x6b8cec"]
    BB2["Block 2\n0x6b8cac\n0x6b8cb0"]
    BB3["Block 3\n0x6b8cec\n0x6b8cec"]
    BB4["Block 4\n0x6b8cf0\n0x6b8cf0"]
    BB5["Block 5\n0x6b8cb4\n0x6b8cc8"]
    BB6["Block 6\n0x6b8cf4\n0x6b8d0c"]
    BB7["Block 7\n0x6b8d10\n0x6b8d28"]
    BB8["Block 8\n0x6b8d2c\n0x6b8d30"]
    BB9["Block 9\n0x6b8d34\n0x6b8d44"]
    BB10["Block 10\n0x6b8d44\n0x6b8d44"]
    BB11["Block 11\n0x6b8d44\n0x6b8d5c"]
    BB12["Block 12\n0x6b8d60\n0x6b8d7c"]
    BB13["Block 13\n0x6b8d80\n0x6b8d84"]
    BB14["Block 14\n0x6b8d88\n0x6b8d90"]
    BB15["Block 15\n0x6b8d94\n0x6b8da8"]
    BB16["Block 16\n0x6b8dac\n0x6b8db0"]
    BB17["Block 17\n0x6b8db4\n0x6b8dcc"]
    BB18["Block 18\n0x6b8dcc\n0x6b8dcc"]
    BB19["Block 19\n0x6b8dcc\n0x6b8e04"]
    BB20["Block 20\n0x6b8e08\n0x6b8e0c"]
    BB21["Block 21\n0x6b8e10\n0x6b8e1c"]
    BB22["Block 22\n0x6b8e20\n0x6b8e24"]
    BB23["Block 23\n0x6b8e28\n0x6b8e48"]
    BB24["Block 24\n0x6b8e4c\n0x6b8e78"]
    BB25["Block 25\n0x6b8e78\n0x6b8e7c"]
    BB26["Block 26\n0x6b8e80\n0x6b8e88"]
    BB27["Block 27\n0x6b8e8c\n0x6b8e8c"]
    BB28["Block 28\n0x6b8e90\n0x6b8ec8"]
    BB29["Block 29\n0x6b8ecc\n0x6b8ef0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB13
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8c70 | 0x6b8ca8 | 0 | 2 |
| 1 | 0x6b8ccc | 0x6b8cec | 1 | 1 |
| 2 | 0x6b8cac | 0x6b8cb0 | 1 | 1 |
| 3 | 0x6b8cec | 0x6b8cec | 2 | 2 |
| 4 | 0x6b8cf0 | 0x6b8cf0 | 1 | 1 |
| 5 | 0x6b8cb4 | 0x6b8cc8 | 1 | 1 |
| 6 | 0x6b8cf4 | 0x6b8d0c | 2 | 2 |
| 7 | 0x6b8d10 | 0x6b8d28 | 1 | 2 |
| 8 | 0x6b8d2c | 0x6b8d30 | 1 | 2 |
| 9 | 0x6b8d34 | 0x6b8d44 | 2 | 2 |
| 10 | 0x6b8d44 | 0x6b8d44 | 1 | 1 |
| 11 | 0x6b8d44 | 0x6b8d5c | 2 | 2 |
| 12 | 0x6b8d60 | 0x6b8d7c | 1 | 1 |
| 13 | 0x6b8d80 | 0x6b8d84 | 2 | 2 |
| 14 | 0x6b8d88 | 0x6b8d90 | 1 | 2 |
| 15 | 0x6b8d94 | 0x6b8da8 | 1 | 2 |
| 16 | 0x6b8dac | 0x6b8db0 | 1 | 2 |
| 17 | 0x6b8db4 | 0x6b8dcc | 1 | 2 |
| 18 | 0x6b8dcc | 0x6b8dcc | 1 | 1 |
| 19 | 0x6b8dcc | 0x6b8e04 | 2 | 2 |
| 20 | 0x6b8e08 | 0x6b8e0c | 1 | 2 |
| 21 | 0x6b8e10 | 0x6b8e1c | 1 | 1 |
| 22 | 0x6b8e20 | 0x6b8e24 | 2 | 2 |
| 23 | 0x6b8e28 | 0x6b8e48 | 1 | 2 |
| 24 | 0x6b8e4c | 0x6b8e78 | 1 | 2 |
| 25 | 0x6b8e78 | 0x6b8e7c | 1 | 1 |
| 26 | 0x6b8e80 | 0x6b8e88 | 9 | 2 |
| 27 | 0x6b8e8c | 0x6b8e8c | 1 | 2 |
| 28 | 0x6b8e90 | 0x6b8ec8 | 1 | 1 |
| 29 | 0x6b8ecc | 0x6b8ef0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8c70\n0x6b8cab"]
    BB1["Block 1\n0x6b8cac\n0x6b8cb3"]
    BB2["Block 2\n0x6b8cb4\n0x6b8ccb"]
    BB3["Block 3\n0x6b8ccc\n0x6b8cef"]
    BB4["Block 4\n0x6b8cf0\n0x6b8cf3"]
    BB5["Block 5\n0x6b8cf4\n0x6b8d0f"]
    BB6["Block 6\n0x6b8d10\n0x6b8d2b"]
    BB7["Block 7\n0x6b8d2c\n0x6b8d33"]
    BB8["Block 8\n0x6b8d34\n0x6b8d5f"]
    BB9["Block 9\n0x6b8d60\n0x6b8d7f"]
    BB10["Block 10\n0x6b8d80\n0x6b8d87"]
    BB11["Block 11\n0x6b8d88\n0x6b8d93"]
    BB12["Block 12\n0x6b8d94\n0x6b8dab"]
    BB13["Block 13\n0x6b8dac\n0x6b8db3"]
    BB14["Block 14\n0x6b8db4\n0x6b8e07"]
    BB15["Block 15\n0x6b8e08\n0x6b8e0f"]
    BB16["Block 16\n0x6b8e10\n0x6b8e1f"]
    BB17["Block 17\n0x6b8e20\n0x6b8e27"]
    BB18["Block 18\n0x6b8e28\n0x6b8e4b"]
    BB19["Block 19\n0x6b8e4c\n0x6b8e7f"]
    BB20["Block 20\n0x6b8e80\n0x6b8e8b"]
    BB21["Block 21\n0x6b8e8c\n0x6b8e8f"]
    BB22["Block 22\n0x6b8e90\n0x6b8ecb"]
    BB23["Block 23\n0x6b8ecc\n0x6b8ef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB10
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b8c70 | 0x6b8cab | 15 |
| 1 | 0x6b8cac | 0x6b8cb3 | 2 |
| 2 | 0x6b8cb4 | 0x6b8ccb | 6 |
| 3 | 0x6b8ccc | 0x6b8cef | 9 |
| 4 | 0x6b8cf0 | 0x6b8cf3 | 1 |
| 5 | 0x6b8cf4 | 0x6b8d0f | 7 |
| 6 | 0x6b8d10 | 0x6b8d2b | 7 |
| 7 | 0x6b8d2c | 0x6b8d33 | 2 |
| 8 | 0x6b8d34 | 0x6b8d5f | 11 |
| 9 | 0x6b8d60 | 0x6b8d7f | 8 |
| 10 | 0x6b8d80 | 0x6b8d87 | 2 |
| 11 | 0x6b8d88 | 0x6b8d93 | 3 |
| 12 | 0x6b8d94 | 0x6b8dab | 6 |
| 13 | 0x6b8dac | 0x6b8db3 | 2 |
| 14 | 0x6b8db4 | 0x6b8e07 | 21 |
| 15 | 0x6b8e08 | 0x6b8e0f | 2 |
| 16 | 0x6b8e10 | 0x6b8e1f | 4 |
| 17 | 0x6b8e20 | 0x6b8e27 | 2 |
| 18 | 0x6b8e28 | 0x6b8e4b | 9 |
| 19 | 0x6b8e4c | 0x6b8e7f | 13 |
| 20 | 0x6b8e80 | 0x6b8e8b | 3 |
| 21 | 0x6b8e8c | 0x6b8e8f | 1 |
| 22 | 0x6b8e90 | 0x6b8ecb | 15 |
| 23 | 0x6b8ecc | 0x6b8ef3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 26 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSexyPedScanner * |
| parameter | ppNearbyPeds | CEntity * * |
| parameter | ped | CPed * |
| parameter | iMaxNumPeds | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000300, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6b8ef4, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x331110, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForSexyPedEvents["ScanForSexyPedEvents"]
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> ScanForSexyPedEvents
    Add_callee["Add"]
    ScanForSexyPedEvents -->|"call"| Add_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ScanForSexyPedEvents -->|"call"| GetIsLineOfSightClear_callee
    CEventSexyPed_callee["CEventSexyPed"]
    ScanForSexyPedEvents -->|"call"| CEventSexyPed_callee
    Add_callee["Add"]
    ScanForSexyPedEvents -->|"call"| Add_callee
    _CEventSexyPed_callee["~CEventSexyPed"]
    ScanForSexyPedEvents -->|"call"| _CEventSexyPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x6b8ef4` | `0x6b8e1c` | No | No |  |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6b8e70` | No | Yes | GetIsLineOfSightClear |
| `CEventSexyPed` | `CEventSexyPed` | `0x331110` | `0x6b8e98` | No | Yes | CEventSexyPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b8eac` | No | Yes | Add |
| `~CEventSexyPed` | `CEventSexyPed` | `0x32f540` | `0x6b8ec8` | No | Yes | ~CEventSexyPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d9c8` | — | — | INDIRECTION | No | Yes |
| `0x8e5f80` | — | — | DATA | No | Yes |
| `0x6bc1dc` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CSexyPedScanner`

```mermaid
classDiagram
    class CSexyPedScanner {
        CTaskTimer m_timer
        IsScanPermitted()
        ScanForSexyPedEvents()
    }
    note "No inheritance relations found"
```

