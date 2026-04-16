# Function: `ProcessControlAI`

> **Qualified Name:** `CTaskSimpleSwim::ProcessControlAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x756620` |
| **Signature** | `void ProcessControlAI(CTaskSimpleSwim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x756620` .. `0x7569c3` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:2255
DWARF DIE: 1026341
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlAI(CTaskSimpleSwim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x756620
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void ProcessControlAI(CTaskSimpleSwim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: TestForClimb @ 0x3314f0 | CTaskSimpleClimb
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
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
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:2255
   DWARF DIE: 1026341
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlAI(CTaskSimpleSwim * this, CPed * pPed) */

void __thiscall CTaskSimpleSwim::ProcessControlAI(CTaskSimpleSwim *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  uint uVar4;
  CPedGroup *pCVar5;
  CEntity *pCVar6;
  CTaskSimpleSwim *pCVar7;
  CPed *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector local_40;
  
                    /* Unresolved local var: float SWIM_AI_PED_MOVESPEED_MULT@[???]
                       Unresolved local var: bool bFollowingPlayer@[???] */
  pCVar8 = this->m_pTargetPed;
  this->m_nSwimState = 0;
  if (pCVar8 == (CPed *)0x0) {
    fVar11 = (this->m_vecTargetPos).super_RwV3d.x;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecDirn@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_40.super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.y =
         (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    local_40.super_RwV3d.z =
         (pCVar2->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    CVector::Normalise(&local_40);
    fVar12 = this->fDistanceOffset;
    if (fVar12 == 0.0) {
      uVar4 = rand();
      fVar12 = (float)(uVar4 & 3) * 0.5 + 1.5;
      this->fDistanceOffset = fVar12;
    }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar13 = (pCVar2->m_translate).super_RwV3d.y;
    fVar14 = (pCVar2->m_translate).super_RwV3d.z;
    fVar11 = (pCVar2->m_translate).super_RwV3d.x - local_40.super_RwV3d.x * fVar12;
    (this->m_vecTargetPos).super_RwV3d.x = fVar11;
    (this->m_vecTargetPos).super_RwV3d.y = fVar13 - local_40.super_RwV3d.y * fVar12;
    (this->m_vecTargetPos).super_RwV3d.z = fVar14 - local_40.super_RwV3d.z * fVar12;
  }
  fVar12 = (this->m_vecTargetPos).super_RwV3d.y;
  if ((fVar11 == 0.0 && fVar12 == 0.0) && ((this->m_vecTargetPos).super_RwV3d.z == 0.0)) {
LAB_00756940:
    pCVar8 = this->m_pTargetPed;
joined_r0x00756838:
    bVar3 = false;
    if (pCVar8 == (CPed *)0x0) goto LAB_0075685c;
LAB_0075683c:
    if (((undefined1  [16])((undefined1  [16])pCVar8->m_nPedFlags & (undefined1  [16])0x1) ==
         (undefined1  [16])0x0) || (((pCVar8->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0)
       ) goto LAB_0075685c;
  }
  else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fTargetRange@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = atan2f(-(fVar11 - (pCVar1->m_translate).super_RwV3d.x),
                    fVar12 - (pCVar1->m_translate).super_RwV3d.y);
    pPed->m_fDesiredHeading = fVar11;
    bVar3 = CPed::IsPlayer(pPed);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar11 = 0.5;
    if (!bVar3) {
      fVar11 = 1.0;
    }
    pCVar1 = pCVar2;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar13 = (this->m_vecTargetPos).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar12 = (this->m_vecTargetPos).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (fVar11 < SQRT(fVar13 * fVar13 + fVar12 * fVar12)) {
      this->m_nSwimState = 1;
      if ((this->m_pTargetPed == (CPed *)0x0) ||
         (pCVar5 = CPedGroups::GetPedsGroup(pPed), pCVar5 == (CPedGroup *)0x0)) {
LAB_007567e4:
        if (this->m_fControlSpeed <= 1.0) goto LAB_00756940;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar9->tx;
        }
        fVar12 = (this->m_vecTargetPos).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        fVar11 = (this->m_vecTargetPos).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if (SQRT(fVar12 * fVar12 + fVar11 * fVar11) <= 2.0) goto LAB_00756854;
        this->m_nSwimState = 2;
        pCVar8 = this->m_pTargetPed;
        goto joined_r0x00756838;
      }
      pCVar5 = CPedGroups::GetPedsGroup(pPed);
      pCVar8 = CPedGroupMembership::GetLeader(&pCVar5->m_membership);
      if (pCVar8 != this->m_pTargetPed) goto LAB_007567e4;
      pCVar7 = CPedIntelligence::GetTaskSwim(pCVar8->m_pPedIntelligence);
      if ((pCVar7 != (CTaskSimpleSwim *)0x0) &&
         (pCVar7 = CPedIntelligence::GetTaskSwim(this->m_pTargetPed->m_pPedIntelligence),
         pCVar7->m_nSwimState == 2)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar9->tx;
        }
        fVar12 = (this->m_vecTargetPos).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        fVar11 = (this->m_vecTargetPos).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if (5.0 < SQRT(fVar12 * fVar12 + fVar11 * fVar11)) {
          this->m_nSwimState = 2;
        }
      }
      bVar3 = true;
      pCVar8 = this->m_pTargetPed;
    }
    else {
LAB_00756854:
      bVar3 = false;
      pCVar8 = this->m_pTargetPed;
    }
    if (pCVar8 != (CPed *)0x0) goto LAB_0075683c;
LAB_0075685c:
    if ((((byte)(pPed->m_nPedFlags).field_0xd >> 5 & 1) == 0) ||
       (((pCVar8->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0)) goto LAB_007568ec;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    fVar12 = (this->m_vecTargetPos).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar11 = (this->m_vecTargetPos).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (1.0 <= SQRT(fVar12 * fVar12 + fVar11 * fVar11)) goto LAB_007568ec;
  }
  if (((CTimer::m_FrameCounter + (pPed->super_CPhysical).super_CEntity.RandomSeed + 0x7c & 0x7f) ==
       0) && (pCVar6 = CTaskSimpleClimb::TestForClimb
                                 (pPed,&this->m_vecEdge,&this->m_fEdgeHeading,
                                  &this->m_nEdgeSurfaceType,true), pCVar6 != (CEntity *)0x0)) {
    this->m_nSwimState = 5;
  }
LAB_007568ec:
  this->m_fPitchTorso = 0.0;
  this->m_fRollTorso = 0.0;
  if (((!bVar3) && (bVar3 = CPed::IsPlayer(pPed), !bVar3)) && (this->m_fControlSpeed < 0.0)) {
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
    (pPed->m_extractedVelocity).x = (pPed->m_extractedVelocity).x * 0.5;
    (pPed->m_extractedVelocity).y = (pPed->m_extractedVelocity).y * 0.5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x756620` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x75663c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x75663c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x756644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x756644` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x756644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x756648` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x756648` | **CBRANCH** | `` | `(ram, 0x756708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x75664c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x75664c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75664c` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75664c` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75664c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000866, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x756650` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x756650` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x756650` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x756650` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x100005ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x756650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000876, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x756654` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x756654` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x756654` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x756654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000886, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x756658` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x756658` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x756658` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x100005da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x756658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000896, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75665c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x756660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x756664` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x756664` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b1e, 8), (unique, 0x10000b26, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x756664` | **COPY** | `(unique, 0x10000b1e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x756664` | **COPY** | `(unique, 0x10000b26, 8)` | `(unique, 0x10000b36, 8)` | Direct copy/assignment of a value |
| 32 | `0x756664` | **CAST** | `(unique, 0x10000b36, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x756668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75666c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x756670` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x756670` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b0e, 8), (unique, 0x10000b16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x756670` | **COPY** | `(unique, 0x10000b0e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x756670` | **COPY** | `(unique, 0x10000b16, 8)` | `(unique, 0x10000b3e, 8)` | Direct copy/assignment of a value |
| 39 | `0x756670` | **CAST** | `(unique, 0x10000b3e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x756674` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a6, 8)` | Load value from memory address |
| 41 | `0x756674` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x756674` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x756674` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x756674` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x756674` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x756674` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x756674` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x756678` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x756678` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x756678` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x756678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000602, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75667c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008be, 8)` | Load value from memory address |
| 53 | `0x75667c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x75667c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75667c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75667c` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75667c` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75667c` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75667c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x756680` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x756680` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x756680` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x756680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x756688` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 65 | `0x75668c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 66 | `0x756690` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 67 | `0x75669c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 68 | `0x75669c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x75669c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x75669c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x75669c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7566a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x7566a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7566a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 75 | `0x7566a8` | **CBRANCH** | `` | `(ram, 0x7566c8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7566ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 77 | `0x7566ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7566ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7566ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7566ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7566b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 82 | `0x7566b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 83 | `0x7566c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 84 | `0x7566c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 85 | `0x7566c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 86 | `0x7566c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7566c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7566c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x7566c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7566c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7566c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7566c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7566c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7566c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7566d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x7566d4` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7566d4` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7566d4` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7566d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7566d8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7566d8` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7566d8` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7566d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7566dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7566e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x7566e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7566e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aee, 8), (unique, 0x10000af6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7566e4` | **COPY** | `(unique, 0x10000aee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x7566e4` | **COPY** | `(unique, 0x10000af6, 8)` | `(unique, 0x10000b46, 8)` | Direct copy/assignment of a value |
| 110 | `0x7566e4` | **CAST** | `(unique, 0x10000b46, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x7566e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f6, 8)` | Load value from memory address |
| 112 | `0x7566e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x7566e8` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7566e8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7566e8` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7566e8` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7566e8` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7566e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000662, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7566ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x7566ec` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7566ec` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7566ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000672, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7566f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 124 | `0x7566f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 125 | `0x7566f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 126 | `0x7566f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 127 | `0x7566f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 128 | `0x7566f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 129 | `0x7566fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000682, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x7566fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 131 | `0x7566fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7566fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7566fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7566fc` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7566fc` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7566fc` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7566fc` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7566fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000068a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x756700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 140 | `0x756700` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x756700` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x756700` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x756700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x756704` | **BRANCH** | `` | `(ram, 0x75670c, 1)` | Unconditional jump to target address |
| 145 | `0x756708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006aa, 8)` | Load value from memory address |
| 146 | `0x756708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x756708` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x756708` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x75670c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x75670c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x75670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x75670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x75670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x75670c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x75670c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x75670c` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x75670c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x756710` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 159 | `0x756718` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 160 | `0x756720` | **BOOL_AND** | `(unique, 0x100000f9, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 161 | `0x756724` | **CBRANCH** | `` | `(ram, 0x756734, 1), (unique, 0x100000f9, 1)` | Conditional branch based on boolean condition |
| 162 | `0x756728` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x756728` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x756728` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x756728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x75672c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 167 | `0x756730` | **CBRANCH** | `` | `(ram, 0x756940, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 168 | `0x756734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x756734` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x756734` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x756734` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x756734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x756738` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x756738` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x756738` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x756738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000093e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x75673c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x756740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x756744` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x756744` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000afe, 8), (unique, 0x10000b06, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x756744` | **COPY** | `(unique, 0x10000afe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 182 | `0x756744` | **COPY** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000b4e, 8)` | Direct copy/assignment of a value |
| 183 | `0x756744` | **CAST** | `(unique, 0x10000b4e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 184 | `0x756748` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094e, 8)` | Load value from memory address |
| 185 | `0x756748` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 186 | `0x756748` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x756748` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x756748` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x756748` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x756748` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x756748` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x75674c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 193 | `0x756750` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 194 | `0x756754` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 195 | `0x756758` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 196 | `0x756758` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x756758` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x756758` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x756758` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x756760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 201 | `0x756760` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x756760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x756764` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 204 | `0x756764` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x756764` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x756764` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x756764` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x756768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x756768` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x756768` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x756768` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x756768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x756770` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 214 | `0x756778` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 215 | `0x756778` | **CBRANCH** | `` | `(ram, 0x75677c, 1), (unique, 0x1000010a, 1)` | Conditional branch based on boolean condition |
| 216 | `0x756778` | **BOOL_NEGATE** | `(unique, 0x1000010a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 217 | `0x756778` | **COPY** | `(unique, 0x10000b2e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 218 | `0x756778` | **COPY** | `(unique, 0x10000b32, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 219 | `0x75677c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b2e, 4), (unique, 0x10000b32, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x75677c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x756780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x756784` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x756784` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ade, 8), (unique, 0x10000ae6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x756784` | **COPY** | `(unique, 0x10000ade, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 225 | `0x756784` | **COPY** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000b56, 8)` | Direct copy/assignment of a value |
| 226 | `0x756784` | **CAST** | `(unique, 0x10000b56, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x756788` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8)` | Load value from memory address |
| 228 | `0x756788` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 229 | `0x756788` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x756788` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x756788` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x756788` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x756788` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x756788` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000722, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x75678c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000976, 8)` | Load value from memory address |
| 236 | `0x75678c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 237 | `0x75678c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x75678c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x75678c` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x75678c` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x75678c` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x75678c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000073a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x756790` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 244 | `0x756794` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 245 | `0x756798` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 246 | `0x75679c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 247 | `0x75679c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x7567a0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 249 | `0x7567a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 250 | `0x7567a8` | **CBRANCH** | `` | `(ram, 0x756850, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7567ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x7567ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7567b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 254 | `0x7567b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7567b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7567b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x7567b8` | **CBRANCH** | `` | `(ram, 0x7567e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7567c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 259 | `0x7567c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7567c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7567c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7567c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7567c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 264 | `0x7567c4` | **CBRANCH** | `` | `(ram, 0x7567e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7567cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 266 | `0x7567cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7567cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7567cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7567cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7567d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7567d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 272 | `0x7567d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7567d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7567d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7567d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7567d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x7567d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7567dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 279 | `0x7567e0` | **CBRANCH** | `` | `(ram, 0x756950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7567e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x7567e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7567e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7567e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7567e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7567e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7567ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 287 | `0x7567ec` | **CBRANCH** | `` | `(ram, 0x756940, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x7567f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x7567f0` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7567f0` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7567f0` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7567f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000986, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7567f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8)` | Load value from memory address |
| 294 | `0x7567f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 295 | `0x7567f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7567f4` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7567f4` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7567f4` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7567f4` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7567f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000762, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7567f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7567fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 303 | `0x756800` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x756800` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000abe, 8), (unique, 0x10000ac6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x756800` | **COPY** | `(unique, 0x10000abe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 306 | `0x756800` | **COPY** | `(unique, 0x10000ac6, 8)` | `(unique, 0x10000b66, 8)` | Direct copy/assignment of a value |
| 307 | `0x756800` | **CAST** | `(unique, 0x10000b66, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 308 | `0x756804` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099e, 8)` | Load value from memory address |
| 309 | `0x756804` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 310 | `0x756804` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x756804` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x756804` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x756804` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x756804` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x756804` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000077a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x75680c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 317 | `0x756810` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 318 | `0x756814` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 319 | `0x756818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 320 | `0x756818` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 321 | `0x75681c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 322 | `0x756828` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 323 | `0x756828` | **CBRANCH** | `` | `(ram, 0x756854, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x756830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2)` | Store value to memory address |
| 325 | `0x756830` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x756830` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x756834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x756834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x756838` | **INT_EQUAL** | `(unique, 0x10000598, 1)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 330 | `0x756838` | **CBRANCH** | `` | `(ram, 0x75685c, 1), (unique, 0x10000598, 1)` | Conditional branch based on boolean condition |
| 331 | `0x756838` | **MULTIEQUAL** | `(unique, 0x10000590, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x756838` | **MULTIEQUAL** | `(unique, 0x10000599, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x756838` | **MULTIEQUAL** | `(unique, 0x1000059d, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x756838` | **MULTIEQUAL** | `(unique, 0x100005a1, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x756838` | **COPY** | `(unique, 0x100005a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 336 | `0x756838` | **MULTIEQUAL** | `(unique, 0x100005a6, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x75683c` | **LOAD** | `(unique, 0x10000a8e, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 338 | `0x75683c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000590, 8), (unique, 0x10000576, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x75683c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000599, 4), (unique, 0x1000057f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x75683c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000059d, 4), (unique, 0x10000583, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x75683c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100005a1, 4), (unique, 0x10000587, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x75683c` | **MULTIEQUAL** | `(unique, 0x10000121, 1)` | `(unique, 0x100005a5, 1), (unique, 0x1000058b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x75683c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x100005a6, 4), (unique, 0x1000058c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x75683c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x756840` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b7e, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 346 | `0x756840` | **CBRANCH** | `` | `(ram, 0x75685c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 347 | `0x756840` | **INT_AND** | `(unique, 0x100000fb, 1)` | `(unique, 0x10000b6e, 16), (const, 0x1, 16)` | Bitwise AND |
| 348 | `0x756840` | **CAST** | `(unique, 0x10000b6e, 16)` | `(unique, 0x10000a8e, 16)` | Type cast without changing bit representation |
| 349 | `0x756840` | **CAST** | `(unique, 0x10000b7e, 1)` | `(unique, 0x100000fb, 1)` | Type cast without changing bit representation |
| 350 | `0x756844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x756844` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x756844` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x100003d6, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x756844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000078a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x756848` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 355 | `0x756848` | **CBRANCH** | `` | `(ram, 0x75685c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x756848` | **INT_AND** | `(unique, 0x100000fc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 357 | `0x756854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x756854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x756854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x756854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x756854` | **COPY** | `(unique, 0x10000120, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x756854` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x756854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x75685c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x75685c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000590, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x75685c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000599, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x75685c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000059d, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x75685c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100005a1, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x75685c` | **MULTIEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x100005a5, 1), (unique, 0x10000121, 1), (unique, 0x10000121...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x75685c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x100005a6, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x75685c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x75685c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ee, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x756860` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 374 | `0x756860` | **CBRANCH** | `` | `(ram, 0x7568ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 375 | `0x756860` | **INT_RIGHT** | `(unique, 0x100000fd, 1)` | `(unique, 0x10000b7f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 376 | `0x756860` | **INT_AND** | `(unique, 0x100000fe, 1)` | `(unique, 0x100000fd, 1), (const, 0x1, 1)` | Bitwise AND |
| 377 | `0x756860` | **CAST** | `(unique, 0x10000b7f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 378 | `0x756864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 379 | `0x756864` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x756864` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x100003fe, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x756864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x756868` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ff, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 383 | `0x756868` | **CBRANCH** | `` | `(ram, 0x7568ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x756868` | **INT_AND** | `(unique, 0x100000ff, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 385 | `0x75686c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x75686c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x75686c` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x75686c` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x75686c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x756870` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x756870` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x756870` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x756870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x756874` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d2, 8)` | Load value from memory address |
| 395 | `0x756874` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 396 | `0x756874` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x756874` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x756874` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x756874` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x756874` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x756874` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x756878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x75687c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 404 | `0x756880` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x756880` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ace, 8), (unique, 0x10000ad6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x756880` | **COPY** | `(unique, 0x10000ace, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 407 | `0x756880` | **COPY** | `(unique, 0x10000ad6, 8)` | `(unique, 0x10000b80, 8)` | Direct copy/assignment of a value |
| 408 | `0x756880` | **CAST** | `(unique, 0x10000b80, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 409 | `0x756884` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e6, 8)` | Load value from memory address |
| 410 | `0x756884` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 411 | `0x756884` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x756884` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x756884` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x756884` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x756884` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x756884` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x756888` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 418 | `0x75688c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 419 | `0x756890` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 420 | `0x756894` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 421 | `0x756894` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 422 | `0x756898` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 423 | `0x7568a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 424 | `0x7568a4` | **CBRANCH** | `` | `(ram, 0x7568ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 425 | `0x7568a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7568a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7568a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7568a8` | **MULTIEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x1000011d, 1), (unique, 0x10000121, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7568a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7568b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 431 | `0x7568b0` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7568b0` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7568b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000802, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7568b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 435 | `0x7568b8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 436 | `0x7568bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x7c, 4)` | Integer addition |
| 437 | `0x7568c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7f, 4)` | Bitwise AND |
| 438 | `0x7568c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 439 | `0x7568c4` | **CBRANCH** | `` | `(ram, 0x7568ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 440 | `0x7568c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7568cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7568d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7568dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3314f0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 444 | `0x7568dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7568dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7568dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7568dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7568e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 449 | `0x7568e0` | **CBRANCH** | `` | `(ram, 0x7568ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 450 | `0x7568e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2)` | Store value to memory address |
| 451 | `0x7568e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7568e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7568ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9e, 8), (const, 0x0, 4)` | Store value to memory address |
| 454 | `0x7568ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7568ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7568ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7568ec` | **MULTIEQUAL** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000123, 1), (unique, 0x10000123, 1), (unique, 0x10000123...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7568ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7568ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7568ec` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7568ec` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7568ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa6, 8), (const, 0x0, 4)` | Store value to memory address |
| 463 | `0x7568f0` | **CBRANCH** | `` | `(ram, 0x756928, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| 464 | `0x7568f0` | **BOOL_NEGATE** | `(unique, 0x10000124, 1)` | `(unique, 0x1000011c, 1)` | Boolean NOT (logical negation) |
| 465 | `0x7568f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 466 | `0x7568f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7568f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7568f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7568f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7568fc` | **CBRANCH** | `` | `(ram, 0x756928, 1), (unique, 0x10000125, 1)` | Conditional branch based on boolean condition |
| 471 | `0x7568fc` | **BOOL_NEGATE** | `(unique, 0x10000125, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 472 | `0x756900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x756900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x756904` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 475 | `0x756908` | **CBRANCH** | `` | `(ram, 0x756928, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 476 | `0x75690c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8)` | Load value from memory address |
| 477 | `0x75690c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x75690c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x756910` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x756910` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x756910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x756918` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 483 | `0x75691c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 484 | `0x756920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 485 | `0x756920` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x756920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x756920` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x756924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 489 | `0x756924` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x756924` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x756924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x756928` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x75693c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 494 | `0x75693c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 495 | `0x756940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x756940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x756940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x756940` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x756944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x756944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x756950` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x756950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x756954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 504 | `0x756954` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x756954` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x756954` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x756954` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x756958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 509 | `0x756958` | **CBRANCH** | `` | `(ram, 0x7569b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 510 | `0x75695c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x75695c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x756960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x756960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x756964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 515 | `0x756964` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x756964` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x756964` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x756964` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x756968` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 520 | `0x756968` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x75696c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 522 | `0x756970` | **CBRANCH** | `` | `(ram, 0x7569b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 523 | `0x756974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 524 | `0x756974` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x756974` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x756974` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x10000822, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x756974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x756978` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000832, 8)` | Load value from memory address |
| 529 | `0x756978` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 530 | `0x756978` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x756978` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x756978` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x756978` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x756978` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x756978` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000083a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x75697c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x756980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 538 | `0x756984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 539 | `0x756984` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aae, 8), (unique, 0x10000ab6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x756984` | **COPY** | `(unique, 0x10000aae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 541 | `0x756984` | **COPY** | `(unique, 0x10000ab6, 8)` | `(unique, 0x10000b5e, 8)` | Direct copy/assignment of a value |
| 542 | `0x756984` | **CAST** | `(unique, 0x10000b5e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 543 | `0x756988` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a16, 8)` | Load value from memory address |
| 544 | `0x756988` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 545 | `0x756988` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x756988` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x756988` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x756988` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x756988` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x756988` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000852, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x75698c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 552 | `0x756990` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 553 | `0x756994` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 554 | `0x756998` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 555 | `0x756998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 556 | `0x75699c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 557 | `0x7569a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 558 | `0x7569a8` | **CBRANCH** | `` | `(ram, 0x7569b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 559 | `0x7569b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2)` | Store value to memory address |
| 560 | `0x7569b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7569b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7569b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7569b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7569b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7569b4` | **COPY** | `(unique, 0x1000011e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 566 | `0x7569b4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7569b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 568 | `0x7569b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7569bc` | **INT_NOTEQUAL** | `(unique, 0x1000057e, 1)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 570 | `0x7569bc` | **CBRANCH** | `` | `(ram, 0x75683c, 1), (unique, 0x1000057e, 1)` | Conditional branch based on boolean condition |
| 571 | `0x7569bc` | **MULTIEQUAL** | `(unique, 0x10000576, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7569bc` | **MULTIEQUAL** | `(unique, 0x1000057f, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7569bc` | **MULTIEQUAL** | `(unique, 0x10000583, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7569bc` | **MULTIEQUAL** | `(unique, 0x10000587, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7569bc` | **MULTIEQUAL** | `(unique, 0x1000058b, 1)` | `(unique, 0x1000011e, 1), (unique, 0x10000120, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7569bc` | **MULTIEQUAL** | `(unique, 0x1000058c, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1342 | 3155 | 1813 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1341 | 3188 | 1847 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1337 | 3199 | 1862 |
| pCVar1 | (unique, 0x10000ade, 8) | ? | — | 1337 | 3454 | 2117 |
| pCVar1 | (unique, 0x10000ae6, 8) | ? | — | 1337 | 3455 | 2118 |
| pCVar1 | (unique, 0x10000afe, 8) | ? | — | 1341 | 3458 | 2117 |
| pCVar1 | (unique, 0x10000b06, 8) | ? | — | 1341 | 3459 | 2118 |
| pCVar1 | (unique, 0x10000b0e, 8) | ? | — | 1342 | 3460 | 2118 |
| pCVar1 | (unique, 0x10000b16, 8) | ? | — | 1342 | 3461 | 2119 |
| uVar4 | (register, 0x4000, 4) | ? | — | 176 | 177 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 530 | 531 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 535 | 3203 | 2668 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 3439 | 3458 | 19 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1343 | 3150 | 1807 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1339 | 3168 | 1829 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1332 | 3214 | 1882 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1328 | 3267 | 1939 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1334 | 3236 | 1902 |
| pCVar2 | (unique, 0x10000aae, 8) | ? | — | 1328 | 3448 | 2120 |
| pCVar2 | (unique, 0x10000ab6, 8) | ? | — | 1328 | 3449 | 2121 |
| pCVar2 | (unique, 0x10000abe, 8) | ? | — | 1332 | 3450 | 2118 |
| pCVar2 | (unique, 0x10000ac6, 8) | ? | — | 1332 | 3451 | 2119 |
| pCVar2 | (unique, 0x10000ace, 8) | ? | — | 1334 | 3452 | 2118 |
| pCVar2 | (unique, 0x10000ad6, 8) | ? | — | 1334 | 3453 | 2119 |
| pCVar2 | (unique, 0x10000aee, 8) | ? | — | 1339 | 3456 | 2117 |
| pCVar2 | (unique, 0x10000af6, 8) | ? | — | 1339 | 3457 | 2118 |
| pCVar2 | (unique, 0x10000b1e, 8) | ? | — | 1343 | 3462 | 2119 |
| pCVar2 | (unique, 0x10000b26, 8) | ? | — | 1343 | 3463 | 2120 |
| bVar3 | (unique, 0x1000011c, 1) | ? | — | 3080 | 3088 | 8 |
| bVar3 | (unique, 0x1000011d, 1) | ? | — | 3080 | 3087 | 7 |
| bVar3 | (unique, 0x1000011e, 1) | ? | — | 3082 | 3276 | 194 |
| bVar3 | (unique, 0x10000120, 1) | ? | — | 3084 | 3276 | 192 |
| bVar3 | (unique, 0x10000121, 1) | ? | — | 3081 | 3087 | 6 |
| bVar3 | (unique, 0x10000123, 1) | ? | — | 3080 | 3087 | 7 |
| bVar3 | (unique, 0x1000058b, 1) | ? | — | 3081 | 3276 | 195 |
| bVar3 | (unique, 0x100005a5, 1) | ? | — | 3081 | 3283 | 202 |
| bVar3 | (register, 0x4000, 1) | ? | — | 405 | 3062 | 2657 |
| bVar3 | (register, 0x4000, 1) | ? | — | 762 | 3089 | 2327 |
| pPed | (register, 0x4008, 8) | ? | — | 405 | 3259 | 2854 |
| local_40 | (unique, 0x1000057f, 4) | ? | — | 2866 | 3273 | 407 |
| local_40 | (unique, 0x10000599, 4) | ? | — | 2866 | 3280 | 414 |
| local_40 | (register, 0x5000, 4) | ? | — | 131 | 2854 | 2723 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2874 | 2874 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2854 | 2873 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2855 | 2873 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 266 | 2874 | 2608 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2856 | 2874 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2856 | 2857 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2857 | 2870 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2858 | 2868 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2859 | 2860 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2860 | 2868 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2868 | 3280 | 412 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2866 | 2875 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2870 | 3273 | 403 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2867 | 2875 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2863 | 2875 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2863 | 2872 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2864 | 2872 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2864 | 2864 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2869 | 3280 | 411 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2861 | 2865 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2862 | 2865 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2865 | 3273 | 408 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 261 | 271 | 10 |
| pCVar8 | (unique, 0x10000576, 8) | ? | — | 1093 | 3271 | 2178 |
| pCVar8 | (unique, 0x10000590, 8) | ? | — | 675 | 3278 | 2603 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 544 | 3255 | 2711 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 26 | 3141 | 3115 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1788 | 3224 | 1436 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1787 | 3219 | 1432 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1092 | 3271 | 2179 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 960 | 3271 | 2311 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 674 | 3278 | 2604 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 966 | 3278 | 2312 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 343 | 3186 | 2843 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 407 | 3193 | 2786 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 998 | 3265 | 2267 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 579 | 3212 | 2633 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 865 | 3234 | 2369 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 35 | 3145 | 3110 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 219 | 3164 | 2945 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 745 | 746 | 1 |
| this | (register, 0x4000, 8) | ? | — | 3135 | 3446 | 311 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 973 | 974 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 981 | 3258 | 2277 |
| fVar12 | (register, 0x5020, 4) | ? | — | 266 | 2022 | 1756 |
| fVar12 | (register, 0x5020, 4) | ? | — | 155 | 2750 | 2595 |
| fVar12 | (register, 0x5020, 4) | ? | — | 195 | 2022 | 1827 |
| fVar12 | (register, 0x5020, 4) | ? | — | 280 | 2762 | 2482 |
| fVar12 | (register, 0x5020, 4) | ? | — | 488 | 498 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1044 | 1054 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 627 | 637 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 918 | 928 | 10 |
| fVar13 | (register, 0x5040, 4) | ? | — | 483 | 493 | 10 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 255 | 269 | 14 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 37 | 3146 | 3109 |
| fVar11 | (unique, 0x10000b2e, 4) | ? | — | 1906 | 3464 | 1558 |
| fVar11 | (unique, 0x10000b32, 4) | ? | — | 1906 | 3465 | 1559 |
| fVar11 | (register, 0x5000, 4) | ? | — | 384 | 2758 | 2374 |
| fVar11 | (register, 0x5000, 4) | ? | — | 267 | 1907 | 1640 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1099 | 1907 | 808 |
| fVar11 | (register, 0x5000, 4) | ? | — | 518 | 1906 | 1388 |
| fVar11 | (register, 0x5000, 4) | ? | — | 400 | 403 | 3 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1049 | 1059 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 632 | 642 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 923 | 933 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSwim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x756670 | PTRSUB@0x75667c, PTRSUB@0x75667c, PTRSUB@0x756680 |
| pCVar1 | (unique, 0x3b500, 8) | 0x756744 | PTRSUB@0x756748, PTRSUB@0x756748 |
| pCVar1 | (unique, 0x3b500, 8) | 0x756784 | PTRSUB@0x75678c, PTRSUB@0x75678c |
| pCVar2 | (unique, 0x3b500, 8) | 0x756664 | PTRSUB@0x756674, PTRSUB@0x756674, PTRSUB@0x756678 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7566e4 | PTRSUB@0x7566e8, PTRSUB@0x7566e8, PTRSUB@0x7566ec |
| pCVar2 | (unique, 0x3b500, 8) | 0x756800 | PTRSUB@0x756804, PTRSUB@0x756804 |
| pCVar2 | (unique, 0x3b500, 8) | 0x756984 | PTRSUB@0x756988, PTRSUB@0x756988 |
| pCVar2 | (unique, 0x3b500, 8) | 0x756880 | PTRSUB@0x756884, PTRSUB@0x756884 |
| bVar3 | (unique, 0x1000011c, 1) | 0x7568ec | BOOL_NEGATE@0x7568f0 |
| bVar3 | (unique, 0x1000011d, 1) | 0x75685c | MULTIEQUAL@0x7568a8, MULTIEQUAL@0x7568ec, MULTIEQUAL@0x7568ec, MULTIEQUAL@0x7568ec |
| bVar3 | (unique, 0x10000121, 1) | 0x75683c | MULTIEQUAL@0x75685c, MULTIEQUAL@0x75685c, MULTIEQUAL@0x7568a8 |
| bVar3 | (unique, 0x10000123, 1) | 0x7568a8 | MULTIEQUAL@0x7568ec, MULTIEQUAL@0x7568ec, MULTIEQUAL@0x7568ec |
| bVar3 | (unique, 0x1000058b, 1) | 0x7569bc | MULTIEQUAL@0x75683c, MULTIEQUAL@0x75685c |
| local_40 | (unique, 0x1000057f, 4) | 0x7569bc | MULTIEQUAL@0x75683c, MULTIEQUAL@0x75685c |
| local_40 | (unique, 0x10000599, 4) | 0x756838 | MULTIEQUAL@0x75683c, MULTIEQUAL@0x75685c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7566c8 | FLOAT_MULT@0x7566f0, MULTIEQUAL@0x75670c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x75670c | INDIRECT@0x756758, MULTIEQUAL@0x756940 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7567e4 | MULTIEQUAL@0x756854, MULTIEQUAL@0x756940, MULTIEQUAL@0x756838 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x75683c | MULTIEQUAL@0x75685c, MULTIEQUAL@0x75685c, MULTIEQUAL@0x7568a8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x756854 | MULTIEQUAL@0x7569bc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x75685c | MULTIEQUAL@0x7568a8, MULTIEQUAL@0x7568ec, MULTIEQUAL@0x7568ec, MULTIEQUAL@0x7568ec |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7568a8 | INDIRECT@0x7568dc, MULTIEQUAL@0x7568ec |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7568ec | INDIRECT@0x7568f8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x756940 | MULTIEQUAL@0x756838 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7569b4 | MULTIEQUAL@0x7569bc |
| pCVar8 | (unique, 0x10000576, 8) | 0x7569bc | INT_NOTEQUAL@0x7569bc, MULTIEQUAL@0x75683c, MULTIEQUAL@0x75685c |
| pCVar8 | (unique, 0x10000590, 8) | 0x756838 | INT_EQUAL@0x756838, MULTIEQUAL@0x75683c, MULTIEQUAL@0x75685c |
| pCVar8 | (register, 0x4040, 8) | 0x75685c | PTRSUB@0x756864 |
| pCVar8 | (register, 0x4040, 8) | 0x75683c | PTRSUB@0x75683c, PTRSUB@0x756844, MULTIEQUAL@0x75685c, MULTIEQUAL@0x75685c |
| fVar12 | (register, 0x5020, 4) | 0x7566c8 | FLOAT_MULT@0x7566f0, FLOAT_MULT@0x7566f4, FLOAT_MULT@0x7566f8 |
| fVar11 | (register, 0x5000, 4) | 0x75670c | FLOAT_EQUAL@0x756710, FLOAT_SUB@0x75674c |
| fVar11 | (register, 0x5000, 4) | 0x75677c | FLOAT_LESS@0x7567a8 |

### SSA Def-Use Graph

Nodes: 107 | Edges: 343

## Decompiler AST

Nodes: 1209 | Edges: 1208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x756620 | — |
| block_1 | BlockNode | B1 | 0x756708 | — |
| block_2 | BlockNode | B2 | 0x75664c | — |
| block_3 | BlockNode | B3 | 0x756664 | — |
| block_4 | BlockNode | B4 | 0x756664 | — |
| block_5 | BlockNode | B5 | 0x756670 | — |
| block_6 | BlockNode | B6 | 0x756670 | — |
| block_7 | BlockNode | B7 | 0x7566ac | — |
| block_8 | BlockNode | B8 | 0x7566c8 | — |
| block_9 | BlockNode | B9 | 0x7566e4 | — |
| block_10 | BlockNode | B10 | 0x7566e4 | — |
| block_11 | BlockNode | B11 | 0x75670c | — |
| block_12 | BlockNode | B12 | 0x756728 | — |
| block_13 | BlockNode | B13 | 0x756734 | — |
| block_14 | BlockNode | B14 | 0x756744 | — |
| block_15 | BlockNode | B15 | 0x756744 | — |
| block_16 | BlockNode | B16 | 0x756778 | — |
| block_17 | BlockNode | B17 | 0x75677c | — |
| block_18 | BlockNode | B18 | 0x756784 | — |
| block_19 | BlockNode | B19 | 0x756784 | — |
| block_20 | BlockNode | B20 | 0x7567ac | — |
| block_21 | BlockNode | B21 | 0x7567bc | — |
| block_22 | BlockNode | B22 | 0x7567c8 | — |
| block_23 | BlockNode | B23 | 0x756950 | — |
| block_24 | BlockNode | B24 | 0x75695c | — |
| block_25 | BlockNode | B25 | 0x756974 | — |
| block_26 | BlockNode | B26 | 0x756984 | — |
| block_27 | BlockNode | B27 | 0x756984 | — |
| block_28 | BlockNode | B28 | 0x7569ac | — |
| block_29 | BlockNode | B29 | 0x7569b4 | — |
| block_30 | BlockNode | B30 | 0x7567e4 | — |
| block_31 | BlockNode | B31 | 0x7567f0 | — |
| block_32 | BlockNode | B32 | 0x756800 | — |
| block_33 | BlockNode | B33 | 0x756800 | — |
| block_34 | BlockNode | B34 | 0x75682c | — |
| block_35 | BlockNode | B35 | 0x756854 | — |
| block_36 | BlockNode | B36 | 0x7569bc | — |
| block_37 | BlockNode | B37 | 0x756940 | — |
| block_38 | BlockNode | B38 | 0x756838 | — |
| block_39 | BlockNode | B39 | 0x75683c | — |
| block_40 | BlockNode | B40 | 0x756844 | — |
| block_41 | BlockNode | B41 | 0x75685c | — |
| block_42 | BlockNode | B42 | 0x756864 | — |
| block_43 | BlockNode | B43 | 0x75686c | — |
| block_44 | BlockNode | B44 | 0x756880 | — |
| block_45 | BlockNode | B45 | 0x756880 | — |
| block_46 | BlockNode | B46 | 0x7568a8 | — |
| block_47 | BlockNode | B47 | 0x7568c8 | — |
| block_48 | BlockNode | B48 | 0x7568e4 | — |
| block_49 | BlockNode | B49 | 0x7568ec | — |
| block_50 | BlockNode | B50 | 0x7568f4 | — |
| block_51 | BlockNode | B51 | 0x756900 | — |
| block_52 | BlockNode | B52 | 0x75690c | — |
| block_53 | BlockNode | B53 | 0x756928 | — |
| stmt_0 | StmtNode | assignment | 0x756620 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x75663c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75663c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | store | 0x756644 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x756644 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x756644 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x756648 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x756648 | 7 |
| expr_15 | ExprNode | None (ram, 0x756708, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x75664c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75664c | 9 |
| expr_19 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75664c | 10 |
| expr_21 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75664c | 11 |
| expr_23 | ExprNode | (unique, 0x10000866, 8) (unique, 0x100005aa, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75664c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000866, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x756650 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x756650 | 14 |
| expr_29 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x756650 | 15 |
| expr_31 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x756650 | 16 |
| expr_33 | ExprNode | (unique, 0x10000876, 8) (unique, 0x100005ba, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x756650 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000876, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x756654 | 18 |
| expr_37 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x756654 | 19 |
| expr_39 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x756654 | 20 |
| expr_41 | ExprNode | (unique, 0x10000886, 8) (unique, 0x100005ca, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x756654 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000886, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x756658 | 22 |
| expr_45 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x756658 | 23 |
| expr_47 | ExprNode | (unique, 0x100005da, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x756658 | 24 |
| expr_49 | ExprNode | (unique, 0x10000896, 8) (unique, 0x100005da, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x756658 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000896, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75665c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x756660 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x756664 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x756664 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b1e, 8), (unique, 0x10000b26, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x756664 | 30 |
| expr_61 | ExprNode | (unique, 0x10000b1e, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x756664 | 31 |
| expr_63 | ExprNode | (unique, 0x10000b26, 8) (unique, 0x10000b36, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x756664 | 32 |
| expr_65 | ExprNode | (unique, 0x10000b36, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x756668 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75666c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x756670 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x756670 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b0e, 8), (unique, 0x10000b16, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x756670 | 37 |
| expr_75 | ExprNode | (unique, 0x10000b0e, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x756670 | 38 |
| expr_77 | ExprNode | (unique, 0x10000b16, 8) (unique, 0x10000b3e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x756670 | 39 |
| expr_79 | ExprNode | (unique, 0x10000b3e, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x756674 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008a6, 8) | — | — |
| stmt_82 | StmtNode | load | 0x756674 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x756674 | 42 |
| expr_85 | ExprNode | (unique, 0x10000196, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x756674 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x756674 | 44 |
| expr_89 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x756674 | 45 |
| expr_91 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x756674 | 46 |
| expr_93 | ExprNode | (unique, 0x100008a6, 8) (unique, 0x100005ea, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x756674 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005f2, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x756678 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x756678 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x756678 | 50 |
| expr_101 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x756678 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000602, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x75667c | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100008be, 8) | — | — |
| stmt_106 | StmtNode | load | 0x75667c | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75667c | 54 |
| expr_109 | ExprNode | (unique, 0x100001be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75667c | 55 |
| expr_111 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75667c | 56 |
| expr_113 | ExprNode | (unique, 0x10000612, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75667c | 57 |
| expr_115 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75667c | 58 |
| expr_117 | ExprNode | (unique, 0x100008be, 8) (unique, 0x10000612, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75667c | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000061a, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x756680 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x756680 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x756680 | 62 |
| expr_125 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x756680 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062a, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x756688 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x75668c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x756690 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x75669c | 67 |
| expr_135 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75669c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x99, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x75669c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x99, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x75669c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x75669c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7566a0 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7566a0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7566a4 | 74 |
| expr_149 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x7566a8 | 75 |
| expr_151 | ExprNode | None (ram, 0x7566c8, 1), (register, 0x101, 1) | — | — |
| stmt_152 | StmtNode | call | 0x7566ac | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7566ac | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7566ac | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7566ac | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7566ac | 80 |
| expr_161 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7566b0 | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7566b8 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7566c0 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7566c0 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_170 | StmtNode | store | 0x7566c4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7566c4 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7566c4 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7566c8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7566c8 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7566c8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x7566c8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x7566c8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x7566c8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7566c8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7566d4 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7566d4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7566d4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7566d4 | 98 |
| expr_197 | ExprNode | (unique, 0x100008d6, 8) (unique, 0x1000063a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7566d4 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008d6, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7566d8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7566d8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7566d8 | 102 |
| expr_205 | ExprNode | (unique, 0x100008e6, 8) (unique, 0x1000064a, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7566d8 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008e6, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7566dc | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7566e0 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x7566e4 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7566e4 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000aee, 8), (unique, 0x10000af6, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7566e4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000aee, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7566e4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000af6, 8) (unique, 0x10000b46, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7566e4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000b46, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7566e8 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100008f6, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7566e8 | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7566e8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000226, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7566e8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7566e8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7566e8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000662, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7566e8 | 117 |
| expr_235 | ExprNode | (unique, 0x100008f6, 8) (unique, 0x1000065a, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7566e8 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000662, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7566ec | 119 |
| expr_239 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7566ec | 120 |
| expr_241 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7566ec | 121 |
| expr_243 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7566ec | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000672, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7566f0 | 123 |
| expr_247 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7566f0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7566f4 | 125 |
| expr_251 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7566f4 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7566f8 | 127 |
| expr_255 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7566f8 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_258 | StmtNode | store | 0x7566fc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000682, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | store | 0x7566fc | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7566fc | 131 |
| expr_263 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x111, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7566fc | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x113, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7566fc | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7566fc | 134 |
| expr_269 | ExprNode | (unique, 0x10000256, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7566fc | 135 |
| expr_271 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7566fc | 136 |
| expr_273 | ExprNode | (unique, 0x10000682, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7566fc | 137 |
| expr_275 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7566fc | 138 |
| expr_277 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000068a, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | store | 0x756700 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x756700 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x115, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x756700 | 141 |
| expr_283 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x756700 | 142 |
| expr_285 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x756700 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000069a, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x756704 | 144 |
| expr_289 | ExprNode | None (ram, 0x75670c, 1) | — | — |
| stmt_290 | StmtNode | load | 0x756708 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006aa, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x756708 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x756708 | 147 |
| expr_295 | ExprNode | (unique, 0x10000286, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x756708 | 148 |
| expr_297 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x75670c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x75670c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x75670c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x75670c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x75670c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x75670c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x75670c | 155 |
| expr_311 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x75670c | 156 |
| expr_313 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x75670c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b2, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x756710 | 158 |
| expr_317 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x756718 | 159 |
| expr_319 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x756720 | 160 |
| expr_321 | ExprNode | (unique, 0x100000f9, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x756724 | 161 |
| expr_323 | ExprNode | None (ram, 0x756734, 1), (unique, 0x100000f9, 1) | — | — |
| stmt_324 | StmtNode | load | 0x756728 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x756728 | 163 |
| expr_327 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x756728 | 164 |
| expr_329 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x756728 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c2, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75672c | 166 |
| expr_333 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x756730 | 167 |
| expr_335 | ExprNode | None (ram, 0x756940, 1), (register, 0x101, 1) | — | — |
| stmt_336 | StmtNode | load | 0x756734 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x756734 | 169 |
| expr_339 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x756734 | 170 |
| expr_341 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x756734 | 171 |
| expr_343 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x100006d2, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x756734 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000092e, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x756738 | 173 |
| expr_347 | ExprNode | (unique, 0x100002be, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x756738 | 174 |
| expr_349 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x756738 | 175 |
| expr_351 | ExprNode | (unique, 0x1000093e, 8) (unique, 0x100006e2, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x756738 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000093e, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x75673c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x756740 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x756744 | 179 |
| expr_359 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x756744 | 180 |
| expr_361 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000afe, 8), (unique, 0x10000b06, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x756744 | 181 |
| expr_363 | ExprNode | (unique, 0x10000afe, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x756744 | 182 |
| expr_365 | ExprNode | (unique, 0x10000b06, 8) (unique, 0x10000b4e, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x756744 | 183 |
| expr_367 | ExprNode | (unique, 0x10000b4e, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | load | 0x756748 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000094e, 8) | — | — |
| stmt_370 | StmtNode | load | 0x756748 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x756748 | 186 |
| expr_373 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x756748 | 187 |
| expr_375 | ExprNode | (unique, 0x100002de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x756748 | 188 |
| expr_377 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x756748 | 189 |
| expr_379 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x756748 | 190 |
| expr_381 | ExprNode | (unique, 0x1000094e, 8) (unique, 0x100006f2, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x756748 | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006fa, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x75674c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x756750 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x756754 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | call | 0x756758 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x756758 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x190, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x756758 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x190, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x756758 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x190, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x756758 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x190, 4) | — | — |
| stmt_400 | StmtNode | store | 0x756760 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x756760 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x193, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x756760 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_406 | StmtNode | call | 0x756764 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x756764 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x195, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x756764 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x195, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x756764 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x195, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x756764 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x195, 4) | — | — |
| stmt_416 | StmtNode | load | 0x756768 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x756768 | 209 |
| expr_419 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x756768 | 210 |
| expr_421 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x756768 | 211 |
| expr_423 | ExprNode | (unique, 0x1000095e, 8) (unique, 0x1000070a, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x756768 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000095e, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x756770 | 213 |
| expr_427 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x756778 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x756778 | 215 |
| expr_431 | ExprNode | None (ram, 0x75677c, 1), (unique, 0x1000010a, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x756778 | 216 |
| expr_433 | ExprNode | (unique, 0x1000010a, 1) (register, 0x4000, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x756778 | 217 |
| expr_435 | ExprNode | (unique, 0x10000b2e, 4) (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x756778 | 218 |
| expr_437 | ExprNode | (unique, 0x10000b32, 4) (register, 0x5100, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x75677c | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (unique, 0x10000b2e, 4), (unique, 0x10000b32, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x75677c | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x756780 | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x756784 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x756620 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x75663c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x75663c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x756644 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 4 | 0x756644 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x756644 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 6 | 0x756648 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x756648 | if ((unique, 0x31600, 1)) goto (ram, 0x756708, 1) |  | (ram, 0x756708, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x75664c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x75664c | (unique, 0x10000146, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75664c | (unique, 0x100005aa, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75664c | (unique, 0x10000866, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x100005aa, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75664c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000866, 8), (const, 0x18, 8) | inferred |
| 13 | 0x756650 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x756650 | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x756650 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 16 | 0x756650 | (unique, 0x10000876, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x100005ba, 8), (const, 0x0, 8) | inferred |
| 17 | 0x756650 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000876, 8), (const, 0x18, 8) | inferred |
| 18 | 0x756654 | (unique, 0x10000166, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x756654 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 20 | 0x756654 | (unique, 0x10000886, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 21 | 0x756654 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000886, 8), (const, 0x8, 8) | inferred |
| 22 | 0x756658 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x756658 | (unique, 0x100005da, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 24 | 0x756658 | (unique, 0x10000896, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0x100005da, 8), (const, 0x0, 8) | inferred |
| 25 | 0x756658 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000896, 8), (const, 0x8, 8) | inferred |
| 26 | 0x75665c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x756660 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 28 | 0x756664 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x756664 | (unique, 0x3b500, 8) = phi((unique, 0x10000b1e, 8), (unique, 0x10000b26, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b1e, 8), (unique, 0x10000b26, 8) | inferred |
| 30 | 0x756664 | (unique, 0x10000b1e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b1e, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x756664 | (unique, 0x10000b26, 8) = copy((unique, 0x10000b36, 8)) | (unique, 0x10000b26, 8) | (unique, 0x10000b36, 8) | inferred |
| 32 | 0x756664 | (unique, 0x10000b36, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b36, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x756668 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 34 | 0x75666c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x756670 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x756670 | (unique, 0x3b500, 8) = phi((unique, 0x10000b0e, 8), (unique, 0x10000b16, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b0e, 8), (unique, 0x10000b16, 8) | inferred |
| 37 | 0x756670 | (unique, 0x10000b0e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b0e, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x756670 | (unique, 0x10000b16, 8) = copy((unique, 0x10000b3e, 8)) | (unique, 0x10000b16, 8) | (unique, 0x10000b3e, 8) | inferred |
| 39 | 0x756670 | (unique, 0x10000b3e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b3e, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x756674 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008a6, 8) | exact |
| 41 | 0x756674 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x756674 | (unique, 0x10000196, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x756674 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x756674 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 45 | 0x756674 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x756674 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 47 | 0x756674 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x756678 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x756678 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x756678 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 51 | 0x756678 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000602, 8), (const, 0x8, 8) | inferred |
| 52 | 0x75667c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008be, 8) | exact |
| 53 | 0x75667c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x75667c | (unique, 0x100001be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x75667c | (unique, 0x100001c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75667c | (unique, 0x10000612, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75667c | (unique, 0x1000061a, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 58 | 0x75667c | (unique, 0x100008be, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x10000612, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75667c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000061a, 8), (const, 0x4, 8) | inferred |
| 60 | 0x756680 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x756680 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x756680 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 63 | 0x756680 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062a, 8), (const, 0x8, 8) | inferred |
| 64 | 0x756688 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x75668c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x756690 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 67 | 0x75669c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 68 | 0x75669c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x99, 4) | inferred |
| 69 | 0x75669c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x99, 4) | inferred |
| 70 | 0x75669c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x99, 4) | inferred |
| 71 | 0x75669c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x99, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x99, 4) | inferred |
| 72 | 0x7566a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x7566a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 74 | 0x7566a4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 75 | 0x7566a8 | if ((register, 0x101, 1)) goto (ram, 0x7566c8, 1) |  | (ram, 0x7566c8, 1), (register, 0x101, 1) | inferred |
| 76 | 0x7566ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 77 | 0x7566ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4) | inferred |
| 78 | 0x7566ac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb0, 4) | inferred |
| 79 | 0x7566ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4) | inferred |
| 80 | 0x7566ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb0, 4) | inferred |
| 81 | 0x7566b0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 82 | 0x7566b8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 83 | 0x7566c0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 84 | 0x7566c0 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3fc00000, 4) | inferred |
| 85 | 0x7566c4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 86 | 0x7566c4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc5, 4) | inferred |
| 87 | 0x7566c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 88 | 0x7566c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x7566c8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x7566c8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 91 | 0x7566c8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 92 | 0x7566c8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 93 | 0x7566c8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 94 | 0x7566c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 95 | 0x7566d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x7566d4 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7566d4 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7566d4 | (unique, 0x100008d6, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x100008d6, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7566d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d6, 8), (const, 0x18, 8) | inferred |
| 100 | 0x7566d8 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7566d8 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7566d8 | (unique, 0x100008e6, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x0, 8)) | (unique, 0x100008e6, 8) | (unique, 0x1000064a, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7566d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008e6, 8), (const, 0x8, 8) | inferred |
| 104 | 0x7566dc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 105 | 0x7566e0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7566e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x7566e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000aee, 8), (unique, 0x10000af6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000aee, 8), (unique, 0x10000af6, 8) | inferred |
| 108 | 0x7566e4 | (unique, 0x10000aee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aee, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x7566e4 | (unique, 0x10000af6, 8) = copy((unique, 0x10000b46, 8)) | (unique, 0x10000af6, 8) | (unique, 0x10000b46, 8) | inferred |
| 110 | 0x7566e4 | (unique, 0x10000b46, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b46, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x7566e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008f6, 8) | exact |
| 112 | 0x7566e8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x7566e8 | (unique, 0x10000226, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7566e8 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7566e8 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7566e8 | (unique, 0x10000662, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7566e8 | (unique, 0x100008f6, 8) = ptrsub((unique, 0x1000065a, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (unique, 0x1000065a, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7566e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000662, 8), (const, 0x4, 8) | inferred |
| 119 | 0x7566ec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x7566ec | (unique, 0x1000023e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7566ec | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7566ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000672, 8), (const, 0x8, 8) | inferred |
| 123 | 0x7566f0 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x7566f0 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 125 | 0x7566f4 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x7566f4 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 127 | 0x7566f8 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x7566f8 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 129 | 0x7566fc | *((unique, 0x10000682, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000682, 8), (register, 0x5000, 4) | exact |
| 130 | 0x7566fc | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 131 | 0x7566fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x111, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x111, 4) | inferred |
| 132 | 0x7566fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x113, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x113, 4) | inferred |
| 133 | 0x7566fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 134 | 0x7566fc | (unique, 0x10000256, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7566fc | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 136 | 0x7566fc | (unique, 0x10000682, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7566fc | (unique, 0x1000068a, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7566fc | (unique, 0x282500, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000068a, 8), (const, 0x4, 8) | inferred |
| 139 | 0x756700 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 140 | 0x756700 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x115, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x115, 4) | inferred |
| 141 | 0x756700 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 142 | 0x756700 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 143 | 0x756700 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069a, 8), (const, 0x8, 8) | inferred |
| 144 | 0x756704 | branch((ram, 0x75670c, 1)) |  | (ram, 0x75670c, 1) | inferred |
| 145 | 0x756708 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006aa, 8) | exact |
| 146 | 0x756708 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 147 | 0x756708 | (unique, 0x10000286, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x756708 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 149 | 0x75670c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x75670c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x75670c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 152 | 0x75670c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 153 | 0x75670c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 154 | 0x75670c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 155 | 0x75670c | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 156 | 0x75670c | (unique, 0x100006b2, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 157 | 0x75670c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b2, 8), (const, 0x4, 8) | inferred |
| 158 | 0x756710 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 159 | 0x756718 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 160 | 0x756720 | (unique, 0x100000f9, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x100000f9, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 161 | 0x756724 | if ((unique, 0x100000f9, 1)) goto (ram, 0x756734, 1) |  | (ram, 0x756734, 1), (unique, 0x100000f9, 1) | inferred |
| 162 | 0x756728 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x756728 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 164 | 0x756728 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 165 | 0x756728 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c2, 8), (const, 0x8, 8) | inferred |
| 166 | 0x75672c | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 167 | 0x756730 | if ((register, 0x101, 1)) goto (ram, 0x756940, 1) |  | (ram, 0x756940, 1), (register, 0x101, 1) | inferred |
| 168 | 0x756734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x756734 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 170 | 0x756734 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 171 | 0x756734 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x1000092e, 8) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 172 | 0x756734 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092e, 8), (const, 0x18, 8) | inferred |
| 173 | 0x756738 | (unique, 0x100002be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x756738 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 175 | 0x756738 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x1000093e, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 176 | 0x756738 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000093e, 8), (const, 0x8, 8) | inferred |
| 177 | 0x75673c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 178 | 0x756740 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 179 | 0x756744 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 180 | 0x756744 | (unique, 0x3b500, 8) = phi((unique, 0x10000afe, 8), (unique, 0x10000b06, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000afe, 8), (unique, 0x10000b06, 8) | inferred |
| 181 | 0x756744 | (unique, 0x10000afe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000afe, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x756744 | (unique, 0x10000b06, 8) = copy((unique, 0x10000b4e, 8)) | (unique, 0x10000b06, 8) | (unique, 0x10000b4e, 8) | inferred |
| 183 | 0x756744 | (unique, 0x10000b4e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b4e, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x756748 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000094e, 8) | exact |
| 185 | 0x756748 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 186 | 0x756748 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 187 | 0x756748 | (unique, 0x100002de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 188 | 0x756748 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 189 | 0x756748 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 190 | 0x756748 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x100006f2, 8), (const, 0x0, 8) | inferred |
| 191 | 0x756748 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006fa, 8), (const, 0x4, 8) | inferred |
| 192 | 0x75674c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x756750 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 194 | 0x756754 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x756758 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x756758 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x190, 4) | inferred |
| 197 | 0x756758 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x190, 4) | inferred |
| 198 | 0x756758 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x190, 4) | inferred |
| 199 | 0x756758 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x190, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x190, 4) | inferred |
| 200 | 0x756760 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 201 | 0x756760 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x193, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x193, 4) | inferred |
| 202 | 0x756760 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 203 | 0x756764 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 204 | 0x756764 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x195, 4) | inferred |
| 205 | 0x756764 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x195, 4) | inferred |
| 206 | 0x756764 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x195, 4) | inferred |
| 207 | 0x756764 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x195, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x195, 4) | inferred |
| 208 | 0x756768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x756768 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 210 | 0x756768 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 211 | 0x756768 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 212 | 0x756768 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000095e, 8), (const, 0x18, 8) | inferred |
| 213 | 0x756770 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 214 | 0x756778 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 215 | 0x756778 | if ((unique, 0x1000010a, 1)) goto (ram, 0x75677c, 1) |  | (ram, 0x75677c, 1), (unique, 0x1000010a, 1) | inferred |
| 216 | 0x756778 | (unique, 0x1000010a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000010a, 1) | (register, 0x4000, 1) | inferred |
| 217 | 0x756778 | (unique, 0x10000b2e, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000b2e, 4) | (register, 0x5000, 4) | inferred |
| 218 | 0x756778 | (unique, 0x10000b32, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000b32, 4) | (register, 0x5100, 4) | inferred |
| 219 | 0x75677c | (register, 0x5000, 4) = phi((unique, 0x10000b2e, 4), (unique, 0x10000b32, 4)) | (register, 0x5000, 4) | (unique, 0x10000b2e, 4), (unique, 0x10000b32, 4) | inferred |
| 220 | 0x75677c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 221 | 0x756780 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 222 | 0x756784 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 223 | 0x756784 | (unique, 0x3b500, 8) = phi((unique, 0x10000ade, 8), (unique, 0x10000ae6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ade, 8), (unique, 0x10000ae6, 8) | inferred |
| 224 | 0x756784 | (unique, 0x10000ade, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ade, 8) | (unique, 0x23700, 8) | inferred |
| 225 | 0x756784 | (unique, 0x10000ae6, 8) = copy((unique, 0x10000b56, 8)) | (unique, 0x10000ae6, 8) | (unique, 0x10000b56, 8) | inferred |
| 226 | 0x756784 | (unique, 0x10000b56, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b56, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x756788 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000071a, 8) | exact |
| 228 | 0x756788 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 229 | 0x756788 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 230 | 0x756788 | (unique, 0x10000316, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 231 | 0x756788 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 232 | 0x756788 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 233 | 0x756788 | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 234 | 0x756788 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000722, 8), (const, 0x4, 8) | inferred |
| 235 | 0x75678c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000976, 8) | exact |
| 236 | 0x75678c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 237 | 0x75678c | (unique, 0x1000032e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x75678c | (unique, 0x10000336, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 239 | 0x75678c | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 240 | 0x75678c | (unique, 0x1000073a, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 241 | 0x75678c | (unique, 0x10000976, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (unique, 0x10000732, 8), (const, 0x0, 8) | inferred |
| 242 | 0x75678c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000073a, 8), (const, 0x4, 8) | inferred |
| 243 | 0x756790 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 244 | 0x756794 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 245 | 0x756798 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 246 | 0x75679c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x75679c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x7567a0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 249 | 0x7567a8 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 250 | 0x7567a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x756850, 1) |  | (ram, 0x756850, 1), (unique, 0x2b00, 1) | inferred |
| 251 | 0x7567ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x7567ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 253 | 0x7567b4 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 254 | 0x7567b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x20d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x20d, 4) | inferred |
| 255 | 0x7567b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 256 | 0x7567b8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7567b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7567e4, 1) |  | (ram, 0x7567e4, 1), (unique, 0x31600, 1) | inferred |
| 258 | 0x7567c0 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 259 | 0x7567c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x212, 4) | inferred |
| 260 | 0x7567c0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x212, 4) | inferred |
| 261 | 0x7567c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x212, 4) | inferred |
| 262 | 0x7567c0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x212, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x212, 4) | inferred |
| 263 | 0x7567c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7567c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7567e4, 1) |  | (ram, 0x7567e4, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x7567cc | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 266 | 0x7567cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x217, 4) | inferred |
| 267 | 0x7567cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x217, 4) | inferred |
| 268 | 0x7567cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x217, 4) | inferred |
| 269 | 0x7567cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x217, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x217, 4) | inferred |
| 270 | 0x7567d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 271 | 0x7567d4 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x7567d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x220, 4) | inferred |
| 273 | 0x7567d4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x220, 4) | inferred |
| 274 | 0x7567d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x220, 4) | inferred |
| 275 | 0x7567d4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x220, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x220, 4) | inferred |
| 276 | 0x7567d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x7567d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 278 | 0x7567dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 279 | 0x7567e0 | if ((register, 0x108, 1)) goto (ram, 0x756950, 1) |  | (ram, 0x756950, 1), (register, 0x108, 1) | inferred |
| 280 | 0x7567e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x7567e4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 282 | 0x7567e4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 283 | 0x7567e4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 284 | 0x7567e4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 285 | 0x7567e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 286 | 0x7567ec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 287 | 0x7567ec | if ((unique, 0x2b00, 1)) goto (ram, 0x756940, 1) |  | (ram, 0x756940, 1), (unique, 0x2b00, 1) | inferred |
| 288 | 0x7567f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x7567f0 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7567f0 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7567f0 | (unique, 0x10000986, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7567f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000986, 8), (const, 0x18, 8) | inferred |
| 293 | 0x7567f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000075a, 8) | exact |
| 294 | 0x7567f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 295 | 0x7567f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 296 | 0x7567f4 | (unique, 0x10000386, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7567f4 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 298 | 0x7567f4 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7567f4 | (unique, 0x10000762, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7567f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000762, 8), (const, 0x4, 8) | inferred |
| 301 | 0x7567f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 302 | 0x7567fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 303 | 0x756800 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 304 | 0x756800 | (unique, 0x3b500, 8) = phi((unique, 0x10000abe, 8), (unique, 0x10000ac6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000abe, 8), (unique, 0x10000ac6, 8) | inferred |
| 305 | 0x756800 | (unique, 0x10000abe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000abe, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x756800 | (unique, 0x10000ac6, 8) = copy((unique, 0x10000b66, 8)) | (unique, 0x10000ac6, 8) | (unique, 0x10000b66, 8) | inferred |
| 307 | 0x756800 | (unique, 0x10000b66, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b66, 8) | (unique, 0x23700, 8) | inferred |
| 308 | 0x756804 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000099e, 8) | exact |
| 309 | 0x756804 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 310 | 0x756804 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 311 | 0x756804 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 312 | 0x756804 | (unique, 0x10000772, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 313 | 0x756804 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 314 | 0x756804 | (unique, 0x1000099e, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (unique, 0x10000772, 8), (const, 0x0, 8) | inferred |
| 315 | 0x756804 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000077a, 8), (const, 0x4, 8) | inferred |
| 316 | 0x75680c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 317 | 0x756810 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 318 | 0x756814 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 319 | 0x756818 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x756818 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 321 | 0x75681c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 322 | 0x756828 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 323 | 0x756828 | if ((unique, 0x2b00, 1)) goto (ram, 0x756854, 1) |  | (ram, 0x756854, 1), (unique, 0x2b00, 1) | inferred |
| 324 | 0x756830 | *((unique, 0xbe00, 8)) = (const, 0x2, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x2, 2) | exact |
| 325 | 0x756830 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2a0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2a0, 4) | inferred |
| 326 | 0x756830 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 327 | 0x756834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x756834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 329 | 0x756838 | (unique, 0x10000598, 1) = int_equal((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000598, 1) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 330 | 0x756838 | if ((unique, 0x10000598, 1)) goto (ram, 0x75685c, 1) |  | (ram, 0x75685c, 1), (unique, 0x10000598, 1) | inferred |
| 331 | 0x756838 | (unique, 0x10000590, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000590, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 332 | 0x756838 | (unique, 0x10000599, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000599, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 333 | 0x756838 | (unique, 0x1000059d, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x1000059d, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 334 | 0x756838 | (unique, 0x100005a1, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100005a1, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 335 | 0x756838 | (unique, 0x100005a5, 1) = copy((const, 0x0, 1)) | (unique, 0x100005a5, 1) | (const, 0x0, 1) | inferred |
| 336 | 0x756838 | (unique, 0x100005a6, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x100005a6, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 337 | 0x75683c | (unique, 0x10000a8e, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000a8e, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 338 | 0x75683c | (register, 0x4040, 8) = phi((unique, 0x10000590, 8), (unique, 0x10000576, 8)) | (register, 0x4040, 8) | (unique, 0x10000590, 8), (unique, 0x10000576, 8) | inferred |
| 339 | 0x75683c | (stack, 0xffffffffffffffc0, 4) = phi((unique, 0x10000599, 4), (unique, 0x1000057f, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000599, 4), (unique, 0x1000057f, 4) | inferred |
| 340 | 0x75683c | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x1000059d, 4), (unique, 0x10000583, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000059d, 4), (unique, 0x10000583, 4) | inferred |
| 341 | 0x75683c | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100005a1, 4), (unique, 0x10000587, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100005a1, 4), (unique, 0x10000587, 4) | inferred |
| 342 | 0x75683c | (unique, 0x10000121, 1) = phi((unique, 0x100005a5, 1), (unique, 0x1000058b, 1)) | (unique, 0x10000121, 1) | (unique, 0x100005a5, 1), (unique, 0x1000058b, 1) | inferred |
| 343 | 0x75683c | (ram, 0xcdc590, 4) = phi((unique, 0x100005a6, 4), (unique, 0x1000058c, 4)) | (ram, 0xcdc590, 4) | (unique, 0x100005a6, 4), (unique, 0x1000058c, 4) | inferred |
| 344 | 0x75683c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 345 | 0x756840 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000b7e, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000b7e, 1), (const, 0x0, 16) | inferred |
| 346 | 0x756840 | if ((unique, 0x30c00, 1)) goto (ram, 0x75685c, 1) |  | (ram, 0x75685c, 1), (unique, 0x30c00, 1) | inferred |
| 347 | 0x756840 | (unique, 0x100000fb, 1) = int_and((unique, 0x10000b6e, 16), (const, 0x1, 16)) | (unique, 0x100000fb, 1) | (unique, 0x10000b6e, 16), (const, 0x1, 16) | inferred |
| 348 | 0x756840 | (unique, 0x10000b6e, 16) = cast((unique, 0x10000a8e, 16)) | (unique, 0x10000b6e, 16) | (unique, 0x10000a8e, 16) | inferred |
| 349 | 0x756840 | (unique, 0x10000b7e, 1) = cast((unique, 0x100000fb, 1)) | (unique, 0x10000b7e, 1) | (unique, 0x100000fb, 1) | inferred |
| 350 | 0x756844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 351 | 0x756844 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 352 | 0x756844 | (unique, 0x1000078a, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x64, 8)) | (unique, 0x1000078a, 8) | (unique, 0x100003d6, 8), (const, 0x64, 8) | inferred |
| 353 | 0x756844 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000078a, 8), (const, 0x1, 8) | inferred |
| 354 | 0x756848 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fc, 1), (const, 0x0, 1) | inferred |
| 355 | 0x756848 | if ((unique, 0x30c00, 1)) goto (ram, 0x75685c, 1) |  | (ram, 0x75685c, 1), (unique, 0x30c00, 1) | inferred |
| 356 | 0x756848 | (unique, 0x100000fc, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000fc, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 357 | 0x756854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x756854 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 359 | 0x756854 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 360 | 0x756854 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 361 | 0x756854 | (unique, 0x10000120, 1) = copy((const, 0x0, 1)) | (unique, 0x10000120, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x756854 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 363 | 0x756854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 364 | 0x75685c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x75685c | (register, 0x4040, 8) = phi((unique, 0x10000590, 8), (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x10000576, 8)) | (register, 0x4040, 8) | (unique, 0x10000590, 8), (register, 0x4040, 8), (register, 0x4040, ... | inferred |
| 366 | 0x75685c | (stack, 0xffffffffffffffc0, 4) = phi((unique, 0x10000599, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (unique, 0x1000057f, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000599, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0x... | inferred |
| 367 | 0x75685c | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x1000059d, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (unique, 0x10000583, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000059d, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0x... | inferred |
| 368 | 0x75685c | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x100005a1, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (unique, 0x10000587, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100005a1, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0x... | inferred |
| 369 | 0x75685c | (unique, 0x1000011d, 1) = phi((unique, 0x100005a5, 1), (unique, 0x10000121, 1), (unique, 0x10000121, 1), (unique, 0x1000058b, 1)) | (unique, 0x1000011d, 1) | (unique, 0x100005a5, 1), (unique, 0x10000121, 1), (unique, 0x100001... | inferred |
| 370 | 0x75685c | (ram, 0xcdc590, 4) = phi((unique, 0x100005a6, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (unique, 0x1000058c, 4)) | (ram, 0xcdc590, 4) | (unique, 0x100005a6, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (u... | inferred |
| 371 | 0x75685c | (unique, 0x100003ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100003ee, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 372 | 0x75685c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ee, 8), (const, 0xd, 8) | inferred |
| 373 | 0x756860 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000fe, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fe, 1), (const, 0x0, 1) | inferred |
| 374 | 0x756860 | if ((unique, 0x30c00, 1)) goto (ram, 0x7568ec, 1) |  | (ram, 0x7568ec, 1), (unique, 0x30c00, 1) | inferred |
| 375 | 0x756860 | (unique, 0x100000fd, 1) = int_right((unique, 0x10000b7f, 1), (const, 0x5, 4)) | (unique, 0x100000fd, 1) | (unique, 0x10000b7f, 1), (const, 0x5, 4) | inferred |
| 376 | 0x756860 | (unique, 0x100000fe, 1) = int_and((unique, 0x100000fd, 1), (const, 0x1, 1)) | (unique, 0x100000fe, 1) | (unique, 0x100000fd, 1), (const, 0x1, 1) | inferred |
| 377 | 0x756860 | (unique, 0x10000b7f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b7f, 1) | (unique, 0x4a100, 1) | inferred |
| 378 | 0x756864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 379 | 0x756864 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 380 | 0x756864 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x64, 8)) | (unique, 0x100007a2, 8) | (unique, 0x100003fe, 8), (const, 0x64, 8) | inferred |
| 381 | 0x756864 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a2, 8), (const, 0x1, 8) | inferred |
| 382 | 0x756868 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ff, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ff, 1), (const, 0x0, 1) | inferred |
| 383 | 0x756868 | if ((unique, 0x30c00, 1)) goto (ram, 0x7568ec, 1) |  | (ram, 0x7568ec, 1), (unique, 0x30c00, 1) | inferred |
| 384 | 0x756868 | (unique, 0x100000ff, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ff, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 385 | 0x75686c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x75686c | (unique, 0x1000040e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 387 | 0x75686c | (unique, 0x100007b2, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 388 | 0x75686c | (unique, 0x100009be, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 389 | 0x75686c | (unique, 0xc200, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009be, 8), (const, 0x18, 8) | inferred |
| 390 | 0x756870 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 391 | 0x756870 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 392 | 0x756870 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x100007c2, 8), (const, 0x0, 8) | inferred |
| 393 | 0x756870 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009ce, 8), (const, 0x8, 8) | inferred |
| 394 | 0x756874 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007d2, 8) | exact |
| 395 | 0x756874 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 396 | 0x756874 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 397 | 0x756874 | (unique, 0x10000436, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 398 | 0x756874 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 399 | 0x756874 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 400 | 0x756874 | (unique, 0x100007da, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 401 | 0x756874 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007da, 8), (const, 0x4, 8) | inferred |
| 402 | 0x756878 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 403 | 0x75687c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 404 | 0x756880 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 405 | 0x756880 | (unique, 0x3b500, 8) = phi((unique, 0x10000ace, 8), (unique, 0x10000ad6, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ace, 8), (unique, 0x10000ad6, 8) | inferred |
| 406 | 0x756880 | (unique, 0x10000ace, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ace, 8) | (unique, 0x23700, 8) | inferred |
| 407 | 0x756880 | (unique, 0x10000ad6, 8) = copy((unique, 0x10000b80, 8)) | (unique, 0x10000ad6, 8) | (unique, 0x10000b80, 8) | inferred |
| 408 | 0x756880 | (unique, 0x10000b80, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b80, 8) | (unique, 0x23700, 8) | inferred |
| 409 | 0x756884 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100009e6, 8) | exact |
| 410 | 0x756884 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 411 | 0x756884 | (unique, 0x10000456, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 412 | 0x756884 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 413 | 0x756884 | (unique, 0x100007ea, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x100007ea, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 414 | 0x756884 | (unique, 0x100007f2, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 415 | 0x756884 | (unique, 0x100009e6, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x0, 8)) | (unique, 0x100009e6, 8) | (unique, 0x100007ea, 8), (const, 0x0, 8) | inferred |
| 416 | 0x756884 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007f2, 8), (const, 0x4, 8) | inferred |
| 417 | 0x756888 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 418 | 0x75688c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 419 | 0x756890 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 420 | 0x756894 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 421 | 0x756894 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 422 | 0x756898 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 423 | 0x7568a0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 424 | 0x7568a4 | if ((register, 0x100, 1)) goto (ram, 0x7568ec, 1) |  | (ram, 0x7568ec, 1), (register, 0x100, 1) | inferred |
| 425 | 0x7568a8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 426 | 0x7568a8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 427 | 0x7568a8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 428 | 0x7568a8 | (unique, 0x10000123, 1) = phi((unique, 0x1000011d, 1), (unique, 0x10000121, 1)) | (unique, 0x10000123, 1) | (unique, 0x1000011d, 1), (unique, 0x10000121, 1) | inferred |
| 429 | 0x7568a8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 430 | 0x7568b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 431 | 0x7568b0 | (unique, 0x1000046e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 432 | 0x7568b0 | (unique, 0x10000802, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7568b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000802, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000802, 8), (const, 0x30, 8) | inferred |
| 434 | 0x7568b8 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 435 | 0x7568b8 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 436 | 0x7568bc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x7c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x7c, 4) | exact |
| 437 | 0x7568c0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7f, 4) | inferred |
| 438 | 0x7568c4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 439 | 0x7568c4 | if ((unique, 0x31300, 1)) goto (ram, 0x7568ec, 1) |  | (ram, 0x7568ec, 1), (unique, 0x31300, 1) | inferred |
| 440 | 0x7568c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 441 | 0x7568cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 442 | 0x7568d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 443 | 0x7568dc | (register, 0x4000, 8) = (ram, 0x3314f0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x3314f0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 444 | 0x7568dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2e9, 4) | inferred |
| 445 | 0x7568dc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2e9, 4) | inferred |
| 446 | 0x7568dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2e9, 4) | inferred |
| 447 | 0x7568dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2e9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2e9, 4) | inferred |
| 448 | 0x7568e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 449 | 0x7568e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7568ec, 1) |  | (ram, 0x7568ec, 1), (unique, 0x31600, 1) | inferred |
| 450 | 0x7568e8 | *((unique, 0xbe00, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2) | exact |
| 451 | 0x7568e8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2ef, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2ef, 4) | inferred |
| 452 | 0x7568e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 453 | 0x7568ec | *((unique, 0x10000a9e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a9e, 8), (const, 0x0, 4) | exact |
| 454 | 0x7568ec | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 455 | 0x7568ec | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 456 | 0x7568ec | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 457 | 0x7568ec | (unique, 0x1000011c, 1) = phi((unique, 0x10000123, 1), (unique, 0x10000123, 1), (unique, 0x10000123, 1), (unique, 0x1000011d, 1), (unique, 0x1000011d, 1), (unique, 0x1000011d, 1)) | (unique, 0x1000011c, 1) | (unique, 0x10000123, 1), (unique, 0x10000123, 1), (unique, 0x100001... | inferred |
| 458 | 0x7568ec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2f2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2f2, 4) | inferred |
| 459 | 0x7568ec | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 460 | 0x7568ec | (unique, 0x10000a9e, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000a9e, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 461 | 0x7568ec | (unique, 0x10000aa6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000aa6, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 462 | 0x7568ec | *((unique, 0x10000aa6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aa6, 8), (const, 0x0, 4) | exact |
| 463 | 0x7568f0 | if ((unique, 0x10000124, 1)) goto (ram, 0x756928, 1) |  | (ram, 0x756928, 1), (unique, 0x10000124, 1) | inferred |
| 464 | 0x7568f0 | (unique, 0x10000124, 1) = bool_negate((unique, 0x1000011c, 1)) | (unique, 0x10000124, 1) | (unique, 0x1000011c, 1) | inferred |
| 465 | 0x7568f8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 466 | 0x7568f8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2fa, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2fa, 4) | inferred |
| 467 | 0x7568f8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2fa, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2fa, 4) | inferred |
| 468 | 0x7568f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2fa, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2fa, 4) | inferred |
| 469 | 0x7568f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2fa, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2fa, 4) | inferred |
| 470 | 0x7568fc | if ((unique, 0x10000125, 1)) goto (ram, 0x756928, 1) |  | (ram, 0x756928, 1), (unique, 0x10000125, 1) | inferred |
| 471 | 0x7568fc | (unique, 0x10000125, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000125, 1) | (register, 0x4000, 1) | inferred |
| 472 | 0x756900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x756900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 474 | 0x756904 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 475 | 0x756908 | if ((register, 0x100, 1)) goto (ram, 0x756928, 1) |  | (ram, 0x756928, 1), (register, 0x100, 1) | inferred |
| 476 | 0x75690c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004b6, 8) | exact |
| 477 | 0x75690c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 478 | 0x75690c | (unique, 0x100004b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x756910 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x756910 | (unique, 0x100004be, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x100004be, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 481 | 0x756910 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004be, 8), (const, 0x4, 8) | inferred |
| 482 | 0x756918 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 483 | 0x75691c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 484 | 0x756920 | *((unique, 0x100004d6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d6, 8), (register, 0x5000, 4) | exact |
| 485 | 0x756920 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x331, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x331, 4) | inferred |
| 486 | 0x756920 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 487 | 0x756920 | (unique, 0x100004d6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x756924 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 489 | 0x756924 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x333, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x333, 4) | inferred |
| 490 | 0x756924 | (unique, 0x100004de, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x100004de, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 491 | 0x756924 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004de, 8), (const, 0x4, 8) | inferred |
| 492 | 0x756928 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 493 | 0x75693c | return  |  | (const, 0x0, 8) | inferred |
| 494 | 0x75693c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 495 | 0x756940 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 496 | 0x756940 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 497 | 0x756940 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 498 | 0x756940 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 499 | 0x756944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x756620\n0x756648"]
    BB1["Block 1\n0x756708\n0x756708"]
    BB2["Block 2\n0x75664c\n0x756664"]
    BB3["Block 3\n0x756664\n0x756664"]
    BB4["Block 4\n0x756664\n0x756670"]
    BB5["Block 5\n0x756670\n0x756670"]
    BB6["Block 6\n0x756670\n0x7566a8"]
    BB7["Block 7\n0x7566ac\n0x7566c4"]
    BB8["Block 8\n0x7566c8\n0x7566e4"]
    BB9["Block 9\n0x7566e4\n0x7566e4"]
    BB10["Block 10\n0x7566e4\n0x756704"]
    BB11["Block 11\n0x75670c\n0x756724"]
    BB12["Block 12\n0x756728\n0x756730"]
    BB13["Block 13\n0x756734\n0x756744"]
    BB14["Block 14\n0x756744\n0x756744"]
    BB15["Block 15\n0x756744\n0x756778"]
    BB16["Block 16\n0x756778\n0x756778"]
    BB17["Block 17\n0x75677c\n0x756784"]
    BB18["Block 18\n0x756784\n0x756784"]
    BB19["Block 19\n0x756784\n0x7567a8"]
    BB20["Block 20\n0x7567ac\n0x7567b8"]
    BB21["Block 21\n0x7567bc\n0x7567c4"]
    BB22["Block 22\n0x7567c8\n0x7567e0"]
    BB23["Block 23\n0x756950\n0x756958"]
    BB24["Block 24\n0x75695c\n0x756970"]
    BB25["Block 25\n0x756974\n0x756984"]
    BB26["Block 26\n0x756984\n0x756984"]
    BB27["Block 27\n0x756984\n0x7569a8"]
    BB28["Block 28\n0x7569ac\n0x7569b0"]
    BB29["Block 29\n0x7569b4\n0x7569bc"]
    BB30["Block 30\n0x7567e4\n0x7567ec"]
    BB31["Block 31\n0x7567f0\n0x756800"]
    BB32["Block 32\n0x756800\n0x756800"]
    BB33["Block 33\n0x756800\n0x756828"]
    BB34["Block 34\n0x75682c\n0x756838"]
    BB35["Block 35\n0x756854\n0x756858"]
    BB36["Block 36\n0x7569bc\n0x7569bc"]
    BB37["Block 37\n0x756940\n0x756948"]
    BB38["Block 38\n0x756838\n0x756838"]
    BB39["Block 39\n0x75683c\n0x756840"]
    BB40["Block 40\n0x756844\n0x756848"]
    BB41["Block 41\n0x75685c\n0x756860"]
    BB42["Block 42\n0x756864\n0x756868"]
    BB43["Block 43\n0x75686c\n0x756880"]
    BB44["Block 44\n0x756880\n0x756880"]
    BB45["Block 45\n0x756880\n0x7568a4"]
    BB46["Block 46\n0x7568a8\n0x7568c4"]
    BB47["Block 47\n0x7568c8\n0x7568e0"]
    BB48["Block 48\n0x7568e4\n0x7568e8"]
    BB49["Block 49\n0x7568ec\n0x7568f0"]
    BB50["Block 50\n0x7568f4\n0x7568fc"]
    BB51["Block 51\n0x756900\n0x756908"]
    BB52["Block 52\n0x75690c\n0x756924"]
    BB53["Block 53\n0x756928\n0x75693c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB37
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB49
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB49
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x756620 | 0x756648 | 0 | 2 |
| 1 | 0x756708 | 0x756708 | 1 | 1 |
| 2 | 0x75664c | 0x756664 | 1 | 2 |
| 3 | 0x756664 | 0x756664 | 1 | 1 |
| 4 | 0x756664 | 0x756670 | 2 | 2 |
| 5 | 0x756670 | 0x756670 | 1 | 1 |
| 6 | 0x756670 | 0x7566a8 | 2 | 2 |
| 7 | 0x7566ac | 0x7566c4 | 1 | 1 |
| 8 | 0x7566c8 | 0x7566e4 | 2 | 2 |
| 9 | 0x7566e4 | 0x7566e4 | 1 | 1 |
| 10 | 0x7566e4 | 0x756704 | 2 | 1 |
| 11 | 0x75670c | 0x756724 | 2 | 2 |
| 12 | 0x756728 | 0x756730 | 1 | 2 |
| 13 | 0x756734 | 0x756744 | 2 | 2 |
| 14 | 0x756744 | 0x756744 | 1 | 1 |
| 15 | 0x756744 | 0x756778 | 2 | 2 |
| 16 | 0x756778 | 0x756778 | 1 | 1 |
| 17 | 0x75677c | 0x756784 | 2 | 2 |
| 18 | 0x756784 | 0x756784 | 1 | 1 |
| 19 | 0x756784 | 0x7567a8 | 2 | 2 |
| 20 | 0x7567ac | 0x7567b8 | 1 | 2 |
| 21 | 0x7567bc | 0x7567c4 | 1 | 2 |
| 22 | 0x7567c8 | 0x7567e0 | 1 | 2 |
| 23 | 0x756950 | 0x756958 | 1 | 2 |
| 24 | 0x75695c | 0x756970 | 1 | 2 |
| 25 | 0x756974 | 0x756984 | 1 | 2 |
| 26 | 0x756984 | 0x756984 | 1 | 1 |
| 27 | 0x756984 | 0x7569a8 | 2 | 2 |
| 28 | 0x7569ac | 0x7569b0 | 1 | 1 |
| 29 | 0x7569b4 | 0x7569bc | 4 | 1 |
| 30 | 0x7567e4 | 0x7567ec | 3 | 2 |
| 31 | 0x7567f0 | 0x756800 | 1 | 2 |
| 32 | 0x756800 | 0x756800 | 1 | 1 |
| 33 | 0x756800 | 0x756828 | 2 | 2 |
| 34 | 0x75682c | 0x756838 | 1 | 1 |
| 35 | 0x756854 | 0x756858 | 2 | 1 |
| 36 | 0x7569bc | 0x7569bc | 2 | 2 |
| 37 | 0x756940 | 0x756948 | 2 | 1 |
| 38 | 0x756838 | 0x756838 | 2 | 2 |
| 39 | 0x75683c | 0x756840 | 2 | 2 |
| 40 | 0x756844 | 0x756848 | 1 | 2 |
| 41 | 0x75685c | 0x756860 | 4 | 2 |
| 42 | 0x756864 | 0x756868 | 1 | 2 |
| 43 | 0x75686c | 0x756880 | 1 | 2 |
| 44 | 0x756880 | 0x756880 | 1 | 1 |
| 45 | 0x756880 | 0x7568a4 | 2 | 2 |
| 46 | 0x7568a8 | 0x7568c4 | 2 | 2 |
| 47 | 0x7568c8 | 0x7568e0 | 1 | 2 |
| 48 | 0x7568e4 | 0x7568e8 | 1 | 1 |
| 49 | 0x7568ec | 0x7568f0 | 6 | 2 |
| 50 | 0x7568f4 | 0x7568fc | 1 | 2 |
| 51 | 0x756900 | 0x756908 | 1 | 2 |
| 52 | 0x75690c | 0x756924 | 1 | 1 |
| 53 | 0x756928 | 0x75693c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x756620\n0x75664b"]
    BB1["Block 1\n0x75664c\n0x7566ab"]
    BB2["Block 2\n0x7566ac\n0x7566c7"]
    BB3["Block 3\n0x7566c8\n0x756707"]
    BB4["Block 4\n0x756708\n0x75670b"]
    BB5["Block 5\n0x75670c\n0x756727"]
    BB6["Block 6\n0x756728\n0x756733"]
    BB7["Block 7\n0x756734\n0x7567ab"]
    BB8["Block 8\n0x7567ac\n0x7567bb"]
    BB9["Block 9\n0x7567bc\n0x7567c7"]
    BB10["Block 10\n0x7567c8\n0x7567e3"]
    BB11["Block 11\n0x7567e4\n0x7567ef"]
    BB12["Block 12\n0x7567f0\n0x75682b"]
    BB13["Block 13\n0x75682c\n0x75683b"]
    BB14["Block 14\n0x75683c\n0x756843"]
    BB15["Block 15\n0x756844\n0x75684b"]
    BB16["Block 16\n0x75684c\n0x75684f"]
    BB17["Block 17\n0x756850\n0x756853"]
    BB18["Block 18\n0x756854\n0x75685b"]
    BB19["Block 19\n0x75685c\n0x756863"]
    BB20["Block 20\n0x756864\n0x75686b"]
    BB21["Block 21\n0x75686c\n0x7568a7"]
    BB22["Block 22\n0x7568a8\n0x7568c7"]
    BB23["Block 23\n0x7568c8\n0x7568e3"]
    BB24["Block 24\n0x7568e4\n0x7568eb"]
    BB25["Block 25\n0x7568ec\n0x7568f3"]
    BB26["Block 26\n0x7568f4\n0x7568ff"]
    BB27["Block 27\n0x756900\n0x75690b"]
    BB28["Block 28\n0x75690c\n0x756927"]
    BB29["Block 29\n0x756928\n0x75693f"]
    BB30["Block 30\n0x756940\n0x75694b"]
    BB31["Block 31\n0x75694c\n0x75694f"]
    BB32["Block 32\n0x756950\n0x75695b"]
    BB33["Block 33\n0x75695c\n0x756973"]
    BB34["Block 34\n0x756974\n0x7569ab"]
    BB35["Block 35\n0x7569ac\n0x7569b3"]
    BB36["Block 36\n0x7569b4\n0x7569bf"]
    BB37["Block 37\n0x7569c0\n0x7569c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB14
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB19
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB14
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x756620 | 0x75664b | 11 |
| 1 | 0x75664c | 0x7566ab | 24 |
| 2 | 0x7566ac | 0x7566c7 | 7 |
| 3 | 0x7566c8 | 0x756707 | 16 |
| 4 | 0x756708 | 0x75670b | 1 |
| 5 | 0x75670c | 0x756727 | 7 |
| 6 | 0x756728 | 0x756733 | 3 |
| 7 | 0x756734 | 0x7567ab | 30 |
| 8 | 0x7567ac | 0x7567bb | 4 |
| 9 | 0x7567bc | 0x7567c7 | 3 |
| 10 | 0x7567c8 | 0x7567e3 | 7 |
| 11 | 0x7567e4 | 0x7567ef | 3 |
| 12 | 0x7567f0 | 0x75682b | 15 |
| 13 | 0x75682c | 0x75683b | 4 |
| 14 | 0x75683c | 0x756843 | 2 |
| 15 | 0x756844 | 0x75684b | 2 |
| 16 | 0x75684c | 0x75684f | 1 |
| 17 | 0x756850 | 0x756853 | 1 |
| 18 | 0x756854 | 0x75685b | 2 |
| 19 | 0x75685c | 0x756863 | 2 |
| 20 | 0x756864 | 0x75686b | 2 |
| 21 | 0x75686c | 0x7568a7 | 15 |
| 22 | 0x7568a8 | 0x7568c7 | 8 |
| 23 | 0x7568c8 | 0x7568e3 | 7 |
| 24 | 0x7568e4 | 0x7568eb | 2 |
| 25 | 0x7568ec | 0x7568f3 | 2 |
| 26 | 0x7568f4 | 0x7568ff | 3 |
| 27 | 0x756900 | 0x75690b | 3 |
| 28 | 0x75690c | 0x756927 | 7 |
| 29 | 0x756928 | 0x75693f | 6 |
| 30 | 0x756940 | 0x75694b | 3 |
| 31 | 0x75694c | 0x75694f | 1 |
| 32 | 0x756950 | 0x75695b | 3 |
| 33 | 0x75695c | 0x756973 | 6 |
| 34 | 0x756974 | 0x7569ab | 14 |
| 35 | 0x7569ac | 0x7569b3 | 2 |
| 36 | 0x7569b4 | 0x7569bf | 3 |
| 37 | 0x7569c0 | 0x7569c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 6 | 8 |
| 11 | 12 |
| 11 | 13 |
| 15 | 16 |
| 15 | 17 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 27 | 28 |
| 20 | 30 |
| 30 | 31 |
| 33 | 34 |
| 39 | 40 |
| 41 | 42 |
| 42 | 43 |
| 46 | 47 |
| 47 | 48 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 49 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000682, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3314f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000a9e, 8) |
| global_write | addr: (unique, 0x10000aa6, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0x100004d6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControlAI["ProcessControlAI"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessControlAI
    Normalise_callee["Normalise"]
    ProcessControlAI -->|"call"| Normalise_callee
    rand_callee["rand"]
    ProcessControlAI -->|"call"| rand_callee
    atan2f_callee["atan2f"]
    ProcessControlAI -->|"call"| atan2f_callee
    IsPlayer_callee["IsPlayer"]
    ProcessControlAI -->|"call"| IsPlayer_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ProcessControlAI -->|"call"| GetPedsGroup_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ProcessControlAI -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    ProcessControlAI -->|"call"| GetLeader_callee
    TestForClimb_callee["TestForClimb"]
    ProcessControlAI -->|"call"| TestForClimb_callee
    IsPlayer_callee["IsPlayer"]
    ProcessControlAI -->|"call"| IsPlayer_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessControlAI -->|"call"| GetTaskSwim_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessControlAI -->|"call"| GetTaskSwim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x75669c` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7566ac` | No | Yes | rand |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x756758` | No | Yes | atan2f |
| `IsPlayer` | `CPed` | `0x328750` | `0x756764` | No | Yes | IsPlayer |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x7567c0` | No | Yes | GetPedsGroup |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x7567cc` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x7567d4` | No | Yes | GetLeader |
| `TestForClimb` | `CTaskSimpleClimb` | `0x3314f0` | `0x7568dc` | No | Yes | TestForClimb |
| `IsPlayer` | `CPed` | `0x328750` | `0x7568f8` | No | Yes | IsPlayer |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x756954` | No | Yes | GetTaskSwim |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x756964` | No | Yes | GetTaskSwim |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c58` | — | — | INDIRECTION | No | Yes |
| `0x8ff2d0` | — | — | DATA | No | Yes |
| `0x756404` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756510` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
