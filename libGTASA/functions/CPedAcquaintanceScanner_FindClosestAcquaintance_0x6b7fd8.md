# Function: `FindClosestAcquaintance`

> **Qualified Name:** `CPedAcquaintanceScanner::FindClosestAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7fd8` |
| **Signature** | `void FindClosestAcquaintance(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceScanTypeExclusive, CEntity * * ppNearbyPeds, int iMaxNumPeds, CPed * * pAcquaintancePed, int * iAcquaintancePedScanType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAcquaintanceScanner` |
| **Class** | `CPedAcquaintanceScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 269 |
| **Body Range** | `0x6b7fd8` .. `0x6b840b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:1817
DWARF DIE: ddf5e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindClosestAcquaintance(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceScanTypeExclusive, CEntity * * ppNearbyPeds, int iMaxNumPeds, CPed * * pAcquaintancePed, int * iAcquaintancePedScanType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b7fd8
 * Qualified namespace: CPedAcquaintanceScanner
 * Class / struct (namespace): CPedAcquaintanceScanner
 * Signature: void FindClosestAcquaintance(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceScanTypeExclusive, CEntity * * ppNearbyPeds, int iMaxNumPeds, CPed * * pAcquaintancePed, int * iAcquaintancePedScanType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: CanJoinLARiot @ 0x6b840c | CPedAcquaintanceScanner
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: CanPedTargetPed @ 0x329cc0 | CPedGeometryAnalyser
 * CALLEE: ScanAcquaintanceTypes @ 0x6b8630 | CPedAcquaintanceScanner
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: eTaskType | eTaskType
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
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
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: CDecisionMaker * | CDecisionMaker
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: CEntity * * | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: CPedAcquaintanceScanner * | CPedAcquaintanceScanner
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:1817
   DWARF DIE: ddf5e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindClosestAcquaintance(CPedAcquaintanceScanner * this, CPed *
   ped, int iAcquaintanceScanTypeExclusive, CEntity * * ppNearbyPeds, int iMaxNumPeds, CPed * *
   pAcquaintancePed, int * iAcquaintancePedScanType) */

void __thiscall
CPedAcquaintanceScanner::FindClosestAcquaintance
          (CPedAcquaintanceScanner *this,CPed *ped,int iAcquaintanceScanTypeExclusive,
          CEntity **ppNearbyPeds,int iMaxNumPeds,CPed **pAcquaintancePed,
          int *iAcquaintancePedScanType)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  eTaskType eVar3;
  int iVar4;
  bool bVar5;
  uint32 uVar6;
  uint32 uVar7;
  CDecisionMakerTypes *this_00;
  byte bVar8;
  CMatrix *pCVar9;
  long lVar10;
  long lVar11;
  CMatrix *pCVar12;
  CDecisionMaker *pCVar13;
  int iVar14;
  ulong uVar15;
  undefined8 *puVar16;
  CPed *pCVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint local_114;
  undefined1[16] local_110;
  undefined8 uStack_108;
  CVector local_f0;
  undefined8[16] local_e0 [16];
  
                    /* Unresolved local var: CPed *[16] pedsToScan@[DW_OP_breg31(sp): +144]
                       Unresolved local var: int numPedsToScan@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iAddedType@[???] */
  *pAcquaintancePed = (CPed *)0x0;
  if (0 < iMaxNumPeds) {
    lVar11 = 0;
    local_114 = 0;
    do {
      iVar14 = (int)lVar11;
      lVar11 = (long)iVar14;
      while( true ) {
        iVar14 = iVar14 + 1;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        pCVar17 = (CPed *)ppNearbyPeds[lVar11];
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CPed * pOtherPed@[???] */
        if ((pCVar17 != (CPed *)0x0) && (bVar5 = CPed::IsAlive(pCVar17), bVar5)) break;
        lVar11 = lVar11 + 1;
        if (iMaxNumPeds <= lVar11) goto LAB_006b8368;
      }
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: float fDot@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar17->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar17->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
      local_f0.super_RwV3d.x =
           (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      local_f0.super_RwV3d.y =
           (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      local_f0.super_RwV3d.z =
           (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
      CVector::Normalise(&local_f0);
      pCVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      lVar11 = lVar11 + 1;
      uVar19 = pCVar9->yy;
      uVar20 = pCVar9->zy;
      if (((ms_fThresholdDotProduct <
            (float)uVar19 * local_f0.super_RwV3d.y + local_f0.super_RwV3d.x * pCVar9->xy +
            (float)uVar20 * local_f0.super_RwV3d.z) || (((ped->m_nPedFlags).field_0x1 & 1) != 0)) ||
         (((pCVar17->m_nPedFlags).field_0x1 & 1) != 0)) {
                    /* Begin: lexical_block_0_0_0_5
                       Unresolved local var: bool bIsOtherPedAcquaintance@[???]
                       Unresolved local var: int iAcquaintanceScanType@[???] */
        if ((iAcquaintanceScanTypeExclusive != -1) || (pCVar17->m_nPedType != 6)) {
          bVar5 = false;
          iVar18 = 4;
          do {
            if ((iAcquaintanceScanTypeExclusive == -1) || (iAcquaintanceScanTypeExclusive == iVar18)
               ) {
                    /* Begin: lexical_block_0_0_0_5_1
                       Unresolved local var: int32 nAcquaintanceBitField@[???] */
              uVar6 = CAcquaintance::GetAcquaintances(&ped->m_acquaintances,iVar18);
              uVar7 = CPedType::GetPedFlag(pCVar17->m_nPedType);
              bVar5 = (bool)(bVar5 | (uVar7 & uVar6) != 0);
            }
          } while ((0 < iVar18) && (iVar18 = iVar18 + -1, !bVar5));
          if ((!bVar5) &&
             ((bVar5 = CGameLogic::LaRiotsActiveHere(), !bVar5 ||
              (bVar5 = CanJoinLARiot(ped,pCVar17), !bVar5)))) goto LAB_006b8354;
        }
                    /* Begin: lexical_block_0_0_0_5_2
                       Unresolved local var: bool bHasEventResponseTask@[???]
                       Begin: inline int32 GetPedType(CPed * this) */
        if (pCVar17->m_nPedType != 6) {
                    /* Begin: lexical_block_0_0_0_5_2_1
                       Unresolved local var: int[5] acquaintanceEvents@[DW_OP_breg31(sp): +96] */
          uStack_108 = 0x2800000027;
          local_110 = 0x2500000024;
          bVar5 = CGameLogic::LaRiotsActiveHere();
          if ((!bVar5) || (bVar5 = CanJoinLARiot(ped,pCVar17), !bVar5)) {
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
            if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
              this_00 = operator_new(0xf1c0);
              CDecisionMakerTypes::CDecisionMakerTypes(this_00);
              CDecisionMakerTypes::m_pPedDecisionTypes = this_00;
            }
                    /* Begin: inline bool HasResponse(CDecisionMakerTypes * this, CPed * ped, int *
                       pEventTypes, int iNoOfEventTypes)
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iDecisionMakerType@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
            iVar4 = ped->m_pPedIntelligence->m_iDecisionMakerType;
            lVar10 = 0;
            iVar18 = 0x24;
            while( true ) {
              iVar18 = CDecisionMakerTypes::m_pPedDecisionTypes->m_eventIndices[iVar18];
              pCVar13 = &CDecisionMakerTypes::m_pPedDecisionTypes->m_defaultPlayerPedDecisionMaker;
              if (((iVar4 != -2) &&
                  (pCVar13 = CDecisionMakerTypes::m_pPedDecisionTypes->m_decisionMakers + iVar4,
                  iVar4 == -1)) &&
                 (pCVar13 = &CDecisionMakerTypes::m_pPedDecisionTypes->
                             m_defaultMissionPedDecisionMaker, ped->CharCreatedBy != '\x02')) {
                pCVar13 = &CDecisionMakerTypes::m_pPedDecisionTypes->m_defaultRandomPedDecisionMaker
                ;
              }
                    /* Begin: inline bool HasResponse(CDecisionMaker * this, int index)
                       Begin: inline bool HasResponse(CDecision * this)
                       Unresolved local var: bool bHasResponse@[???] */
              if (((pCVar13->m_decisions[iVar18].m_tasks[0] != TASK_NONE) ||
                  (pCVar13->m_decisions[iVar18].m_tasks[1] != TASK_NONE)) ||
                 ((pCVar13->m_decisions[iVar18].m_tasks[2] != TASK_NONE ||
                  ((pCVar13->m_decisions[iVar18].m_tasks[3] != TASK_NONE ||
                   (pCVar13->m_decisions[iVar18].m_tasks[4] != TASK_NONE)))))) goto LAB_006b8318;
              eVar3 = pCVar13->m_decisions[iVar18].m_tasks[5];
              if ((3 < lVar10) || (eVar3 != TASK_NONE)) break;
              iVar18 = *(int *)(((ulong)&local_110 | 4) + lVar10 * 4);
                    /* Begin: lexical_block_0_0_0_5_2_1_1_1
                       Unresolved local var: int iEventType@[???] */
              lVar10 = lVar10 + 1;
            }
            if (eVar3 == TASK_NONE) goto LAB_006b8354;
          }
        }
LAB_006b8318:
        local_e0[(int)local_114] = pCVar17;
        local_114 = local_114 + 1;
      }
LAB_006b8354:
    } while (iVar14 < iMaxNumPeds);
LAB_006b8368:
    if (0 < (int)local_114) {
      uVar15 = (ulong)local_114;
      iVar14 = -1;
      puVar16 = local_e0;
      do {
        if (iVar14 != 4) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pOtherPed@[???] */
          pCVar17 = (CPed *)*puVar16;
          if (((ped->m_nPedFlags).field_0x1 & 1) == 0) {
            bVar8 = (pCVar17->m_nPedFlags).field_0x1 & 1;
          }
          else {
            bVar8 = 1;
          }
          bVar5 = CPedGeometryAnalyser::CanPedTargetPed(ped,pCVar17,(bool)(bVar8 ^ 1));
          if (bVar5) {
            iVar14 = ScanAcquaintanceTypes
                               (this,ped,iAcquaintanceScanTypeExclusive,iVar14,pCVar17,
                                pAcquaintancePed,iAcquaintancePedScanType);
          }
        }
        uVar15 = uVar15 - 1;
        puVar16 = puVar16 + 1;
      } while (uVar15 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8014` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6b8014` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6b8014` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6b8018` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 4 | `0x6b8018` | **CBRANCH** | `` | `(ram, 0x6b83ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6b8020` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b8020` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b8020` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b8020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b8034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b8038` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6b803c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b8040` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6b8044` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000646, 8), (const, 0x4, 8)` | Bitwise OR |
| 14 | `0x6b8044` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x6b8048` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x6b8058` | **BRANCH** | `` | `(ram, 0x6b8064, 1)` | Unconditional jump to target address |
| 17 | `0x6b8064` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6b8064` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x6b8064` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6b8064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6b8064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6b8064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6b8064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6b8064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6b8064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6b8064` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6b8064` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6b8068` | **INT_ADD** | `(register, 0x40b8, 4)` | `(unique, 0x1000011d, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x6b806c` | **LOAD** | `(unique, 0x1000064e, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x6b806c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6b806c` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(register, 0x4050, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6b806c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6b806c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6b806c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6b806c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6b806c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6b806c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6b806c` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6b806c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6b806c` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x1000064e, 8)` | Type cast without changing bit representation |
| 41 | `0x6b8070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6b8070` | **CBRANCH** | `` | `(ram, 0x6b8080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6b8078` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40d8, 8)` | Direct function call |
| 44 | `0x6b8078` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6b8078` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6b8078` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6b8078` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6b8078` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6b8078` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b8078` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b807c` | **CBRANCH** | `` | `(ram, 0x6b8094, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6b8080` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x6b8080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6b8080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6b8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6b8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6b8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6b8080` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6b8080` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6b808c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 61 | `0x6b808c` | **CBRANCH** | `` | `(ram, 0x6b806c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6b8094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6b8094` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b8094` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b8094` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b8094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b8098` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6b8098` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b8098` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b8098` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b8098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b809c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b809c` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b809c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b809c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000053a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b80a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6b80a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6b80a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b80ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6b80ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005fa, 8), (unique, 0x10000602, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6b80ac` | **COPY** | `(unique, 0x100005fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x6b80ac` | **COPY** | `(unique, 0x10000602, 8)` | `(unique, 0x10000656, 8)` | Direct copy/assignment of a value |
| 83 | `0x6b80ac` | **CAST** | `(unique, 0x10000656, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x6b80b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b80b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x6b80bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8)` | Load value from memory address |
| 87 | `0x6b80bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x6b80bc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b80bc` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b80bc` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b80bc` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b80bc` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b80bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b80c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x6b80c0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b80c0` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b80c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000402, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b80c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6b80c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ea, 8), (unique, 0x100005f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6b80c4` | **COPY** | `(unique, 0x100005ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x6b80c4` | **COPY** | `(unique, 0x100005f2, 8)` | `(unique, 0x1000065e, 8)` | Direct copy/assignment of a value |
| 102 | `0x6b80c4` | **CAST** | `(unique, 0x1000065e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x6b80c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 104 | `0x6b80c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x6b80c8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b80c8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b80c8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b80c8` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6b80c8` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b80c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6b80cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6b80cc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6b80cc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6b80cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b80d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 116 | `0x6b80d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 117 | `0x6b80d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 118 | `0x6b80e4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 119 | `0x6b80e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b80e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b80e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b80e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6b80e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6b80e4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b80e4` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6b80e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x6b80e8` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6b80e8` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6b80e8` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6b80e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b80f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 132 | `0x6b80f8` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b80f8` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6b80f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005da, 8)` | Load value from memory address |
| 135 | `0x6b80f8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8)` | Load value from memory address |
| 136 | `0x6b80fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x6b80fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b8108` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000666, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 139 | `0x6b8108` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x1000066a, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 140 | `0x6b8108` | **CAST** | `(unique, 0x10000666, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 141 | `0x6b8108` | **CAST** | `(unique, 0x1000066a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 142 | `0x6b810c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 143 | `0x6b810c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x6b8118` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 145 | `0x6b8120` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0xd8c178, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 146 | `0x6b8120` | **CBRANCH** | `` | `(ram, 0x6b8140, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6b8128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x6b8128` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6b8128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000226, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b812c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x6b812c` | **CBRANCH** | `` | `(ram, 0x6b8140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6b812c` | **INT_AND** | `(unique, 0x1000011a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 153 | `0x6b8130` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x6b8130` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x40d8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6b8130` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000236, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b8134` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x6b8134` | **CBRANCH** | `` | `(ram, 0x6b8140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6b8134` | **INT_AND** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 159 | `0x6b8140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 160 | `0x6b8148` | **CBRANCH** | `` | `(ram, 0x6b8158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6b814c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x6b814c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6b8150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 164 | `0x6b8154` | **CBRANCH** | `` | `(ram, 0x6b81b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6b815c` | **COPY** | `(unique, 0x1000013a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x6b8160` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 167 | `0x6b8160` | **COPY** | `(unique, 0x1000062a, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 168 | `0x6b8164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 169 | `0x6b8164` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000062a, 4), (unique, 0x1000062e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6b8164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6b8164` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6b8164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6b8164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6b8164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6b8164` | **MULTIEQUAL** | `(unique, 0x10000139, 1)` | `(unique, 0x1000013a, 1), (unique, 0x10000134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6b8164` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6b8164` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6b8168` | **CBRANCH** | `` | `(ram, 0x6b8174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6b816c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (register, 0x40e0, 4)` | Integer equality comparison (==) |
| 180 | `0x6b8170` | **CBRANCH** | `` | `(ram, 0x6b819c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6b817c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (register, 0x40e0, 4)` | Direct function call |
| 182 | `0x6b817c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b817c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b817c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b817c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b817c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b817c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b817c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b8180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x6b8180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b818c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 192 | `0x6b818c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b818c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6b818c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b818c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b818c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b818c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b818c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b8190` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 200 | `0x6b8190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x6b8198` | **INT_OR** | `(unique, 0x1000066e, 1)` | `(unique, 0x10000139, 1), (register, 0x108, 1)` | Bitwise OR |
| 202 | `0x6b8198` | **CAST** | `(unique, 0x10000137, 1)` | `(unique, 0x1000066e, 1)` | Type cast without changing bit representation |
| 203 | `0x6b819c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x40e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 204 | `0x6b819c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6b819c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6b819c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6b819c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6b819c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6b819c` | **MULTIEQUAL** | `(unique, 0x10000134, 1)` | `(unique, 0x10000139, 1), (unique, 0x10000137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6b819c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6b819c` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6b81a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40e0, 4)` | Signed integer less-than (<) |
| 213 | `0x6b81a0` | **CBRANCH** | `` | `(ram, 0x6b81a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6b81a4` | **CBRANCH** | `` | `(ram, 0x6b8164, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6b81a4` | **BOOL_NEGATE** | `(unique, 0x10000135, 1)` | `(unique, 0x10000134, 1)` | Boolean NOT (logical negation) |
| 216 | `0x6b81a4` | **COPY** | `(unique, 0x1000062e, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 217 | `0x6b81ac` | **CBRANCH** | `` | `(ram, 0x6b8330, 1), (unique, 0x100003a6, 1)` | Conditional branch based on boolean condition |
| 218 | `0x6b81ac` | **BOOL_NEGATE** | `(unique, 0x100003a6, 1)` | `(unique, 0x10000134, 1)` | Boolean NOT (logical negation) |
| 219 | `0x6b81b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x6b81b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6b81b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6b81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6b81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6b81b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6b81b0` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6b81b0` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6b81b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6b81b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 229 | `0x6b81bc` | **CBRANCH** | `` | `(ram, 0x6b8318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6b81c8` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(const, 0x2800000027, 8)` | Direct copy/assignment of a value |
| 231 | `0x6b81c8` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x2500000024, 8)` | Direct copy/assignment of a value |
| 232 | `0x6b81cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 233 | `0x6b81cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6b81cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6b81cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6b81cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6b81cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6b81cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6b81cc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6b81dc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 241 | `0x6b81dc` | **CBRANCH** | `` | `(ram, 0x6b81fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x6b81e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0x40d8, 8)` | Direct function call |
| 243 | `0x6b81e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6b81e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6b81e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6b81e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6b81e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6b81e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6b81e8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6b81f8` | **CBRANCH** | `` | `(ram, 0x6b8314, 1), (unique, 0x1000013d, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6b81f8` | **BOOL_NEGATE** | `(unique, 0x1000013d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 252 | `0x6b81fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6b81fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6b81fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6b81fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6b81fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6b81fc` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6b81fc` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6b8208` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 260 | `0x6b8208` | **CBRANCH** | `` | `(ram, 0x6b8234, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6b8208` | **COPY** | `(unique, 0x10000636, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 262 | `0x6b8210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 263 | `0x6b8210` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b8210` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b8210` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b8210` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b8210` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6b8210` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6b8210` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6b8218` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 271 | `0x6b8218` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6b8218` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6b8218` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6b8218` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b8218` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b8218` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b8218` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6b8230` | **COPY** | `(unique, 0x1000063e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 279 | `0x6b8234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x6b8234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6b8234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6b8234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6b8234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6b8234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6b8234` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000636, 8), (unique, 0x1000063e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6b8234` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6b8234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6b8244` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x6b8244` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 290 | `0x6b8244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6b824c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 292 | `0x6b8250` | **PTRSUB** | `(unique, 0x24100, 8)` | `(ram, 0xd8c170, 8), (const, 0xd4ec, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6b8258` | **PTRSUB** | `(unique, 0x24100, 8)` | `(ram, 0xd8c170, 8), (const, 0xcb50, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6b825c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(ram, 0xd8c170, 8), (const, 0xc1b4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6b8260` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(ram, 0xd8c170, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6b8260` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000296, 8), (register, 0x4040, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x6b8264` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 298 | `0x6b8268` | **BRANCH** | `` | `(ram, 0x6b8274, 1)` | Unconditional jump to target address |
| 299 | `0x6b826c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 300 | `0x6b826c` | **INT_ADD** | `(unique, 0x1000066f, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8)` | Integer addition |
| 301 | `0x6b826c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 302 | `0x6b826c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000066f, 8)` | Type cast without changing bit representation |
| 303 | `0x6b8270` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 304 | `0x6b8274` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 305 | `0x6b8274` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6b8274` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6b8278` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 308 | `0x6b8278` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(ram, 0xd8c170, 8), (const, 0xc034, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6b8278` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b6, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x6b8278` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 311 | `0x6b8278` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 312 | `0x6b8278` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 313 | `0x6b8278` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 314 | `0x6b8278` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 315 | `0x6b8278` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 316 | `0x6b827c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 317 | `0x6b8284` | **CBRANCH** | `` | `(ram, 0x6b82a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x6b8284` | **COPY** | `(unique, 0x1000060a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 319 | `0x6b8288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 320 | `0x6b828c` | **CBRANCH** | `` | `(ram, 0x6b82a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6b828c` | **COPY** | `(unique, 0x10000612, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 322 | `0x6b8290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x6b8290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6b8294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 325 | `0x6b8298` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6b8298` | **COPY** | `(unique, 0x1000061a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 327 | `0x6b8298` | **COPY** | `(unique, 0x10000622, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 328 | `0x6b82a4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000060a, 8), (unique, 0x10000612, 8), (unique, 0x1000061a...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6b82a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 330 | `0x6b82a8` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6b82a8` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6b82a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ce, 8), (register, 0x4070, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x6b82ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 334 | `0x6b82b0` | **CBRANCH** | `` | `(ram, 0x6b8314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6b82b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x6b82b8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6b82b8` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x100002e6, 8), (register, 0x4070, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x6b82b8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6b82b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000482, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x6b82bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 341 | `0x6b82c0` | **CBRANCH** | `` | `(ram, 0x6b8314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6b82c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x6b82c8` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6b82c8` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x100002fe, 8), (register, 0x4070, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x6b82c8` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6b82c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000049a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x6b82cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 348 | `0x6b82d0` | **CBRANCH** | `` | `(ram, 0x6b8314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 349 | `0x6b82d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x6b82d8` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6b82d8` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000316, 8), (register, 0x4070, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x6b82d8` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6b82d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x6b82dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 355 | `0x6b82e0` | **CBRANCH** | `` | `(ram, 0x6b8314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x6b82e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 357 | `0x6b82e8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6b82e8` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x1000032e, 8), (register, 0x4070, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x6b82e8` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6b82e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x6b82ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 362 | `0x6b82f0` | **CBRANCH** | `` | `(ram, 0x6b8314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x6b82f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x6b82f8` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6b82f8` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x10000346, 8), (register, 0x4070, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x6b82f8` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6b82f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e2, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x6b8300` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 369 | `0x6b8300` | **CBRANCH** | `` | `(ram, 0x6b830c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 370 | `0x6b8304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 371 | `0x6b8308` | **CBRANCH** | `` | `(ram, 0x6b826c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 372 | `0x6b830c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 373 | `0x6b8310` | **CBRANCH** | `` | `(ram, 0x6b805c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x6b8318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6b8318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6b8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6b8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6b8318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6b8318` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6b8318` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6b8320` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1, 4)` | Integer addition |
| 382 | `0x6b8324` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000677, 4)` | Sign-extend integer to a larger bit-width |
| 383 | `0x6b8324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 384 | `0x6b8324` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6b8324` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000366, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x6b8324` | **CAST** | `(unique, 0x10000677, 4)` | `(stack, 0xfffffffffffffeec, 4)` | Type cast without changing bit representation |
| 387 | `0x6b832c` | **BRANCH** | `` | `(ram, 0x6b834c, 1)` | Unconditional jump to target address |
| 388 | `0x6b832c` | **COPY** | `(unique, 0x10000632, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 389 | `0x6b8330` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 390 | `0x6b8330` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6b8330` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6b8330` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6b8330` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6b8330` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6b8330` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6b8330` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6b8334` | **CBRANCH** | `` | `(ram, 0x6b8348, 1), (unique, 0x100003a8, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6b8334` | **BOOL_NEGATE** | `(unique, 0x100003a8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 399 | `0x6b8340` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0x40d8, 8)` | Direct function call |
| 400 | `0x6b8340` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6b8340` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6b8340` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6b8340` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6b8340` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6b8340` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6b8340` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6b8344` | **CBRANCH** | `` | `(ram, 0x6b81b0, 1), (unique, 0x100003a9, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6b8344` | **BOOL_NEGATE** | `(unique, 0x100003a9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 409 | `0x6b8354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000632, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6b8354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6b8354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6b8354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6b8354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6b8354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6b8354` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6b8354` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x6b835c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b8, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 418 | `0x6b835c` | **CBRANCH** | `` | `(ram, 0x6b8064, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 419 | `0x6b8368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6b8368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6b8368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6b8368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6b8368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6b8368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6b8368` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6b8368` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6b8370` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000067b, 4)` | Signed integer less-than (<) |
| 428 | `0x6b8370` | **CBRANCH** | `` | `(ram, 0x6b83ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 429 | `0x6b8370` | **CAST** | `(unique, 0x1000067b, 4)` | `(stack, 0xfffffffffffffeec, 4)` | Type cast without changing bit representation |
| 430 | `0x6b8378` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(stack, 0xfffffffffffffeec, 4)` | Zero-extend integer to a larger bit-width |
| 431 | `0x6b837c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 432 | `0x6b8380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6b8384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 434 | `0x6b8384` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x6b8384` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6b8384` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6b8384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6b8384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6b8384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6b8384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6b8384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6b8384` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6b8384` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6b8388` | **CBRANCH** | `` | `(ram, 0x6b83e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x6b838c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 446 | `0x6b838c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6b838c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6b8390` | **LOAD** | `(unique, 0x1000067f, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 449 | `0x6b8390` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x1000067f, 8)` | Type cast without changing bit representation |
| 450 | `0x6b8394` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 451 | `0x6b8394` | **CBRANCH** | `` | `(ram, 0x6b83a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 452 | `0x6b8394` | **INT_AND** | `(unique, 0x1000011c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 453 | `0x6b8398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 454 | `0x6b8398` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x6b8398` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6b839c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 457 | `0x6b83a0` | **BRANCH** | `` | `(ram, 0x6b83a8, 1)` | Unconditional jump to target address |
| 458 | `0x6b83a4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 459 | `0x6b83a8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24300, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6b83a8` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 461 | `0x6b83b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329cc0, 8), (register, 0x4008, 8), (register, 0x40c8, 8), (un...` | Direct function call |
| 462 | `0x6b83b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6b83b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6b83b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6b83b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6b83b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6b83b4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6b83b4` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6b83b4` | **CAST** | `(unique, 0x10000687, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 470 | `0x6b83b8` | **CBRANCH** | `` | `(ram, 0x6b83e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6b83d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6b8630, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 472 | `0x6b83d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6b83d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6b83d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6b83d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6b83d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6b83d8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6b83d8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6b83e0` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 480 | `0x6b83e0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6b83e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6b83e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6b83e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6b83e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6b83e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6b83e0` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6b83e0` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6b83e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x6b83e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 490 | `0x6b83e8` | **CBRANCH** | `` | `(ram, 0x6b8384, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 491 | `0x6b83ec` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6b83ec` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6b8408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 494 | `0x6b8408` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 495 | `0x6b8408` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_XOR | Bitwise exclusive OR |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_114 | (unique, 0x10000632, 4) | ? | — | 3926 | 4726 | 800 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 107 | 3927 | 3820 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 957 | 4737 | 3780 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 3926 | 3928 | 2 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 192 | 4738 | 4546 |
| uVar6 | (register, 0x4000, 4) | ? | — | 596 | 604 | 8 |
| bVar5 | (unique, 0x10000134, 1) | ? | — | 4473 | 4631 | 158 |
| bVar5 | (unique, 0x10000137, 1) | ? | — | 4473 | 4735 | 262 |
| bVar5 | (unique, 0x10000139, 1) | ? | — | 4473 | 4478 | 5 |
| bVar5 | (unique, 0x1000013a, 1) | ? | — | 4478 | 4479 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 136 | 141 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 991 | 4633 | 3642 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1000 | 4634 | 3634 |
| bVar5 | (register, 0x4000, 1) | ? | — | 664 | 673 | 9 |
| bVar5 | (register, 0x4000, 1) | ? | — | 679 | 4482 | 3803 |
| bVar5 | (register, 0x4000, 1) | ? | — | 233 | 238 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3958 | 3958 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3958 | 3964 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3934 | 3964 | 30 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3934 | 3963 | 29 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3959 | 3964 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3935 | 3957 | 22 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3936 | 3956 | 20 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3936 | 3937 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3937 | 3955 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3938 | 3956 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3948 | 3953 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1053 | 3940 | 2887 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3940 | 3954 | 14 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3941 | 3954 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3942 | 3954 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3942 | 3943 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3943 | 3951 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3951 | 3957 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3953 | 3957 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3938 | 3957 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3939 | 3957 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3957 | 3959 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3959 | 3962 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3944 | 3962 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3944 | 3960 | 16 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3945 | 3960 | 15 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3960 | 3962 | 2 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 721 | 790 | 69 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 905 | 937 | 32 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 306 | 4567 | 4261 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 427 | 4706 | 4279 |
| bVar8 | (unique, 0x24300, 1) | ? | — | 3574 | 3576 | 2 |
| bVar8 | (register, 0x4040, 1) | ? | — | 3576 | 3578 | 2 |
| bVar8 | (register, 0x4040, 1) | ? | — | 3576 | 3580 | 4 |
| local_f0 | (register, 0x5000, 4) | ? | — | 403 | 3997 | 3594 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4020 | 4020 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4020 | 4026 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3996 | 4026 | 30 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3996 | 4025 | 29 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4021 | 4026 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 465 | 4019 | 3554 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3998 | 4018 | 20 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3998 | 3999 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 3999 | 4017 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4000 | 4018 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4002 | 4015 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4002 | 4016 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4003 | 4016 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4004 | 4016 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4004 | 4005 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4005 | 4013 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4013 | 4019 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4015 | 4019 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4000 | 4019 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4001 | 4019 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4019 | 4021 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4021 | 4024 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4006 | 4024 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4006 | 4022 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4007 | 4022 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4022 | 4024 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 700 | 4728 | 4028 |
| uVar7 | (register, 0x4000, 4) | ? | — | 603 | 604 | 1 |
| pCVar13 | (unique, 0x1000060a, 8) | ? | — | 2421 | 4720 | 2299 |
| pCVar13 | (unique, 0x10000612, 8) | ? | — | 2421 | 4721 | 2300 |
| pCVar13 | (unique, 0x1000061a, 8) | ? | — | 2421 | 4722 | 2301 |
| pCVar13 | (unique, 0x10000622, 8) | ? | — | 2421 | 4723 | 2302 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 2421 | 4619 | 2198 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 308 | 4568 | 4260 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 442 | 2275 | 1833 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 145 | 2595 | 2450 |
| lVar11 | (register, 0x4050, 8) | ? | — | 2252 | 2275 | 23 |
| lVar11 | (register, 0x4050, 8) | ? | — | 95 | 2275 | 2180 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 145 | 4559 | 4414 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 119 | 2595 | 2476 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 985 | 2234 | 1249 |
| lVar10 | (register, 0x4048, 8) | ? | — | 919 | 2234 | 1315 |
| lVar10 | (register, 0x4048, 8) | ? | — | 724 | 2234 | 1510 |
| pCVar17 | (register, 0x40c8, 8) | ? | — | 233 | 4739 | 4506 |
| pCVar17 | (register, 0x40d8, 8) | ? | — | 132 | 4730 | 4598 |
| puVar16 | (unique, 0x23700, 8) | ? | — | 2600 | 4625 | 2025 |
| puVar16 | (unique, 0x23700, 8) | ? | — | 2600 | 4630 | 2030 |
| puVar16 | (register, 0x40d0, 8) | ? | — | 216 | 4630 | 4414 |
| ped | (register, 0x4008, 8) | ? | — | 233 | 4626 | 4393 |
| uVar15 | (register, 0x40b8, 8) | ? | — | 249 | 2572 | 2323 |
| uVar15 | (register, 0x40b8, 8) | ? | — | 192 | 2572 | 2380 |
| uVar15 | (register, 0x40b8, 8) | ? | — | 249 | 2572 | 2323 |
| iVar14 | (unique, 0x1000011d, 4) | ? | — | 123 | 3592 | 3469 |
| iVar14 | (register, 0x4000, 4) | ? | — | 247 | 3568 | 3321 |
| iVar14 | (register, 0x4050, 4) | ? | — | 119 | 3592 | 3473 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 123 | 3592 | 3469 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 206 | 3568 | 3362 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 3567 | 3570 | 3 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 3567 | 3568 | 1 |
| ppNearbyPeds | (register, 0x4018, 8) | ? | — | 4559 | 4559 | 0 |
| iAcquaintanceScanTypeExclusive | (register, 0x4010, 4) | ? | — | 247 | 586 | 339 |
| uVar20 | (register, 0x5044, 4) | ? | — | 4709 | 4734 | 25 |
| pAcquaintancePed | (register, 0x4028, 8) | ? | — | 62 | 247 | 185 |
| uVar19 | (register, 0x5040, 4) | ? | — | 4708 | 4733 | 25 |
| iMaxNumPeds | (register, 0x4020, 4) | ? | — | 63 | 531 | 468 |
| iVar18 | (unique, 0x49a00, 4) | ? | — | 980 | 3544 | 2564 |
| iVar18 | (unique, 0x4d100, 4) | ? | — | 771 | 4715 | 3944 |
| iVar18 | (unique, 0x1000062a, 4) | ? | — | 3533 | 4724 | 1191 |
| iVar18 | (unique, 0x1000062e, 4) | ? | — | 3533 | 4725 | 1192 |
| iVar18 | (register, 0x4070, 4) | ? | — | 757 | 3544 | 2787 |
| iVar18 | (register, 0x4070, 4) | ? | — | 3544 | 3545 | 1 |
| iVar18 | (register, 0x40e0, 4) | ? | — | 586 | 3533 | 2947 |
| iAcquaintancePedScanType | (register, 0x4030, 8) | ? | — | 247 | 247 | 0 |
| this | (register, 0x4000, 8) | ? | — | 247 | 247 | 0 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3989 | 3989 | 0 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3989 | 3995 | 6 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3965 | 3995 | 30 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3965 | 3994 | 29 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3990 | 3995 | 5 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3966 | 3988 | 22 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3967 | 3987 | 20 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3967 | 3968 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3968 | 3986 | 18 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3969 | 3987 | 18 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3979 | 3984 | 5 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1052 | 3971 | 2919 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3971 | 3985 | 14 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3972 | 3985 | 13 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3973 | 3985 | 12 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3973 | 3974 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3974 | 3982 | 8 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3982 | 3988 | 6 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3984 | 3988 | 4 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3969 | 3988 | 19 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3970 | 3988 | 18 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3988 | 3990 | 2 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3990 | 3993 | 3 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3975 | 3993 | 18 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3975 | 3991 | 16 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3976 | 3991 | 15 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 3991 | 3993 | 2 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1460 | 4577 | 3117 |
| pCVar2 | (unique, 0x100005ea, 8) | ? | — | 1460 | 4716 | 3256 |
| pCVar2 | (unique, 0x100005f2, 8) | ? | — | 1460 | 4717 | 3257 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1461 | 4572 | 3111 |
| pCVar1 | (unique, 0x100005fa, 8) | ? | — | 1461 | 4718 | 3257 |
| pCVar1 | (unique, 0x10000602, 8) | ? | — | 1461 | 4719 | 3258 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| ppNearbyPeds | CEntity * * | 1 |
| iAcquaintanceScanTypeExclusive | int | 1 |
| pAcquaintancePed | CPed * * | 1 |
| iMaxNumPeds | int | 1 |
| iAcquaintancePedScanType | int * | 1 |
| this | CPedAcquaintanceScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6b8064 | INT_ADD@0x6b8320, CAST@0x6b8324, MULTIEQUAL@0x6b8354, MULTIEQUAL@0x6b8354, MULTIEQUAL@0... |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6b8354 | MULTIEQUAL@0x6b8064, MULTIEQUAL@0x6b8368 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x6b8368 | CAST@0x6b8370, INT_ZEXT@0x6b8378 |
| bVar5 | (unique, 0x10000134, 1) | 0x6b819c | MULTIEQUAL@0x6b8164, BOOL_NEGATE@0x6b81a4, BOOL_NEGATE@0x6b81ac |
| bVar5 | (unique, 0x10000139, 1) | 0x6b8164 | INT_OR@0x6b8198, MULTIEQUAL@0x6b819c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b8064 | MULTIEQUAL@0x6b806c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b806c | INDIRECT@0x6b8078, MULTIEQUAL@0x6b8080 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b8080 | MULTIEQUAL@0x6b806c, MULTIEQUAL@0x6b8368 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b8164 | INDIRECT@0x6b817c, MULTIEQUAL@0x6b819c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b819c | MULTIEQUAL@0x6b8164, INDIRECT@0x6b8330, MULTIEQUAL@0x6b81b0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b81b0 | MULTIEQUAL@0x6b8318 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b81fc | INDIRECT@0x6b8210, MULTIEQUAL@0x6b8234 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b8234 | MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MUL... |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b8318 | MULTIEQUAL@0x6b8354 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b8354 | MULTIEQUAL@0x6b8064, MULTIEQUAL@0x6b8368 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b8368 | MULTIEQUAL@0x6b8384 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b8384 | INDIRECT@0x6b83b4, MULTIEQUAL@0x6b83e0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b83e0 | MULTIEQUAL@0x6b8384 |
| bVar8 | (register, 0x4040, 1) | 0x6b83a8 | INT_XOR@0x6b83a8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b8064 | MULTIEQUAL@0x6b806c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b806c | INDIRECT@0x6b8078, MULTIEQUAL@0x6b8080 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b8080 | MULTIEQUAL@0x6b806c, MULTIEQUAL@0x6b8368 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b8164 | INDIRECT@0x6b817c, MULTIEQUAL@0x6b819c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b819c | MULTIEQUAL@0x6b8164, INDIRECT@0x6b8330, MULTIEQUAL@0x6b81b0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b81b0 | INDIRECT@0x6b81cc, MULTIEQUAL@0x6b8318 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b81fc | INDIRECT@0x6b8210, MULTIEQUAL@0x6b8234 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b8234 | MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MUL... |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b8318 | MULTIEQUAL@0x6b8354 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b8354 | MULTIEQUAL@0x6b8064, MULTIEQUAL@0x6b8368 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b8368 | MULTIEQUAL@0x6b8384 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b8384 | INDIRECT@0x6b83b4, MULTIEQUAL@0x6b83e0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b83e0 | MULTIEQUAL@0x6b8384 |
| pCVar13 | (register, 0x4078, 8) | 0x6b82a4 | PTRSUB@0x6b82a8, PTRSUB@0x6b82b8, PTRSUB@0x6b82c8, PTRSUB@0x6b82d8, PTRSUB@0x6b82e8, PT... |
| lVar11 | (register, 0x4050, 8) | 0x6b8064 | SUBPIECE@0x6b8064 |
| lVar11 | (register, 0x40c0, 8) | 0x6b806c | PTRADD@0x6b806c, INT_ADD@0x6b80f4, INT_ADD@0x6b8080 |
| lVar10 | (register, 0x4048, 8) | 0x6b8274 | INT_SLESS@0x6b8300, INT_MULT@0x6b826c, INT_ADD@0x6b8270 |
| puVar16 | (register, 0x40d0, 8) | 0x6b8384 | LOAD@0x6b8390, PTRADD@0x6b83e4 |
| uVar15 | (register, 0x40b8, 8) | 0x6b8384 | INT_SUB@0x6b83e0 |
| iVar14 | (unique, 0x1000011d, 4) | 0x6b806c | INT_ADD@0x6b8068 |
| iVar14 | (register, 0x40c0, 4) | 0x6b8384 | INT_NOTEQUAL@0x6b8384, CALL@0x6b83d8, MULTIEQUAL@0x6b83e0, MULTIEQUAL@0x6b83e0 |
| iVar14 | (register, 0x40c0, 4) | 0x6b83e0 | MULTIEQUAL@0x6b8384 |
| iVar18 | (register, 0x4070, 4) | 0x6b8274 | INT_SEXT@0x6b8274 |
| iVar18 | (register, 0x40e0, 4) | 0x6b8164 | INT_EQUAL@0x6b816c, CALL@0x6b817c, INT_ADD@0x6b819c, INT_SLESS@0x6b81a0 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b8064 | MULTIEQUAL@0x6b806c |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b806c | INDIRECT@0x6b8078, MULTIEQUAL@0x6b8080 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b8080 | MULTIEQUAL@0x6b806c, MULTIEQUAL@0x6b8368 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b8164 | INDIRECT@0x6b817c, MULTIEQUAL@0x6b819c |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b819c | MULTIEQUAL@0x6b8164, INDIRECT@0x6b8330, MULTIEQUAL@0x6b81b0 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b81b0 | MULTIEQUAL@0x6b8318 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b81fc | INDIRECT@0x6b8210, MULTIEQUAL@0x6b8234 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b8234 | MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MULTIEQUAL@0x6b8318, MUL... |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b8318 | MULTIEQUAL@0x6b8354 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b8354 | MULTIEQUAL@0x6b8064, MULTIEQUAL@0x6b8368 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b8368 | MULTIEQUAL@0x6b8384 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b8384 | INDIRECT@0x6b83b4, MULTIEQUAL@0x6b83e0 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b83e0 | MULTIEQUAL@0x6b8384 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b80c4 | PTRSUB@0x6b80c8, PTRSUB@0x6b80c8, PTRSUB@0x6b80cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b80ac | PTRSUB@0x6b80bc, PTRSUB@0x6b80bc, PTRSUB@0x6b80c0 |

### SSA Def-Use Graph

Nodes: 158 | Edges: 450

## Decompiler AST

Nodes: 1048 | Edges: 1047

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b7fd8 | — |
| block_1 | BlockNode | B1 | 0x6b801c | — |
| block_2 | BlockNode | B2 | 0x6b8064 | — |
| block_3 | BlockNode | B3 | 0x6b806c | — |
| block_4 | BlockNode | B4 | 0x6b8074 | — |
| block_5 | BlockNode | B5 | 0x6b8094 | — |
| block_6 | BlockNode | B6 | 0x6b80ac | — |
| block_7 | BlockNode | B7 | 0x6b80ac | — |
| block_8 | BlockNode | B8 | 0x6b80c4 | — |
| block_9 | BlockNode | B9 | 0x6b80c4 | — |
| block_10 | BlockNode | B10 | 0x6b8124 | — |
| block_11 | BlockNode | B11 | 0x6b8130 | — |
| block_12 | BlockNode | B12 | 0x6b8140 | — |
| block_13 | BlockNode | B13 | 0x6b814c | — |
| block_14 | BlockNode | B14 | 0x6b8158 | — |
| block_15 | BlockNode | B15 | 0x6b8164 | — |
| block_16 | BlockNode | B16 | 0x6b816c | — |
| block_17 | BlockNode | B17 | 0x6b8174 | — |
| block_18 | BlockNode | B18 | 0x6b819c | — |
| block_19 | BlockNode | B19 | 0x6b81a4 | — |
| block_20 | BlockNode | B20 | 0x6b81a8 | — |
| block_21 | BlockNode | B21 | 0x6b8330 | — |
| block_22 | BlockNode | B22 | 0x6b8338 | — |
| block_23 | BlockNode | B23 | 0x6b81b0 | — |
| block_24 | BlockNode | B24 | 0x6b81c0 | — |
| block_25 | BlockNode | B25 | 0x6b81e0 | — |
| block_26 | BlockNode | B26 | 0x6b81fc | — |
| block_27 | BlockNode | B27 | 0x6b820c | — |
| block_28 | BlockNode | B28 | 0x6b8234 | — |
| block_29 | BlockNode | B29 | 0x6b8274 | — |
| block_30 | BlockNode | B30 | 0x6b8288 | — |
| block_31 | BlockNode | B31 | 0x6b8290 | — |
| block_32 | BlockNode | B32 | 0x6b8298 | — |
| block_33 | BlockNode | B33 | 0x6b82a4 | — |
| block_34 | BlockNode | B34 | 0x6b82b4 | — |
| block_35 | BlockNode | B35 | 0x6b82c4 | — |
| block_36 | BlockNode | B36 | 0x6b82d4 | — |
| block_37 | BlockNode | B37 | 0x6b82e4 | — |
| block_38 | BlockNode | B38 | 0x6b82f4 | — |
| block_39 | BlockNode | B39 | 0x6b8304 | — |
| block_40 | BlockNode | B40 | 0x6b830c | — |
| block_41 | BlockNode | B41 | 0x6b826c | — |
| block_42 | BlockNode | B42 | 0x6b8318 | — |
| block_43 | BlockNode | B43 | 0x6b8354 | — |
| block_44 | BlockNode | B44 | 0x6b8080 | — |
| block_45 | BlockNode | B45 | 0x6b8368 | — |
| block_46 | BlockNode | B46 | 0x6b8374 | — |
| block_47 | BlockNode | B47 | 0x6b8384 | — |
| block_48 | BlockNode | B48 | 0x6b838c | — |
| block_49 | BlockNode | B49 | 0x6b83a4 | — |
| block_50 | BlockNode | B50 | 0x6b8398 | — |
| block_51 | BlockNode | B51 | 0x6b83a8 | — |
| block_52 | BlockNode | B52 | 0x6b83bc | — |
| block_53 | BlockNode | B53 | 0x6b83e0 | — |
| block_54 | BlockNode | B54 | 0x6b83ec | — |
| stmt_0 | StmtNode | store | 0x6b8014 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b8014 | 1 |
| expr_3 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x3e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b8014 | 2 |
| expr_5 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x3e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b8018 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6b8018 | 4 |
| expr_9 | ExprNode | None (ram, 0x6b83ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b8020 | 5 |
| expr_11 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b8020 | 6 |
| expr_13 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8020 | 7 |
| expr_15 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8020 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b8034 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8038 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b803c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x63c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8040 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (register, 0x4020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b8044 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000646, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b8044 | 14 |
| expr_29 | ExprNode | (unique, 0x10000646, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b8048 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffeec, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6b8058 | 16 |
| expr_33 | ExprNode | None (ram, 0x6b8064, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b8064 | 17 |
| expr_35 | ExprNode | (register, 0x40c0, 8) (register, 0x4050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b8064 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b8064 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b8064 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x6b8064 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6b8064 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x6b8064 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x6b8064 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x6b8064 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b8064 | 26 |
| expr_53 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b8064 | 27 |
| expr_55 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b8068 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000011d, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6b806c | 29 |
| expr_59 | ExprNode | (unique, 0x1000064e, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b806c | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b806c | 31 |
| expr_63 | ExprNode | (unique, 0x1000011d, 4) (register, 0x4050, 4), (register, 0x40b8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b806c | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6b806c | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x6b806c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x6b806c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x6b806c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x6b806c | 37 |
| expr_75 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b806c | 38 |
| expr_77 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b806c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_80 | StmtNode | assignment | 0x6b806c | 40 |
| expr_81 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000064e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b8070 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6b8070 | 42 |
| expr_85 | ExprNode | None (ram, 0x6b8080, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x6b8078 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x40d8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b8078 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b8078 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x88, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b8078 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b8078 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b8078 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b8078 | 49 |
| expr_99 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b8078 | 50 |
| expr_101 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6b807c | 51 |
| expr_103 | ExprNode | None (ram, 0x6b8094, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b8080 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b8080 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6b8080 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6b8080 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6b8080 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6b8080 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6b8080 | 58 |
| expr_117 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b8080 | 59 |
| expr_119 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b808c | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6b808c | 61 |
| expr_123 | ExprNode | None (ram, 0x6b806c, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6b8094 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b8094 | 63 |
| expr_127 | ExprNode | (unique, 0x1000016e, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b8094 | 64 |
| expr_129 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b8094 | 65 |
| expr_131 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100003ba, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b8094 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051a, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6b8098 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b8098 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b8098 | 69 |
| expr_139 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b8098 | 70 |
| expr_141 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b8098 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052a, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b809c | 72 |
| expr_145 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b809c | 73 |
| expr_147 | ExprNode | (unique, 0x100003da, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b809c | 74 |
| expr_149 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b809c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053a, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b80a0 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b80a4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b80a8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6b80ac | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b80ac | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005fa, 8), (unique, 0x10000602, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b80ac | 81 |
| expr_163 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b80ac | 82 |
| expr_165 | ExprNode | (unique, 0x10000602, 8) (unique, 0x10000656, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b80ac | 83 |
| expr_167 | ExprNode | (unique, 0x10000656, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b80b0 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b80b4 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6b80bc | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000054a, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6b80bc | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b80bc | 88 |
| expr_177 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b80bc | 89 |
| expr_179 | ExprNode | (unique, 0x100001be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b80bc | 90 |
| expr_181 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b80bc | 91 |
| expr_183 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b80bc | 92 |
| expr_185 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b80bc | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f2, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6b80c0 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b80c0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b80c0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b80c0 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000402, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6b80c4 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b80c4 | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ea, 8), (unique, 0x100005f2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b80c4 | 100 |
| expr_201 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b80c4 | 101 |
| expr_203 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x1000065e, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b80c4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6b80c8 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000562, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6b80c8 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b80c8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b80c8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b80c8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b80c8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b80c8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000562, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b80c8 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000041a, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6b80cc | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b80cc | 112 |
| expr_225 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b80cc | 113 |
| expr_227 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b80cc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042a, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b80d0 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b80d4 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b80d8 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x6b80e4 | 118 |
| expr_237 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b80e4 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x1a9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b80e4 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x1a9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b80e4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff10, 4) (register, 0x5000, 4), (const, 0x1a9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b80e4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff14, 4) (register, 0x5020, 4), (const, 0x1a9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b80e4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff18, 4) (register, 0x5040, 4), (const, 0x1a9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b80e4 | 124 |
| expr_249 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1a9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b80e4 | 125 |
| expr_251 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x1a9, 4) | — | — |
| stmt_252 | StmtNode | load | 0x6b80e8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b80e8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000206, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b80e8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b80e8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b80e8 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000057a, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b80f4 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b80f8 | 132 |
| expr_265 | ExprNode | (unique, 0x100005da, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b80f8 | 133 |
| expr_267 | ExprNode | (unique, 0x100005e2, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6b80f8 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005da, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6b80f8 | 135 |
| expr_271 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100005e2, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6b80fc | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b80fc | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b8108 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (unique, 0x10000666, 4), (stack, 0xffffffffffffff14, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b8108 | 139 |
| expr_279 | ExprNode | (register, 0x5024, 4) (unique, 0x1000066a, 4), (stack, 0xffffffffffffff18, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b8108 | 140 |
| expr_281 | ExprNode | (unique, 0x10000666, 4) (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b8108 | 141 |
| expr_283 | ExprNode | (unique, 0x1000066a, 4) (register, 0x5044, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b810c | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff10, 4), (register, 0x5060, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b810c | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b8118 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b8120 | 145 |
| expr_291 | ExprNode | (unique, 0x2800, 1) (ram, 0xd8c178, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x6b8120 | 146 |
| expr_293 | ExprNode | None (ram, 0x6b8140, 1), (unique, 0x2800, 1) | — | — |
| stmt_294 | StmtNode | load | 0x6b8128 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b8128 | 148 |
| expr_297 | ExprNode | (unique, 0x10000226, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b8128 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000226, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b812c | 150 |
| expr_301 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011a, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x6b812c | 151 |
| expr_303 | ExprNode | None (ram, 0x6b8140, 1), (unique, 0x30c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b812c | 152 |
| expr_305 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | load | 0x6b8130 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b8130 | 154 |
| expr_309 | ExprNode | (unique, 0x10000236, 8) (register, 0x40d8, 8), (const, 0x584, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b8130 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000236, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b8134 | 156 |
| expr_313 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011b, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x6b8134 | 157 |
| expr_315 | ExprNode | None (ram, 0x6b8140, 1), (unique, 0x30c00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b8134 | 158 |
| expr_317 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b8140 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6b8148 | 160 |
| expr_321 | ExprNode | None (ram, 0x6b8158, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x6b814c | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b814c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x40d8, 8), (const, 0x720, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b8150 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6b8154 | 164 |
| expr_329 | ExprNode | None (ram, 0x6b81b0, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b815c | 165 |
| expr_331 | ExprNode | (unique, 0x1000013a, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b8160 | 166 |
| expr_333 | ExprNode | (register, 0x40e0, 4) (const, 0x4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b8160 | 167 |
| expr_335 | ExprNode | (unique, 0x1000062a, 4) (register, 0x40e0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b8164 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b8164 | 169 |
| expr_339 | ExprNode | (register, 0x40e0, 4) (unique, 0x1000062a, 4), (unique, 0x1000062e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b8164 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x6b8164 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6b8164 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6b8164 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6b8164 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6b8164 | 175 |
| expr_351 | ExprNode | (unique, 0x10000139, 1) (unique, 0x1000013a, 1), (unique, 0x10000134, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b8164 | 176 |
| expr_353 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b8164 | 177 |
| expr_355 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x6b8168 | 178 |
| expr_357 | ExprNode | None (ram, 0x6b8174, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b816c | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (register, 0x40e0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x6b8170 | 180 |
| expr_361 | ExprNode | None (ram, 0x6b819c, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | call | 0x6b817c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_364 | StmtNode | assignment | 0x6b817c | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x254, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b817c | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x254, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b817c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x254, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b817c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x254, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b817c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x254, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b817c | 187 |
| expr_375 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x254, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b817c | 188 |
| expr_377 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x254, 4) | — | — |
| stmt_378 | StmtNode | load | 0x6b8180 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b8180 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x40d8, 8), (const, 0x720, 8) | — | — |
| stmt_382 | StmtNode | call | 0x6b818c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b818c | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x25b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b818c | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x25b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b818c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x25b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b818c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x25b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b818c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x25b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b818c | 197 |
| expr_395 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x25b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b818c | 198 |
| expr_397 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x25b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b8190 | 199 |
| expr_399 | ExprNode | (unique, 0x7e800, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b8190 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b8198 | 201 |
| expr_403 | ExprNode | (unique, 0x1000066e, 1) (unique, 0x10000139, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b8198 | 202 |
| expr_405 | ExprNode | (unique, 0x10000137, 1) (unique, 0x1000066e, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b819c | 203 |
| expr_407 | ExprNode | (unique, 0x7a800, 4) (register, 0x40e0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b819c | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x6b819c | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x6b819c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x6b819c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x6b819c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x6b819c | 209 |
| expr_419 | ExprNode | (unique, 0x10000134, 1) (unique, 0x10000139, 1), (unique, 0x10000137, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b819c | 210 |
| expr_421 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b819c | 211 |
| expr_423 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b81a0 | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40e0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x6b81a0 | 213 |
| expr_427 | ExprNode | None (ram, 0x6b81a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x6b81a4 | 214 |
| expr_429 | ExprNode | None (ram, 0x6b8164, 1), (unique, 0x10000135, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b81a4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000135, 1) (unique, 0x10000134, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b81a4 | 216 |
| expr_433 | ExprNode | (unique, 0x1000062e, 4) (unique, 0x7a800, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x6b81ac | 217 |
| expr_435 | ExprNode | None (ram, 0x6b8330, 1), (unique, 0x100003a6, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b81ac | 218 |
| expr_437 | ExprNode | (unique, 0x100003a6, 1) (unique, 0x10000134, 1) | — | — |
| stmt_438 | StmtNode | load | 0x6b81b0 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b81b0 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x6b81b0 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8014 | *((register, 0x4028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8) | exact |
| 1 | 0x6b8014 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3e, 4) | inferred |
| 2 | 0x6b8014 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x3e, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x3e, 4) | inferred |
| 3 | 0x6b8018 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 4 | 0x6b8018 | if ((unique, 0x2400, 1)) goto (ram, 0x6b83ec, 1) |  | (ram, 0x6b83ec, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6b8020 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6b8020 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6b8020 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b8020 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6b8034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 10 | 0x6b8038 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6b803c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x63c, 8) | inferred |
| 12 | 0x6b8040 | (register, 0x4098, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4098, 8) | (register, 0x4020, 4) | inferred |
| 13 | 0x6b8044 | (register, 0x4040, 8) = int_or((unique, 0x10000646, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000646, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6b8044 | (unique, 0x10000646, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000646, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x6b8048 | (stack, 0xfffffffffffffeec, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeec, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x6b8058 | branch((ram, 0x6b8064, 1)) |  | (ram, 0x6b8064, 1) | inferred |
| 17 | 0x6b8064 | (register, 0x40c0, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40c0, 8) | (register, 0x4050, 4) | inferred |
| 18 | 0x6b8064 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 19 | 0x6b8064 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6b8064 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 21 | 0x6b8064 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 22 | 0x6b8064 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 23 | 0x6b8064 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 24 | 0x6b8064 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 25 | 0x6b8064 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 26 | 0x6b8064 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 27 | 0x6b8064 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 28 | 0x6b8068 | (register, 0x40b8, 4) = (unique, 0x1000011d, 4) + (const, 0x1, 4) | (register, 0x40b8, 4) | (unique, 0x1000011d, 4), (const, 0x1, 4) | exact |
| 29 | 0x6b806c | (unique, 0x1000064e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000064e, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x6b806c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x6b806c | (unique, 0x1000011d, 4) = phi((register, 0x4050, 4), (register, 0x40b8, 4)) | (unique, 0x1000011d, 4) | (register, 0x4050, 4), (register, 0x40b8, 4) | inferred |
| 32 | 0x6b806c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 33 | 0x6b806c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 34 | 0x6b806c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 35 | 0x6b806c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 36 | 0x6b806c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 37 | 0x6b806c | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 38 | 0x6b806c | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 39 | 0x6b806c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6b806c | (register, 0x40d8, 8) = cast((unique, 0x1000064e, 8)) | (register, 0x40d8, 8) | (unique, 0x1000064e, 8) | inferred |
| 41 | 0x6b8070 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6b8070 | if ((unique, 0x31600, 1)) goto (ram, 0x6b8080, 1) |  | (ram, 0x6b8080, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6b8078 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40d8, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40d8, 8) | inferred |
| 44 | 0x6b8078 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x88, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x88, 4) | inferred |
| 45 | 0x6b8078 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x88, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x88, 4) | inferred |
| 46 | 0x6b8078 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x88, 4) | inferred |
| 47 | 0x6b8078 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x88, 4) | inferred |
| 48 | 0x6b8078 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x88, 4) | inferred |
| 49 | 0x6b8078 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x88, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x88, 4) | inferred |
| 50 | 0x6b8078 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x88, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x88, 4) | inferred |
| 51 | 0x6b807c | if ((register, 0x4000, 1)) goto (ram, 0x6b8094, 1) |  | (ram, 0x6b8094, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x6b8080 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 53 | 0x6b8080 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 54 | 0x6b8080 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 55 | 0x6b8080 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 56 | 0x6b8080 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 57 | 0x6b8080 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 58 | 0x6b8080 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 59 | 0x6b8080 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 60 | 0x6b808c | (unique, 0x2400, 1) = int_slessequal((register, 0x4098, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x6b808c | if ((unique, 0x2400, 1)) goto (ram, 0x6b806c, 1) |  | (ram, 0x6b806c, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x6b8094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6b8094 | (unique, 0x1000016e, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b8094 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b8094 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b8094 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051a, 8), (const, 0x18, 8) | inferred |
| 67 | 0x6b8098 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6b8098 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b8098 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6b8098 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b8098 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052a, 8), (const, 0x18, 8) | inferred |
| 72 | 0x6b809c | (unique, 0x1000018e, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b809c | (unique, 0x100003da, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6b809c | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6b809c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053a, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6b80a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 77 | 0x6b80a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6b80a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 79 | 0x6b80ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6b80ac | (unique, 0x3b500, 8) = phi((unique, 0x100005fa, 8), (unique, 0x10000602, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005fa, 8), (unique, 0x10000602, 8) | inferred |
| 81 | 0x6b80ac | (unique, 0x100005fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005fa, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x6b80ac | (unique, 0x10000602, 8) = copy((unique, 0x10000656, 8)) | (unique, 0x10000602, 8) | (unique, 0x10000656, 8) | inferred |
| 83 | 0x6b80ac | (unique, 0x10000656, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000656, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x6b80b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 85 | 0x6b80b4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b80bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000054a, 8) | exact |
| 87 | 0x6b80bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x6b80bc | (unique, 0x100001b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6b80bc | (unique, 0x100001be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6b80bc | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6b80bc | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6b80bc | (unique, 0x1000054a, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6b80bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f2, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6b80c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x6b80c0 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6b80c0 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6b80c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000402, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6b80c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6b80c4 | (unique, 0x3b500, 8) = phi((unique, 0x100005ea, 8), (unique, 0x100005f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ea, 8), (unique, 0x100005f2, 8) | inferred |
| 100 | 0x6b80c4 | (unique, 0x100005ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ea, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x6b80c4 | (unique, 0x100005f2, 8) = copy((unique, 0x1000065e, 8)) | (unique, 0x100005f2, 8) | (unique, 0x1000065e, 8) | inferred |
| 102 | 0x6b80c4 | (unique, 0x1000065e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000065e, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x6b80c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000562, 8) | exact |
| 104 | 0x6b80c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x6b80c8 | (unique, 0x100001de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6b80c8 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6b80c8 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6b80c8 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6b80c8 | (unique, 0x10000562, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6b80c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041a, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6b80cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6b80cc | (unique, 0x100001f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6b80cc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6b80cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042a, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6b80d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x6b80d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x6b80d8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 118 | 0x6b80e4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x6b80e4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1a9, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1a9, 4) | inferred |
| 120 | 0x6b80e4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1a9, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1a9, 4) | inferred |
| 121 | 0x6b80e4 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x1a9, 4) | inferred |
| 122 | 0x6b80e4 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5020, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5020, 4), (const, 0x1a9, 4) | inferred |
| 123 | 0x6b80e4 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0x1a9, 4) | inferred |
| 124 | 0x6b80e4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1a9, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1a9, 4) | inferred |
| 125 | 0x6b80e4 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x1a9, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x1a9, 4) | inferred |
| 126 | 0x6b80e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x6b80e8 | (unique, 0x10000206, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6b80e8 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6b80e8 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6b80e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057a, 8), (const, 0x18, 8) | inferred |
| 131 | 0x6b80f4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 132 | 0x6b80f8 | (unique, 0x100005da, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100005da, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 133 | 0x6b80f8 | (unique, 0x100005e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100005e2, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 134 | 0x6b80f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005da, 8) | exact |
| 135 | 0x6b80f8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100005e2, 8) | exact |
| 136 | 0x6b80fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x6b80fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 138 | 0x6b8108 | (register, 0x5020, 4) = float_mult((unique, 0x10000666, 4), (stack, 0xffffffffffffff14, 4)) | (register, 0x5020, 4) | (unique, 0x10000666, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 139 | 0x6b8108 | (register, 0x5024, 4) = float_mult((unique, 0x1000066a, 4), (stack, 0xffffffffffffff18, 4)) | (register, 0x5024, 4) | (unique, 0x1000066a, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 140 | 0x6b8108 | (unique, 0x10000666, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000666, 4) | (register, 0x5040, 4) | inferred |
| 141 | 0x6b8108 | (unique, 0x1000066a, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000066a, 4) | (register, 0x5044, 4) | inferred |
| 142 | 0x6b810c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff10, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff10, 4), (register, 0x5060, 4) | inferred |
| 143 | 0x6b810c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x6b8118 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 145 | 0x6b8120 | (unique, 0x2800, 1) = float_less((ram, 0xd8c178, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (ram, 0xd8c178, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x6b8120 | if ((unique, 0x2800, 1)) goto (ram, 0x6b8140, 1) |  | (ram, 0x6b8140, 1), (unique, 0x2800, 1) | inferred |
| 147 | 0x6b8128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x6b8128 | (unique, 0x10000226, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000226, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 149 | 0x6b8128 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000226, 8), (const, 0x1, 8) | inferred |
| 150 | 0x6b812c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000011a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011a, 1), (const, 0x0, 1) | inferred |
| 151 | 0x6b812c | if ((unique, 0x30c00, 1)) goto (ram, 0x6b8140, 1) |  | (ram, 0x6b8140, 1), (unique, 0x30c00, 1) | inferred |
| 152 | 0x6b812c | (unique, 0x1000011a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000011a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 153 | 0x6b8130 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x6b8130 | (unique, 0x10000236, 8) = ptrsub((register, 0x40d8, 8), (const, 0x584, 8)) | (unique, 0x10000236, 8) | (register, 0x40d8, 8), (const, 0x584, 8) | inferred |
| 155 | 0x6b8130 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000236, 8), (const, 0x1, 8) | inferred |
| 156 | 0x6b8134 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000011b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011b, 1), (const, 0x0, 1) | inferred |
| 157 | 0x6b8134 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b8140, 1) |  | (ram, 0x6b8140, 1), (unique, 0x30c00, 1) | inferred |
| 158 | 0x6b8134 | (unique, 0x1000011b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 159 | 0x6b8140 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 160 | 0x6b8148 | if ((register, 0x108, 1)) goto (ram, 0x6b8158, 1) |  | (ram, 0x6b8158, 1), (register, 0x108, 1) | inferred |
| 161 | 0x6b814c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x6b814c | (unique, 0xc000, 8) = ptrsub((register, 0x40d8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40d8, 8), (const, 0x720, 8) | inferred |
| 163 | 0x6b8150 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 164 | 0x6b8154 | if ((register, 0x108, 1)) goto (ram, 0x6b81b0, 1) |  | (ram, 0x6b81b0, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6b815c | (unique, 0x1000013a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000013a, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x6b8160 | (register, 0x40e0, 4) = copy((const, 0x4, 4)) | (register, 0x40e0, 4) | (const, 0x4, 4) | inferred |
| 167 | 0x6b8160 | (unique, 0x1000062a, 4) = copy((register, 0x40e0, 4)) | (unique, 0x1000062a, 4) | (register, 0x40e0, 4) | inferred |
| 168 | 0x6b8164 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 169 | 0x6b8164 | (register, 0x40e0, 4) = phi((unique, 0x1000062a, 4), (unique, 0x1000062e, 4)) | (register, 0x40e0, 4) | (unique, 0x1000062a, 4), (unique, 0x1000062e, 4) | inferred |
| 170 | 0x6b8164 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 171 | 0x6b8164 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 172 | 0x6b8164 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 173 | 0x6b8164 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 174 | 0x6b8164 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 175 | 0x6b8164 | (unique, 0x10000139, 1) = phi((unique, 0x1000013a, 1), (unique, 0x10000134, 1)) | (unique, 0x10000139, 1) | (unique, 0x1000013a, 1), (unique, 0x10000134, 1) | inferred |
| 176 | 0x6b8164 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 177 | 0x6b8164 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 178 | 0x6b8168 | if ((register, 0x108, 1)) goto (ram, 0x6b8174, 1) |  | (ram, 0x6b8174, 1), (register, 0x108, 1) | inferred |
| 179 | 0x6b816c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (register, 0x40e0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (register, 0x40e0, 4) | inferred |
| 180 | 0x6b8170 | if ((register, 0x108, 1)) goto (ram, 0x6b819c, 1) |  | (ram, 0x6b819c, 1), (register, 0x108, 1) | inferred |
| 181 | 0x6b817c | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (register, 0x40e0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (register, 0x40e0, 4) | inferred |
| 182 | 0x6b817c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x254, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x254, 4) | inferred |
| 183 | 0x6b817c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x254, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x254, 4) | inferred |
| 184 | 0x6b817c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x254, 4) | inferred |
| 185 | 0x6b817c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x254, 4) | inferred |
| 186 | 0x6b817c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x254, 4) | inferred |
| 187 | 0x6b817c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x254, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x254, 4) | inferred |
| 188 | 0x6b817c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x254, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x254, 4) | inferred |
| 189 | 0x6b8180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x6b8180 | (unique, 0xc000, 8) = ptrsub((register, 0x40d8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40d8, 8), (const, 0x720, 8) | inferred |
| 191 | 0x6b818c | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 192 | 0x6b818c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x25b, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x25b, 4) | inferred |
| 193 | 0x6b818c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x25b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x25b, 4) | inferred |
| 194 | 0x6b818c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x25b, 4) | inferred |
| 195 | 0x6b818c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x25b, 4) | inferred |
| 196 | 0x6b818c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x25b, 4) | inferred |
| 197 | 0x6b818c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x25b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x25b, 4) | inferred |
| 198 | 0x6b818c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x25b, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x25b, 4) | inferred |
| 199 | 0x6b8190 | (unique, 0x7e800, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x7e800, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 200 | 0x6b8190 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 201 | 0x6b8198 | (unique, 0x1000066e, 1) = int_or((unique, 0x10000139, 1), (register, 0x108, 1)) | (unique, 0x1000066e, 1) | (unique, 0x10000139, 1), (register, 0x108, 1) | inferred |
| 202 | 0x6b8198 | (unique, 0x10000137, 1) = cast((unique, 0x1000066e, 1)) | (unique, 0x10000137, 1) | (unique, 0x1000066e, 1) | inferred |
| 203 | 0x6b819c | (unique, 0x7a800, 4) = (register, 0x40e0, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x40e0, 4), (const, 0xffffffff, 4) | exact |
| 204 | 0x6b819c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 205 | 0x6b819c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 206 | 0x6b819c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 207 | 0x6b819c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 208 | 0x6b819c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 209 | 0x6b819c | (unique, 0x10000134, 1) = phi((unique, 0x10000139, 1), (unique, 0x10000137, 1)) | (unique, 0x10000134, 1) | (unique, 0x10000139, 1), (unique, 0x10000137, 1) | inferred |
| 210 | 0x6b819c | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 211 | 0x6b819c | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 212 | 0x6b81a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40e0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40e0, 4) | inferred |
| 213 | 0x6b81a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6b81a8, 1) |  | (ram, 0x6b81a8, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x6b81a4 | if ((unique, 0x10000135, 1)) goto (ram, 0x6b8164, 1) |  | (ram, 0x6b8164, 1), (unique, 0x10000135, 1) | inferred |
| 215 | 0x6b81a4 | (unique, 0x10000135, 1) = bool_negate((unique, 0x10000134, 1)) | (unique, 0x10000135, 1) | (unique, 0x10000134, 1) | inferred |
| 216 | 0x6b81a4 | (unique, 0x1000062e, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x1000062e, 4) | (unique, 0x7a800, 4) | inferred |
| 217 | 0x6b81ac | if ((unique, 0x100003a6, 1)) goto (ram, 0x6b8330, 1) |  | (ram, 0x6b8330, 1), (unique, 0x100003a6, 1) | inferred |
| 218 | 0x6b81ac | (unique, 0x100003a6, 1) = bool_negate((unique, 0x10000134, 1)) | (unique, 0x100003a6, 1) | (unique, 0x10000134, 1) | inferred |
| 219 | 0x6b81b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x6b81b0 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 221 | 0x6b81b0 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 222 | 0x6b81b0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 223 | 0x6b81b0 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 224 | 0x6b81b0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 225 | 0x6b81b0 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 226 | 0x6b81b0 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 227 | 0x6b81b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40d8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40d8, 8), (const, 0x720, 8) | inferred |
| 228 | 0x6b81b8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 229 | 0x6b81bc | if ((register, 0x108, 1)) goto (ram, 0x6b8318, 1) |  | (ram, 0x6b8318, 1), (register, 0x108, 1) | inferred |
| 230 | 0x6b81c8 | (stack, 0xfffffffffffffef8, 8) = copy((const, 0x2800000027, 8)) | (stack, 0xfffffffffffffef8, 8) | (const, 0x2800000027, 8) | inferred |
| 231 | 0x6b81c8 | (stack, 0xfffffffffffffef0, 8) = copy((const, 0x2500000024, 8)) | (stack, 0xfffffffffffffef0, 8) | (const, 0x2500000024, 8) | inferred |
| 232 | 0x6b81cc | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 233 | 0x6b81cc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x298, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x298, 4) | inferred |
| 234 | 0x6b81cc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x298, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x298, 4) | inferred |
| 235 | 0x6b81cc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x298, 4) | inferred |
| 236 | 0x6b81cc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x298, 4) | inferred |
| 237 | 0x6b81cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x298, 4) | inferred |
| 238 | 0x6b81cc | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x298, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x298, 4) | inferred |
| 239 | 0x6b81cc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x298, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x298, 4) | inferred |
| 240 | 0x6b81dc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 241 | 0x6b81dc | if ((unique, 0x30c00, 1)) goto (ram, 0x6b81fc, 1) |  | (ram, 0x6b81fc, 1), (unique, 0x30c00, 1) | inferred |
| 242 | 0x6b81e8 | (register, 0x4000, 1) = (ram, 0x6b840c, 8)((register, 0x4008, 8), (register, 0x40d8, 8)) | (register, 0x4000, 1) | (ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0x40d8, 8) | inferred |
| 243 | 0x6b81e8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x2a7, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x2a7, 4) | inferred |
| 244 | 0x6b81e8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x2a7, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x2a7, 4) | inferred |
| 245 | 0x6b81e8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2a7, 4) | inferred |
| 246 | 0x6b81e8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x2a7, 4) | inferred |
| 247 | 0x6b81e8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2a7, 4) | inferred |
| 248 | 0x6b81e8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2a7, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2a7, 4) | inferred |
| 249 | 0x6b81e8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2a7, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2a7, 4) | inferred |
| 250 | 0x6b81f8 | if ((unique, 0x1000013d, 1)) goto (ram, 0x6b8314, 1) |  | (ram, 0x6b8314, 1), (unique, 0x1000013d, 1) | inferred |
| 251 | 0x6b81f8 | (unique, 0x1000013d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013d, 1) | (register, 0x4000, 1) | inferred |
| 252 | 0x6b81fc | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 253 | 0x6b81fc | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 254 | 0x6b81fc | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 255 | 0x6b81fc | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 256 | 0x6b81fc | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 257 | 0x6b81fc | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 258 | 0x6b81fc | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 259 | 0x6b8208 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6b8208 | if ((unique, 0x31400, 1)) goto (ram, 0x6b8234, 1) |  | (ram, 0x6b8234, 1), (unique, 0x31400, 1) | inferred |
| 261 | 0x6b8208 | (unique, 0x10000636, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000636, 8) | (ram, 0xd8c170, 8) | inferred |
| 262 | 0x6b8210 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 263 | 0x6b8210 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x2bc, 4) | inferred |
| 264 | 0x6b8210 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x2bc, 4) | inferred |
| 265 | 0x6b8210 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2bc, 4) | inferred |
| 266 | 0x6b8210 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x2bc, 4) | inferred |
| 267 | 0x6b8210 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2bc, 4) | inferred |
| 268 | 0x6b8210 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2bc, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2bc, 4) | inferred |
| 269 | 0x6b8210 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2bc, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2bc, 4) | inferred |
| 270 | 0x6b8218 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 271 | 0x6b8218 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x2bf, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x2bf, 4) | inferred |
| 272 | 0x6b8218 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x2bf, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x2bf, 4) | inferred |
| 273 | 0x6b8218 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2bf, 4) | inferred |
| 274 | 0x6b8218 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x2bf, 4) | inferred |
| 275 | 0x6b8218 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2bf, 4) | inferred |
| 276 | 0x6b8218 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2bf, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2bf, 4) | inferred |
| 277 | 0x6b8218 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2bf, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2bf, 4) | inferred |
| 278 | 0x6b8230 | (unique, 0x1000063e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000063e, 8) | (register, 0x4000, 8) | inferred |
| 279 | 0x6b8234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x6b8234 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 281 | 0x6b8234 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 282 | 0x6b8234 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 283 | 0x6b8234 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 284 | 0x6b8234 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 285 | 0x6b8234 | (ram, 0xd8c170, 8) = phi((unique, 0x10000636, 8), (unique, 0x1000063e, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000636, 8), (unique, 0x1000063e, 8) | inferred |
| 286 | 0x6b8234 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 287 | 0x6b8234 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 288 | 0x6b8244 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x6b8244 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 290 | 0x6b8244 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x160, 8) | inferred |
| 291 | 0x6b824c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 292 | 0x6b8250 | (unique, 0x24100, 8) = ptrsub((ram, 0xd8c170, 8), (const, 0xd4ec, 8)) | (unique, 0x24100, 8) | (ram, 0xd8c170, 8), (const, 0xd4ec, 8) | inferred |
| 293 | 0x6b8258 | (unique, 0x24100, 8) = ptrsub((ram, 0xd8c170, 8), (const, 0xcb50, 8)) | (unique, 0x24100, 8) | (ram, 0xd8c170, 8), (const, 0xcb50, 8) | inferred |
| 294 | 0x6b825c | (unique, 0x24100, 8) = ptrsub((ram, 0xd8c170, 8), (const, 0xc1b4, 8)) | (unique, 0x24100, 8) | (ram, 0xd8c170, 8), (const, 0xc1b4, 8) | inferred |
| 295 | 0x6b8260 | (unique, 0x10000296, 8) = ptrsub((ram, 0xd8c170, 8), (const, 0x4, 8)) | (unique, 0x10000296, 8) | (ram, 0xd8c170, 8), (const, 0x4, 8) | inferred |
| 296 | 0x6b8260 | (unique, 0x23700, 8) = ptradd((unique, 0x10000296, 8), (register, 0x4040, 8), (const, 0x99c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000296, 8), (register, 0x4040, 8), (const, 0x99c, 8) | inferred |
| 297 | 0x6b8264 | (register, 0x4070, 4) = copy((const, 0x24, 4)) | (register, 0x4070, 4) | (const, 0x24, 4) | inferred |
| 298 | 0x6b8268 | branch((ram, 0x6b8274, 1)) |  | (ram, 0x6b8274, 1) | inferred |
| 299 | 0x6b826c | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 300 | 0x6b826c | (unique, 0x1000066f, 8) = (register, 0x4040, 8) + (unique, 0xda00, 8) | (unique, 0x1000066f, 8) | (register, 0x4040, 8), (unique, 0xda00, 8) | exact |
| 301 | 0x6b826c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 302 | 0x6b826c | (unique, 0xe300, 8) = cast((unique, 0x1000066f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000066f, 8) | inferred |
| 303 | 0x6b8270 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 304 | 0x6b8274 | (unique, 0xb700, 8) = int_sext((register, 0x4070, 4)) | (unique, 0xb700, 8) | (register, 0x4070, 4) | inferred |
| 305 | 0x6b8274 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 306 | 0x6b8274 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x49a00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x49a00, 4) | inferred |
| 307 | 0x6b8278 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 308 | 0x6b8278 | (unique, 0x100002b6, 8) = ptrsub((ram, 0xd8c170, 8), (const, 0xc034, 8)) | (unique, 0x100002b6, 8) | (ram, 0xd8c170, 8), (const, 0xc034, 8) | inferred |
| 309 | 0x6b8278 | (unique, 0xe300, 8) = ptradd((unique, 0x100002b6, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b6, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 310 | 0x6b8278 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 311 | 0x6b8278 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 312 | 0x6b8278 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 313 | 0x6b8278 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 314 | 0x6b8278 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 315 | 0x6b8278 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 316 | 0x6b827c | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xfffffffe, 4) | inferred |
| 317 | 0x6b8284 | if ((register, 0x108, 1)) goto (ram, 0x6b82a4, 1) |  | (ram, 0x6b82a4, 1), (register, 0x108, 1) | inferred |
| 318 | 0x6b8284 | (unique, 0x1000060a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000060a, 8) | (unique, 0x24100, 8) | inferred |
| 319 | 0x6b8288 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 320 | 0x6b828c | if ((register, 0x108, 1)) goto (ram, 0x6b82a0, 1) |  | (ram, 0x6b82a0, 1), (register, 0x108, 1) | inferred |
| 321 | 0x6b828c | (unique, 0x10000612, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000612, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x6b8290 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x6b8290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 324 | 0x6b8294 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 325 | 0x6b8298 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 326 | 0x6b8298 | (unique, 0x1000061a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000061a, 8) | (unique, 0x24100, 8) | inferred |
| 327 | 0x6b8298 | (unique, 0x10000622, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000622, 8) | (unique, 0x24100, 8) | inferred |
| 328 | 0x6b82a4 | (register, 0x4078, 8) = phi((unique, 0x1000060a, 8), (unique, 0x10000612, 8), (unique, 0x1000061a, 8), (unique, 0x10000622, 8)) | (register, 0x4078, 8) | (unique, 0x1000060a, 8), (unique, 0x10000612, 8), (unique, 0x100006... | inferred |
| 329 | 0x6b82a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 330 | 0x6b82a8 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6b82a8 | (unique, 0x1000046a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6b82a8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ce, 8), (register, 0x4070, 8), (const, 0x3c, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ce, 8), (register, 0x4070, 8), (const, 0x3c, 8) | inferred |
| 333 | 0x6b82ac | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xc8, 4) | inferred |
| 334 | 0x6b82b0 | if ((register, 0x108, 1)) goto (ram, 0x6b8314, 1) |  | (ram, 0x6b8314, 1), (register, 0x108, 1) | inferred |
| 335 | 0x6b82b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x6b82b8 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6b82b8 | (unique, 0x1000047a, 8) = ptradd((unique, 0x100002e6, 8), (register, 0x4070, 8), (const, 0x3c, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100002e6, 8), (register, 0x4070, 8), (const, 0x3c, 8) | inferred |
| 338 | 0x6b82b8 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 339 | 0x6b82b8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000482, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000482, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 340 | 0x6b82bc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 341 | 0x6b82c0 | if ((register, 0x108, 1)) goto (ram, 0x6b8314, 1) |  | (ram, 0x6b8314, 1), (register, 0x108, 1) | inferred |
| 342 | 0x6b82c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x6b82c8 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6b82c8 | (unique, 0x10000492, 8) = ptradd((unique, 0x100002fe, 8), (register, 0x4070, 8), (const, 0x3c, 8)) | (unique, 0x10000492, 8) | (unique, 0x100002fe, 8), (register, 0x4070, 8), (const, 0x3c, 8) | inferred |
| 345 | 0x6b82c8 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6b82c8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000049a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 347 | 0x6b82cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 348 | 0x6b82d0 | if ((register, 0x108, 1)) goto (ram, 0x6b8314, 1) |  | (ram, 0x6b8314, 1), (register, 0x108, 1) | inferred |
| 349 | 0x6b82d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x6b82d8 | (unique, 0x10000316, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6b82d8 | (unique, 0x100004aa, 8) = ptradd((unique, 0x10000316, 8), (register, 0x4070, 8), (const, 0x3c, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000316, 8), (register, 0x4070, 8), (const, 0x3c, 8) | inferred |
| 352 | 0x6b82d8 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6b82d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004b2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 354 | 0x6b82dc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 355 | 0x6b82e0 | if ((register, 0x108, 1)) goto (ram, 0x6b8314, 1) |  | (ram, 0x6b8314, 1), (register, 0x108, 1) | inferred |
| 356 | 0x6b82e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 357 | 0x6b82e8 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6b82e8 | (unique, 0x100004c2, 8) = ptradd((unique, 0x1000032e, 8), (register, 0x4070, 8), (const, 0x3c, 8)) | (unique, 0x100004c2, 8) | (unique, 0x1000032e, 8), (register, 0x4070, 8), (const, 0x3c, 8) | inferred |
| 359 | 0x6b82e8 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6b82e8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 361 | 0x6b82ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 362 | 0x6b82f0 | if ((register, 0x108, 1)) goto (ram, 0x6b8314, 1) |  | (ram, 0x6b8314, 1), (register, 0x108, 1) | inferred |
| 363 | 0x6b82f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x6b82f8 | (unique, 0x10000346, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 365 | 0x6b82f8 | (unique, 0x100004da, 8) = ptradd((unique, 0x10000346, 8), (register, 0x4070, 8), (const, 0x3c, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000346, 8), (register, 0x4070, 8), (const, 0x3c, 8) | inferred |
| 366 | 0x6b82f8 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6b82f8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004e2, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e2, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 368 | 0x6b8300 | (unique, 0x2800, 1) = int_sless((const, 0x3, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (const, 0x3, 8), (register, 0x4048, 8) | inferred |
| 369 | 0x6b8300 | if ((unique, 0x2800, 1)) goto (ram, 0x6b830c, 1) |  | (ram, 0x6b830c, 1), (unique, 0x2800, 1) | inferred |
| 370 | 0x6b8304 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 371 | 0x6b8308 | if ((register, 0x108, 1)) goto (ram, 0x6b826c, 1) |  | (ram, 0x6b826c, 1), (register, 0x108, 1) | inferred |
| 372 | 0x6b830c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 373 | 0x6b8310 | if ((register, 0x108, 1)) goto (ram, 0x6b805c, 1) |  | (ram, 0x6b805c, 1), (register, 0x108, 1) | inferred |
| 374 | 0x6b8318 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 375 | 0x6b8318 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 376 | 0x6b8318 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 377 | 0x6b8318 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 378 | 0x6b8318 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 379 | 0x6b8318 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0... | inferred |
| 380 | 0x6b8318 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0... | inferred |
| 381 | 0x6b8320 | (unique, 0x22f00, 4) = (stack, 0xfffffffffffffeec, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1, 4) | exact |
| 382 | 0x6b8324 | (unique, 0xb700, 8) = int_sext((unique, 0x10000677, 4)) | (unique, 0xb700, 8) | (unique, 0x10000677, 4) | inferred |
| 383 | 0x6b8324 | *((unique, 0xe300, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8) | exact |
| 384 | 0x6b8324 | (unique, 0x10000366, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10000366, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 385 | 0x6b8324 | (unique, 0xe300, 8) = ptradd((unique, 0x10000366, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000366, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 386 | 0x6b8324 | (unique, 0x10000677, 4) = cast((stack, 0xfffffffffffffeec, 4)) | (unique, 0x10000677, 4) | (stack, 0xfffffffffffffeec, 4) | inferred |
| 387 | 0x6b832c | branch((ram, 0x6b834c, 1)) |  | (ram, 0x6b834c, 1) | inferred |
| 388 | 0x6b832c | (unique, 0x10000632, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000632, 4) | (unique, 0x22f00, 4) | inferred |
| 389 | 0x6b8330 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 390 | 0x6b8330 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x3df, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x3df, 4) | inferred |
| 391 | 0x6b8330 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x3df, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x3df, 4) | inferred |
| 392 | 0x6b8330 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x3df, 4) | inferred |
| 393 | 0x6b8330 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x3df, 4) | inferred |
| 394 | 0x6b8330 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3df, 4) | inferred |
| 395 | 0x6b8330 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3df, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3df, 4) | inferred |
| 396 | 0x6b8330 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x3df, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x3df, 4) | inferred |
| 397 | 0x6b8334 | if ((unique, 0x100003a8, 1)) goto (ram, 0x6b8348, 1) |  | (ram, 0x6b8348, 1), (unique, 0x100003a8, 1) | inferred |
| 398 | 0x6b8334 | (unique, 0x100003a8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100003a8, 1) | (register, 0x4000, 1) | inferred |
| 399 | 0x6b8340 | (register, 0x4000, 1) = (ram, 0x6b840c, 8)((register, 0x4008, 8), (register, 0x40d8, 8)) | (register, 0x4000, 1) | (ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0x40d8, 8) | inferred |
| 400 | 0x6b8340 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x3e8, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x3e8, 4) | inferred |
| 401 | 0x6b8340 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x3e8, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x3e8, 4) | inferred |
| 402 | 0x6b8340 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x3e8, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x3e8, 4) | inferred |
| 403 | 0x6b8340 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x3e8, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x3e8, 4) | inferred |
| 404 | 0x6b8340 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3e8, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3e8, 4) | inferred |
| 405 | 0x6b8340 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3e8, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3e8, 4) | inferred |
| 406 | 0x6b8340 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x3e8, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x3e8, 4) | inferred |
| 407 | 0x6b8344 | if ((unique, 0x100003a9, 1)) goto (ram, 0x6b81b0, 1) |  | (ram, 0x6b81b0, 1), (unique, 0x100003a9, 1) | inferred |
| 408 | 0x6b8344 | (unique, 0x100003a9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100003a9, 1) | (register, 0x4000, 1) | inferred |
| 409 | 0x6b8354 | (stack, 0xfffffffffffffeec, 4) = phi((unique, 0x10000632, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (unique, 0x10000632, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0x... | inferred |
| 410 | 0x6b8354 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 411 | 0x6b8354 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 412 | 0x6b8354 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 413 | 0x6b8354 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 414 | 0x6b8354 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 415 | 0x6b8354 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0... | inferred |
| 416 | 0x6b8354 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0... | inferred |
| 417 | 0x6b835c | (unique, 0x2400, 1) = int_sless((register, 0x40b8, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (register, 0x40b8, 4), (register, 0x4020, 4) | inferred |
| 418 | 0x6b835c | if ((unique, 0x2400, 1)) goto (ram, 0x6b8064, 1) |  | (ram, 0x6b8064, 1), (unique, 0x2400, 1) | inferred |
| 419 | 0x6b8368 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 420 | 0x6b8368 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 421 | 0x6b8368 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 422 | 0x6b8368 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 423 | 0x6b8368 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 424 | 0x6b8368 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 425 | 0x6b8368 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 426 | 0x6b8368 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 427 | 0x6b8370 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000067b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000067b, 4) | inferred |
| 428 | 0x6b8370 | if ((unique, 0x2400, 1)) goto (ram, 0x6b83ec, 1) |  | (ram, 0x6b83ec, 1), (unique, 0x2400, 1) | inferred |
| 429 | 0x6b8370 | (unique, 0x1000067b, 4) = cast((stack, 0xfffffffffffffeec, 4)) | (unique, 0x1000067b, 4) | (stack, 0xfffffffffffffeec, 4) | inferred |
| 430 | 0x6b8378 | (register, 0x40b8, 8) = int_zext((stack, 0xfffffffffffffeec, 4)) | (register, 0x40b8, 8) | (stack, 0xfffffffffffffeec, 4) | inferred |
| 431 | 0x6b837c | (register, 0x40c0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40c0, 4) | (const, 0xffffffff, 4) | inferred |
| 432 | 0x6b8380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 433 | 0x6b8384 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0x4, 4) | inferred |
| 434 | 0x6b8384 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 435 | 0x6b8384 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 436 | 0x6b8384 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 437 | 0x6b8384 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 438 | 0x6b8384 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 439 | 0x6b8384 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 440 | 0x6b8384 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 441 | 0x6b8384 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 442 | 0x6b8384 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 443 | 0x6b8384 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 444 | 0x6b8388 | if ((register, 0x108, 1)) goto (ram, 0x6b83e0, 1) |  | (ram, 0x6b83e0, 1), (register, 0x108, 1) | inferred |
| 445 | 0x6b838c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 446 | 0x6b838c | (unique, 0x1000037e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000037e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 447 | 0x6b838c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037e, 8), (const, 0x1, 8) | inferred |
| 448 | 0x6b8390 | (unique, 0x1000067f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000067f, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 449 | 0x6b8390 | (register, 0x40c8, 8) = cast((unique, 0x1000067f, 8)) | (register, 0x40c8, 8) | (unique, 0x1000067f, 8) | inferred |
| 450 | 0x6b8394 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011c, 1), (const, 0x0, 1) | inferred |
| 451 | 0x6b8394 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b83a4, 1) |  | (ram, 0x6b83a4, 1), (unique, 0x30c00, 1) | inferred |
| 452 | 0x6b8394 | (unique, 0x1000011c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000011c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 453 | 0x6b8398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 454 | 0x6b8398 | (unique, 0x1000038e, 8) = ptrsub((register, 0x40c8, 8), (const, 0x584, 8)) | (unique, 0x1000038e, 8) | (register, 0x40c8, 8), (const, 0x584, 8) | inferred |
| 455 | 0x6b8398 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038e, 8), (const, 0x1, 8) | inferred |
| 456 | 0x6b839c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 457 | 0x6b83a0 | branch((ram, 0x6b83a8, 1)) |  | (ram, 0x6b83a8, 1) | inferred |
| 458 | 0x6b83a4 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 459 | 0x6b83a8 | (register, 0x4040, 1) = phi((unique, 0x24300, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x24300, 1), (register, 0x4040, 1) | inferred |
| 460 | 0x6b83a8 | (unique, 0x3f800, 1) = int_xor((register, 0x4040, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 461 | 0x6b83b4 | (register, 0x4000, 1) = (ram, 0x329cc0, 8)((register, 0x4008, 8), (register, 0x40c8, 8), (unique, 0x10000687, 1)) | (register, 0x4000, 1) | (ram, 0x329cc0, 8), (register, 0x4008, 8), (register, 0x40c8, 8), (... | inferred |
| 462 | 0x6b83b4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xe9, 4) | inferred |
| 463 | 0x6b83b4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xe9, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xe9, 4) | inferred |
| 464 | 0x6b83b4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xe9, 4) | inferred |
| 465 | 0x6b83b4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xe9, 4) | inferred |
| 466 | 0x6b83b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe9, 4) | inferred |
| 467 | 0x6b83b4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xe9, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xe9, 4) | inferred |
| 468 | 0x6b83b4 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0xe9, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0xe9, 4) | inferred |
| 469 | 0x6b83b4 | (unique, 0x10000687, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x10000687, 1) | (unique, 0x3f800, 1) | inferred |
| 470 | 0x6b83b8 | if ((register, 0x4000, 1)) goto (ram, 0x6b83e0, 1) |  | (ram, 0x6b83e0, 1), (register, 0x4000, 1) | inferred |
| 471 | 0x6b83d8 | (register, 0x4000, 4) = (ram, 0x6b8630, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x40c0, 4), (register, 0x40c8, 8), (register, 0x4028, 8), (register, 0x4030, 8)) | (register, 0x4000, 4) | (ram, 0x6b8630, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 472 | 0x6b83d8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xf7, 4) | inferred |
| 473 | 0x6b83d8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xf7, 4) | inferred |
| 474 | 0x6b83d8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xf7, 4) | inferred |
| 475 | 0x6b83d8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xf7, 4) | inferred |
| 476 | 0x6b83d8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xf7, 4) | inferred |
| 477 | 0x6b83d8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xf7, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xf7, 4) | inferred |
| 478 | 0x6b83d8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0xf7, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0xf7, 4) | inferred |
| 479 | 0x6b83e0 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 480 | 0x6b83e0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x4000, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x4000, 4) | inferred |
| 481 | 0x6b83e0 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 482 | 0x6b83e0 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 483 | 0x6b83e0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 484 | 0x6b83e0 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 485 | 0x6b83e0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 486 | 0x6b83e0 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 487 | 0x6b83e0 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 488 | 0x6b83e4 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 489 | 0x6b83e8 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6b83e8 | if ((unique, 0x31400, 1)) goto (ram, 0x6b8384, 1) |  | (ram, 0x6b8384, 1), (unique, 0x31400, 1) | inferred |
| 491 | 0x6b83ec | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 492 | 0x6b83ec | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 493 | 0x6b8408 | return  |  | (const, 0x0, 8) | inferred |
| 494 | 0x6b8408 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 495 | 0x6b8408 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1[16] | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7fd8\n0x6b8018"]
    BB1["Block 1\n0x6b801c\n0x6b8058"]
    BB2["Block 2\n0x6b8064\n0x6b8068"]
    BB3["Block 3\n0x6b806c\n0x6b8070"]
    BB4["Block 4\n0x6b8074\n0x6b807c"]
    BB5["Block 5\n0x6b8094\n0x6b80ac"]
    BB6["Block 6\n0x6b80ac\n0x6b80ac"]
    BB7["Block 7\n0x6b80ac\n0x6b80c4"]
    BB8["Block 8\n0x6b80c4\n0x6b80c4"]
    BB9["Block 9\n0x6b80c4\n0x6b8120"]
    BB10["Block 10\n0x6b8124\n0x6b812c"]
    BB11["Block 11\n0x6b8130\n0x6b8134"]
    BB12["Block 12\n0x6b8140\n0x6b8148"]
    BB13["Block 13\n0x6b814c\n0x6b8154"]
    BB14["Block 14\n0x6b8158\n0x6b8160"]
    BB15["Block 15\n0x6b8164\n0x6b8168"]
    BB16["Block 16\n0x6b816c\n0x6b8170"]
    BB17["Block 17\n0x6b8174\n0x6b8198"]
    BB18["Block 18\n0x6b819c\n0x6b81a0"]
    BB19["Block 19\n0x6b81a4\n0x6b81a4"]
    BB20["Block 20\n0x6b81a8\n0x6b81ac"]
    BB21["Block 21\n0x6b8330\n0x6b8334"]
    BB22["Block 22\n0x6b8338\n0x6b8344"]
    BB23["Block 23\n0x6b81b0\n0x6b81bc"]
    BB24["Block 24\n0x6b81c0\n0x6b81dc"]
    BB25["Block 25\n0x6b81e0\n0x6b81f8"]
    BB26["Block 26\n0x6b81fc\n0x6b8208"]
    BB27["Block 27\n0x6b820c\n0x6b8230"]
    BB28["Block 28\n0x6b8234\n0x6b8268"]
    BB29["Block 29\n0x6b8274\n0x6b8284"]
    BB30["Block 30\n0x6b8288\n0x6b828c"]
    BB31["Block 31\n0x6b8290\n0x6b8298"]
    BB32["Block 32\n0x6b8298\n0x6b8298"]
    BB33["Block 33\n0x6b82a4\n0x6b82b0"]
    BB34["Block 34\n0x6b82b4\n0x6b82c0"]
    BB35["Block 35\n0x6b82c4\n0x6b82d0"]
    BB36["Block 36\n0x6b82d4\n0x6b82e0"]
    BB37["Block 37\n0x6b82e4\n0x6b82f0"]
    BB38["Block 38\n0x6b82f4\n0x6b8300"]
    BB39["Block 39\n0x6b8304\n0x6b8308"]
    BB40["Block 40\n0x6b830c\n0x6b8310"]
    BB41["Block 41\n0x6b826c\n0x6b8270"]
    BB42["Block 42\n0x6b8318\n0x6b832c"]
    BB43["Block 43\n0x6b8354\n0x6b835c"]
    BB44["Block 44\n0x6b8080\n0x6b808c"]
    BB45["Block 45\n0x6b8368\n0x6b8370"]
    BB46["Block 46\n0x6b8374\n0x6b8380"]
    BB47["Block 47\n0x6b8384\n0x6b8388"]
    BB48["Block 48\n0x6b838c\n0x6b8394"]
    BB49["Block 49\n0x6b83a4\n0x6b83a4"]
    BB50["Block 50\n0x6b8398\n0x6b83a0"]
    BB51["Block 51\n0x6b83a8\n0x6b83b8"]
    BB52["Block 52\n0x6b83bc\n0x6b83dc"]
    BB53["Block 53\n0x6b83e0\n0x6b83e8"]
    BB54["Block 54\n0x6b83ec\n0x6b8408"]
    BB0 -->|"branch false"| BB54
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB44
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB44
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB43
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB43
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB43
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB42
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB42
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB42
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB42
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB42
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB43
    BB41 -->|"fallthrough"| BB29
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB2
    BB44 -->|"branch false"| BB3
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB53
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7fd8 | 0x6b8018 | 0 | 2 |
| 1 | 0x6b801c | 0x6b8058 | 1 | 1 |
| 2 | 0x6b8064 | 0x6b8068 | 2 | 1 |
| 3 | 0x6b806c | 0x6b8070 | 2 | 2 |
| 4 | 0x6b8074 | 0x6b807c | 1 | 2 |
| 5 | 0x6b8094 | 0x6b80ac | 1 | 2 |
| 6 | 0x6b80ac | 0x6b80ac | 1 | 1 |
| 7 | 0x6b80ac | 0x6b80c4 | 2 | 2 |
| 8 | 0x6b80c4 | 0x6b80c4 | 1 | 1 |
| 9 | 0x6b80c4 | 0x6b8120 | 2 | 2 |
| 10 | 0x6b8124 | 0x6b812c | 1 | 2 |
| 11 | 0x6b8130 | 0x6b8134 | 1 | 2 |
| 12 | 0x6b8140 | 0x6b8148 | 3 | 2 |
| 13 | 0x6b814c | 0x6b8154 | 1 | 2 |
| 14 | 0x6b8158 | 0x6b8160 | 2 | 1 |
| 15 | 0x6b8164 | 0x6b8168 | 2 | 2 |
| 16 | 0x6b816c | 0x6b8170 | 1 | 2 |
| 17 | 0x6b8174 | 0x6b8198 | 2 | 1 |
| 18 | 0x6b819c | 0x6b81a0 | 2 | 2 |
| 19 | 0x6b81a4 | 0x6b81a4 | 1 | 2 |
| 20 | 0x6b81a8 | 0x6b81ac | 2 | 2 |
| 21 | 0x6b8330 | 0x6b8334 | 1 | 2 |
| 22 | 0x6b8338 | 0x6b8344 | 1 | 2 |
| 23 | 0x6b81b0 | 0x6b81bc | 3 | 2 |
| 24 | 0x6b81c0 | 0x6b81dc | 1 | 2 |
| 25 | 0x6b81e0 | 0x6b81f8 | 1 | 2 |
| 26 | 0x6b81fc | 0x6b8208 | 2 | 2 |
| 27 | 0x6b820c | 0x6b8230 | 1 | 1 |
| 28 | 0x6b8234 | 0x6b8268 | 2 | 1 |
| 29 | 0x6b8274 | 0x6b8284 | 2 | 2 |
| 30 | 0x6b8288 | 0x6b828c | 1 | 2 |
| 31 | 0x6b8290 | 0x6b8298 | 1 | 2 |
| 32 | 0x6b8298 | 0x6b8298 | 1 | 1 |
| 33 | 0x6b82a4 | 0x6b82b0 | 4 | 2 |
| 34 | 0x6b82b4 | 0x6b82c0 | 1 | 2 |
| 35 | 0x6b82c4 | 0x6b82d0 | 1 | 2 |
| 36 | 0x6b82d4 | 0x6b82e0 | 1 | 2 |
| 37 | 0x6b82e4 | 0x6b82f0 | 1 | 2 |
| 38 | 0x6b82f4 | 0x6b8300 | 1 | 2 |
| 39 | 0x6b8304 | 0x6b8308 | 1 | 2 |
| 40 | 0x6b830c | 0x6b8310 | 2 | 2 |
| 41 | 0x6b826c | 0x6b8270 | 1 | 1 |
| 42 | 0x6b8318 | 0x6b832c | 8 | 1 |
| 43 | 0x6b8354 | 0x6b835c | 5 | 2 |
| 44 | 0x6b8080 | 0x6b808c | 2 | 2 |
| 45 | 0x6b8368 | 0x6b8370 | 2 | 2 |
| 46 | 0x6b8374 | 0x6b8380 | 1 | 1 |
| 47 | 0x6b8384 | 0x6b8388 | 2 | 2 |
| 48 | 0x6b838c | 0x6b8394 | 1 | 2 |
| 49 | 0x6b83a4 | 0x6b83a4 | 1 | 1 |
| 50 | 0x6b8398 | 0x6b83a0 | 1 | 1 |
| 51 | 0x6b83a8 | 0x6b83b8 | 2 | 2 |
| 52 | 0x6b83bc | 0x6b83dc | 1 | 1 |
| 53 | 0x6b83e0 | 0x6b83e8 | 3 | 2 |
| 54 | 0x6b83ec | 0x6b8408 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7fd8\n0x6b801b"]
    BB1["Block 1\n0x6b801c\n0x6b805b"]
    BB2["Block 2\n0x6b805c\n0x6b8063"]
    BB3["Block 3\n0x6b8064\n0x6b806b"]
    BB4["Block 4\n0x6b806c\n0x6b8073"]
    BB5["Block 5\n0x6b8074\n0x6b807f"]
    BB6["Block 6\n0x6b8080\n0x6b808f"]
    BB7["Block 7\n0x6b8090\n0x6b8093"]
    BB8["Block 8\n0x6b8094\n0x6b8123"]
    BB9["Block 9\n0x6b8124\n0x6b812f"]
    BB10["Block 10\n0x6b8130\n0x6b8137"]
    BB11["Block 11\n0x6b8138\n0x6b813f"]
    BB12["Block 12\n0x6b8140\n0x6b814b"]
    BB13["Block 13\n0x6b814c\n0x6b8157"]
    BB14["Block 14\n0x6b8158\n0x6b8163"]
    BB15["Block 15\n0x6b8164\n0x6b816b"]
    BB16["Block 16\n0x6b816c\n0x6b8173"]
    BB17["Block 17\n0x6b8174\n0x6b819b"]
    BB18["Block 18\n0x6b819c\n0x6b81a3"]
    BB19["Block 19\n0x6b81a4\n0x6b81a7"]
    BB20["Block 20\n0x6b81a8\n0x6b81af"]
    BB21["Block 21\n0x6b81b0\n0x6b81bf"]
    BB22["Block 22\n0x6b81c0\n0x6b81df"]
    BB23["Block 23\n0x6b81e0\n0x6b81fb"]
    BB24["Block 24\n0x6b81fc\n0x6b820b"]
    BB25["Block 25\n0x6b820c\n0x6b8233"]
    BB26["Block 26\n0x6b8234\n0x6b826b"]
    BB27["Block 27\n0x6b826c\n0x6b8273"]
    BB28["Block 28\n0x6b8274\n0x6b8287"]
    BB29["Block 29\n0x6b8288\n0x6b828f"]
    BB30["Block 30\n0x6b8290\n0x6b829f"]
    BB31["Block 31\n0x6b82a0\n0x6b82a3"]
    BB32["Block 32\n0x6b82a4\n0x6b82b3"]
    BB33["Block 33\n0x6b82b4\n0x6b82c3"]
    BB34["Block 34\n0x6b82c4\n0x6b82d3"]
    BB35["Block 35\n0x6b82d4\n0x6b82e3"]
    BB36["Block 36\n0x6b82e4\n0x6b82f3"]
    BB37["Block 37\n0x6b82f4\n0x6b8303"]
    BB38["Block 38\n0x6b8304\n0x6b830b"]
    BB39["Block 39\n0x6b830c\n0x6b8313"]
    BB40["Block 40\n0x6b8314\n0x6b8317"]
    BB41["Block 41\n0x6b8318\n0x6b832f"]
    BB42["Block 42\n0x6b8330\n0x6b8337"]
    BB43["Block 43\n0x6b8338\n0x6b8347"]
    BB44["Block 44\n0x6b8348\n0x6b834b"]
    BB45["Block 45\n0x6b834c\n0x6b8353"]
    BB46["Block 46\n0x6b8354\n0x6b835f"]
    BB47["Block 47\n0x6b8360\n0x6b8363"]
    BB48["Block 48\n0x6b8364\n0x6b8367"]
    BB49["Block 49\n0x6b8368\n0x6b8373"]
    BB50["Block 50\n0x6b8374\n0x6b8383"]
    BB51["Block 51\n0x6b8384\n0x6b838b"]
    BB52["Block 52\n0x6b838c\n0x6b8397"]
    BB53["Block 53\n0x6b8398\n0x6b83a3"]
    BB54["Block 54\n0x6b83a4\n0x6b83a7"]
    BB55["Block 55\n0x6b83a8\n0x6b83bb"]
    BB56["Block 56\n0x6b83bc\n0x6b83df"]
    BB57["Block 57\n0x6b83e0\n0x6b83eb"]
    BB58["Block 58\n0x6b83ec\n0x6b840b"]
    BB0 -->|"CONDITIONAL JUMP"| BB58
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"UNCONDITIONAL JUMP"| BB45
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB48
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB46
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB42
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB41
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB27
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB21
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB3
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB57
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB51
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b7fd8 | 0x6b801b | 17 |
| 1 | 0x6b801c | 0x6b805b | 16 |
| 2 | 0x6b805c | 0x6b8063 | 2 |
| 3 | 0x6b8064 | 0x6b806b | 2 |
| 4 | 0x6b806c | 0x6b8073 | 2 |
| 5 | 0x6b8074 | 0x6b807f | 3 |
| 6 | 0x6b8080 | 0x6b808f | 4 |
| 7 | 0x6b8090 | 0x6b8093 | 1 |
| 8 | 0x6b8094 | 0x6b8123 | 36 |
| 9 | 0x6b8124 | 0x6b812f | 3 |
| 10 | 0x6b8130 | 0x6b8137 | 2 |
| 11 | 0x6b8138 | 0x6b813f | 2 |
| 12 | 0x6b8140 | 0x6b814b | 3 |
| 13 | 0x6b814c | 0x6b8157 | 3 |
| 14 | 0x6b8158 | 0x6b8163 | 3 |
| 15 | 0x6b8164 | 0x6b816b | 2 |
| 16 | 0x6b816c | 0x6b8173 | 2 |
| 17 | 0x6b8174 | 0x6b819b | 10 |
| 18 | 0x6b819c | 0x6b81a3 | 2 |
| 19 | 0x6b81a4 | 0x6b81a7 | 1 |
| 20 | 0x6b81a8 | 0x6b81af | 2 |
| 21 | 0x6b81b0 | 0x6b81bf | 4 |
| 22 | 0x6b81c0 | 0x6b81df | 8 |
| 23 | 0x6b81e0 | 0x6b81fb | 7 |
| 24 | 0x6b81fc | 0x6b820b | 4 |
| 25 | 0x6b820c | 0x6b8233 | 10 |
| 26 | 0x6b8234 | 0x6b826b | 14 |
| 27 | 0x6b826c | 0x6b8273 | 2 |
| 28 | 0x6b8274 | 0x6b8287 | 5 |
| 29 | 0x6b8288 | 0x6b828f | 2 |
| 30 | 0x6b8290 | 0x6b829f | 4 |
| 31 | 0x6b82a0 | 0x6b82a3 | 1 |
| 32 | 0x6b82a4 | 0x6b82b3 | 4 |
| 33 | 0x6b82b4 | 0x6b82c3 | 4 |
| 34 | 0x6b82c4 | 0x6b82d3 | 4 |
| 35 | 0x6b82d4 | 0x6b82e3 | 4 |
| 36 | 0x6b82e4 | 0x6b82f3 | 4 |
| 37 | 0x6b82f4 | 0x6b8303 | 4 |
| 38 | 0x6b8304 | 0x6b830b | 2 |
| 39 | 0x6b830c | 0x6b8313 | 2 |
| 40 | 0x6b8314 | 0x6b8317 | 1 |
| 41 | 0x6b8318 | 0x6b832f | 6 |
| 42 | 0x6b8330 | 0x6b8337 | 2 |
| 43 | 0x6b8338 | 0x6b8347 | 4 |
| 44 | 0x6b8348 | 0x6b834b | 1 |
| 45 | 0x6b834c | 0x6b8353 | 2 |
| 46 | 0x6b8354 | 0x6b835f | 3 |
| 47 | 0x6b8360 | 0x6b8363 | 1 |
| 48 | 0x6b8364 | 0x6b8367 | 1 |
| 49 | 0x6b8368 | 0x6b8373 | 3 |
| 50 | 0x6b8374 | 0x6b8383 | 4 |
| 51 | 0x6b8384 | 0x6b838b | 2 |
| 52 | 0x6b838c | 0x6b8397 | 3 |
| 53 | 0x6b8398 | 0x6b83a3 | 3 |
| 54 | 0x6b83a4 | 0x6b83a7 | 1 |
| 55 | 0x6b83a8 | 0x6b83bb | 5 |
| 56 | 0x6b83bc | 0x6b83df | 9 |
| 57 | 0x6b83e0 | 0x6b83eb | 3 |
| 58 | 0x6b83ec | 0x6b840b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 12 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 39 | 41 |
| 23 | 42 |
| 9 | 43 |
| 3 | 44 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 47 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | ppNearbyPeds | CEntity * * |
| parameter | iAcquaintanceScanTypeExclusive | int |
| parameter | pAcquaintancePed | CPed * * |
| parameter | iMaxNumPeds | int |
| parameter | iAcquaintancePedScanType | int * |
| parameter | this | CPedAcquaintanceScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x6b840c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x6b840c, 8) |
| call_arg | callee: (ram, 0x329cc0, 8) |
| call_arg | callee: (ram, 0x6b8630, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindClosestAcquaintance["FindClosestAcquaintance"]
    ScanForPedAcquaintanceEvents_caller["ScanForPedAcquaintanceEvents"]
    ScanForPedAcquaintanceEvents_caller --> FindClosestAcquaintance
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> FindClosestAcquaintance
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> FindClosestAcquaintance
    IsAlive_callee["IsAlive"]
    FindClosestAcquaintance -->|"call"| IsAlive_callee
    Normalise_callee["Normalise"]
    FindClosestAcquaintance -->|"call"| Normalise_callee
    GetAcquaintances_callee["GetAcquaintances"]
    FindClosestAcquaintance -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    FindClosestAcquaintance -->|"call"| GetPedFlag_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    FindClosestAcquaintance -->|"call"| LaRiotsActiveHere_callee
    CanJoinLARiot_callee["CanJoinLARiot"]
    FindClosestAcquaintance -->|"call"| CanJoinLARiot_callee
    operator_new_callee["operator.new"]
    FindClosestAcquaintance -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    FindClosestAcquaintance -->|"call"| CDecisionMakerTypes_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    FindClosestAcquaintance -->|"call"| LaRiotsActiveHere_callee
    CanJoinLARiot_callee["CanJoinLARiot"]
    FindClosestAcquaintance -->|"call"| CanJoinLARiot_callee
    CanPedTargetPed_callee["CanPedTargetPed"]
    FindClosestAcquaintance -->|"call"| CanPedTargetPed_callee
    ScanAcquaintanceTypes_callee["ScanAcquaintanceTypes"]
    FindClosestAcquaintance -->|"call"| ScanAcquaintanceTypes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForPedAcquaintanceEvents` | `CPedAcquaintanceScanner` | `0x6b7de0` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x31e9c0` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6b8078` | No | Yes | IsAlive |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6b80e4` | No | Yes | Normalise |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6b817c` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6b818c` | No | Yes | GetPedFlag |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x6b81cc` | No | Yes | LaRiotsActiveHere |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` | `0x6b81e8` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6b8210` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6b8218` | No | Yes | CDecisionMakerTypes |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x6b8330` | No | Yes | LaRiotsActiveHere |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` | `0x6b8340` | No | No |  |
| `CanPedTargetPed` | `CPedGeometryAnalyser` | `0x329cc0` | `0x6b83b4` | No | Yes | CanPedTargetPed |
| `ScanAcquaintanceTypes` | `CPedAcquaintanceScanner` | `0x6b8630` | `0x6b83d8` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940590` | — | — | DATA | No | Yes |
| `0x31e9cc` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | COMPUTED_CALL | Yes | Yes |
| `0x87d978` | — | — | INDIRECTION | No | Yes |
| `0x8e5e20` | — | — | DATA | No | Yes |
| `0x6b7ec8` | CPedAcquaintanceScanner::ScanForPedAcquaintanceEvents | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc0b0` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedAcquaintanceScanner`

```mermaid
classDiagram
    class CPedAcquaintanceScanner {
        CTaskTimer m_timer
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        FindClosestAcquaintance()
        ScanForPedAcquaintanceEvents()
        IsScanPermitted()
        FindClosestAcquaintance()
        CanJoinLARiot()
    }
    note "No inheritance relations found"
```

