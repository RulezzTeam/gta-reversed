# Function: `AffectsPed`

> **Qualified Name:** `CEventGunShot::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542a38` |
| **Signature** | `bool AffectsPed(CEventGunShot * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x542a38` .. `0x542c5f` |

## Function Metadata

**Comment:**

Events.cpp:909
DWARF DIE: 7af515
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventGunShot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542a38
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: bool AffectsPed(CEventGunShot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: IsInPursuit @ 0x31ceb0 | CWanted
 * CALLEE: CanCopJoinPursuit @ 0x321f20 | CWanted
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEventGunShot * | CEventGunShot
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CWanted * | CWanted
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:909
   DWARF DIE: 7af515
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventGunShot * this, CPed * pPed) */

bool __thiscall CEventGunShot::AffectsPed(CEventGunShot *this,CPed *pPed)

{
  CSimpleTransform *vecEnd;
  CSimpleTransform *pCVar1;
  bool bVar2;
  CWanted *pCVar3;
  CPlayerPed *pCVar4;
  CPed *pPed2;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  CPlayerPed *pCVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  
  pPed2 = (CPed *)this->m_pFiringEntity;
  if (pPed2 == (CPed *)0x0) {
    return false;
  }
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((((byte)(pPed2->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
     (bVar2 = CPedGroups::AreInSameGroup(pPed,pPed2), bVar2)) {
    return false;
  }
  if ((((((pPed->m_nPedFlags).field_0x1 & 1) != 0) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) &&
      (bVar2 = CVehicle::IsPassenger(pPed->m_pMyVehicle,pPed), bVar2)) &&
     (pPed->m_pMyVehicle->pDriver != (CPed *)0x0)) {
    return false;
  }
  if ((pPed->m_nPedType == 6) && (pCVar3 = FindPlayerWanted(-1), 0 < (int)pCVar3->m_WantedLevel)) {
    pCVar3 = FindPlayerWanted(-1);
    bVar2 = CWanted::IsInPursuit(pCVar3,(CCopPed *)pPed);
    if (!bVar2) {
      pCVar3 = FindPlayerWanted(-1);
      bVar2 = CWanted::CanCopJoinPursuit(pCVar3,(CCopPed *)pPed);
      if (!bVar2) goto LAB_00542b00;
    }
    pCVar7 = (CPlayerPed *)this->m_pFiringEntity;
    pCVar4 = FindPlayerPed(-1);
    if (pCVar7 != pCVar4) {
      return false;
    }
  }
LAB_00542b00:
  bVar2 = CPed::IsAlive(pPed);
  if (((bVar2) && ((CPed *)this->m_pFiringEntity != pPed)) && (bVar2 = CPed::IsPlayer(pPed), !bVar2)
     ) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fDist2@[???]
                       Unresolved local var: float fSenseRange@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->m_pFiringEntity->super_CPlaceable).m_pMat;
    vecEnd = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      vecEnd = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar1 = &(this->m_pFiringEntity->super_CPlaceable).m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar9 = (vecEnd->m_translate).super_RwV3d.y;
    uVar10 = (vecEnd->m_translate).super_RwV3d.z;
    fVar8 = (vecEnd->m_translate).super_RwV3d.x;
    fVar11 = (float)uVar10 - (pCVar1->m_translate).super_RwV3d.z;
    fVar19 = (float)uVar9 - (pCVar1->m_translate).super_RwV3d.y;
    fVar15 = fVar8 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (ms_fGunShotSenseRangeForRiot2 <= 0.0) {
      if (pPed->CharCreatedBy == '\x02') {
                    /* Begin: inline float GetSenseRange(CPedIntelligence * this) */
        fVar12 = pPed->m_pPedIntelligence->m_fHearingRange;
        fVar16 = pPed->m_pPedIntelligence->m_fSeeingRange;
        if (fVar12 <= fVar16) {
          fVar12 = fVar16;
        }
      }
      else {
        fVar12 = 45.0;
      }
    }
    else {
      fVar12 = ms_fGunShotSenseRangeForRiot2;
      if (pPed->CharCreatedBy != '\x02') {
        fVar12 = 45.0;
      }
    }
    if (fVar19 * fVar19 + fVar15 * fVar15 + fVar11 * fVar11 <= fVar12 * fVar12) {
      if (this->m_bSilent != false) {
                    /* Begin: lexical_block_2_6
                       Unresolved local var: CVector VecToGunShot@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar17 = pCVar5->yy;
        uVar18 = pCVar5->zy;
        uVar13 = (this->m_vShotOrigin).super_RwV3d.y;
        uVar14 = (this->m_vShotOrigin).super_RwV3d.z;
        if (((float)uVar13 - (float)uVar9) * (float)uVar17 +
            pCVar5->xy * ((this->m_vShotOrigin).super_RwV3d.x - fVar8) +
            ((float)uVar14 - (float)uVar10) * (float)uVar18 <= 0.0) {
          return false;
        }
        bVar2 = CWorld::GetIsLineOfSightClear
                          (&this->m_vShotOrigin,&vecEnd->m_translate,true,true,true,true,true,false,
                           false);
        if (!bVar2) {
          return false;
        }
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542a50` | **LOAD** | `(unique, 0x100003c2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x542a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x542a50` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 3 | `0x542a58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x542a58` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x542a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x542a5c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x542a5c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x542a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000227, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x542a60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003ca, 1), (const, 0x7, 1)` | Bitwise AND |
| 10 | `0x542a60` | **CAST** | `(unique, 0x100003ca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x542a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 12 | `0x542a68` | **CBRANCH** | `` | `(ram, 0x542a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x542a74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 14 | `0x542a74` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x542a78` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x542a7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x542a7c` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x542a7c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x542a7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x542a80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x542a80` | **CBRANCH** | `` | `(ram, 0x542aa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x542a80` | **INT_AND** | `(unique, 0x100000c1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x542a84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x542a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x542a88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x542a88` | **CBRANCH** | `` | `(ram, 0x542aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x542a90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x542a90` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x542a94` | **CBRANCH** | `` | `(ram, 0x542aa4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x542a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x542a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x542a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x542a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x542aa0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x542aa0` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x542aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x542aa4` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x542aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x542aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 40 | `0x542aac` | **CBRANCH** | `` | `(ram, 0x542b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x542ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 42 | `0x542ab4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x542ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x542ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x542ac0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003cb, 4)` | Signed integer less-than (<) |
| 46 | `0x542ac0` | **CBRANCH** | `` | `(ram, 0x542b00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x542ac0` | **CAST** | `(unique, 0x100003cb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 48 | `0x542ac8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 49 | `0x542ac8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x542ad0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ceb0, 8), (register, 0x4000, 8), (unique, 0x100003cf, 8)` | Direct function call |
| 51 | `0x542ad0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x542ad0` | **CAST** | `(unique, 0x100003cf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x542ad4` | **CBRANCH** | `` | `(ram, 0x542aec, 1), (unique, 0x100000c8, 1)` | Conditional branch based on boolean condition |
| 54 | `0x542ad4` | **BOOL_NEGATE** | `(unique, 0x100000c8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 55 | `0x542adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 56 | `0x542adc` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x542ae4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x100003d7, 8)` | Direct function call |
| 58 | `0x542ae4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x542ae4` | **CAST** | `(unique, 0x100003d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x542ae8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 61 | `0x542ae8` | **CBRANCH** | `` | `(ram, 0x542b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x542aec` | **LOAD** | `(unique, 0x100003df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x542aec` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x542aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x542aec` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 66 | `0x542af4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 67 | `0x542af4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x542af8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 69 | `0x542afc` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x542b00` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x542b04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 72 | `0x542b04` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x542b08` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 74 | `0x542b0c` | **LOAD** | `(unique, 0x100003e7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x542b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x542b0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 77 | `0x542b10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 78 | `0x542b14` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x542b1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 80 | `0x542b1c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x542b20` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 82 | `0x542b20` | **BOOL_NEGATE** | `(unique, 0x100000cb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 83 | `0x542b24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x542b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x542b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x542b28` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x542b28` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x542b28` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x542b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x542b2c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x542b2c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x542b2c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x542b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x542b30` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x542b30` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x542b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x542b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x542b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x542b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x542b3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000039e, 8), (unique, 0x100003a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x542b3c` | **COPY** | `(unique, 0x1000039e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 102 | `0x542b3c` | **COPY** | `(unique, 0x100003a6, 8)` | `(unique, 0x100003ef, 8)` | Direct copy/assignment of a value |
| 103 | `0x542b3c` | **CAST** | `(unique, 0x100003ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x542b44` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x542b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x542b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x542b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x542b54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x542b54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000038e, 8), (unique, 0x10000396, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x542b54` | **COPY** | `(unique, 0x1000038e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x542b54` | **COPY** | `(unique, 0x10000396, 8)` | `(unique, 0x100003f7, 8)` | Direct copy/assignment of a value |
| 112 | `0x542b54` | **CAST** | `(unique, 0x100003f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x542b58` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x542b58` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x542b58` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x542b58` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x542b58` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x542b58` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x542b58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 120 | `0x542b58` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 121 | `0x542b5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 122 | `0x542b5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x542b5c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x542b5c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x542b5c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x542b5c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x542b5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000277, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x542b5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x542b60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 130 | `0x542b60` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x542b60` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x542b60` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x542b64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8)` | Load value from memory address |
| 134 | `0x542b64` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x542b64` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x542b64` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x542b6c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000407, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 138 | `0x542b6c` | **CAST** | `(unique, 0x10000407, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 139 | `0x542b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x542b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x542b78` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x1000040b, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 142 | `0x542b78` | **CAST** | `(unique, 0x1000040b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 143 | `0x542b7c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 144 | `0x542b80` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 145 | `0x542b84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 146 | `0x542b84` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x542b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 148 | `0x542b8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x542b90` | **CBRANCH** | `` | `(ram, 0x542ba8, 1), (unique, 0x100000c2, 1)` | Conditional branch based on boolean condition |
| 150 | `0x542b90` | **FLOAT_LESSEQUAL** | `(unique, 0x100000c2, 1)` | `(ram, 0x95f944, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 151 | `0x542b98` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 152 | `0x542b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 153 | `0x542ba0` | **CBRANCH** | `` | `(ram, 0x542ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x542ba0` | **COPY** | `(unique, 0x100003ba, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 155 | `0x542ba0` | **COPY** | `(unique, 0x100003be, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 156 | `0x542ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 157 | `0x542bac` | **CBRANCH** | `` | `(ram, 0x542bc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x542bb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x542bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x542bb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x542bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x542bb8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x542bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x542bbc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 165 | `0x542bbc` | **CBRANCH** | `` | `(ram, 0x542bc0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x542bbc` | **COPY** | `(unique, 0x100003b2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 167 | `0x542bbc` | **COPY** | `(unique, 0x100003b6, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 168 | `0x542bc8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 169 | `0x542bc8` | **COPY** | `(unique, 0x100003ae, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 170 | `0x542bcc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 171 | `0x542bcc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100003ae, 4), (unique, 0x100003b2, 4), (unique, 0x100003b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x542bd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 173 | `0x542bd4` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 174 | `0x542bd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x542bd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x542bdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x542bdc` | **CBRANCH** | `` | `(ram, 0x542c40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x542be0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 179 | `0x542be0` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x542be0` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x542be0` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x542be4` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x542be4` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x542be4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 185 | `0x542be4` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 186 | `0x542be8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x542be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x542bec` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x542bec` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x542bec` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x542bec` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x542bec` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x542bec` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x542bec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 195 | `0x542bec` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 196 | `0x542bf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x542bf4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000040f, 4), (unique, 0x10000413, 4)` | Floating-point subtraction |
| 198 | `0x542bf4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000417, 4), (unique, 0x1000041b, 4)` | Floating-point subtraction |
| 199 | `0x542bf4` | **CAST** | `(unique, 0x1000040f, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 200 | `0x542bf4` | **CAST** | `(unique, 0x10000413, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 201 | `0x542bf4` | **CAST** | `(unique, 0x10000417, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 202 | `0x542bf4` | **CAST** | `(unique, 0x1000041b, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 203 | `0x542bf8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000041f, 4)` | Floating-point multiplication |
| 204 | `0x542bf8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000423, 4)` | Floating-point multiplication |
| 205 | `0x542bf8` | **CAST** | `(unique, 0x1000041f, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 206 | `0x542bf8` | **CAST** | `(unique, 0x10000423, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 207 | `0x542bfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 208 | `0x542bfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x542c04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 210 | `0x542c0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 211 | `0x542c0c` | **CBRANCH** | `` | `(ram, 0x542c48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x542c30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (register, 0x4098, 8), (unique, 0x10000427, 8), (...` | Direct function call |
| 213 | `0x542c30` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x542c30` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x542c3c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 216 | `0x542c3c` | **CBRANCH** | `` | `(ram, 0x542c4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x542c40` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x542c48` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x542c4c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 220 | `0x542c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 221 | `0x542c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 222 | `0x542c5c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 223 | `0x542c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 224 | `0x542c5c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 225 | `0x542c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 226 | `0x542c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x542c5c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 228 | `0x542c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 229 | `0x542c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 230 | `0x542c5c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 231 | `0x542c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 232 | `0x542c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x542c5c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 234 | `0x542c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 235 | `0x542c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x542c5c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 237 | `0x542c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 238 | `0x542c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x542c5c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 240 | `0x542c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 241 | `0x542c5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x542c5c` | **COPY** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4)` | Direct copy/assignment of a value |
| 243 | `0x542c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 681 | 2193 | 1512 |
| vecEnd | (unique, 0x1000039e, 8) | ? | — | 681 | 2168 | 1487 |
| vecEnd | (unique, 0x100003a6, 8) | ? | — | 681 | 2169 | 1488 |
| this | (register, 0x4000, 8) | ? | — | 2029 | 2160 | 131 |
| pPed2 | (register, 0x4040, 8) | ? | — | 26 | 2175 | 2149 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 182 | 2153 | 1971 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 191 | 2051 | 1860 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 144 | 2180 | 2036 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 678 | 2059 | 1381 |
| pCVar1 | (unique, 0x1000038e, 8) | ? | — | 678 | 2166 | 1488 |
| pCVar1 | (unique, 0x10000396, 8) | ? | — | 678 | 2167 | 1489 |
| bVar2 | (register, 0x4000, 1) | ? | — | 48 | 53 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 68 | 73 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 118 | 1990 | 1872 |
| bVar2 | (register, 0x4000, 1) | ? | — | 129 | 132 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 153 | 158 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 173 | 1993 | 1820 |
| bVar2 | (register, 0x4000, 1) | ? | — | 461 | 467 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 97 | 2038 | 1941 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 115 | 118 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 126 | 129 | 3 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 139 | 144 | 5 |
| fVar12 | (unique, 0x100003ae, 4) | ? | — | 1832 | 2170 | 338 |
| fVar12 | (unique, 0x100003b2, 4) | ? | — | 1832 | 2171 | 339 |
| fVar12 | (unique, 0x100003b6, 4) | ? | — | 1832 | 2172 | 340 |
| fVar12 | (unique, 0x100003ba, 4) | ? | — | 1832 | 2173 | 341 |
| fVar12 | (unique, 0x100003be, 4) | ? | — | 1832 | 2174 | 342 |
| fVar12 | (register, 0x5060, 4) | ? | — | 357 | 1832 | 1475 |
| fVar12 | (register, 0x5060, 4) | ? | — | 512 | 2171 | 1659 |
| uVar13 | (register, 0x5060, 4) | ? | — | 2164 | 2187 | 23 |
| uVar14 | (register, 0x5064, 4) | ? | — | 2165 | 2189 | 24 |
| fVar15 | (register, 0x5080, 4) | ? | — | 297 | 307 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 262 | 405 | 143 |
| uVar9 | (register, 0x5020, 4) | ? | — | 2150 | 2188 | 38 |
| uVar10 | (register, 0x5024, 4) | ? | — | 2151 | 2190 | 39 |
| fVar11 | (register, 0x5040, 4) | ? | — | 278 | 322 | 44 |
| fVar16 | (register, 0x5080, 4) | ? | — | 518 | 2172 | 1654 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 2179 | 2131 |
| uVar17 | (register, 0x5080, 4) | ? | — | 2155 | 2191 | 36 |
| uVar18 | (register, 0x5084, 4) | ? | — | 2156 | 2192 | 36 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 292 | 302 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShot * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecEnd | (unique, 0x3b500, 8) | 0x542b3c | PTRSUB@0x542b58, PTRSUB@0x542b58, PTRSUB@0x542b60, PTRSUB@0x542c30 |
| pCVar1 | (unique, 0x3b500, 8) | 0x542b54 | PTRSUB@0x542b5c, PTRSUB@0x542b5c, PTRSUB@0x542b64 |
| fVar12 | (register, 0x5060, 4) | 0x542bcc | FLOAT_MULT@0x542bcc, FLOAT_MULT@0x542bcc |

### SSA Def-Use Graph

Nodes: 41 | Edges: 122

## Decompiler AST

Nodes: 527 | Edges: 526

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542a38 | — |
| block_1 | BlockNode | B1 | 0x542c48 | — |
| block_2 | BlockNode | B2 | 0x542a5c | — |
| block_3 | BlockNode | B3 | 0x542a6c | — |
| block_4 | BlockNode | B4 | 0x542c48 | — |
| block_5 | BlockNode | B5 | 0x542a7c | — |
| block_6 | BlockNode | B6 | 0x542a84 | — |
| block_7 | BlockNode | B7 | 0x542a8c | — |
| block_8 | BlockNode | B8 | 0x542a98 | — |
| block_9 | BlockNode | B9 | 0x542c48 | — |
| block_10 | BlockNode | B10 | 0x542aa4 | — |
| block_11 | BlockNode | B11 | 0x542ab0 | — |
| block_12 | BlockNode | B12 | 0x542ac4 | — |
| block_13 | BlockNode | B13 | 0x542ad8 | — |
| block_14 | BlockNode | B14 | 0x542aec | — |
| block_15 | BlockNode | B15 | 0x542c48 | — |
| block_16 | BlockNode | B16 | 0x542b00 | — |
| block_17 | BlockNode | B17 | 0x542b0c | — |
| block_18 | BlockNode | B18 | 0x542b18 | — |
| block_19 | BlockNode | B19 | 0x542b24 | — |
| block_20 | BlockNode | B20 | 0x542b3c | — |
| block_21 | BlockNode | B21 | 0x542b3c | — |
| block_22 | BlockNode | B22 | 0x542b54 | — |
| block_23 | BlockNode | B23 | 0x542b54 | — |
| block_24 | BlockNode | B24 | 0x542ba8 | — |
| block_25 | BlockNode | B25 | 0x542bc4 | — |
| block_26 | BlockNode | B26 | 0x542bb0 | — |
| block_27 | BlockNode | B27 | 0x542bbc | — |
| block_28 | BlockNode | B28 | 0x542b94 | — |
| block_29 | BlockNode | B29 | 0x542ba0 | — |
| block_30 | BlockNode | B30 | 0x542bcc | — |
| block_31 | BlockNode | B31 | 0x542bd8 | — |
| block_32 | BlockNode | B32 | 0x542be0 | — |
| block_33 | BlockNode | B33 | 0x542c48 | — |
| block_34 | BlockNode | B34 | 0x542c10 | — |
| block_35 | BlockNode | B35 | 0x542c4c | — |
| block_36 | BlockNode | B36 | 0x542c40 | — |
| block_37 | BlockNode | B37 | 0x542c48 | — |
| stmt_0 | StmtNode | load | 0x542a50 | 0 |
| expr_1 | ExprNode | (unique, 0x100003c2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x542a50 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x542a50 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x542a58 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x542a58 | 4 |
| expr_9 | ExprNode | None (ram, 0x542c48, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x542a5c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x542a5c | 6 |
| expr_13 | ExprNode | (unique, 0x100000df, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x542a5c | 7 |
| expr_15 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x542a5c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000227, 8), (const, 0x5a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x542a60 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003ca, 1), (const, 0x7, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x542a60 | 10 |
| expr_21 | ExprNode | (unique, 0x100003ca, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x542a64 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x542a68 | 12 |
| expr_25 | ExprNode | None (ram, 0x542a7c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x542a74 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x542a74 | 14 |
| expr_29 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x542a78 | 15 |
| expr_31 | ExprNode | None (ram, 0x542c48, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | load | 0x542a7c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x542a7c | 17 |
| expr_35 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (ram, 0x95f944, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x542a7c | 18 |
| expr_37 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x542a7c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x542a80 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c1, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x542a80 | 21 |
| expr_43 | ExprNode | None (ram, 0x542aa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x542a80 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | load | 0x542a84 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x542a84 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x542a88 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x542a88 | 26 |
| expr_53 | ExprNode | None (ram, 0x542aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x542a90 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x542a90 | 28 |
| expr_57 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x542a94 | 29 |
| expr_59 | ExprNode | None (ram, 0x542aa4, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | load | 0x542a98 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x542a98 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_64 | StmtNode | load | 0x542a9c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x542a9c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x542aa0 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x542aa0 | 35 |
| expr_71 | ExprNode | None (ram, 0x542c48, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | load | 0x542aa4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x542aa4 | 37 |
| expr_75 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4)... | — | — |
| stmt_76 | StmtNode | assignment | 0x542aa4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x542aa8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x542aac | 40 |
| expr_81 | ExprNode | None (ram, 0x542b00, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | call | 0x542ab4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x542ab4 | 42 |
| expr_85 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | load | 0x542ab8 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x542ab8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x542ac0 | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003cb, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x542ac0 | 46 |
| expr_93 | ExprNode | None (ram, 0x542b00, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x542ac0 | 47 |
| expr_95 | ExprNode | (unique, 0x100003cb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | call | 0x542ac8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x542ac8 | 49 |
| expr_99 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | call | 0x542ad0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x31ceb0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_102 | StmtNode | assignment | 0x542ad0 | 51 |
| expr_103 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x542ad0 | 52 |
| expr_105 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x542ad4 | 53 |
| expr_107 | ExprNode | None (ram, 0x542aec, 1), (unique, 0x100000c8, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x542ad4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c8, 1) (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | call | 0x542adc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x542adc | 56 |
| expr_113 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x7e, 4) | — | — |
| stmt_114 | StmtNode | call | 0x542ae4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x542ae4 | 58 |
| expr_117 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x81, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x542ae4 | 59 |
| expr_119 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x542ae8 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x542ae8 | 61 |
| expr_123 | ExprNode | None (ram, 0x542b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x542aec | 62 |
| expr_125 | ExprNode | (unique, 0x100003df, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x542aec | 63 |
| expr_127 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (ram, 0x95f944, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x542aec | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x542aec | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003df, 8) | — | — |
| stmt_132 | StmtNode | call | 0x542af4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x542af4 | 67 |
| expr_135 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x8b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x542af8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x542afc | 69 |
| expr_139 | ExprNode | None (ram, 0x542c48, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x542b00 | 70 |
| expr_141 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4)... | — | — |
| stmt_142 | StmtNode | call | 0x542b04 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x542b04 | 72 |
| expr_145 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x542b08 | 73 |
| expr_147 | ExprNode | None (ram, 0x542c48, 1), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | load | 0x542b0c | 74 |
| expr_149 | ExprNode | (unique, 0x100003e7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x542b0c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x542b0c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x542b10 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x542b14 | 78 |
| expr_157 | ExprNode | None (ram, 0x542c48, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | call | 0x542b1c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x542b1c | 80 |
| expr_161 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0xad, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x542b20 | 81 |
| expr_163 | ExprNode | None (ram, 0x542c48, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x542b20 | 82 |
| expr_165 | ExprNode | (unique, 0x100000cb, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | load | 0x542b24 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x542b24 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x542b28 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x542b28 | 86 |
| expr_173 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x542b28 | 87 |
| expr_175 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x542b28 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x542b28 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c7, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x542b2c | 90 |
| expr_181 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x542b2c | 91 |
| expr_183 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x542b2c | 92 |
| expr_185 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x542b2c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d7, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x542b30 | 94 |
| expr_189 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x542b30 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x542b30 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x542b34 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x542b38 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x542b3c | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x542b3c | 100 |
| expr_201 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000039e, 8), (unique, 0x100003a6, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x542b3c | 101 |
| expr_203 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x542b3c | 102 |
| expr_205 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100003ef, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x542b3c | 103 |
| expr_207 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x542b44 | 104 |
| expr_209 | ExprNode | (unique, 0x10000177, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x542b44 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x542b48 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x542b4c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x542b54 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x542b54 | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000038e, 8), (unique, 0x10000396, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x542b54 | 110 |
| expr_221 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x542b54 | 111 |
| expr_223 | ExprNode | (unique, 0x10000396, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x542b54 | 112 |
| expr_225 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x542b58 | 113 |
| expr_227 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x542b58 | 114 |
| expr_229 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x542b58 | 115 |
| expr_231 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x542b58 | 116 |
| expr_233 | ExprNode | (unique, 0x10000336, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x542b58 | 117 |
| expr_235 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x542b58 | 118 |
| expr_237 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000033e, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x542b58 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000032e, 8) | — | — |
| stmt_240 | StmtNode | load | 0x542b58 | 120 |
| expr_241 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_242 | StmtNode | load | 0x542b5c | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_244 | StmtNode | load | 0x542b5c | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x542b5c | 123 |
| expr_247 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x542b5c | 124 |
| expr_249 | ExprNode | (unique, 0x100001af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x542b5c | 125 |
| expr_251 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x542b5c | 126 |
| expr_253 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x542b5c | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000277, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x542b5c | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x542b60 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x542b60 | 130 |
| expr_261 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x542b60 | 131 |
| expr_263 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x542b60 | 132 |
| expr_265 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100003ff, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x542b64 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002f7, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x542b64 | 134 |
| expr_269 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x542b64 | 135 |
| expr_271 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x542b64 | 136 |
| expr_273 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x542b6c | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (unique, 0x10000407, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x542b6c | 138 |
| expr_277 | ExprNode | (unique, 0x10000407, 4) (register, 0x5024, 4) | — | — |
| stmt_278 | StmtNode | load | 0x542b74 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x542b74 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x542b78 | 141 |
| expr_283 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000040b, 4), (register, 0x50a0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x542b78 | 142 |
| expr_285 | ExprNode | (unique, 0x1000040b, 4) (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x542b7c | 143 |
| expr_287 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x542b80 | 144 |
| expr_289 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x542b84 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x542b84 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x542b8c | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x542b8c | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x542b90 | 149 |
| expr_299 | ExprNode | None (ram, 0x542ba8, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x542b90 | 150 |
| expr_301 | ExprNode | (unique, 0x100000c2, 1) (ram, 0x95f944, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x542b98 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (const, 0x42340000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x542b9c | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x542ba0 | 153 |
| expr_307 | ExprNode | None (ram, 0x542ba4, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x542ba0 | 154 |
| expr_309 | ExprNode | (unique, 0x100003ba, 4) (ram, 0x95f944, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x542ba0 | 155 |
| expr_311 | ExprNode | (unique, 0x100003be, 4) (register, 0x5080, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x542ba8 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x542bac | 157 |
| expr_315 | ExprNode | None (ram, 0x542bc4, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | load | 0x542bb0 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x542bb0 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_320 | StmtNode | load | 0x542bb4 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x542bb4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x168, 8) | — | — |
| stmt_324 | StmtNode | load | 0x542bb8 | 162 |
| expr_325 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x542bb8 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x16c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x542bbc | 164 |
| expr_329 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x542bbc | 165 |
| expr_331 | ExprNode | None (ram, 0x542bc0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x542bbc | 166 |
| expr_333 | ExprNode | (unique, 0x100003b2, 4) (register, 0x5060, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x542bbc | 167 |
| expr_335 | ExprNode | (unique, 0x100003b6, 4) (register, 0x5080, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x542bc8 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (const, 0x42340000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x542bc8 | 169 |
| expr_339 | ExprNode | (unique, 0x100003ae, 4) (register, 0x5060, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x542bcc | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x542bcc | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (unique, 0x100003ae, 4), (unique, 0x100003b2, 4), (uniq... | — | — |
| stmt_344 | StmtNode | assignment | 0x542bd4 | 172 |
| expr_345 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x542bd4 | 173 |
| expr_347 | ExprNode | None (ram, 0x542c48, 1), (unique, 0x2800, 1) | — | — |
| stmt_348 | StmtNode | load | 0x542bd8 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x542bd8 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x542bdc | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x542bdc | 177 |
| expr_355 | ExprNode | None (ram, 0x542c40, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | load | 0x542be0 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x542be0 | 179 |
| expr_359 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x542be0 | 180 |
| expr_361 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x542be0 | 181 |
| expr_363 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x542be4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x542be4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000356, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | load | 0x542be4 | 184 |
| expr_369 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_370 | StmtNode | load | 0x542be4 | 185 |
| expr_371 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_372 | StmtNode | load | 0x542be8 | 186 |
| expr_373 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x542be8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x542bec | 188 |
| expr_377 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x542bec | 189 |
| expr_379 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x542bec | 190 |
| expr_381 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x542bec | 191 |
| expr_383 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x542bec | 192 |
| expr_385 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x542bec | 193 |
| expr_387 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | load | 0x542bec | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_390 | StmtNode | load | 0x542bec | 195 |
| expr_391 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x542bf0 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x542bf4 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (unique, 0x1000040f, 4), (unique, 0x10000413, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x542bf4 | 198 |
| expr_397 | ExprNode | (register, 0x5024, 4) (unique, 0x10000417, 4), (unique, 0x1000041b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x542bf4 | 199 |
| expr_399 | ExprNode | (unique, 0x1000040f, 4) (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x542bf4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000413, 4) (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x542bf4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000417, 4) (register, 0x5064, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x542bf4 | 202 |
| expr_405 | ExprNode | (unique, 0x1000041b, 4) (register, 0x5024, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x542bf8 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x1000041f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x542bf8 | 204 |
| expr_409 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x10000423, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x542bf8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000041f, 4) (register, 0x5080, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x542bf8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000423, 4) (register, 0x5084, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x542bfc | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x542bfc | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x542c04 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x542c0c | 210 |
| expr_421 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x542c0c | 211 |
| expr_423 | ExprNode | None (ram, 0x542c48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_424 | StmtNode | call | 0x542c30 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (register, 0x4098, 8), (unique, 0x1... | — | — |
| stmt_426 | StmtNode | assignment | 0x542c30 | 213 |
| expr_427 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (const, 0x1cd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x542c30 | 214 |
| expr_429 | ExprNode | (unique, 0x10000427, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x542c3c | 215 |
| expr_431 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x542c3c | 216 |
| expr_433 | ExprNode | None (ram, 0x542c4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x542c40 | 217 |
| expr_435 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (ram, 0x95f944, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x542c48 | 218 |
| expr_437 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4)... | — | — |
| stmt_438 | StmtNode | assignment | 0x542c4c | 219 |
| expr_439 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4) | — | — |
| stmt_440 | StmtNode | return | 0x542c5c | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x542c5c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x542c5c | 222 |
| expr_445 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x542c5c | 223 |
| expr_447 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x542c5c | 224 |
| expr_449 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4) | — | — |
| stmt_450 | StmtNode | return | 0x542c5c | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x542c5c | 226 |
| expr_453 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x542c5c | 227 |
| expr_455 | ExprNode | (ram, 0x95f944, 4) (ram, 0x95f944, 4) | — | — |
| stmt_456 | StmtNode | return | 0x542c5c | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x542c5c | 229 |
| expr_459 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x542c5c | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542a50 | (unique, 0x100003c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003c2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x542a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x542a50 | (register, 0x4040, 8) = cast((unique, 0x100003c2, 8)) | (register, 0x4040, 8) | (unique, 0x100003c2, 8) | inferred |
| 3 | 0x542a58 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x542a58 | if ((unique, 0x31600, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x542a5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x542a5c | (unique, 0x100000df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x542a5c | (unique, 0x10000227, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 8 | 0x542a5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000227, 8), (const, 0x5a, 8) | inferred |
| 9 | 0x542a60 | (unique, 0x24300, 1) = int_and((unique, 0x100003ca, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003ca, 1), (const, 0x7, 1) | inferred |
| 10 | 0x542a60 | (unique, 0x100003ca, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ca, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x542a64 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 12 | 0x542a68 | if ((register, 0x108, 1)) goto (ram, 0x542a7c, 1) |  | (ram, 0x542a7c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x542a74 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x542a74 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x30, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x30, 4) | inferred |
| 15 | 0x542a78 | if ((register, 0x4000, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x542a7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x542a7c | (ram, 0x95f944, 4) = phi((ram, 0x95f944, 4), (ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (ram, 0x95f944, 4) | inferred |
| 18 | 0x542a7c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 19 | 0x542a7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x1, 8) | inferred |
| 20 | 0x542a80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c1, 1), (const, 0x0, 1) | inferred |
| 21 | 0x542a80 | if ((unique, 0x30c00, 1)) goto (ram, 0x542aa4, 1) |  | (ram, 0x542aa4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x542a80 | (unique, 0x100000c1, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000c1, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 23 | 0x542a84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x542a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 25 | 0x542a88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x542a88 | if ((unique, 0x31600, 1)) goto (ram, 0x542aa4, 1) |  | (ram, 0x542aa4, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x542a90 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x542a90 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x44, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x44, 4) | inferred |
| 29 | 0x542a94 | if ((register, 0x4000, 1)) goto (ram, 0x542aa4, 1) |  | (ram, 0x542aa4, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x542a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x542a98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 32 | 0x542a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x542a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 34 | 0x542aa0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x542aa0 | if ((unique, 0x31400, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x542aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x542aa4 | (ram, 0x95f944, 4) = phi((ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0... | inferred |
| 38 | 0x542aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 39 | 0x542aa8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 40 | 0x542aac | if ((register, 0x108, 1)) goto (ram, 0x542b00, 1) |  | (ram, 0x542b00, 1), (register, 0x108, 1) | inferred |
| 41 | 0x542ab4 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 42 | 0x542ab4 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x61, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x61, 4) | inferred |
| 43 | 0x542ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x542ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x542ac0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003cb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003cb, 4) | inferred |
| 46 | 0x542ac0 | if ((unique, 0x2400, 1)) goto (ram, 0x542b00, 1) |  | (ram, 0x542b00, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x542ac0 | (unique, 0x100003cb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003cb, 4) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x542ac8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 49 | 0x542ac8 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x73, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x73, 4) | inferred |
| 50 | 0x542ad0 | (register, 0x4000, 1) = (ram, 0x31ceb0, 8)((register, 0x4000, 8), (unique, 0x100003cf, 8)) | (register, 0x4000, 1) | (ram, 0x31ceb0, 8), (register, 0x4000, 8), (unique, 0x100003cf, 8) | inferred |
| 51 | 0x542ad0 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x76, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x76, 4) | inferred |
| 52 | 0x542ad0 | (unique, 0x100003cf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003cf, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x542ad4 | if ((unique, 0x100000c8, 1)) goto (ram, 0x542aec, 1) |  | (ram, 0x542aec, 1), (unique, 0x100000c8, 1) | inferred |
| 54 | 0x542ad4 | (unique, 0x100000c8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000c8, 1) | (register, 0x4000, 1) | inferred |
| 55 | 0x542adc | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 56 | 0x542adc | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x7e, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x7e, 4) | inferred |
| 57 | 0x542ae4 | (register, 0x4000, 1) = (ram, 0x321f20, 8)((register, 0x4000, 8), (unique, 0x100003d7, 8)) | (register, 0x4000, 1) | (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x100003d7, 8) | inferred |
| 58 | 0x542ae4 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x81, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x81, 4) | inferred |
| 59 | 0x542ae4 | (unique, 0x100003d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003d7, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x542ae8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 61 | 0x542ae8 | if ((unique, 0x30c00, 1)) goto (ram, 0x542b00, 1) |  | (ram, 0x542b00, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x542aec | (unique, 0x100003df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x542aec | (ram, 0x95f944, 4) = phi((ram, 0x95f944, 4), (ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (ram, 0x95f944, 4) | inferred |
| 64 | 0x542aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x542aec | (register, 0x40a8, 8) = cast((unique, 0x100003df, 8)) | (register, 0x40a8, 8) | (unique, 0x100003df, 8) | inferred |
| 66 | 0x542af4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 67 | 0x542af4 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x8b, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x8b, 4) | inferred |
| 68 | 0x542af8 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x542afc | if ((register, 0x108, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (register, 0x108, 1) | inferred |
| 70 | 0x542b00 | (ram, 0x95f944, 4) = phi((ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0... | inferred |
| 71 | 0x542b04 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 72 | 0x542b04 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x99, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x99, 4) | inferred |
| 73 | 0x542b08 | if ((register, 0x4000, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (register, 0x4000, 1) | inferred |
| 74 | 0x542b0c | (unique, 0x100003e7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003e7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x542b0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x542b0c | (register, 0x4040, 8) = cast((unique, 0x100003e7, 8)) | (register, 0x4040, 8) | (unique, 0x100003e7, 8) | inferred |
| 77 | 0x542b10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x542b14 | if ((register, 0x108, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (register, 0x108, 1) | inferred |
| 79 | 0x542b1c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x542b1c | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0xad, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0xad, 4) | inferred |
| 81 | 0x542b20 | if ((unique, 0x100000cb, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (unique, 0x100000cb, 1) | inferred |
| 82 | 0x542b20 | (unique, 0x100000cb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cb, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x542b24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x542b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x542b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x542b28 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x542b28 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 88 | 0x542b28 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 89 | 0x542b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8), (const, 0x18, 8) | inferred |
| 90 | 0x542b2c | (unique, 0x1000014f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x542b2c | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x542b2c | (unique, 0x100002d7, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 93 | 0x542b2c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d7, 8), (const, 0x8, 8) | inferred |
| 94 | 0x542b30 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x542b30 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 96 | 0x542b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x18, 8) | inferred |
| 97 | 0x542b34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 98 | 0x542b38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x542b3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x542b3c | (unique, 0x3b500, 8) = phi((unique, 0x1000039e, 8), (unique, 0x100003a6, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000039e, 8), (unique, 0x100003a6, 8) | inferred |
| 101 | 0x542b3c | (unique, 0x1000039e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000039e, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x542b3c | (unique, 0x100003a6, 8) = copy((unique, 0x100003ef, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100003ef, 8) | inferred |
| 103 | 0x542b3c | (unique, 0x100003ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ef, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x542b44 | (unique, 0x10000177, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 105 | 0x542b44 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 106 | 0x542b48 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 107 | 0x542b4c | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 108 | 0x542b54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x542b54 | (unique, 0x3b500, 8) = phi((unique, 0x1000038e, 8), (unique, 0x10000396, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000038e, 8), (unique, 0x10000396, 8) | inferred |
| 110 | 0x542b54 | (unique, 0x1000038e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000038e, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x542b54 | (unique, 0x10000396, 8) = copy((unique, 0x100003f7, 8)) | (unique, 0x10000396, 8) | (unique, 0x100003f7, 8) | inferred |
| 112 | 0x542b54 | (unique, 0x100003f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f7, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x542b58 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x542b58 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 115 | 0x542b58 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x4, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x4, 8) | inferred |
| 116 | 0x542b58 | (unique, 0x10000336, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x542b58 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 118 | 0x542b58 | (unique, 0x10000346, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 119 | 0x542b58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 120 | 0x542b58 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 121 | 0x542b5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 122 | 0x542b5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x542b5c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x542b5c | (unique, 0x100001af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x542b5c | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 126 | 0x542b5c | (unique, 0x10000287, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 127 | 0x542b5c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000277, 8), (const, 0x4, 8) | inferred |
| 128 | 0x542b5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 129 | 0x542b60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 130 | 0x542b60 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x542b60 | (unique, 0x10000297, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 132 | 0x542b60 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 4)) | (unique, 0x100001bf, 8) | (unique, 0x100003ff, 8), (const, 0x0, 4) | inferred |
| 133 | 0x542b64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002f7, 8) | exact |
| 134 | 0x542b64 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x542b64 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 136 | 0x542b64 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 137 | 0x542b6c | (register, 0x5040, 4) = float_sub((unique, 0x10000407, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000407, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x542b6c | (unique, 0x10000407, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000407, 4) | (register, 0x5024, 4) | inferred |
| 139 | 0x542b74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x542b74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 141 | 0x542b78 | (register, 0x50a0, 4) = float_sub((unique, 0x1000040b, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x1000040b, 4), (register, 0x50a0, 4) | inferred |
| 142 | 0x542b78 | (unique, 0x1000040b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000040b, 4) | (register, 0x5020, 4) | inferred |
| 143 | 0x542b7c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 144 | 0x542b80 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 145 | 0x542b84 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 146 | 0x542b84 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x542b8c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 148 | 0x542b8c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x542b90 | if ((unique, 0x100000c2, 1)) goto (ram, 0x542ba8, 1) |  | (ram, 0x542ba8, 1), (unique, 0x100000c2, 1) | inferred |
| 150 | 0x542b90 | (unique, 0x100000c2, 1) = float_lessequal((ram, 0x95f944, 4), (const, 0x0, 4)) | (unique, 0x100000c2, 1) | (ram, 0x95f944, 4), (const, 0x0, 4) | inferred |
| 151 | 0x542b98 | (register, 0x5080, 4) = copy((const, 0x42340000, 4)) | (register, 0x5080, 4) | (const, 0x42340000, 4) | inferred |
| 152 | 0x542b9c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 153 | 0x542ba0 | if ((register, 0x108, 1)) goto (ram, 0x542ba4, 1) |  | (ram, 0x542ba4, 1), (register, 0x108, 1) | inferred |
| 154 | 0x542ba0 | (unique, 0x100003ba, 4) = copy((ram, 0x95f944, 4)) | (unique, 0x100003ba, 4) | (ram, 0x95f944, 4) | inferred |
| 155 | 0x542ba0 | (unique, 0x100003be, 4) = copy((register, 0x5080, 4)) | (unique, 0x100003be, 4) | (register, 0x5080, 4) | inferred |
| 156 | 0x542ba8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 157 | 0x542bac | if ((register, 0x108, 1)) goto (ram, 0x542bc4, 1) |  | (ram, 0x542bc4, 1), (register, 0x108, 1) | inferred |
| 158 | 0x542bb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x542bb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 160 | 0x542bb4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x542bb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x168, 8) | inferred |
| 162 | 0x542bb8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x542bb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x16c, 8) | inferred |
| 164 | 0x542bbc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 165 | 0x542bbc | if ((unique, 0x177b00, 1)) goto (ram, 0x542bc0, 1) |  | (ram, 0x542bc0, 1), (unique, 0x177b00, 1) | inferred |
| 166 | 0x542bbc | (unique, 0x100003b2, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003b2, 4) | (register, 0x5060, 4) | inferred |
| 167 | 0x542bbc | (unique, 0x100003b6, 4) = copy((register, 0x5080, 4)) | (unique, 0x100003b6, 4) | (register, 0x5080, 4) | inferred |
| 168 | 0x542bc8 | (register, 0x5060, 4) = copy((const, 0x42340000, 4)) | (register, 0x5060, 4) | (const, 0x42340000, 4) | inferred |
| 169 | 0x542bc8 | (unique, 0x100003ae, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003ae, 4) | (register, 0x5060, 4) | inferred |
| 170 | 0x542bcc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 171 | 0x542bcc | (register, 0x5060, 4) = phi((unique, 0x100003ae, 4), (unique, 0x100003b2, 4), (unique, 0x100003b6, 4), (unique, 0x100003ba, 4), (unique, 0x100003be, 4)) | (register, 0x5060, 4) | (unique, 0x100003ae, 4), (unique, 0x100003b2, 4), (unique, 0x100003... | inferred |
| 172 | 0x542bd4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 173 | 0x542bd4 | if ((unique, 0x2800, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (unique, 0x2800, 1) | inferred |
| 174 | 0x542bd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x542bd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 176 | 0x542bdc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 177 | 0x542bdc | if ((unique, 0x31500, 1)) goto (ram, 0x542c40, 1) |  | (ram, 0x542c40, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x542be0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 179 | 0x542be0 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 180 | 0x542be0 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 181 | 0x542be0 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 182 | 0x542be4 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000034e, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 183 | 0x542be4 | (unique, 0x10000356, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000356, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 184 | 0x542be4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 185 | 0x542be4 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 186 | 0x542be8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x542be8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 188 | 0x542bec | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 189 | 0x542bec | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 190 | 0x542bec | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x4, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x4, 8) | inferred |
| 191 | 0x542bec | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 192 | 0x542bec | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 193 | 0x542bec | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 194 | 0x542bec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 195 | 0x542bec | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 196 | 0x542bf0 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x542bf4 | (register, 0x5020, 4) = float_sub((unique, 0x1000040f, 4), (unique, 0x10000413, 4)) | (register, 0x5020, 4) | (unique, 0x1000040f, 4), (unique, 0x10000413, 4) | inferred |
| 198 | 0x542bf4 | (register, 0x5024, 4) = float_sub((unique, 0x10000417, 4), (unique, 0x1000041b, 4)) | (register, 0x5024, 4) | (unique, 0x10000417, 4), (unique, 0x1000041b, 4) | inferred |
| 199 | 0x542bf4 | (unique, 0x1000040f, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000040f, 4) | (register, 0x5060, 4) | inferred |
| 200 | 0x542bf4 | (unique, 0x10000413, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000413, 4) | (register, 0x5020, 4) | inferred |
| 201 | 0x542bf4 | (unique, 0x10000417, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000417, 4) | (register, 0x5064, 4) | inferred |
| 202 | 0x542bf4 | (unique, 0x1000041b, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000041b, 4) | (register, 0x5024, 4) | inferred |
| 203 | 0x542bf8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000041f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000041f, 4) | inferred |
| 204 | 0x542bf8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000423, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000423, 4) | inferred |
| 205 | 0x542bf8 | (unique, 0x1000041f, 4) = cast((register, 0x5080, 4)) | (unique, 0x1000041f, 4) | (register, 0x5080, 4) | inferred |
| 206 | 0x542bf8 | (unique, 0x10000423, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000423, 4) | (register, 0x5084, 4) | inferred |
| 207 | 0x542bfc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x542bfc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x542c04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 210 | 0x542c0c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 211 | 0x542c0c | if ((unique, 0x2b00, 1)) goto (ram, 0x542c48, 1) |  | (ram, 0x542c48, 1), (unique, 0x2b00, 1) | inferred |
| 212 | 0x542c30 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((register, 0x4098, 8), (unique, 0x10000427, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (register, 0x4098, 8), (unique, 0x10000427, 8),... | inferred |
| 213 | 0x542c30 | (ram, 0x95f944, 4) = indirect((ram, 0x95f944, 4), (const, 0x1cd, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (const, 0x1cd, 4) | inferred |
| 214 | 0x542c30 | (unique, 0x10000427, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000427, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 215 | 0x542c3c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 216 | 0x542c3c | if ((unique, 0x30c00, 1)) goto (ram, 0x542c4c, 1) |  | (ram, 0x542c4c, 1), (unique, 0x30c00, 1) | inferred |
| 217 | 0x542c40 | (ram, 0x95f944, 4) = phi((ram, 0x95f944, 4), (ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (ram, 0x95f944, 4) | inferred |
| 218 | 0x542c48 | (ram, 0x95f944, 4) = phi((ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0x95f944, 4), (ram, 0... | inferred |
| 219 | 0x542c4c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 220 | 0x542c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 221 | 0x542c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 222 | 0x542c5c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 223 | 0x542c5c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 224 | 0x542c5c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 225 | 0x542c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 226 | 0x542c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x542c5c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 228 | 0x542c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 229 | 0x542c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 230 | 0x542c5c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 231 | 0x542c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 232 | 0x542c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x542c5c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 234 | 0x542c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 235 | 0x542c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 236 | 0x542c5c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 237 | 0x542c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 238 | 0x542c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x542c5c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 240 | 0x542c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 241 | 0x542c5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x542c5c | (ram, 0x95f944, 4) = copy((ram, 0x95f944, 4)) | (ram, 0x95f944, 4) | (ram, 0x95f944, 4) | inferred |
| 243 | 0x542c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x542a38\n0x542a58"]
    BB1["Block 1\n0x542c48\n0x542c5c"]
    BB2["Block 2\n0x542a5c\n0x542a68"]
    BB3["Block 3\n0x542a6c\n0x542a78"]
    BB4["Block 4\n0x542c48\n0x542c5c"]
    BB5["Block 5\n0x542a7c\n0x542a80"]
    BB6["Block 6\n0x542a84\n0x542a88"]
    BB7["Block 7\n0x542a8c\n0x542a94"]
    BB8["Block 8\n0x542a98\n0x542aa0"]
    BB9["Block 9\n0x542c48\n0x542c5c"]
    BB10["Block 10\n0x542aa4\n0x542aac"]
    BB11["Block 11\n0x542ab0\n0x542ac0"]
    BB12["Block 12\n0x542ac4\n0x542ad4"]
    BB13["Block 13\n0x542ad8\n0x542ae8"]
    BB14["Block 14\n0x542aec\n0x542afc"]
    BB15["Block 15\n0x542c48\n0x542c5c"]
    BB16["Block 16\n0x542b00\n0x542b08"]
    BB17["Block 17\n0x542b0c\n0x542b14"]
    BB18["Block 18\n0x542b18\n0x542b20"]
    BB19["Block 19\n0x542b24\n0x542b3c"]
    BB20["Block 20\n0x542b3c\n0x542b3c"]
    BB21["Block 21\n0x542b3c\n0x542b54"]
    BB22["Block 22\n0x542b54\n0x542b54"]
    BB23["Block 23\n0x542b54\n0x542b90"]
    BB24["Block 24\n0x542ba8\n0x542bac"]
    BB25["Block 25\n0x542bc4\n0x542bc8"]
    BB26["Block 26\n0x542bb0\n0x542bbc"]
    BB27["Block 27\n0x542bbc\n0x542bbc"]
    BB28["Block 28\n0x542b94\n0x542ba0"]
    BB29["Block 29\n0x542ba0\n0x542ba0"]
    BB30["Block 30\n0x542bcc\n0x542bd4"]
    BB31["Block 31\n0x542bd8\n0x542bdc"]
    BB32["Block 32\n0x542be0\n0x542c0c"]
    BB33["Block 33\n0x542c48\n0x542c5c"]
    BB34["Block 34\n0x542c10\n0x542c3c"]
    BB35["Block 35\n0x542c4c\n0x542c5c"]
    BB36["Block 36\n0x542c40\n0x542c5c"]
    BB37["Block 37\n0x542c48\n0x542c5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB37
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB37
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB37
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB37
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542a38 | 0x542a58 | 0 | 2 |
| 1 | 0x542c48 | 0x542c5c | 1 | 0 |
| 2 | 0x542a5c | 0x542a68 | 1 | 2 |
| 3 | 0x542a6c | 0x542a78 | 1 | 2 |
| 4 | 0x542c48 | 0x542c5c | 1 | 0 |
| 5 | 0x542a7c | 0x542a80 | 2 | 2 |
| 6 | 0x542a84 | 0x542a88 | 1 | 2 |
| 7 | 0x542a8c | 0x542a94 | 1 | 2 |
| 8 | 0x542a98 | 0x542aa0 | 1 | 2 |
| 9 | 0x542c48 | 0x542c5c | 1 | 0 |
| 10 | 0x542aa4 | 0x542aac | 4 | 2 |
| 11 | 0x542ab0 | 0x542ac0 | 1 | 2 |
| 12 | 0x542ac4 | 0x542ad4 | 1 | 2 |
| 13 | 0x542ad8 | 0x542ae8 | 1 | 2 |
| 14 | 0x542aec | 0x542afc | 2 | 2 |
| 15 | 0x542c48 | 0x542c5c | 1 | 0 |
| 16 | 0x542b00 | 0x542b08 | 4 | 2 |
| 17 | 0x542b0c | 0x542b14 | 1 | 2 |
| 18 | 0x542b18 | 0x542b20 | 1 | 2 |
| 19 | 0x542b24 | 0x542b3c | 1 | 2 |
| 20 | 0x542b3c | 0x542b3c | 1 | 1 |
| 21 | 0x542b3c | 0x542b54 | 2 | 2 |
| 22 | 0x542b54 | 0x542b54 | 1 | 1 |
| 23 | 0x542b54 | 0x542b90 | 2 | 2 |
| 24 | 0x542ba8 | 0x542bac | 1 | 2 |
| 25 | 0x542bc4 | 0x542bc8 | 1 | 1 |
| 26 | 0x542bb0 | 0x542bbc | 1 | 2 |
| 27 | 0x542bbc | 0x542bbc | 1 | 1 |
| 28 | 0x542b94 | 0x542ba0 | 1 | 2 |
| 29 | 0x542ba0 | 0x542ba0 | 1 | 1 |
| 30 | 0x542bcc | 0x542bd4 | 5 | 2 |
| 31 | 0x542bd8 | 0x542bdc | 1 | 2 |
| 32 | 0x542be0 | 0x542c0c | 1 | 2 |
| 33 | 0x542c48 | 0x542c5c | 1 | 0 |
| 34 | 0x542c10 | 0x542c3c | 1 | 2 |
| 35 | 0x542c4c | 0x542c5c | 1 | 0 |
| 36 | 0x542c40 | 0x542c5c | 2 | 0 |
| 37 | 0x542c48 | 0x542c5c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x542a38\n0x542a5b"]
    BB1["Block 1\n0x542a5c\n0x542a6b"]
    BB2["Block 2\n0x542a6c\n0x542a7b"]
    BB3["Block 3\n0x542a7c\n0x542a83"]
    BB4["Block 4\n0x542a84\n0x542a8b"]
    BB5["Block 5\n0x542a8c\n0x542a97"]
    BB6["Block 6\n0x542a98\n0x542aa3"]
    BB7["Block 7\n0x542aa4\n0x542aaf"]
    BB8["Block 8\n0x542ab0\n0x542ac3"]
    BB9["Block 9\n0x542ac4\n0x542ad7"]
    BB10["Block 10\n0x542ad8\n0x542aeb"]
    BB11["Block 11\n0x542aec\n0x542aff"]
    BB12["Block 12\n0x542b00\n0x542b0b"]
    BB13["Block 13\n0x542b0c\n0x542b17"]
    BB14["Block 14\n0x542b18\n0x542b23"]
    BB15["Block 15\n0x542b24\n0x542b93"]
    BB16["Block 16\n0x542b94\n0x542ba7"]
    BB17["Block 17\n0x542ba8\n0x542baf"]
    BB18["Block 18\n0x542bb0\n0x542bc3"]
    BB19["Block 19\n0x542bc4\n0x542bcb"]
    BB20["Block 20\n0x542bcc\n0x542bd7"]
    BB21["Block 21\n0x542bd8\n0x542bdf"]
    BB22["Block 22\n0x542be0\n0x542c0f"]
    BB23["Block 23\n0x542c10\n0x542c3f"]
    BB24["Block 24\n0x542c40\n0x542c47"]
    BB25["Block 25\n0x542c48\n0x542c4b"]
    BB26["Block 26\n0x542c4c\n0x542c5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542a38 | 0x542a5b | 9 |
| 1 | 0x542a5c | 0x542a6b | 4 |
| 2 | 0x542a6c | 0x542a7b | 4 |
| 3 | 0x542a7c | 0x542a83 | 2 |
| 4 | 0x542a84 | 0x542a8b | 2 |
| 5 | 0x542a8c | 0x542a97 | 3 |
| 6 | 0x542a98 | 0x542aa3 | 3 |
| 7 | 0x542aa4 | 0x542aaf | 3 |
| 8 | 0x542ab0 | 0x542ac3 | 5 |
| 9 | 0x542ac4 | 0x542ad7 | 5 |
| 10 | 0x542ad8 | 0x542aeb | 5 |
| 11 | 0x542aec | 0x542aff | 5 |
| 12 | 0x542b00 | 0x542b0b | 3 |
| 13 | 0x542b0c | 0x542b17 | 3 |
| 14 | 0x542b18 | 0x542b23 | 3 |
| 15 | 0x542b24 | 0x542b93 | 28 |
| 16 | 0x542b94 | 0x542ba7 | 5 |
| 17 | 0x542ba8 | 0x542baf | 2 |
| 18 | 0x542bb0 | 0x542bc3 | 5 |
| 19 | 0x542bc4 | 0x542bcb | 2 |
| 20 | 0x542bcc | 0x542bd7 | 3 |
| 21 | 0x542bd8 | 0x542bdf | 2 |
| 22 | 0x542be0 | 0x542c0f | 12 |
| 23 | 0x542c10 | 0x542c3f | 12 |
| 24 | 0x542c40 | 0x542c47 | 2 |
| 25 | 0x542c48 | 0x542c4b | 1 |
| 26 | 0x542c4c | 0x542c5f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 23 | 28 |
| 28 | 29 |
| 23 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 34 |
| 34 | 35 |
| 31 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShot * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x330a20, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31ceb0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x321f20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    AreInSameGroup_callee["AreInSameGroup"]
    AffectsPed -->|"call"| AreInSameGroup_callee
    IsPassenger_callee["IsPassenger"]
    AffectsPed -->|"call"| IsPassenger_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    AffectsPed -->|"call"| FindPlayerWanted_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    AffectsPed -->|"call"| FindPlayerWanted_callee
    IsInPursuit_callee["IsInPursuit"]
    AffectsPed -->|"call"| IsInPursuit_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    AffectsPed -->|"call"| FindPlayerWanted_callee
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    AffectsPed -->|"call"| CanCopJoinPursuit_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    AffectsPed -->|"call"| GetIsLineOfSightClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x542a74` | No | Yes | AreInSameGroup |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x542a90` | No | Yes | IsPassenger |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x542ab4` | No | Yes | FindPlayerWanted |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x542ac8` | No | Yes | FindPlayerWanted |
| `IsInPursuit` | `CWanted` | `0x31ceb0` | `0x542ad0` | No | Yes | IsInPursuit |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x542adc` | No | Yes | FindPlayerWanted |
| `CanCopJoinPursuit` | `CWanted` | `0x321f20` | `0x542ae4` | No | Yes | CanCopJoinPursuit |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x542af4` | No | Yes | FindPlayerPed |
| `IsAlive` | `CPed` | `0x326350` | `0x542b04` | No | Yes | IsAlive |
| `IsPlayer` | `CPed` | `0x328750` | `0x542b1c` | No | Yes | IsPlayer |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x542c30` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874158` | — | — | INDIRECTION | No | Yes |
| `0x8bec28` | — | — | DATA | No | Yes |
| `0x92cd10` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
