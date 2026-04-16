# Function: `ManagePed`

> **Qualified Name:** `CPopulation::ManagePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd970` |
| **Signature** | `void ManagePed(CPed * pPed, CVector * vecCentre)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x6cd970` .. `0x6cdc63` |

## Function Metadata

**Comment:**

Population.cpp:558
DWARF DIE: e411df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cd970
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ManagePed(CPed * pPed, CVector * vecCentre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CanBeDeleted @ 0x323410 | CPed
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * CALLEE: GetClumpAlpha @ 0x3244b0 | CVisibilityPlugins
 * CALLEE: PedCreationDistMultiplier @ 0x6ccf84 | CPopulation
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: GangWarFightingGoingOn @ 0x31b1a0 | CGangWars
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:558
   DWARF DIE: e411df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::ManagePed(CPed *pPed,CVector *vecCentre)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  Bool8 BVar6;
  int32 iVar7;
  int iVar8;
  CEntity *pCVar9;
  CMatrix *pCVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  bVar5 = CPed::IsPlayer(pPed);
  if (bVar5) {
    return;
  }
  BVar6 = CPed::CanBeDeleted(pPed);
  if (BVar6 == '\0') {
    return;
  }
  if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
    return;
  }
  pCVar9 = (pPed->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((pCVar9 != (CEntity *)0x0) && (((byte)pCVar9->m_info & 7) == 2)) {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 timeSinceDead@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar1 = &pPed->m_nPedFlags;
  if ((pPed->m_nPedState == PED_DEAD) &&
     (((iVar8 = CTimer::m_snTimeInMilliseconds - pPed->m_nTimeOfDeath, 30000 < iVar8 ||
       ((bVar5 = CDarkel::FrenzyOnGoing(), 15000 < iVar8 && (bVar5)))) ||
      ((8000 < iVar8 && (bVar5 = CGangWars::GangWarFightingGoingOn(), bVar5)))))) {
    *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x800000000;
  }
  if ((((byte)(pPed->m_nPedFlags).field_0x4 >> 3 & 1) != 0) &&
     (iVar7 = CVisibilityPlugins::GetClumpAlpha
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject), iVar7 == 0))
  goto LAB_006cdba0;
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: bool bRemovePed@[???]
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
                    /* Begin: lexical_block_1_3_1 - Disjoint
                       Unresolved local var: float fDist@[???] */
  fVar12 = (pCVar2->m_translate).super_RwV3d.x - (vecCentre->super_RwV3d).x;
  fVar13 = (pCVar2->m_translate).super_RwV3d.y - (vecCentre->super_RwV3d).y;
  fVar12 = pPed->fRemoveRangeMultiplier * SQRT(fVar13 * fVar13 + fVar12 * fVar12);
  if (pPed->m_nPedType - 7U < 10) {
    fVar12 = fVar12 + -30.0;
  }
  else if ((((byte)(pPed->m_nPedFlags).field_0x6 >> 6 & 1) != 0) &&
          (pPed->m_pMyAccidentVehicle != (CVehicle *)0x0)) {
    fVar12 = 0.0;
  }
  if (TheCamera.GenerationDistMultiplier <= 0.0001) {
    return;
  }
  fVar14 = TheCamera.GenerationDistMultiplier * 105.0;
  fVar13 = PedCreationDistMultiplier();
  if ((fVar12 <= fVar14 * fVar13) &&
     ((((byte)(pPed->m_nPedFlags).field_0x4 >> 6 & 1) != 0 ||
      (fVar13 = PedCreationDistMultiplier(),
      fVar12 <= fVar13 * 75.5 * TheCamera.GenerationDistMultiplier)))) {
    fVar13 = PedCreationDistMultiplier();
    if (fVar12 <= fVar13 * 25.0) {
      iVar8 = 10000;
      if (pPed->m_nPedType != 6) {
        iVar8 = 4000;
      }
      pPed->DontUseSmallerRemovalRange = iVar8 + CTimer::m_snTimeInMilliseconds;
      return;
    }
                    /* Begin: lexical_block_1_3_1_1 - Disjoint
                       Unresolved local var: bool bPedIsOnScreen@[???] */
    bVar5 = CEntity::GetIsOnScreen((CEntity *)pPed);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((bVar5) || (CTimer::m_snTimeInMilliseconds <= pPed->DontUseSmallerRemovalRange)) {
LAB_006cdb60:
      bVar4 = false;
      if (bVar5) {
        bVar4 = false;
        iVar8 = 10000;
        if (pPed->m_nPedType != 6) {
          iVar8 = 4000;
        }
        pPed->DontUseSmallerRemovalRange = iVar8 + CTimer::m_snTimeInMilliseconds;
      }
    }
    else {
      uVar11 = (ulong)TheCamera.ActiveCam;
      uVar3 = TheCamera.Cams[uVar11].Mode;
      if ((uVar3 < 0x2f) && ((1L << ((ulong)uVar3 & 0x3f) & 0x408000000080U) != 0))
      goto LAB_006cdb60;
      if ((TheCamera.Cams[uVar11].LookingLeft == false) &&
         (TheCamera.Cams[uVar11].LookingRight == false)) {
        bVar4 = TheCamera.Cams[uVar11].LookingBehind == false;
      }
      else {
        bVar4 = false;
      }
    }
    if (!bVar4) {
      return;
    }
  }
  bVar5 = CEntity::GetIsOnScreen((CEntity *)pPed);
  if (bVar5) {
    *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x800000000;
    return;
  }
LAB_006cdba0:
                    /* Begin: inline void RemovePed(CPed * pPed) */
  CWorld::Remove((CEntity *)pPed);
                    /* WARNING: Could not recover jumptable at 0x006cdbc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd990` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6cd990` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6cd990` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6cd990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6cd994` | **CBRANCH** | `` | `(ram, 0x6cdc04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6cd99c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323410, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6cd99c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6cd99c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6cd99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cd9a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6cd9a4` | **CBRANCH** | `` | `(ram, 0x6cdc04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6cd9a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6cd9a8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6cd9a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000147, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6cd9ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x6cd9ac` | **CBRANCH** | `` | `(ram, 0x6cdc04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6cd9ac` | **INT_AND** | `(unique, 0x100000dc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x6cd9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6cd9b0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6cd9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6cd9b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6cd9b4` | **CBRANCH** | `` | `(ram, 0x6cd9c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6cd9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6cd9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6cd9bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000422, 1), (const, 0x7, 1)` | Bitwise AND |
| 25 | `0x6cd9bc` | **CAST** | `(unique, 0x10000422, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 26 | `0x6cd9c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 27 | `0x6cd9c4` | **CBRANCH** | `` | `(ram, 0x6cdc04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6cd9c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6cd9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6cd9d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6cd9d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 32 | `0x6cd9dc` | **CBRANCH** | `` | `(ram, 0x6cda18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6cd9e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6cd9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6cd9e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 36 | `0x6cd9f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7530, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 37 | `0x6cd9f4` | **CBRANCH** | `` | `(ram, 0x6cda0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6cd9f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efe0, 8)` | Direct function call |
| 39 | `0x6cd9f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6cd9f8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6cd9f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6cda04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3a98, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 43 | `0x6cda04` | **CBRANCH** | `` | `(ram, 0x6cdbcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6cda08` | **CBRANCH** | `` | `(ram, 0x6cdbcc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6cda0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 46 | `0x6cda0c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6cda0c` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6cda0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6cda0c` | **CAST** | `(unique, 0x10000423, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x6cda10` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x800000000, 8)` | Bitwise OR |
| 51 | `0x6cda14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 52 | `0x6cda14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6cda14` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cda14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cda14` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x6cda18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6cda18` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6cda18` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6cda18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6cda18` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6cda18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6cda1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x6cda1c` | **CBRANCH** | `` | `(ram, 0x6cda2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6cda1c` | **INT_RIGHT** | `(unique, 0x100000dd, 1)` | `(unique, 0x10000433, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x6cda1c` | **INT_AND** | `(unique, 0x100000de, 1)` | `(unique, 0x100000dd, 1), (const, 0x1, 1)` | Bitwise AND |
| 66 | `0x6cda1c` | **CAST** | `(unique, 0x10000433, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 67 | `0x6cda20` | **LOAD** | `(unique, 0x10000434, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6cda20` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6cda20` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6cda20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6cda20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 72 | `0x6cda24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x6cda24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6cda24` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6cda24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6cda28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x6cda28` | **CBRANCH** | `` | `(ram, 0x6cdba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6cda2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6cda2c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6cda2c` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6cda2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6cda2c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6cda2c` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6cda2c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6cda2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6cda30` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6cda30` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6cda30` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6cda30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6cda34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 91 | `0x6cda34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x6cda34` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6cda34` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6cda34` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6cda34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6cda38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6cda3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x6cda40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6cda40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000412, 8), (unique, 0x1000041a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6cda40` | **COPY** | `(unique, 0x10000412, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x6cda40` | **COPY** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000043c, 8)` | Direct copy/assignment of a value |
| 102 | `0x6cda40` | **CAST** | `(unique, 0x1000043c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x6cda44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 104 | `0x6cda44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x6cda44` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6cda44` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6cda44` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6cda44` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6cda44` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6cda44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000347, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6cda48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6cda48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6cda4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 114 | `0x6cda50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 115 | `0x6cda54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x6cda54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6cda58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x6cda5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x6cda5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x6cda60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 121 | `0x6cda64` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 122 | `0x6cda6c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 123 | `0x6cda70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 124 | `0x6cda70` | **CBRANCH** | `` | `(ram, 0x6cda80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6cda78` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 126 | `0x6cda7c` | **BRANCH** | `` | `(ram, 0x6cda98, 1)` | Unconditional jump to target address |
| 127 | `0x6cda80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x6cda80` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6cda80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6cda84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x6cda84` | **CBRANCH** | `` | `(ram, 0x6cda98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6cda84` | **INT_RIGHT** | `(unique, 0x100000df, 1)` | `(unique, 0x10000444, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x6cda84` | **INT_AND** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000df, 1), (const, 0x1, 1)` | Bitwise AND |
| 134 | `0x6cda84` | **CAST** | `(unique, 0x10000444, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 135 | `0x6cda88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6cda88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6cda90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x6cda94` | **CBRANCH** | `` | `(ram, 0x6cda98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6cda94` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x6cda98` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6cdab0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcba9c8, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 142 | `0x6cdab0` | **CBRANCH** | `` | `(ram, 0x6cdc04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6cdabc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(ram, 0xcba9c8, 4), (const, 0x42d20000, 4)` | Floating-point multiplication |
| 144 | `0x6cdac0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 145 | `0x6cdac0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6cdac0` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6cdac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6cdac4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x6cdacc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 150 | `0x6cdacc` | **CBRANCH** | `` | `(ram, 0x6cdb84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6cdad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x6cdad0` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6cdad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6cdad4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 155 | `0x6cdad4` | **CBRANCH** | `` | `(ram, 0x6cdaf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6cdad4` | **INT_RIGHT** | `(unique, 0x100000e1, 1)` | `(unique, 0x10000445, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x6cdad4` | **INT_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 158 | `0x6cdad4` | **CAST** | `(unique, 0x10000445, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 159 | `0x6cdad8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 160 | `0x6cdad8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6cdad8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6cdad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6cdae8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42970000, 4)` | Floating-point multiplication |
| 164 | `0x6cdaec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcba9c8, 4)` | Floating-point multiplication |
| 165 | `0x6cdaf4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 166 | `0x6cdaf4` | **CBRANCH** | `` | `(ram, 0x6cdb84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6cdaf8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 168 | `0x6cdaf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6cdaf8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6cdaf8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6cdaf8` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6cdaf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6cdaf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6cdb00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 175 | `0x6cdb08` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 176 | `0x6cdb08` | **CBRANCH** | `` | `(ram, 0x6cdbe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6cdb10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000446, 8)` | Direct function call |
| 178 | `0x6cdb10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6cdb10` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6cdb10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6cdb10` | **CAST** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 182 | `0x6cdb1c` | **CBRANCH** | `` | `(ram, 0x6cdb60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6cdb20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6cdb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6cdb28` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 186 | `0x6cdb28` | **CBRANCH** | `` | `(ram, 0x6cdb60, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6cdb2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x6cdb38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 189 | `0x6cdb38` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 190 | `0x6cdb38` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6cdb38` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000137, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6cdb38` | **PTRADD** | `(unique, 0x10000367, 8)` | `(unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6cdb38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000367, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6cdb40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x2f, 2)` | Unsigned integer less-than (<) |
| 195 | `0x6cdb40` | **CBRANCH** | `` | `(ram, 0x6cdc1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6cdb48` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 197 | `0x6cdb48` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 198 | `0x6cdb54` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x408000000080, 8)` | Bitwise AND |
| 199 | `0x6cdb58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x6cdb58` | **CBRANCH** | `` | `(ram, 0x6cdc1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6cdb60` | **CBRANCH** | `` | `(ram, 0x6cdb80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6cdb60` | **COPY** | `(unique, 0x10000102, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 203 | `0x6cdb64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x6cdb64` | **COPY** | `(unique, 0x10000101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x6cdb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6cdb6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 207 | `0x6cdb74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6cdb74` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6cdb74` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 210 | `0x6cdb74` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| 211 | `0x6cdb78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 212 | `0x6cdb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 213 | `0x6cdb7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6cdb7c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6cdb7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6cdb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6cdb80` | **CBRANCH** | `` | `(ram, 0x6cdc04, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 218 | `0x6cdb80` | **MULTIEQUAL** | `(unique, 0x100000fd, 1)` | `(unique, 0x10000102, 1), (unique, 0x10000101, 1), (unique, 0x10000100...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6cdb80` | **BOOL_NEGATE** | `(unique, 0x100000fe, 1)` | `(unique, 0x100000fd, 1)` | Boolean NOT (logical negation) |
| 220 | `0x6cdb80` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6cdb80` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6cdb80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6cdb84` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6cdb84` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6cdb84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6cdb88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x1000044e, 8)` | Direct function call |
| 227 | `0x6cdb88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6cdb88` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6cdb88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6cdb88` | **CAST** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 231 | `0x6cdb8c` | **CBRANCH** | `` | `(ram, 0x6cdba0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6cdb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 233 | `0x6cdb90` | **CAST** | `(unique, 0x1000045e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x6cdb94` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x800000000, 8)` | Bitwise OR |
| 235 | `0x6cdb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000466, 8), (register, 0x4040, 8)` | Store value to memory address |
| 236 | `0x6cdb98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6cdb98` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6cdb98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6cdb98` | **CAST** | `(unique, 0x10000466, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 240 | `0x6cdba0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6cdba0` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6cdba0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6cdba4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000456, 8)` | Direct function call |
| 244 | `0x6cdba4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6cdba4` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6cdba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6cdba4` | **CAST** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 248 | `0x6cdba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 249 | `0x6cdba8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6cdba8` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6cdba8` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6cdba8` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6cdbb8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x6cdbb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x6cdbc8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 256 | `0x6cdbc8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 257 | `0x6cdbc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6cdbc8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 259 | `0x6cdbc8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6cdbc8` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 261 | `0x6cdbc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6cdbc8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 263 | `0x6cdbd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1f40, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 264 | `0x6cdbd4` | **CBRANCH** | `` | `(ram, 0x6cda18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6cdbd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 266 | `0x6cdbd8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6cdbd8` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6cdbd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6cdbdc` | **CBRANCH** | `` | `(ram, 0x6cda0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6cdbe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x6cdbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6cdbf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 273 | `0x6cdbf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6cdbf8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6cdbf8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 276 | `0x6cdbf8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| 277 | `0x6cdbfc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 278 | `0x6cdc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 279 | `0x6cdc00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6cdc00` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6cdc00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6cdc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6cdc04` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 284 | `0x6cdc04` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 285 | `0x6cdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 286 | `0x6cdc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 287 | `0x6cdc18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 288 | `0x6cdc18` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 289 | `0x6cdc18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 290 | `0x6cdc18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 291 | `0x6cdc18` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 292 | `0x6cdc18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 293 | `0x6cdc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 294 | `0x6cdc18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 295 | `0x6cdc18` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 296 | `0x6cdc18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 297 | `0x6cdc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 298 | `0x6cdc18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 299 | `0x6cdc18` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 300 | `0x6cdc18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 301 | `0x6cdc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x6cdc18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 303 | `0x6cdc18` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 304 | `0x6cdc18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 305 | `0x6cdc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x6cdc18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 307 | `0x6cdc18` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 308 | `0x6cdc18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 309 | `0x6cdc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 310 | `0x6cdc18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 311 | `0x6cdc18` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 312 | `0x6cdc18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 313 | `0x6cdc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 314 | `0x6cdc18` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 315 | `0x6cdc18` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 316 | `0x6cdc18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 317 | `0x6cdc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x6cdc24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x6cdc24` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6cdc24` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000117, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6cdc24` | **PTRADD** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002a7, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x6cdc24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6cdc28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 324 | `0x6cdc28` | **CBRANCH** | `` | `(ram, 0x6cdc3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 325 | `0x6cdc34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 326 | `0x6cdc34` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6cdc34` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000127, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6cdc34` | **PTRADD** | `(unique, 0x1000038f, 8)` | `(unique, 0x100002bf, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x6cdc34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6cdc38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 331 | `0x6cdc38` | **CBRANCH** | `` | `(ram, 0x6cdc48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6cdc3c` | **COPY** | `(unique, 0x10000100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 333 | `0x6cdc44` | **BRANCH** | `` | `(ram, 0x6cdb80, 1)` | Unconditional jump to target address |
| 334 | `0x6cdc50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 335 | `0x6cdc50` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6cdc50` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000107, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6cdc50` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x100002d7, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x6cdc50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039f, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6cdc54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 340 | `0x6cdc60` | **BRANCH** | `` | `(ram, 0x6cdb80, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | ? | — | 217 | 238 | 21 |
| fVar12 | (register, 0x5100, 4) | ? | — | 340 | 2062 | 1722 |
| fVar12 | (register, 0x5100, 4) | ? | — | 270 | 2062 | 1792 |
| fVar12 | (register, 0x5100, 4) | ? | — | 257 | 2062 | 1805 |
| fVar12 | (register, 0x5100, 4) | ? | — | 2062 | 2063 | 1 |
| uVar11 | (register, 0x4048, 8) | ? | — | 448 | 2506 | 2058 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 161 | 2450 | 2289 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 56 | 2435 | 2379 |
| fVar14 | (register, 0x5120, 4) | ? | — | 314 | 321 | 7 |
| fVar13 | (register, 0x5000, 4) | ? | — | 320 | 321 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 351 | 365 | 14 |
| fVar13 | (register, 0x5000, 4) | ? | — | 392 | 398 | 6 |
| fVar13 | (register, 0x5020, 4) | ? | — | 222 | 233 | 11 |
| bVar4 | (unique, 0x100000fd, 1) | ? | — | 2335 | 2336 | 1 |
| bVar4 | (unique, 0x10000100, 1) | ? | — | 2335 | 2338 | 3 |
| bVar4 | (unique, 0x10000101, 1) | ? | — | 2335 | 2339 | 4 |
| bVar4 | (unique, 0x10000102, 1) | ? | — | 2335 | 2340 | 5 |
| bVar4 | (register, 0x108, 1) | ? | — | 637 | 2335 | 1698 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 453 | 466 | 13 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 970 | 2452 | 1482 |
| pCVar2 | (unique, 0x10000412, 8) | ? | — | 970 | 2572 | 1602 |
| pCVar2 | (unique, 0x1000041a, 8) | ? | — | 970 | 2573 | 1603 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2437 | 2586 | 149 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 674 | 968 | 294 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 506 | 964 | 458 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 106 | 728 | 622 |
| iVar8 | (register, 0x4040, 4) | ? | — | 968 | 1358 | 390 |
| iVar8 | (register, 0x4050, 4) | ? | — | 968 | 1432 | 464 |
| iVar8 | (register, 0x4050, 4) | ? | — | 964 | 1426 | 462 |
| iVar8 | (register, 0x4058, 4) | ? | — | 964 | 1457 | 493 |
| vecCentre | (register, 0x4008, 8) | ? | — | 2447 | 2448 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 157 | 158 | 1 |
| pPed | (register, 0x4000, 8) | ? | — | 34 | 2584 | 2550 |
| BVar6 | (register, 0x4000, 1) | ? | — | 42 | 45 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 123 | 140 | 17 |
| bVar5 | (register, 0x4000, 1) | ? | — | 731 | 736 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 420 | 483 | 63 |
| bVar5 | (register, 0x4000, 1) | ? | — | 516 | 521 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecCentre | CVector * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5100, 4) | 0x6cda98 | FLOAT_LESSEQUAL@0x6cdacc, FLOAT_LESSEQUAL@0x6cdaf4, FLOAT_LESSEQUAL@0x6cdb08 |
| bVar4 | (unique, 0x100000fd, 1) | 0x6cdb80 | BOOL_NEGATE@0x6cdb80 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6cda40 | PTRSUB@0x6cda44, PTRSUB@0x6cda44 |
| iVar8 | (unique, 0x3b200, 4) | 0x6cdbf8 | INT_ADD@0x6cdbfc |
| iVar8 | (unique, 0x3b200, 4) | 0x6cdb74 | INT_ADD@0x6cdb78 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 121

## Decompiler AST

Nodes: 734 | Edges: 733

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cd970 | — |
| block_1 | BlockNode | B1 | 0x6cdc04 | — |
| block_2 | BlockNode | B2 | 0x6cd998 | — |
| block_3 | BlockNode | B3 | 0x6cdc04 | — |
| block_4 | BlockNode | B4 | 0x6cd9a8 | — |
| block_5 | BlockNode | B5 | 0x6cdc04 | — |
| block_6 | BlockNode | B6 | 0x6cd9b0 | — |
| block_7 | BlockNode | B7 | 0x6cd9b8 | — |
| block_8 | BlockNode | B8 | 0x6cdc04 | — |
| block_9 | BlockNode | B9 | 0x6cd9c8 | — |
| block_10 | BlockNode | B10 | 0x6cd9e0 | — |
| block_11 | BlockNode | B11 | 0x6cd9f8 | — |
| block_12 | BlockNode | B12 | 0x6cda08 | — |
| block_13 | BlockNode | B13 | 0x6cdbcc | — |
| block_14 | BlockNode | B14 | 0x6cdbd8 | — |
| block_15 | BlockNode | B15 | 0x6cda0c | — |
| block_16 | BlockNode | B16 | 0x6cda18 | — |
| block_17 | BlockNode | B17 | 0x6cda20 | — |
| block_18 | BlockNode | B18 | 0x6cda2c | — |
| block_19 | BlockNode | B19 | 0x6cda40 | — |
| block_20 | BlockNode | B20 | 0x6cda40 | — |
| block_21 | BlockNode | B21 | 0x6cda80 | — |
| block_22 | BlockNode | B22 | 0x6cda88 | — |
| block_23 | BlockNode | B23 | 0x6cda94 | — |
| block_24 | BlockNode | B24 | 0x6cda74 | — |
| block_25 | BlockNode | B25 | 0x6cda98 | — |
| block_26 | BlockNode | B26 | 0x6cdc04 | — |
| block_27 | BlockNode | B27 | 0x6cdab4 | — |
| block_28 | BlockNode | B28 | 0x6cdad0 | — |
| block_29 | BlockNode | B29 | 0x6cdad8 | — |
| block_30 | BlockNode | B30 | 0x6cdaf8 | — |
| block_31 | BlockNode | B31 | 0x6cdbe4 | — |
| block_32 | BlockNode | B32 | 0x6cdbf8 | — |
| block_33 | BlockNode | B33 | 0x6cdbf8 | — |
| block_34 | BlockNode | B34 | 0x6cdb0c | — |
| block_35 | BlockNode | B35 | 0x6cdb20 | — |
| block_36 | BlockNode | B36 | 0x6cdb2c | — |
| block_37 | BlockNode | B37 | 0x6cdb44 | — |
| block_38 | BlockNode | B38 | 0x6cdb60 | — |
| block_39 | BlockNode | B39 | 0x6cdb64 | — |
| block_40 | BlockNode | B40 | 0x6cdb74 | — |
| block_41 | BlockNode | B41 | 0x6cdb74 | — |
| block_42 | BlockNode | B42 | 0x6cdc1c | — |
| block_43 | BlockNode | B43 | 0x6cdc2c | — |
| block_44 | BlockNode | B44 | 0x6cdc3c | — |
| block_45 | BlockNode | B45 | 0x6cdc48 | — |
| block_46 | BlockNode | B46 | 0x6cdb80 | — |
| block_47 | BlockNode | B47 | 0x6cdc04 | — |
| block_48 | BlockNode | B48 | 0x6cdb84 | — |
| block_49 | BlockNode | B49 | 0x6cdba0 | — |
| block_50 | BlockNode | B50 | 0x6cdb90 | — |
| stmt_0 | StmtNode | call | 0x6cd990 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cd990 | 1 |
| expr_3 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cd990 | 2 |
| expr_5 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cd990 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6cd994 | 4 |
| expr_9 | ExprNode | None (ram, 0x6cdc04, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6cd99c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x323410, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cd99c | 6 |
| expr_13 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cd99c | 7 |
| expr_15 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cd99c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cd9a4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6cd9a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6cdc04, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6cd9a8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cd9a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cd9a8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000147, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cd9ac | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dc, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6cd9ac | 15 |
| expr_31 | ExprNode | None (ram, 0x6cdc04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cd9ac | 16 |
| expr_33 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6cd9b0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cd9b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cd9b0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8), (const, 0x150, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cd9b4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6cd9b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6cd9c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6cd9b8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cd9b8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cd9bc | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000422, 1), (const, 0x7, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cd9bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000422, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cd9c0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6cd9c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x6cdc04, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6cd9c8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cd9c8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cd9d4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cd9d8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6cd9dc | 32 |
| expr_65 | ExprNode | None (ram, 0x6cda18, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6cd9e4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cd9e4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x92c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cd9e8 | 35 |
| expr_71 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cd9f4 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (const, 0x7530, 4), (unique, 0x79a00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6cd9f4 | 37 |
| expr_75 | ExprNode | None (ram, 0x6cda0c, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6cd9f8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x31efe0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cd9f8 | 39 |
| expr_79 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cd9f8 | 40 |
| expr_81 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x7b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cd9f8 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cda04 | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0x3a98, 4), (unique, 0x79a00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6cda04 | 43 |
| expr_87 | ExprNode | None (ram, 0x6cdbcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x6cda08 | 44 |
| expr_89 | ExprNode | None (ram, 0x6cdbcc, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6cda0c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000423, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cda0c | 46 |
| expr_93 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cda0c | 47 |
| expr_95 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cda0c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cda0c | 49 |
| expr_99 | ExprNode | (unique, 0x10000423, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cda10 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x800000000, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6cda14 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cda14 | 52 |
| expr_105 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x91, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cda14 | 53 |
| expr_107 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x91, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cda14 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cda14 | 55 |
| expr_111 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6cda18 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cda18 | 57 |
| expr_115 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_116 | StmtNode | assignment | 0x6cda18 | 58 |
| expr_117 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)... | — | — |
| stmt_118 | StmtNode | assignment | 0x6cda18 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_120 | StmtNode | assignment | 0x6cda18 | 60 |
| expr_121 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cda18 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cda1c | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000de, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x6cda1c | 63 |
| expr_127 | ExprNode | None (ram, 0x6cda2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cda1c | 64 |
| expr_129 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x10000433, 1), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cda1c | 65 |
| expr_131 | ExprNode | (unique, 0x100000de, 1) (unique, 0x100000dd, 1), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cda1c | 66 |
| expr_133 | ExprNode | (unique, 0x10000433, 1) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6cda20 | 67 |
| expr_135 | ExprNode | (unique, 0x10000434, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cda20 | 68 |
| expr_137 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cda20 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cda20 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ff, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cda20 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (unique, 0x10000434, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6cda24 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x3244b0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cda24 | 73 |
| expr_147 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x9d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cda24 | 74 |
| expr_149 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x9d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cda24 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cda28 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6cda28 | 77 |
| expr_155 | ExprNode | None (ram, 0x6cdba0, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6cda2c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cda2c | 79 |
| expr_159 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cda2c | 80 |
| expr_161 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cda2c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cda2c | 82 |
| expr_165 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cda2c | 83 |
| expr_167 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cda2c | 84 |
| expr_169 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cda2c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b9, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cda30 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cda30 | 87 |
| expr_175 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cda30 | 88 |
| expr_177 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cda30 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c9, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6cda34 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6cda34 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cda34 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cda34 | 93 |
| expr_187 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cda34 | 94 |
| expr_189 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cda34 | 95 |
| expr_191 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cda38 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cda3c | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6cda40 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cda40 | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000412, 8), (unique, 0x1000041a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cda40 | 100 |
| expr_201 | ExprNode | (unique, 0x10000412, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cda40 | 101 |
| expr_203 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000043c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cda40 | 102 |
| expr_205 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6cda44 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003d9, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6cda44 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cda44 | 105 |
| expr_211 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cda44 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cda44 | 107 |
| expr_215 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cda44 | 108 |
| expr_217 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cda44 | 109 |
| expr_219 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cda44 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000347, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6cda48 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cda48 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cda4c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cda50 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | load | 0x6cda54 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cda54 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x978, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cda58 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cda5c | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cda5c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cda60 | 120 |
| expr_241 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cda64 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cda6c | 122 |
| expr_245 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cda70 | 123 |
| expr_247 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x6cda70 | 124 |
| expr_249 | ExprNode | None (ram, 0x6cda80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cda78 | 125 |
| expr_251 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x6cda7c | 126 |
| expr_253 | ExprNode | None (ram, 0x6cda98, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6cda80 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cda80 | 128 |
| expr_257 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cda80 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020f, 8), (const, 0x6, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cda84 | 130 |
| expr_261 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e0, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x6cda84 | 131 |
| expr_263 | ExprNode | None (ram, 0x6cda98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cda84 | 132 |
| expr_265 | ExprNode | (unique, 0x100000df, 1) (unique, 0x10000444, 1), (const, 0x6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cda84 | 133 |
| expr_267 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000df, 1), (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cda84 | 134 |
| expr_269 | ExprNode | (unique, 0x10000444, 1) (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6cda88 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cda88 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x710, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cda90 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6cda94 | 138 |
| expr_277 | ExprNode | None (ram, 0x6cda98, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cda94 | 139 |
| expr_279 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cda98 | 140 |
| expr_281 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x6cdab0 | 141 |
| expr_283 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcba9c8, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6cdab0 | 142 |
| expr_285 | ExprNode | None (ram, 0x6cdc04, 1), (unique, 0x2b00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cdabc | 143 |
| expr_287 | ExprNode | (register, 0x5120, 4) (ram, 0xcba9c8, 4), (const, 0x42d20000, 4) | — | — |
| stmt_288 | StmtNode | call | 0x6cdac0 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cdac0 | 145 |
| expr_291 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x140, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cdac0 | 146 |
| expr_293 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x140, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cdac0 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cdac4 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cdacc | 149 |
| expr_299 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6cdacc | 150 |
| expr_301 | ExprNode | None (ram, 0x6cdb84, 1), (unique, 0x2800, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6cdad0 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cdad0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cdad0 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cdad4 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e2, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x6cdad4 | 155 |
| expr_311 | ExprNode | None (ram, 0x6cdaf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cdad4 | 156 |
| expr_313 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x10000445, 1), (const, 0x6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cdad4 | 157 |
| expr_315 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000e1, 1), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cdad4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000445, 1) (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | call | 0x6cdad8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cdad8 | 160 |
| expr_321 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x15f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cdad8 | 161 |
| expr_323 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x15f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cdad8 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cdae8 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42970000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cdaec | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcba9c8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cdaf4 | 165 |
| expr_331 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x6cdaf4 | 166 |
| expr_333 | ExprNode | None (ram, 0x6cdb84, 1), (unique, 0x2800, 1) | — | — |
| stmt_334 | StmtNode | call | 0x6cdaf8 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cdaf8 | 168 |
| expr_337 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x188, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cdaf8 | 169 |
| expr_339 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6cdaf8 | 170 |
| expr_341 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x188, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cdaf8 | 171 |
| expr_343 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cdaf8 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x188, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6cdaf8 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cdb00 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cdb08 | 175 |
| expr_351 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x6cdb08 | 176 |
| expr_353 | ExprNode | None (ram, 0x6cdbe4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_354 | StmtNode | call | 0x6cdb10 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x10000446, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cdb10 | 178 |
| expr_357 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1a4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cdb10 | 179 |
| expr_359 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x1a4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6cdb10 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cdb10 | 181 |
| expr_363 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x6cdb1c | 182 |
| expr_365 | ExprNode | None (ram, 0x6cdb60, 1), (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | load | 0x6cdb20 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6cdb20 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6b8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cdb28 | 185 |
| expr_371 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x6cdb28 | 186 |
| expr_373 | ExprNode | None (ram, 0x6cdb60, 1), (unique, 0x2000, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cdb2c | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_376 | StmtNode | load | 0x6cdb38 | 188 |
| expr_377 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cdb38 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cdb38 | 190 |
| expr_381 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cdb38 | 191 |
| expr_383 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000137, 8), (const, 0x178, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cdb38 | 192 |
| expr_385 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000028f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_386 | StmtNode | assignment | 0x6cdb38 | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000367, 8), (const, 0xe, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6cdb40 | 194 |
| expr_389 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x2f, 2) | — | — |
| stmt_390 | StmtNode | branch | 0x6cdb40 | 195 |
| expr_391 | ExprNode | None (ram, 0x6cdc1c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cdb48 | 196 |
| expr_393 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cdb48 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cdb54 | 198 |
| expr_397 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x408000000080, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cdb58 | 199 |
| expr_399 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6cdb58 | 200 |
| expr_401 | ExprNode | None (ram, 0x6cdc1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x6cdb60 | 201 |
| expr_403 | ExprNode | None (ram, 0x6cdb80, 1), (register, 0x4000, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cdb60 | 202 |
| expr_405 | ExprNode | (unique, 0x10000102, 1) (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | load | 0x6cdb64 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cdb64 | 204 |
| expr_409 | ExprNode | (unique, 0x10000101, 1) (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cdb64 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cdb6c | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x6cdb74 | 207 |
| expr_415 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6cdb74 | 208 |
| expr_417 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cdb74 | 209 |
| expr_419 | ExprNode | (register, 0x4050, 4) (const, 0x2710, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cdb74 | 210 |
| expr_421 | ExprNode | (register, 0x4058, 4) (const, 0xfa0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cdb78 | 211 |
| expr_423 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_424 | StmtNode | store | 0x6cdb7c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cdb7c | 213 |
| expr_427 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1ff, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cdb7c | 214 |
| expr_429 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x1ff, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cdb7c | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6cdb7c | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6b8, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x6cdb80 | 217 |
| expr_435 | ExprNode | None (ram, 0x6cdc04, 1), (unique, 0x100000fe, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cdb80 | 218 |
| expr_437 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x10000102, 1), (unique, 0x10000101, 1), (un... | — | — |
| stmt_438 | StmtNode | assignment | 0x6cdb80 | 219 |
| expr_439 | ExprNode | (unique, 0x100000fe, 1) (unique, 0x100000fd, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cdb80 | 220 |
| expr_441 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_442 | StmtNode | assignment | 0x6cdb80 | 221 |
| expr_443 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)... | — | — |
| stmt_444 | StmtNode | assignment | 0x6cdb80 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_446 | StmtNode | assignment | 0x6cdb84 | 223 |
| expr_447 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cd990 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6cd990 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x22, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x22, 4) | inferred |
| 2 | 0x6cd990 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x22, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x22, 4) | inferred |
| 3 | 0x6cd990 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 4 | 0x6cd994 | if ((register, 0x4000, 1)) goto (ram, 0x6cdc04, 1) |  | (ram, 0x6cdc04, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x6cd99c | (register, 0x4000, 1) = (ram, 0x323410, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x323410, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6cd99c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x6cd99c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x2a, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x6cd99c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x6cd9a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6cd9a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6cdc04, 1) |  | (ram, 0x6cdc04, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6cd9a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6cd9a8 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 13 | 0x6cd9a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000147, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6cd9ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000dc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000dc, 1), (const, 0x0, 1) | inferred |
| 15 | 0x6cd9ac | if ((unique, 0x30c00, 1)) goto (ram, 0x6cdc04, 1) |  | (ram, 0x6cdc04, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x6cd9ac | (unique, 0x100000dc, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000dc, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 17 | 0x6cd9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6cd9b0 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6cd9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8), (const, 0x150, 8) | inferred |
| 20 | 0x6cd9b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6cd9b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd9c8, 1) |  | (ram, 0x6cd9c8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6cd9b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6cd9b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 24 | 0x6cd9bc | (unique, 0x24300, 1) = int_and((unique, 0x10000422, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000422, 1), (const, 0x7, 1) | inferred |
| 25 | 0x6cd9bc | (unique, 0x10000422, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000422, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x6cd9c0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 27 | 0x6cd9c4 | if ((register, 0x108, 1)) goto (ram, 0x6cdc04, 1) |  | (ram, 0x6cdc04, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6cd9c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6cd9c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 30 | 0x6cd9d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 31 | 0x6cd9d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 32 | 0x6cd9dc | if ((register, 0x108, 1)) goto (ram, 0x6cda18, 1) |  | (ram, 0x6cda18, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6cd9e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6cd9e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 35 | 0x6cd9e8 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 36 | 0x6cd9f4 | (unique, 0x2800, 1) = int_sless((const, 0x7530, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x7530, 4), (unique, 0x79a00, 4) | inferred |
| 37 | 0x6cd9f4 | if ((unique, 0x2800, 1)) goto (ram, 0x6cda0c, 1) |  | (ram, 0x6cda0c, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x6cd9f8 | (register, 0x4000, 1) = (ram, 0x31efe0, 8)() | (register, 0x4000, 1) | (ram, 0x31efe0, 8) | inferred |
| 39 | 0x6cd9f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7b, 4) | inferred |
| 40 | 0x6cd9f8 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x7b, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x7b, 4) | inferred |
| 41 | 0x6cd9f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 42 | 0x6cda04 | (unique, 0x2400, 1) = int_sless((const, 0x3a98, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x3a98, 4), (unique, 0x79a00, 4) | inferred |
| 43 | 0x6cda04 | if ((unique, 0x2400, 1)) goto (ram, 0x6cdbcc, 1) |  | (ram, 0x6cdbcc, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x6cda08 | if ((register, 0x4000, 1)) goto (ram, 0x6cdbcc, 1) |  | (ram, 0x6cdbcc, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x6cda0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000423, 8) | exact |
| 46 | 0x6cda0c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 47 | 0x6cda0c | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | inferred |
| 48 | 0x6cda0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 49 | 0x6cda0c | (unique, 0x10000423, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000423, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6cda10 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x800000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x800000000, 8) | inferred |
| 51 | 0x6cda14 | *((unique, 0x1000042b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (register, 0x4040, 8) | exact |
| 52 | 0x6cda14 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x91, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x91, 4) | inferred |
| 53 | 0x6cda14 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x91, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x91, 4) | inferred |
| 54 | 0x6cda14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 55 | 0x6cda14 | (unique, 0x1000042b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042b, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x6cda18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6cda18 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 58 | 0x6cda18 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0... | inferred |
| 59 | 0x6cda18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 60 | 0x6cda18 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 61 | 0x6cda18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6cda1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000de, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000de, 1), (const, 0x0, 1) | inferred |
| 63 | 0x6cda1c | if ((unique, 0x30c00, 1)) goto (ram, 0x6cda2c, 1) |  | (ram, 0x6cda2c, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x6cda1c | (unique, 0x100000dd, 1) = int_right((unique, 0x10000433, 1), (const, 0x3, 4)) | (unique, 0x100000dd, 1) | (unique, 0x10000433, 1), (const, 0x3, 4) | inferred |
| 65 | 0x6cda1c | (unique, 0x100000de, 1) = int_and((unique, 0x100000dd, 1), (const, 0x1, 1)) | (unique, 0x100000de, 1) | (unique, 0x100000dd, 1), (const, 0x1, 1) | inferred |
| 66 | 0x6cda1c | (unique, 0x10000433, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000433, 1) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x6cda20 | (unique, 0x10000434, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000434, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6cda20 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6cda20 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6cda20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8), (const, 0x20, 8) | inferred |
| 71 | 0x6cda20 | (register, 0x4000, 8) = cast((unique, 0x10000434, 8)) | (register, 0x4000, 8) | (unique, 0x10000434, 8) | inferred |
| 72 | 0x6cda24 | (register, 0x4000, 4) = (ram, 0x3244b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3244b0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x6cda24 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x9d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x9d, 4) | inferred |
| 74 | 0x6cda24 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x9d, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x9d, 4) | inferred |
| 75 | 0x6cda24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 76 | 0x6cda28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x6cda28 | if ((unique, 0x31500, 1)) goto (ram, 0x6cdba0, 1) |  | (ram, 0x6cdba0, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x6cda2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6cda2c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 80 | 0x6cda2c | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | inferred |
| 81 | 0x6cda2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x6cda2c | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6cda2c | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6cda2c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6cda2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b9, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6cda30 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6cda30 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6cda30 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6cda30 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c9, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6cda34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 91 | 0x6cda34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x6cda34 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6cda34 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6cda34 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6cda34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | inferred |
| 96 | 0x6cda38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 97 | 0x6cda3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6cda40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6cda40 | (unique, 0x3b500, 8) = phi((unique, 0x10000412, 8), (unique, 0x1000041a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000412, 8), (unique, 0x1000041a, 8) | inferred |
| 100 | 0x6cda40 | (unique, 0x10000412, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000412, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x6cda40 | (unique, 0x1000041a, 8) = copy((unique, 0x1000043c, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000043c, 8) | inferred |
| 102 | 0x6cda40 | (unique, 0x1000043c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043c, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x6cda44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 104 | 0x6cda44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x6cda44 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6cda44 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6cda44 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6cda44 | (unique, 0x10000347, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6cda44 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6cda44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000347, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6cda48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6cda48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 113 | 0x6cda4c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x6cda50 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x6cda54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x6cda54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x978, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x978, 8) | inferred |
| 117 | 0x6cda58 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x6cda5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x6cda5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x6cda60 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 121 | 0x6cda64 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 122 | 0x6cda6c | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x6cda70 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 124 | 0x6cda70 | if ((unique, 0x1d00, 1)) goto (ram, 0x6cda80, 1) |  | (ram, 0x6cda80, 1), (unique, 0x1d00, 1) | inferred |
| 125 | 0x6cda78 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0xc1f00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0xc1f00000, 4) | inferred |
| 126 | 0x6cda7c | branch((ram, 0x6cda98, 1)) |  | (ram, 0x6cda98, 1) | inferred |
| 127 | 0x6cda80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x6cda80 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 129 | 0x6cda80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020f, 8), (const, 0x6, 8) | inferred |
| 130 | 0x6cda84 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e0, 1), (const, 0x0, 1) | inferred |
| 131 | 0x6cda84 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cda98, 1) |  | (ram, 0x6cda98, 1), (unique, 0x30c00, 1) | inferred |
| 132 | 0x6cda84 | (unique, 0x100000df, 1) = int_right((unique, 0x10000444, 1), (const, 0x6, 4)) | (unique, 0x100000df, 1) | (unique, 0x10000444, 1), (const, 0x6, 4) | inferred |
| 133 | 0x6cda84 | (unique, 0x100000e0, 1) = int_and((unique, 0x100000df, 1), (const, 0x1, 1)) | (unique, 0x100000e0, 1) | (unique, 0x100000df, 1), (const, 0x1, 1) | inferred |
| 134 | 0x6cda84 | (unique, 0x10000444, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000444, 1) | (unique, 0x4a100, 1) | inferred |
| 135 | 0x6cda88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6cda88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x710, 8) | inferred |
| 137 | 0x6cda90 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6cda94 | if ((register, 0x108, 1)) goto (ram, 0x6cda98, 1) |  | (ram, 0x6cda98, 1), (register, 0x108, 1) | inferred |
| 139 | 0x6cda94 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x6cda98 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 141 | 0x6cdab0 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcba9c8, 4), (const, 0x38d1b717, 4)) | (unique, 0x2b00, 1) | (ram, 0xcba9c8, 4), (const, 0x38d1b717, 4) | inferred |
| 142 | 0x6cdab0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cdc04, 1) |  | (ram, 0x6cdc04, 1), (unique, 0x2b00, 1) | inferred |
| 143 | 0x6cdabc | (register, 0x5120, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x42d20000, 4)) | (register, 0x5120, 4) | (ram, 0xcba9c8, 4), (const, 0x42d20000, 4) | inferred |
| 144 | 0x6cdac0 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 145 | 0x6cdac0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x140, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x140, 4) | inferred |
| 146 | 0x6cdac0 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x140, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x140, 4) | inferred |
| 147 | 0x6cdac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 148 | 0x6cdac4 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x6cdacc | (unique, 0x2800, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x6cdacc | if ((unique, 0x2800, 1)) goto (ram, 0x6cdb84, 1) |  | (ram, 0x6cdb84, 1), (unique, 0x2800, 1) | inferred |
| 151 | 0x6cdad0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x6cdad0 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 153 | 0x6cdad0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 154 | 0x6cdad4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e2, 1), (const, 0x0, 1) | inferred |
| 155 | 0x6cdad4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cdaf8, 1) |  | (ram, 0x6cdaf8, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x6cdad4 | (unique, 0x100000e1, 1) = int_right((unique, 0x10000445, 1), (const, 0x6, 4)) | (unique, 0x100000e1, 1) | (unique, 0x10000445, 1), (const, 0x6, 4) | inferred |
| 157 | 0x6cdad4 | (unique, 0x100000e2, 1) = int_and((unique, 0x100000e1, 1), (const, 0x1, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e1, 1), (const, 0x1, 1) | inferred |
| 158 | 0x6cdad4 | (unique, 0x10000445, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000445, 1) | (unique, 0x4a100, 1) | inferred |
| 159 | 0x6cdad8 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 160 | 0x6cdad8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15f, 4) | inferred |
| 161 | 0x6cdad8 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x15f, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x15f, 4) | inferred |
| 162 | 0x6cdad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 163 | 0x6cdae8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42970000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42970000, 4) | inferred |
| 164 | 0x6cdaec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcba9c8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcba9c8, 4) | inferred |
| 165 | 0x6cdaf4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x6cdaf4 | if ((unique, 0x2800, 1)) goto (ram, 0x6cdb84, 1) |  | (ram, 0x6cdb84, 1), (unique, 0x2800, 1) | inferred |
| 167 | 0x6cdaf8 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 168 | 0x6cdaf8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x188, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x188, 4) | inferred |
| 169 | 0x6cdaf8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 170 | 0x6cdaf8 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x188, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x188, 4) | inferred |
| 171 | 0x6cdaf8 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | inferred |
| 172 | 0x6cdaf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 173 | 0x6cdaf8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 174 | 0x6cdb00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 175 | 0x6cdb08 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x6cdb08 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cdbe4, 1) |  | (ram, 0x6cdbe4, 1), (unique, 0x2b00, 1) | inferred |
| 177 | 0x6cdb10 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x10000446, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x10000446, 8) | inferred |
| 178 | 0x6cdb10 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a4, 4) | inferred |
| 179 | 0x6cdb10 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1a4, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1a4, 4) | inferred |
| 180 | 0x6cdb10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a4, 4) | inferred |
| 181 | 0x6cdb10 | (unique, 0x10000446, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x6cdb1c | if ((register, 0x4000, 1)) goto (ram, 0x6cdb60, 1) |  | (ram, 0x6cdb60, 1), (register, 0x4000, 1) | inferred |
| 183 | 0x6cdb20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6cdb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6b8, 8) | inferred |
| 185 | 0x6cdb28 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x6cdb28 | if ((unique, 0x2000, 1)) goto (ram, 0x6cdb60, 1) |  | (ram, 0x6cdb60, 1), (unique, 0x2000, 1) | inferred |
| 187 | 0x6cdb2c | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 188 | 0x6cdb38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 189 | 0x6cdb38 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 190 | 0x6cdb38 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 191 | 0x6cdb38 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x178, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000137, 8), (const, 0x178, 8) | inferred |
| 192 | 0x6cdb38 | (unique, 0x10000367, 8) = ptradd((unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 193 | 0x6cdb38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000367, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000367, 8), (const, 0xe, 8) | inferred |
| 194 | 0x6cdb40 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x2f, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x2f, 2) | inferred |
| 195 | 0x6cdb40 | if ((unique, 0x1d00, 1)) goto (ram, 0x6cdc1c, 1) |  | (ram, 0x6cdc1c, 1), (unique, 0x1d00, 1) | inferred |
| 196 | 0x6cdb48 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 197 | 0x6cdb48 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 198 | 0x6cdb54 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x408000000080, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x408000000080, 8) | inferred |
| 199 | 0x6cdb58 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6cdb58 | if ((unique, 0x31600, 1)) goto (ram, 0x6cdc1c, 1) |  | (ram, 0x6cdc1c, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x6cdb60 | if ((register, 0x4000, 1)) goto (ram, 0x6cdb80, 1) |  | (ram, 0x6cdb80, 1), (register, 0x4000, 1) | inferred |
| 202 | 0x6cdb60 | (unique, 0x10000102, 1) = copy((const, 0x0, 1)) | (unique, 0x10000102, 1) | (const, 0x0, 1) | inferred |
| 203 | 0x6cdb64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x6cdb64 | (unique, 0x10000101, 1) = copy((const, 0x0, 1)) | (unique, 0x10000101, 1) | (const, 0x0, 1) | inferred |
| 205 | 0x6cdb64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 206 | 0x6cdb6c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 207 | 0x6cdb74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 208 | 0x6cdb74 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4058, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 209 | 0x6cdb74 | (register, 0x4050, 4) = copy((const, 0x2710, 4)) | (register, 0x4050, 4) | (const, 0x2710, 4) | inferred |
| 210 | 0x6cdb74 | (register, 0x4058, 4) = copy((const, 0xfa0, 4)) | (register, 0x4058, 4) | (const, 0xfa0, 4) | inferred |
| 211 | 0x6cdb78 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (ram, 0xcdc558, 4) | exact |
| 212 | 0x6cdb7c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 213 | 0x6cdb7c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ff, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ff, 4) | inferred |
| 214 | 0x6cdb7c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x1ff, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x1ff, 4) | inferred |
| 215 | 0x6cdb7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 216 | 0x6cdb7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6b8, 8) | inferred |
| 217 | 0x6cdb80 | if ((unique, 0x100000fe, 1)) goto (ram, 0x6cdc04, 1) |  | (ram, 0x6cdc04, 1), (unique, 0x100000fe, 1) | inferred |
| 218 | 0x6cdb80 | (unique, 0x100000fd, 1) = phi((unique, 0x10000102, 1), (unique, 0x10000101, 1), (unique, 0x10000100, 1), (register, 0x108, 1)) | (unique, 0x100000fd, 1) | (unique, 0x10000102, 1), (unique, 0x10000101, 1), (unique, 0x100001... | inferred |
| 219 | 0x6cdb80 | (unique, 0x100000fe, 1) = bool_negate((unique, 0x100000fd, 1)) | (unique, 0x100000fe, 1) | (unique, 0x100000fd, 1) | inferred |
| 220 | 0x6cdb80 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 221 | 0x6cdb80 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0... | inferred |
| 222 | 0x6cdb80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 223 | 0x6cdb84 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 224 | 0x6cdb84 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | inferred |
| 225 | 0x6cdb84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 226 | 0x6cdb88 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x1000044e, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x1000044e, 8) | inferred |
| 227 | 0x6cdb88 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x204, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x204, 4) | inferred |
| 228 | 0x6cdb88 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x204, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x204, 4) | inferred |
| 229 | 0x6cdb88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x204, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x204, 4) | inferred |
| 230 | 0x6cdb88 | (unique, 0x1000044e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8) | inferred |
| 231 | 0x6cdb8c | if ((register, 0x4000, 1)) goto (ram, 0x6cdba0, 1) |  | (ram, 0x6cdba0, 1), (register, 0x4000, 1) | inferred |
| 232 | 0x6cdb90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 233 | 0x6cdb90 | (unique, 0x1000045e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045e, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x6cdb94 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x800000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x800000000, 8) | inferred |
| 235 | 0x6cdb98 | *((unique, 0x10000466, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000466, 8), (register, 0x4040, 8) | exact |
| 236 | 0x6cdb98 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x20e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x20e, 4) | inferred |
| 237 | 0x6cdb98 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x20e, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x20e, 4) | inferred |
| 238 | 0x6cdb98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 239 | 0x6cdb98 | (unique, 0x10000466, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000466, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x6cdba0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 241 | 0x6cdba0 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | inferred |
| 242 | 0x6cdba0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 243 | 0x6cdba4 | (ram, 0x32e6a0, 8)((unique, 0x10000456, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000456, 8) | inferred |
| 244 | 0x6cdba4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x233, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x233, 4) | inferred |
| 245 | 0x6cdba4 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x233, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x233, 4) | inferred |
| 246 | 0x6cdba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 247 | 0x6cdba4 | (unique, 0x10000456, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000456, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x6cdba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 249 | 0x6cdba8 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6cdba8 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6cdba8 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6cdba8 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6cdbb8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x6cdbb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 255 | 0x6cdbc8 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 256 | 0x6cdbc8 | return  |  | (const, 0x1, 4) | inferred |
| 257 | 0x6cdbc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x259, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x259, 4) | inferred |
| 258 | 0x6cdbc8 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 259 | 0x6cdbc8 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x259, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x259, 4) | inferred |
| 260 | 0x6cdbc8 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 261 | 0x6cdbc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x259, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x259, 4) | inferred |
| 262 | 0x6cdbc8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 263 | 0x6cdbd4 | (unique, 0x2400, 1) = int_sless((const, 0x1f40, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x1f40, 4), (unique, 0x79a00, 4) | inferred |
| 264 | 0x6cdbd4 | if ((unique, 0x2400, 1)) goto (ram, 0x6cda18, 1) |  | (ram, 0x6cda18, 1), (unique, 0x2400, 1) | inferred |
| 265 | 0x6cdbd8 | (register, 0x4000, 1) = (ram, 0x31b1a0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1a0, 8) | inferred |
| 266 | 0x6cdbd8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2db, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2db, 4) | inferred |
| 267 | 0x6cdbd8 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x2db, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x2db, 4) | inferred |
| 268 | 0x6cdbd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2db, 4) | inferred |
| 269 | 0x6cdbdc | if ((register, 0x4000, 1)) goto (ram, 0x6cda0c, 1) |  | (ram, 0x6cda0c, 1), (register, 0x4000, 1) | inferred |
| 270 | 0x6cdbe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x6cdbe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 272 | 0x6cdbf0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 273 | 0x6cdbf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 274 | 0x6cdbf8 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 275 | 0x6cdbf8 | (register, 0x4040, 4) = copy((const, 0x2710, 4)) | (register, 0x4040, 4) | (const, 0x2710, 4) | inferred |
| 276 | 0x6cdbf8 | (register, 0x4050, 4) = copy((const, 0xfa0, 4)) | (register, 0x4050, 4) | (const, 0xfa0, 4) | inferred |
| 277 | 0x6cdbfc | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (ram, 0xcdc558, 4) | exact |
| 278 | 0x6cdc00 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 279 | 0x6cdc00 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a7, 4) | inferred |
| 280 | 0x6cdc00 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x2a7, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x2a7, 4) | inferred |
| 281 | 0x6cdc00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a7, 4) | inferred |
| 282 | 0x6cdc00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6b8, 8) | inferred |
| 283 | 0x6cdc04 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 284 | 0x6cdc04 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 285 | 0x6cdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 286 | 0x6cdc18 | return  |  | (const, 0x0, 8) | inferred |
| 287 | 0x6cdc18 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 288 | 0x6cdc18 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 289 | 0x6cdc18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 290 | 0x6cdc18 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 291 | 0x6cdc18 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 292 | 0x6cdc18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 293 | 0x6cdc18 | return  |  | (const, 0x0, 8) | inferred |
| 294 | 0x6cdc18 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 295 | 0x6cdc18 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 296 | 0x6cdc18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 297 | 0x6cdc18 | return  |  | (const, 0x0, 8) | inferred |
| 298 | 0x6cdc18 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 299 | 0x6cdc18 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 300 | 0x6cdc18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 301 | 0x6cdc18 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x6cdc18 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 303 | 0x6cdc18 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 304 | 0x6cdc18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 305 | 0x6cdc18 | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x6cdc18 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 307 | 0x6cdc18 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 308 | 0x6cdc18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 309 | 0x6cdc18 | return  |  | (const, 0x0, 8) | inferred |
| 310 | 0x6cdc18 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 311 | 0x6cdc18 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 312 | 0x6cdc18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 313 | 0x6cdc18 | return  |  | (const, 0x0, 8) | inferred |
| 314 | 0x6cdc18 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 315 | 0x6cdc18 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 316 | 0x6cdc18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 317 | 0x6cdc18 | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x6cdc24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 319 | 0x6cdc24 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 320 | 0x6cdc24 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x178, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000117, 8), (const, 0x178, 8) | inferred |
| 321 | 0x6cdc24 | (unique, 0x1000037f, 8) = ptradd((unique, 0x100002a7, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002a7, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 322 | 0x6cdc24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037f, 8), (const, 0x8, 8) | inferred |
| 323 | 0x6cdc28 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 324 | 0x6cdc28 | if ((unique, 0x31300, 1)) goto (ram, 0x6cdc3c, 1) |  | (ram, 0x6cdc3c, 1), (unique, 0x31300, 1) | inferred |
| 325 | 0x6cdc34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 326 | 0x6cdc34 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 327 | 0x6cdc34 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x178, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000127, 8), (const, 0x178, 8) | inferred |
| 328 | 0x6cdc34 | (unique, 0x1000038f, 8) = ptradd((unique, 0x100002bf, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100002bf, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 329 | 0x6cdc34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038f, 8), (const, 0x9, 8) | inferred |
| 330 | 0x6cdc38 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 331 | 0x6cdc38 | if ((unique, 0x31500, 1)) goto (ram, 0x6cdc48, 1) |  | (ram, 0x6cdc48, 1), (unique, 0x31500, 1) | inferred |
| 332 | 0x6cdc3c | (unique, 0x10000100, 1) = copy((const, 0x0, 1)) | (unique, 0x10000100, 1) | (const, 0x0, 1) | inferred |
| 333 | 0x6cdc44 | branch((ram, 0x6cdb80, 1)) |  | (ram, 0x6cdb80, 1) | inferred |
| 334 | 0x6cdc50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 335 | 0x6cdc50 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 336 | 0x6cdc50 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x178, 8)) | (unique, 0x100002d7, 8) | (unique, 0x10000107, 8), (const, 0x178, 8) | inferred |
| 337 | 0x6cdc50 | (unique, 0x1000039f, 8) = ptradd((unique, 0x100002d7, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100002d7, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 338 | 0x6cdc50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039f, 8), (const, 0x7, 8) | inferred |
| 339 | 0x6cdc54 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 340 | 0x6cdc60 | branch((ram, 0x6cdb80, 1)) |  | (ram, 0x6cdb80, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd970\n0x6cd994"]
    BB1["Block 1\n0x6cdc04\n0x6cdc18"]
    BB2["Block 2\n0x6cd998\n0x6cd9a4"]
    BB3["Block 3\n0x6cdc04\n0x6cdc18"]
    BB4["Block 4\n0x6cd9a8\n0x6cd9ac"]
    BB5["Block 5\n0x6cdc04\n0x6cdc18"]
    BB6["Block 6\n0x6cd9b0\n0x6cd9b4"]
    BB7["Block 7\n0x6cd9b8\n0x6cd9c4"]
    BB8["Block 8\n0x6cdc04\n0x6cdc18"]
    BB9["Block 9\n0x6cd9c8\n0x6cd9dc"]
    BB10["Block 10\n0x6cd9e0\n0x6cd9f4"]
    BB11["Block 11\n0x6cd9f8\n0x6cda04"]
    BB12["Block 12\n0x6cda08\n0x6cda08"]
    BB13["Block 13\n0x6cdbcc\n0x6cdbd4"]
    BB14["Block 14\n0x6cdbd8\n0x6cdbdc"]
    BB15["Block 15\n0x6cda0c\n0x6cda14"]
    BB16["Block 16\n0x6cda18\n0x6cda1c"]
    BB17["Block 17\n0x6cda20\n0x6cda28"]
    BB18["Block 18\n0x6cda2c\n0x6cda40"]
    BB19["Block 19\n0x6cda40\n0x6cda40"]
    BB20["Block 20\n0x6cda40\n0x6cda70"]
    BB21["Block 21\n0x6cda80\n0x6cda84"]
    BB22["Block 22\n0x6cda88\n0x6cda94"]
    BB23["Block 23\n0x6cda94\n0x6cda94"]
    BB24["Block 24\n0x6cda74\n0x6cda7c"]
    BB25["Block 25\n0x6cda98\n0x6cdab0"]
    BB26["Block 26\n0x6cdc04\n0x6cdc18"]
    BB27["Block 27\n0x6cdab4\n0x6cdacc"]
    BB28["Block 28\n0x6cdad0\n0x6cdad4"]
    BB29["Block 29\n0x6cdad8\n0x6cdaf4"]
    BB30["Block 30\n0x6cdaf8\n0x6cdb08"]
    BB31["Block 31\n0x6cdbe4\n0x6cdbf8"]
    BB32["Block 32\n0x6cdbf8\n0x6cdbf8"]
    BB33["Block 33\n0x6cdbf8\n0x6cdc18"]
    BB34["Block 34\n0x6cdb0c\n0x6cdb1c"]
    BB35["Block 35\n0x6cdb20\n0x6cdb28"]
    BB36["Block 36\n0x6cdb2c\n0x6cdb40"]
    BB37["Block 37\n0x6cdb44\n0x6cdb58"]
    BB38["Block 38\n0x6cdb60\n0x6cdb60"]
    BB39["Block 39\n0x6cdb64\n0x6cdb74"]
    BB40["Block 40\n0x6cdb74\n0x6cdb74"]
    BB41["Block 41\n0x6cdb74\n0x6cdb7c"]
    BB42["Block 42\n0x6cdc1c\n0x6cdc28"]
    BB43["Block 43\n0x6cdc2c\n0x6cdc38"]
    BB44["Block 44\n0x6cdc3c\n0x6cdc44"]
    BB45["Block 45\n0x6cdc48\n0x6cdc60"]
    BB46["Block 46\n0x6cdb80\n0x6cdb80"]
    BB47["Block 47\n0x6cdc04\n0x6cdc18"]
    BB48["Block 48\n0x6cdb84\n0x6cdb8c"]
    BB49["Block 49\n0x6cdba0\n0x6cdbc8"]
    BB50["Block 50\n0x6cdb90\n0x6cdc18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB47
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB47
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB47
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB47
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB49
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB47
    BB27 -->|"branch false"| BB48
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB48
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd970 | 0x6cd994 | 0 | 2 |
| 1 | 0x6cdc04 | 0x6cdc18 | 1 | 0 |
| 2 | 0x6cd998 | 0x6cd9a4 | 1 | 2 |
| 3 | 0x6cdc04 | 0x6cdc18 | 1 | 0 |
| 4 | 0x6cd9a8 | 0x6cd9ac | 1 | 2 |
| 5 | 0x6cdc04 | 0x6cdc18 | 1 | 0 |
| 6 | 0x6cd9b0 | 0x6cd9b4 | 1 | 2 |
| 7 | 0x6cd9b8 | 0x6cd9c4 | 1 | 2 |
| 8 | 0x6cdc04 | 0x6cdc18 | 1 | 0 |
| 9 | 0x6cd9c8 | 0x6cd9dc | 2 | 2 |
| 10 | 0x6cd9e0 | 0x6cd9f4 | 1 | 2 |
| 11 | 0x6cd9f8 | 0x6cda04 | 1 | 2 |
| 12 | 0x6cda08 | 0x6cda08 | 1 | 2 |
| 13 | 0x6cdbcc | 0x6cdbd4 | 2 | 2 |
| 14 | 0x6cdbd8 | 0x6cdbdc | 1 | 2 |
| 15 | 0x6cda0c | 0x6cda14 | 3 | 1 |
| 16 | 0x6cda18 | 0x6cda1c | 4 | 2 |
| 17 | 0x6cda20 | 0x6cda28 | 1 | 2 |
| 18 | 0x6cda2c | 0x6cda40 | 2 | 2 |
| 19 | 0x6cda40 | 0x6cda40 | 1 | 1 |
| 20 | 0x6cda40 | 0x6cda70 | 2 | 2 |
| 21 | 0x6cda80 | 0x6cda84 | 1 | 2 |
| 22 | 0x6cda88 | 0x6cda94 | 1 | 2 |
| 23 | 0x6cda94 | 0x6cda94 | 1 | 1 |
| 24 | 0x6cda74 | 0x6cda7c | 1 | 1 |
| 25 | 0x6cda98 | 0x6cdab0 | 4 | 2 |
| 26 | 0x6cdc04 | 0x6cdc18 | 1 | 0 |
| 27 | 0x6cdab4 | 0x6cdacc | 1 | 2 |
| 28 | 0x6cdad0 | 0x6cdad4 | 1 | 2 |
| 29 | 0x6cdad8 | 0x6cdaf4 | 1 | 2 |
| 30 | 0x6cdaf8 | 0x6cdb08 | 2 | 2 |
| 31 | 0x6cdbe4 | 0x6cdbf8 | 1 | 2 |
| 32 | 0x6cdbf8 | 0x6cdbf8 | 1 | 1 |
| 33 | 0x6cdbf8 | 0x6cdc18 | 2 | 0 |
| 34 | 0x6cdb0c | 0x6cdb1c | 1 | 2 |
| 35 | 0x6cdb20 | 0x6cdb28 | 1 | 2 |
| 36 | 0x6cdb2c | 0x6cdb40 | 1 | 2 |
| 37 | 0x6cdb44 | 0x6cdb58 | 1 | 2 |
| 38 | 0x6cdb60 | 0x6cdb60 | 3 | 2 |
| 39 | 0x6cdb64 | 0x6cdb74 | 1 | 2 |
| 40 | 0x6cdb74 | 0x6cdb74 | 1 | 1 |
| 41 | 0x6cdb74 | 0x6cdb7c | 2 | 1 |
| 42 | 0x6cdc1c | 0x6cdc28 | 2 | 2 |
| 43 | 0x6cdc2c | 0x6cdc38 | 1 | 2 |
| 44 | 0x6cdc3c | 0x6cdc44 | 2 | 1 |
| 45 | 0x6cdc48 | 0x6cdc60 | 1 | 1 |
| 46 | 0x6cdb80 | 0x6cdb80 | 4 | 2 |
| 47 | 0x6cdc04 | 0x6cdc18 | 1 | 0 |
| 48 | 0x6cdb84 | 0x6cdb8c | 3 | 2 |
| 49 | 0x6cdba0 | 0x6cdbc8 | 2 | 0 |
| 50 | 0x6cdb90 | 0x6cdc18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd970\n0x6cd997"]
    BB1["Block 1\n0x6cd998\n0x6cd9a7"]
    BB2["Block 2\n0x6cd9a8\n0x6cd9af"]
    BB3["Block 3\n0x6cd9b0\n0x6cd9b7"]
    BB4["Block 4\n0x6cd9b8\n0x6cd9c7"]
    BB5["Block 5\n0x6cd9c8\n0x6cd9df"]
    BB6["Block 6\n0x6cd9e0\n0x6cd9f7"]
    BB7["Block 7\n0x6cd9f8\n0x6cda07"]
    BB8["Block 8\n0x6cda08\n0x6cda0b"]
    BB9["Block 9\n0x6cda0c\n0x6cda17"]
    BB10["Block 10\n0x6cda18\n0x6cda1f"]
    BB11["Block 11\n0x6cda20\n0x6cda2b"]
    BB12["Block 12\n0x6cda2c\n0x6cda73"]
    BB13["Block 13\n0x6cda74\n0x6cda7f"]
    BB14["Block 14\n0x6cda80\n0x6cda87"]
    BB15["Block 15\n0x6cda88\n0x6cda97"]
    BB16["Block 16\n0x6cda98\n0x6cdab3"]
    BB17["Block 17\n0x6cdab4\n0x6cdacf"]
    BB18["Block 18\n0x6cdad0\n0x6cdad7"]
    BB19["Block 19\n0x6cdad8\n0x6cdaf7"]
    BB20["Block 20\n0x6cdaf8\n0x6cdb0b"]
    BB21["Block 21\n0x6cdb0c\n0x6cdb1f"]
    BB22["Block 22\n0x6cdb20\n0x6cdb2b"]
    BB23["Block 23\n0x6cdb2c\n0x6cdb43"]
    BB24["Block 24\n0x6cdb44\n0x6cdb5b"]
    BB25["Block 25\n0x6cdb5c\n0x6cdb5f"]
    BB26["Block 26\n0x6cdb60\n0x6cdb63"]
    BB27["Block 27\n0x6cdb64\n0x6cdb7f"]
    BB28["Block 28\n0x6cdb80\n0x6cdb83"]
    BB29["Block 29\n0x6cdb84\n0x6cdb8f"]
    BB30["Block 30\n0x6cdb90\n0x6cdb9f"]
    BB31["Block 31\n0x6cdba0\n0x6cdbcb"]
    BB32["Block 32\n0x6cdbcc\n0x6cdbd7"]
    BB33["Block 33\n0x6cdbd8\n0x6cdbdf"]
    BB34["Block 34\n0x6cdbe0\n0x6cdbe3"]
    BB35["Block 35\n0x6cdbe4\n0x6cdc03"]
    BB36["Block 36\n0x6cdc04\n0x6cdc1b"]
    BB37["Block 37\n0x6cdc1c\n0x6cdc2b"]
    BB38["Block 38\n0x6cdc2c\n0x6cdc3b"]
    BB39["Block 39\n0x6cdc3c\n0x6cdc43"]
    BB40["Block 40\n0x6cdc44\n0x6cdc47"]
    BB41["Block 41\n0x6cdc48\n0x6cdc5f"]
    BB42["Block 42\n0x6cdc60\n0x6cdc63"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB36
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB36
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB36
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB32
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB32
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB35
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB37
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"CONDITIONAL JUMP"| BB10
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB9
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB10
    BB35 -->|"FALL THROUGH"| BB36
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB27
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB28
    BB41 -->|"CONDITIONAL JUMP"| BB27
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cd970 | 0x6cd997 | 10 |
| 1 | 0x6cd998 | 0x6cd9a7 | 4 |
| 2 | 0x6cd9a8 | 0x6cd9af | 2 |
| 3 | 0x6cd9b0 | 0x6cd9b7 | 2 |
| 4 | 0x6cd9b8 | 0x6cd9c7 | 4 |
| 5 | 0x6cd9c8 | 0x6cd9df | 6 |
| 6 | 0x6cd9e0 | 0x6cd9f7 | 6 |
| 7 | 0x6cd9f8 | 0x6cda07 | 4 |
| 8 | 0x6cda08 | 0x6cda0b | 1 |
| 9 | 0x6cda0c | 0x6cda17 | 3 |
| 10 | 0x6cda18 | 0x6cda1f | 2 |
| 11 | 0x6cda20 | 0x6cda2b | 3 |
| 12 | 0x6cda2c | 0x6cda73 | 18 |
| 13 | 0x6cda74 | 0x6cda7f | 3 |
| 14 | 0x6cda80 | 0x6cda87 | 2 |
| 15 | 0x6cda88 | 0x6cda97 | 4 |
| 16 | 0x6cda98 | 0x6cdab3 | 7 |
| 17 | 0x6cdab4 | 0x6cdacf | 7 |
| 18 | 0x6cdad0 | 0x6cdad7 | 2 |
| 19 | 0x6cdad8 | 0x6cdaf7 | 8 |
| 20 | 0x6cdaf8 | 0x6cdb0b | 5 |
| 21 | 0x6cdb0c | 0x6cdb1f | 5 |
| 22 | 0x6cdb20 | 0x6cdb2b | 3 |
| 23 | 0x6cdb2c | 0x6cdb43 | 6 |
| 24 | 0x6cdb44 | 0x6cdb5b | 6 |
| 25 | 0x6cdb5c | 0x6cdb5f | 1 |
| 26 | 0x6cdb60 | 0x6cdb63 | 1 |
| 27 | 0x6cdb64 | 0x6cdb7f | 7 |
| 28 | 0x6cdb80 | 0x6cdb83 | 1 |
| 29 | 0x6cdb84 | 0x6cdb8f | 3 |
| 30 | 0x6cdb90 | 0x6cdb9f | 4 |
| 31 | 0x6cdba0 | 0x6cdbcb | 11 |
| 32 | 0x6cdbcc | 0x6cdbd7 | 3 |
| 33 | 0x6cdbd8 | 0x6cdbdf | 2 |
| 34 | 0x6cdbe0 | 0x6cdbe3 | 1 |
| 35 | 0x6cdbe4 | 0x6cdc03 | 8 |
| 36 | 0x6cdc04 | 0x6cdc1b | 6 |
| 37 | 0x6cdc1c | 0x6cdc2b | 4 |
| 38 | 0x6cdc2c | 0x6cdc3b | 4 |
| 39 | 0x6cdc3c | 0x6cdc43 | 2 |
| 40 | 0x6cdc44 | 0x6cdc47 | 1 |
| 41 | 0x6cdc48 | 0x6cdc5f | 6 |
| 42 | 0x6cdc60 | 0x6cdc63 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 9 | 16 |
| 16 | 17 |
| 16 | 18 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 20 | 25 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 34 | 38 |
| 38 | 39 |
| 36 | 42 |
| 42 | 43 |
| 42 | 44 |
| 43 | 45 |
| 48 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecCentre | CVector * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323410, 8) |
| call_arg | callee: (ram, 0x31efe0, 8) |
| global_write | addr: (unique, 0x1000042b, 8) |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| global_write | addr: (unique, 0x10000466, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31b1a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManagePed["ManagePed"]
    ManagePopulation_caller["ManagePopulation"]
    ManagePopulation_caller --> ManagePed
    IsPlayer_callee["IsPlayer"]
    ManagePed -->|"call"| IsPlayer_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ManagePed -->|"call"| CanBeDeleted_callee
    FrenzyOnGoing_callee["FrenzyOnGoing"]
    ManagePed -->|"call"| FrenzyOnGoing_callee
    GetClumpAlpha_callee["GetClumpAlpha"]
    ManagePed -->|"call"| GetClumpAlpha_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    ManagePed -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    ManagePed -->|"call"| PedCreationDistMultiplier_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    ManagePed -->|"call"| PedCreationDistMultiplier_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    ManagePed -->|"call"| GetIsOnScreen_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    ManagePed -->|"call"| GetIsOnScreen_callee
    Remove_callee["Remove"]
    ManagePed -->|"call"| Remove_callee
    None_callee[""]
    ManagePed --->|"indirect"| None_callee
    GangWarFightingGoingOn_callee["GangWarFightingGoingOn"]
    ManagePed -->|"call"| GangWarFightingGoingOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManagePopulation` | `CPopulation` | `0x6cb840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6cd990` | No | Yes | IsPlayer |
| `CanBeDeleted` | `CPed` | `0x323410` | `0x6cd99c` | No | Yes | CanBeDeleted |
| `FrenzyOnGoing` | `CDarkel` | `0x31efe0` | `0x6cd9f8` | No | Yes | FrenzyOnGoing |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x6cda24` | No | Yes | GetClumpAlpha |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cdac0` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cdad8` | No | No |  |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cdaf8` | No | No |  |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6cdb10` | No | Yes | GetIsOnScreen |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6cdb88` | No | Yes | GetIsOnScreen |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6cdba4` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6cdbc8` | Yes | No |  |
| `GangWarFightingGoingOn` | `CGangWars` | `0x31b1a0` | `0x6cdbd8` | No | Yes | GangWarFightingGoingOn |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e3c8` | — | — | INDIRECTION | No | Yes |
| `0x8e8710` | — | — | DATA | No | Yes |
| `0x6cba98` | CPopulation::ManagePopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPopulation::ManagePed | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

