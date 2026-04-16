# Function: `FindNewPedType`

> **Qualified Name:** `CPopCycle::FindNewPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ca75c` |
| **Signature** | `bool FindNewPedType(ePedType * pNewPedType, Int32 * pNewPedMI, bool bNoGangs, bool bNoCops)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 298 |
| **Body Range** | `0x6ca75c` .. `0x6cac03` |

## Function Metadata

**Comment:**

PopCycle.cpp:610
DWARF DIE: e2859a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ca75c
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: bool FindNewPedType(ePedType * pNewPedType, Int32 * pNewPedMI, bool bNoGangs, bool bNoCops)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ChoosePolicePedOccupation @ 0x32e350 | CPopulation
 * CALLEE: GangWarFightingGoingOn @ 0x31b1a0 | CGangWars
 * CALLEE: PickGangToCreateMembersOf @ 0x6ca528 | CPopCycle
 * CALLEE: ChooseGangOccupation @ 0x31ee90 | CPopulation
 * CALLEE: ChooseCivilianOccupation @ 0x3285d0 | CPopulation
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: Int32 * | Int32
 * TYPE: ePedType * | ePedType
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* PopCycle.cpp:610
   DWARF DIE: e2859a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPopCycle::FindNewPedType(ePedType *pNewPedType,Int32 *pNewPedMI,bool bNoGangs,bool bNoCops)

{
  bool bVar1;
  uint uVar2;
  int32 iVar3;
  int iVar4;
  ePedType eVar5;
  ulong uVar6;
  long lVar7;
  ulong extraout_x13;
  ulong extraout_x13_00;
  ulong extraout_x13_01;
  ulong extraout_x13_02;
  ulong uVar8;
  ulong extraout_x13_03;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: float GangShortage@[???]
                       Unresolved local var: float CopShortage@[???]
                       Unresolved local var: float OtherShortage@[???]
                       Unresolved local var: float DealerShortage@[???]
                       Unresolved local var: float HighestShortage@[???] */
  if (m_pCurrZoneInfo == (CZoneInfo *)0x0) {
    return false;
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if ((CPopulation::bInPoliceStation) &&
     (uVar2 = rand(), (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0) < 0x46))
  goto LAB_006ca7ec;
  iVar3 = CPopulation::ms_nNumDealers;
  fVar14 = m_NumDealers_Peds;
  if (CPopulation::m_bDontCreateRandomGangMembers == false) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 C@[???] */
    fVar13 = 50.0;
    if (CPopulation::m_bOnlyCreateRandomGangMembers == false) {
      fVar13 = m_NumGangs_Peds -
               ((float)CPopulation::ms_nNumGang[0] + (float)CPopulation::ms_nNumGang[1] +
                (float)CPopulation::ms_nNumGang[2] + (float)CPopulation::ms_nNumGang[3] +
                (float)CPopulation::ms_nNumGang[4] + (float)CPopulation::ms_nNumGang[5] +
                (float)CPopulation::ms_nNumGang[6] + (float)CPopulation::ms_nNumGang[7] +
                (float)CPopulation::ms_nNumGang[8] + (float)CPopulation::ms_nNumGang[9]);
    }
    if (bNoGangs) goto LAB_006ca8c4;
  }
  else {
LAB_006ca8c4:
    fVar13 = -10.0;
  }
  fVar11 = m_NumCops_Peds - (float)CPopulation::ms_nNumCop;
  bVar1 = CGangWars::GangWarFightingGoingOn();
  fVar12 = -10.0;
  if (!bVar1 && (CPopulation::m_bDontCreateRandomCops == false && !bNoCops)) {
    fVar12 = fVar11;
  }
  if ((m_pCurrZoneInfo != (CZoneInfo *)0x0) && ((m_pCurrZoneInfo->field_0xf & 0x80) != 0)) {
    fVar12 = -10.0;
  }
  fVar11 = m_NumOther_Peds - (float)(CPopulation::ms_nNumCivFemale + CPopulation::ms_nNumCivMale);
  uVar8 = extraout_x13;
  if (fVar11 < 2.0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
    fVar11 = fVar11 * ((float)iVar4 * 4.656613e-10 + 0.0);
    uVar8 = extraout_x13_00;
  }
  fVar14 = fVar14 - (float)iVar3;
  if (fVar12 < 2.0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
    fVar12 = fVar12 * ((float)iVar4 * 4.656613e-10 + 0.0);
    uVar8 = extraout_x13_01;
  }
  if (fVar14 < 2.0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
    fVar14 = fVar14 * ((float)iVar4 * 4.656613e-10 + 0.0);
    uVar8 = extraout_x13_03;
  }
  if (fVar13 < 2.0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
    fVar13 = fVar13 * ((float)iVar4 * 4.656613e-10 + 0.0);
    uVar8 = extraout_x13_02;
  }
  if (CGame::currArea != AREA_MAIN_MAP) {
    fVar14 = -10.0;
  }
  while( true ) {
    fVar9 = fVar14;
    if (fVar14 <= fVar13) {
      fVar9 = fVar13;
    }
    if (fVar9 <= fVar12) {
      fVar9 = fVar12;
    }
    if (fVar9 <= fVar11) {
      fVar9 = fVar11;
    }
    if (fVar9 <= 0.0) {
      return false;
    }
    fVar10 = fVar13;
    if (fVar13 <= 0.0) {
      fVar10 = 0.0;
    }
    if (fVar10 <= fVar12) {
      fVar10 = fVar12;
    }
    if (fVar10 <= fVar11) {
      fVar10 = fVar11;
    }
    while (fVar9 == fVar14) {
      *pNewPedType = PEDTYPE_DEALER;
      *pNewPedMI = -1;
                    /* Begin: lexical_block_5
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
      uVar6 = (ulong)CPopulation::m_TranslationArray[0x1c][0];
      fVar9 = fVar10;
      if (CPopulation::m_nNumPedsInGroup[uVar6] < 1) {
        fVar14 = 0.0;
        if (fVar10 <= 0.0) {
          return false;
        }
      }
      else {
        lVar7 = 0;
        uVar2 = 0xffffffff;
        do {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: Int32 MI@[???]
                       Unresolved local var: Int32 Result@[???] */
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (CStreaming::ms_aInfoForModel[CPopulation::m_PedGroups[uVar6][lVar7]].m_status ==
              '\x01') {
            uVar2 = (uint)CPopulation::m_PedGroups[uVar6][lVar7];
            *pNewPedMI = uVar2;
            uVar6 = (ulong)CPopulation::m_TranslationArray[0x1c][0];
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < CPopulation::m_nNumPedsInGroup[uVar6]);
        bVar1 = (bool)((byte)(uVar2 >> 0x1f) ^ 1);
        if (-1 < (int)uVar2) {
          return bVar1;
        }
        fVar14 = 0.0;
        if (fVar10 <= 0.0) {
          return bVar1;
        }
      }
    }
    if (fVar9 != fVar13) break;
    eVar5 = PickGangToCreateMembersOf();
    *pNewPedType = eVar5;
    if (eVar5 == PEDTYPE_PLAYER1) {
      *pNewPedMI = -1;
    }
    else {
      iVar3 = CPopulation::ChooseGangOccupation(eVar5 - PEDTYPE_GANG1);
      *pNewPedMI = iVar3;
      if (-1 < iVar3) {
        return true;
      }
    }
    fVar13 = 0.0;
    uVar2 = (uint)uVar8 & (uint)(CPopulation::m_bOnlyCreateRandomGangMembers == false);
    uVar8 = (ulong)uVar2;
    if (CPopulation::m_bOnlyCreateRandomGangMembers != false) {
      return SUB41(uVar2,0);
    }
  }
  if (fVar9 != fVar12) {
    if (fVar9 != fVar11) {
      return true;
    }
    iVar3 = CPopulation::ChooseCivilianOccupation(false,false,-1,-1,-1,false,true,false,(char *)0x0)
    ;
    *pNewPedMI = iVar3;
    if (-1 < iVar3) {
      if (iVar3 != 7) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        *pNewPedType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[iVar3][1].m_modelName;
        return true;
      }
      return false;
    }
    return false;
  }
LAB_006ca7ec:
  *pNewPedType = PEDTYPE_COP;
  iVar3 = CPopulation::ChoosePolicePedOccupation();
  *pNewPedMI = iVar3;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ca7a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6ca7a8` | **CBRANCH** | `` | `(ram, 0x6cab38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ca7b8` | **CBRANCH** | `` | `(ram, 0x6ca804, 1), (ram, 0xd90add, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6ca7bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4 | `0x6ca7bc` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6ca7bc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ca7d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 30 | `0x6ca7d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 31 | `0x6ca7d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 32 | `0x6ca7dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 33 | `0x6ca7e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x6ca7e8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 35 | `0x6ca7e8` | **CBRANCH** | `` | `(ram, 0x6ca804, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6ca7ec` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6ca7f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4)` | Store value to memory address |
| 62 | `0x6ca7f0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6ca7f0` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6ca7f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e350, 8)` | Direct function call |
| 88 | `0x6ca7f4` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6ca7f4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6ca7f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 114 | `0x6ca7f8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6ca7f8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6ca804` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6ca804` | **COPY** | `(unique, 0x10000307, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 165 | `0x6ca804` | **COPY** | `(unique, 0x1000030b, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 166 | `0x6ca828` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd90ab2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 167 | `0x6ca828` | **CBRANCH** | `` | `(ram, 0x6ca8c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6ca844` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd90a70, 4)` | P-code operation |
| 169 | `0x6ca848` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd90a74, 4)` | P-code operation |
| 170 | `0x6ca84c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd90a78, 4)` | P-code operation |
| 171 | `0x6ca850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 172 | `0x6ca854` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 173 | `0x6ca85c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd90a7c, 4)` | P-code operation |
| 174 | `0x6ca860` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 175 | `0x6ca864` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd90a80, 4)` | P-code operation |
| 176 | `0x6ca868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 177 | `0x6ca870` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd90a84, 4)` | P-code operation |
| 178 | `0x6ca874` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 179 | `0x6ca878` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd90a88, 4)` | P-code operation |
| 180 | `0x6ca87c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 181 | `0x6ca88c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd90a8c, 4)` | P-code operation |
| 182 | `0x6ca890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 183 | `0x6ca8a0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd90a90, 4)` | P-code operation |
| 184 | `0x6ca8a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 185 | `0x6ca8a8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 186 | `0x6ca8ac` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd90a94, 4)` | P-code operation |
| 187 | `0x6ca8b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 188 | `0x6ca8b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd90a34, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 189 | `0x6ca8b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd90ab3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x6ca8bc` | **CBRANCH** | `` | `(ram, 0x6ca8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6ca8bc` | **COPY** | `(unique, 0x1000034b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 192 | `0x6ca8bc` | **COPY** | `(unique, 0x1000034f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 193 | `0x6ca8c0` | **CBRANCH** | `` | `(ram, 0x6ca8c8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6ca8c0` | **MULTIEQUAL** | `(unique, 0x10000089, 4)` | `(unique, 0x1000034b, 4), (unique, 0x1000034f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6ca8c4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 196 | `0x6ca8c8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000089, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6ca8e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd90a68, 4)` | P-code operation |
| 198 | `0x6ca8e4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(ram, 0xd90a38, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 199 | `0x6ca8e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 200 | `0x6ca8e8` | **INDIRECT** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6ca8e8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6ca8e8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6ca8f4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 227 | `0x6ca900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd90ab4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 228 | `0x6ca914` | **CBRANCH** | `` | `(ram, 0x6ca918, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6ca914` | **BOOL_AND** | `(unique, 0x1000014a, 1)` | `(unique, 0x1000014b, 1), (unique, 0x1000014c, 1)` | Boolean AND |
| 230 | `0x6ca914` | **BOOL_NEGATE** | `(unique, 0x1000014b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 231 | `0x6ca914` | **BOOL_AND** | `(unique, 0x1000014c, 1)` | `(register, 0x108, 1), (unique, 0x1000014e, 1)` | Boolean AND |
| 232 | `0x6ca914` | **BOOL_NEGATE** | `(unique, 0x1000014e, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 233 | `0x6ca914` | **COPY** | `(unique, 0x10000353, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 234 | `0x6ca914` | **COPY** | `(unique, 0x10000357, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 235 | `0x6ca918` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x6ca918` | **CBRANCH** | `` | `(ram, 0x6ca928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6ca918` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(unique, 0x10000353, 4), (unique, 0x10000357, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6ca91c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x6ca91c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6ca920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000131, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 241 | `0x6ca920` | **INT_AND** | `(unique, 0x10000131, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 242 | `0x6ca924` | **CBRANCH** | `` | `(ram, 0x6ca928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6ca924` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 244 | `0x6ca928` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000095, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6ca94c` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x1000030b, 4)` | P-code operation |
| 246 | `0x6ca950` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a60, 4)` | Integer addition |
| 247 | `0x6ca958` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 248 | `0x6ca95c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(ram, 0xd90a3c, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 249 | `0x6ca960` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 250 | `0x6ca964` | **CBRANCH** | `` | `(ram, 0x6ca984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6ca964` | **COPY** | `(unique, 0x10000317, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 252 | `0x6ca968` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 253 | `0x6ca968` | **INDIRECT** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6ca968` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6ca968` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6ca968` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6ca974` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 280 | `0x6ca97c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 281 | `0x6ca97c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 282 | `0x6ca980` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 283 | `0x6ca980` | **COPY** | `(unique, 0x1000031f, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 284 | `0x6ca984` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000317, 8), (unique, 0x1000031f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6ca984` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6ca984` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 287 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6ca984` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6ca988` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(unique, 0x10000307, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 313 | `0x6ca98c` | **CBRANCH** | `` | `(ram, 0x6cab6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 314 | `0x6ca990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 315 | `0x6ca990` | **INDIRECT** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6ca990` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6ca990` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6ca990` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6ca99c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 342 | `0x6ca9a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 343 | `0x6ca9a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 344 | `0x6ca9a8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 345 | `0x6ca9b0` | **COPY** | `(unique, 0x1000037b, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 346 | `0x6ca9b4` | **FLOAT_LESS** | `(unique, 0x10000210, 1)` | `(register, 0x5120, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 347 | `0x6ca9b8` | **CBRANCH** | `` | `(ram, 0x6ca9d8, 1), (unique, 0x10000210, 1)` | Conditional branch based on boolean condition |
| 348 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000200, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000204, 8)` | `(unique, 0x10000373, 8), (unique, 0x1000028d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(ram, 0x98c5bc, 4), (unique, 0x1000029a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000215, 4)` | `(ram, 0xcc2418, 4), (unique, 0x1000029e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000219, 8)` | `(ram, 0xd90a08, 8), (unique, 0x100002a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(ram, 0xd90a30, 4), (unique, 0x100002aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(ram, 0xd90a34, 4), (unique, 0x100002ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000229, 4)` | `(ram, 0xd90a38, 4), (unique, 0x100002b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x1000022d, 4)` | `(ram, 0xd90a3c, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000231, 4)` | `(ram, 0xd90a60, 4), (unique, 0x100002ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000235, 4)` | `(ram, 0xd90a64, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000239, 4)` | `(ram, 0xd90a68, 4), (unique, 0x100002c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x1000023d, 4)` | `(ram, 0xd90a70, 4), (unique, 0x100002c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(ram, 0xd90a74, 4), (unique, 0x100002ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000245, 4)` | `(ram, 0xd90a78, 4), (unique, 0x100002ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000249, 4)` | `(ram, 0xd90a7c, 4), (unique, 0x100002d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x1000024d, 4)` | `(ram, 0xd90a80, 4), (unique, 0x100002d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(ram, 0xd90a84, 4), (unique, 0x100002da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(ram, 0xd90a88, 4), (unique, 0x100002de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000259, 4)` | `(ram, 0xd90a8c, 4), (unique, 0x100002e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x1000025d, 4)` | `(ram, 0xd90a90, 4), (unique, 0x100002e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000261, 4)` | `(ram, 0xd90a94, 4), (unique, 0x100002ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(ram, 0xd90a98, 4), (unique, 0x100002ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x10000269, 1)` | `(ram, 0xd90ab2, 1), (unique, 0x100002f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x1000026a, 1)` | `(ram, 0xd90ab3, 1), (unique, 0x100002f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x1000026b, 1)` | `(ram, 0xd90ab4, 1), (unique, 0x100002f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6ca9b8` | **MULTIEQUAL** | `(unique, 0x1000026c, 1)` | `(ram, 0xd90add, 1), (unique, 0x100002f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6ca9bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 376 | `0x6ca9bc` | **INDIRECT** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6ca9bc` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(unique, 0x10000211, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000215, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(unique, 0x10000219, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(unique, 0x10000221, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(unique, 0x10000225, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(unique, 0x10000229, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(unique, 0x1000022d, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(unique, 0x10000231, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(unique, 0x10000235, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(unique, 0x10000239, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(unique, 0x1000023d, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(unique, 0x10000241, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(unique, 0x10000245, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(unique, 0x10000249, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(unique, 0x1000024d, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(unique, 0x10000251, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(unique, 0x10000255, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(unique, 0x10000259, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(unique, 0x1000025d, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(unique, 0x10000261, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(unique, 0x10000265, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(unique, 0x10000269, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(unique, 0x1000026a, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(unique, 0x1000026b, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6ca9bc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(unique, 0x1000026c, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6ca9c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 403 | `0x6ca9d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 404 | `0x6ca9d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 405 | `0x6ca9d4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 406 | `0x6ca9d4` | **COPY** | `(unique, 0x1000030f, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 407 | `0x6ca9d8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000204, 8), (unique, 0x1000030f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6ca9d8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(unique, 0x10000211, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000215, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(unique, 0x10000219, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(unique, 0x10000221, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(unique, 0x10000225, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(unique, 0x10000229, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(unique, 0x1000022d, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(unique, 0x10000231, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(unique, 0x10000235, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(unique, 0x10000239, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(unique, 0x1000023d, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(unique, 0x10000241, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(unique, 0x10000245, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(unique, 0x10000249, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(unique, 0x1000024d, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(unique, 0x10000251, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(unique, 0x10000255, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(unique, 0x10000259, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(unique, 0x1000025d, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(unique, 0x10000261, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(unique, 0x10000265, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(unique, 0x10000269, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(unique, 0x1000026a, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(unique, 0x1000026b, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x6ca9d8` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(unique, 0x1000026c, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6caa04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 435 | `0x6caa1c` | **CBRANCH** | `` | `(ram, 0x6caa20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 436 | `0x6caa1c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 437 | `0x6caa20` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 438 | `0x6caa20` | **CBRANCH** | `` | `(ram, 0x6caa24, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 439 | `0x6caa20` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6caa20` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6caa20` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000200, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6caa20` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6caa20` | **COPY** | `(unique, 0x10000343, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 468 | `0x6caa20` | **COPY** | `(unique, 0x10000347, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 469 | `0x6caa24` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (unique, 0x10000295, 4)` | Floating-point less-than-or-equal |
| 470 | `0x6caa24` | **CBRANCH** | `` | `(ram, 0x6caa28, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6caa24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000347, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6caa24` | **COPY** | `(unique, 0x1000033b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 473 | `0x6caa24` | **COPY** | `(unique, 0x1000033f, 4)` | `(unique, 0x10000295, 4)` | Direct copy/assignment of a value |
| 474 | `0x6caa28` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 475 | `0x6caa28` | **CBRANCH** | `` | `(ram, 0x6caa2c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x6caa28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000033b, 4), (unique, 0x1000033f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6caa28` | **COPY** | `(unique, 0x1000036b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 478 | `0x6caa28` | **COPY** | `(unique, 0x1000036f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 479 | `0x6caa2c` | **MULTIEQUAL** | `(unique, 0x100000bd, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6caa30` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 481 | `0x6caa30` | **CBRANCH** | `` | `(ram, 0x6cab38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 482 | `0x6caa34` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 483 | `0x6caa34` | **CBRANCH** | `` | `(ram, 0x6caa38, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 484 | `0x6caa34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 485 | `0x6caa34` | **COPY** | `(unique, 0x10000337, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 486 | `0x6caa38` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (unique, 0x10000295, 4)` | Floating-point less-than-or-equal |
| 487 | `0x6caa38` | **CBRANCH** | `` | `(ram, 0x6caa3c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x6caa38` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000337, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6caa38` | **COPY** | `(unique, 0x1000032f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 490 | `0x6caa38` | **COPY** | `(unique, 0x10000333, 4)` | `(unique, 0x10000295, 4)` | Direct copy/assignment of a value |
| 491 | `0x6caa3c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 492 | `0x6caa3c` | **CBRANCH** | `` | `(ram, 0x6caa40, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 493 | `0x6caa3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000032f, 4), (unique, 0x10000333, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6caa3c` | **COPY** | `(unique, 0x10000327, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 495 | `0x6caa3c` | **COPY** | `(unique, 0x1000032b, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 496 | `0x6caa3c` | **COPY** | `(unique, 0x1000035b, 4)` | `(unique, 0x100000bd, 4)` | Direct copy/assignment of a value |
| 497 | `0x6caa3c` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x100000bd, 4)` | Direct copy/assignment of a value |
| 498 | `0x6caa40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000327, 4), (unique, 0x1000032b, 4), (register, 0x5000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6caa40` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035f, 4), (unique, 0x10000383...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6caa40` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point equality comparison |
| 501 | `0x6caa40` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4), (ram, 0xd90a98, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6caa40` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6caa44` | **CBRANCH** | `` | `(ram, 0x6caadc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 528 | `0x6caa48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x11, 4)` | Store value to memory address |
| 529 | `0x6caa48` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6caa48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6caa48` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6caa4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 555 | `0x6caa4c` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6caa4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6caa4c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6caa50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x98c5bc, 4)` | Zero-extend integer to a larger bit-width |
| 581 | `0x6caa54` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 582 | `0x6caa54` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x6caa54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000198, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x6caa5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4c700, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 585 | `0x6caa5c` | **CBRANCH** | `` | `(ram, 0x6caac8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 586 | `0x6caa5c` | **COPY** | `(unique, 0x10000383, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 587 | `0x6caa60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 588 | `0x6caa64` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 589 | `0x6caa6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6caa6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x6caa6c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6caa6c` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6caa6c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6caa70` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 619 | `0x6caa70` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 620 | `0x6caa70` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000190, 8), (register, 0x4058, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x6caa70` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x6caa70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c8, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x6caa7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 624 | `0x6caa7c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6caa7c` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000178, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x6caa7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x6caa80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 628 | `0x6caa84` | **CBRANCH** | `` | `(ram, 0x6caa94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 629 | `0x6caa88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4058, 4)` | Store value to memory address |
| 630 | `0x6caa88` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 631 | `0x6caa88` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6caa88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6caa88` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6caa8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x98c5bc, 4)` | Zero-extend integer to a larger bit-width |
| 657 | `0x6caa94` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 658 | `0x6caa94` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 659 | `0x6caa94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6caa94` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6caa94` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6caa94` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6caa94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x6caa98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 689 | `0x6caaa4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 690 | `0x6caaa4` | **CBRANCH** | `` | `(ram, 0x6caa6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 691 | `0x6caaac` | **INT_XOR** | `(unique, 0x10000387, 1)` | `(unique, 0x10000175, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 692 | `0x6caaac` | **SUBPIECE** | `(unique, 0x10000175, 1)` | `(unique, 0x10000303, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 693 | `0x6caaac` | **INT_RIGHT** | `(unique, 0x10000303, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 694 | `0x6caaac` | **CAST** | `(unique, 0x3f800, 1)` | `(unique, 0x10000387, 1)` | Type cast without changing bit representation |
| 695 | `0x6caab0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000388, 4)` | Signed integer less-than (<) |
| 696 | `0x6caab0` | **CBRANCH** | `` | `(ram, 0x6cab3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 697 | `0x6caab0` | **CAST** | `(unique, 0x10000388, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 698 | `0x6caab8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 699 | `0x6caac0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 700 | `0x6caac0` | **CBRANCH** | `` | `(ram, 0x6caa40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 701 | `0x6caacc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 702 | `0x6caad4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 703 | `0x6caad4` | **CBRANCH** | `` | `(ram, 0x6caa40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 704 | `0x6caadc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point inequality comparison |
| 705 | `0x6caae0` | **CBRANCH** | `` | `(ram, 0x6cab9c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 706 | `0x6caae4` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 707 | `0x6caae8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6ca528, 8)` | Direct function call |
| 708 | `0x6caae8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6caae8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6caae8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6caaec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 734 | `0x6caaec` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6caaec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6caaec` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6caaf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 760 | `0x6caaf0` | **CBRANCH** | `` | `(ram, 0x6cab08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 761 | `0x6caaf4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer subtraction |
| 762 | `0x6caaf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee90, 8), (unique, 0x78c00, 4)` | Direct function call |
| 763 | `0x6caaf8` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6caaf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6caaf8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6caafc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 789 | `0x6caafc` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6caafc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6caafc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6cab00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 815 | `0x6cab00` | **CBRANCH** | `` | `(ram, 0x6cab0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 816 | `0x6cab08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 817 | `0x6cab08` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6cab08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6cab08` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x6cab0c` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x6cab18` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 868 | `0x6cab20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd90ab3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 869 | `0x6cab28` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Bitwise AND |
| 870 | `0x6cab28` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 871 | `0x6cab28` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 872 | `0x6cab28` | **SUBPIECE** | `(unique, 0x24900, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 873 | `0x6cab30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd90ab3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 874 | `0x6cab30` | **CBRANCH** | `` | `(ram, 0x6caa20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 875 | `0x6cab3c` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 876 | `0x6cab3c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 877 | `0x6cab3c` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 878 | `0x6cab3c` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 879 | `0x6cab3c` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 880 | `0x6cab3c` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 881 | `0x6cab3c` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 882 | `0x6cab3c` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 883 | `0x6cab3c` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 884 | `0x6cab3c` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 885 | `0x6cab3c` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 886 | `0x6cab3c` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 887 | `0x6cab3c` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 888 | `0x6cab3c` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 889 | `0x6cab3c` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 890 | `0x6cab3c` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 891 | `0x6cab3c` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 892 | `0x6cab3c` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 893 | `0x6cab3c` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 894 | `0x6cab3c` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 895 | `0x6cab3c` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 896 | `0x6cab3c` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 897 | `0x6cab3c` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 898 | `0x6cab3c` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 899 | `0x6cab3c` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 900 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 901 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 902 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 903 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 904 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 905 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 906 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 907 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 908 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 909 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 910 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 911 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 912 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 913 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 914 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 915 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 916 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 917 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 918 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 919 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 920 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 921 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 922 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 923 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 924 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 925 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 926 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 927 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3f800, 1)` | Direct copy/assignment of a value |
| 928 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 929 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 930 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 931 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 932 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 933 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 934 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 935 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 936 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 937 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 938 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 939 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 940 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 941 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 942 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 943 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 944 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 945 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 946 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 947 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 948 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 949 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 950 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 951 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 952 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 953 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 954 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 955 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 956 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 957 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 958 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 959 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 960 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 961 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 962 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 963 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 964 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 965 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 966 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 967 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 968 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 969 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 970 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 971 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 972 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 973 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 974 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 975 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 976 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 977 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 978 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 979 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 980 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 981 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 982 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 983 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 984 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 985 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 986 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 987 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 988 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 989 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 990 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 991 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 992 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 993 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 994 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 995 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 996 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 997 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 998 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 999 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1000 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1001 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1002 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1003 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1004 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1005 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1006 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1007 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1008 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1009 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 1010 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1011 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1012 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1013 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1014 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1015 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1016 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 1017 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 1018 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1019 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 1020 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 1021 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 1022 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 1023 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 1024 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 1025 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 1026 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1027 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1028 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1029 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1030 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1031 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1032 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1033 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1034 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1035 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3f800, 1)` | Direct copy/assignment of a value |
| 1036 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 1037 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1038 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1039 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1040 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1041 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1042 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1043 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 1044 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 1045 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1046 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 1047 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 1048 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 1049 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 1050 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 1051 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 1052 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 1053 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1054 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1055 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1056 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1057 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1058 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1059 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1060 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1061 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1062 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1063 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 1064 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1065 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1066 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1067 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1068 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1069 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1070 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 1071 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 1072 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1073 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 1074 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 1075 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 1076 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 1077 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 1078 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 1079 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 1080 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1081 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1082 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1083 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1084 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1085 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1086 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1087 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1088 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1089 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1090 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 1091 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1092 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1093 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1094 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1095 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1096 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1097 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 1098 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 1099 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1100 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 1101 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 1102 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 1103 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 1104 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 1105 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 1106 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 1107 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1108 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1109 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1110 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1111 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1112 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1113 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1114 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1115 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1116 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1117 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 1118 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1119 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1120 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1121 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1122 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1123 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1124 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 1125 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 1126 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1127 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 1128 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 1129 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 1130 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 1131 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 1132 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 1133 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 1134 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1135 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1136 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1137 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1138 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1139 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1140 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1141 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1142 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1143 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1144 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 1145 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1146 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1147 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1148 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1149 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1150 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1151 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 1152 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 1153 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1154 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 1155 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 1156 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 1157 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 1158 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 1159 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 1160 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 1161 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1162 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1163 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1164 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1165 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1166 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1167 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1168 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1169 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1170 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1171 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 1172 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1173 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1174 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1175 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1176 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1177 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1178 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 1179 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 1180 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1181 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 1182 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 1183 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 1184 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 1185 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 1186 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 1187 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 1188 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1189 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1190 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1191 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1192 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1193 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1194 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1195 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1196 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1197 | `0x6cab68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1198 | `0x6cab68` | **COPY** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4)` | Direct copy/assignment of a value |
| 1199 | `0x6cab68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1200 | `0x6cab68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1201 | `0x6cab68` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 1202 | `0x6cab68` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 1203 | `0x6cab68` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 1204 | `0x6cab68` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 1205 | `0x6cab68` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 1206 | `0x6cab68` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |
| 1207 | `0x6cab68` | **COPY** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4)` | Direct copy/assignment of a value |
| 1208 | `0x6cab68` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 1209 | `0x6cab68` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 1210 | `0x6cab68` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 1211 | `0x6cab68` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 1212 | `0x6cab68` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 1213 | `0x6cab68` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 1214 | `0x6cab68` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 1215 | `0x6cab68` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 1216 | `0x6cab68` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 1217 | `0x6cab68` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 1218 | `0x6cab68` | **COPY** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4)` | Direct copy/assignment of a value |
| 1219 | `0x6cab68` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1220 | `0x6cab68` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1221 | `0x6cab68` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1222 | `0x6cab68` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 1223 | `0x6cab68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1224 | `0x6cab6c` | **FLOAT_LESS** | `(unique, 0x10000299, 1)` | `(register, 0x51a0, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 1225 | `0x6cab70` | **CBRANCH** | `` | `(ram, 0x6ca9b4, 1), (unique, 0x10000299, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000037b, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x1000029a, 4)` | `(ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x1000029e, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002a2, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002aa, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002ae, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002b2, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002b6, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002ba, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002be, 4)` | `(ram, 0xd90a64, 4), (ram, 0xd90a64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002c2, 4)` | `(ram, 0xd90a68, 4), (ram, 0xd90a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002c6, 4)` | `(ram, 0xd90a70, 4), (ram, 0xd90a70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002ca, 4)` | `(ram, 0xd90a74, 4), (ram, 0xd90a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002ce, 4)` | `(ram, 0xd90a78, 4), (ram, 0xd90a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002d2, 4)` | `(ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002d6, 4)` | `(ram, 0xd90a80, 4), (ram, 0xd90a80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002da, 4)` | `(ram, 0xd90a84, 4), (ram, 0xd90a84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002de, 4)` | `(ram, 0xd90a88, 4), (ram, 0xd90a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002e2, 4)` | `(ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002e6, 4)` | `(ram, 0xd90a90, 4), (ram, 0xd90a90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002ea, 4)` | `(ram, 0xd90a94, 4), (ram, 0xd90a94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002ee, 4)` | `(ram, 0xd90a98, 4), (ram, 0xd90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002f2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002f3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002f4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x6cab70` | **MULTIEQUAL** | `(unique, 0x100002f5, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x6cab74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1254 | `0x6cab74` | **INDIRECT** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6cab74` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(unique, 0x1000029a, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6cab74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000029e, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(unique, 0x100002a2, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(unique, 0x100002aa, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(unique, 0x100002ae, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(unique, 0x100002b2, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(unique, 0x100002b6, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(unique, 0x100002ba, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(unique, 0x100002be, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(unique, 0x100002c2, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(unique, 0x100002c6, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(unique, 0x100002ca, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(unique, 0x100002ce, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(unique, 0x100002d2, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(unique, 0x100002d6, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(unique, 0x100002da, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(unique, 0x100002de, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(unique, 0x100002e2, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(unique, 0x100002e6, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(unique, 0x100002ea, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(unique, 0x100002ee, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(unique, 0x100002f2, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(unique, 0x100002f3, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(unique, 0x100002f4, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6cab74` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(unique, 0x100002f5, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6cab80` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1281 | `0x6cab88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1282 | `0x6cab88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1283 | `0x6cab8c` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1284 | `0x6cab94` | **COPY** | `(unique, 0x10000373, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1285 | `0x6cab9c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (unique, 0x10000295, 4)` | Floating-point inequality comparison |
| 1286 | `0x6caba0` | **CBRANCH** | `` | `(ram, 0x6ca7ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x6caba4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point inequality comparison |
| 1288 | `0x6caba8` | **CBRANCH** | `` | `(ram, 0x6ca7fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x6cabd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3285d0, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xfffff...` | Direct function call |
| 1290 | `0x6cabd0` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6cabd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x6cabd0` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6cabdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1316 | `0x6cabdc` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x6cabdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x6cabdc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x6cabe0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1342 | `0x6cabe0` | **CBRANCH** | `` | `(ram, 0x6cab3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x6cabe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 1344 | `0x6cabe8` | **CBRANCH** | `` | `(ram, 0x6cab3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1345 | `0x6cabf4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1346 | `0x6cabf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1347 | `0x6cabf4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x6cabf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000188, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1349 | `0x6cabf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8)` | Load value from memory address |
| 1350 | `0x6cabf8` | **PTRADD** | `(unique, 0x10000279, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x6cabf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x6cabf8` | **CAST** | `(unique, 0x1000038c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1353 | `0x6cabfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1354 | `0x6cabfc` | **INDIRECT** | `(ram, 0x98c5bc, 4)` | `(ram, 0x98c5bc, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x6cabfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a68, 4)` | `(ram, 0xd90a68, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90a98, 4)` | `(ram, 0xd90a98, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x6cabfc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (unique, 0x10000095, 4) | ? | — | 3866 | 3875 | 9 |
| fVar12 | (unique, 0x10000295, 4) | ? | — | 821 | 6172 | 5351 |
| fVar12 | (unique, 0x10000353, 4) | ? | — | 3875 | 6177 | 2302 |
| fVar12 | (unique, 0x10000357, 4) | ? | — | 3875 | 6178 | 2303 |
| fVar12 | (register, 0x5100, 4) | ? | — | 694 | 5542 | 4848 |
| fVar12 | (register, 0x5100, 4) | ? | — | 694 | 5542 | 4848 |
| fVar12 | (register, 0x5100, 4) | ? | — | 3866 | 3872 | 6 |
| fVar13 | (unique, 0x10000089, 4) | ? | — | 3844 | 3852 | 8 |
| fVar13 | (unique, 0x1000034b, 4) | ? | — | 3852 | 6175 | 2323 |
| fVar13 | (unique, 0x1000034f, 4) | ? | — | 3852 | 6176 | 2324 |
| fVar13 | (register, 0x5120, 4) | ? | — | 809 | 6174 | 5365 |
| fVar13 | (register, 0x5120, 4) | ? | — | 3845 | 3846 | 1 |
| fVar13 | (register, 0x5120, 4) | ? | — | 749 | 3922 | 3173 |
| fVar13 | (register, 0x5120, 4) | ? | — | 3244 | 3844 | 600 |
| fVar13 | (register, 0x5120, 4) | ? | — | 749 | 3845 | 3096 |
| fVar13 | (register, 0x5120, 4) | ? | — | 3239 | 3846 | 607 |
| fVar10 | (unique, 0x10000327, 4) | ? | — | 2519 | 6166 | 3647 |
| fVar10 | (unique, 0x1000032b, 4) | ? | — | 2519 | 6167 | 3648 |
| fVar10 | (unique, 0x1000032f, 4) | ? | — | 2522 | 6168 | 3646 |
| fVar10 | (unique, 0x10000333, 4) | ? | — | 2522 | 6169 | 3647 |
| fVar10 | (unique, 0x10000337, 4) | ? | — | 2523 | 6170 | 3647 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1023 | 6187 | 5164 |
| fVar10 | (register, 0x5000, 4) | ? | — | 885 | 6166 | 5281 |
| fVar10 | (register, 0x5000, 4) | ? | — | 873 | 6168 | 5295 |
| fVar10 | (register, 0x5000, 4) | ? | — | 863 | 2523 | 1660 |
| fVar11 | (register, 0x5100, 4) | ? | — | 484 | 6178 | 5694 |
| fVar11 | (register, 0x5140, 4) | ? | — | 833 | 6184 | 5351 |
| fVar11 | (register, 0x5140, 4) | ? | — | 607 | 3892 | 3285 |
| fVar11 | (register, 0x5140, 4) | ? | — | 648 | 3888 | 3240 |
| extraout_x13_03 | (register, 0x4068, 8) | ? | — | 2436 | 6185 | 3749 |
| fVar9 | (unique, 0x100000bd, 4) | ? | — | 854 | 6180 | 5326 |
| fVar9 | (unique, 0x1000033b, 4) | ? | — | 2524 | 6171 | 3647 |
| fVar9 | (unique, 0x1000033f, 4) | ? | — | 2524 | 6172 | 3648 |
| fVar9 | (unique, 0x10000343, 4) | ? | — | 2525 | 6173 | 3648 |
| fVar9 | (unique, 0x10000347, 4) | ? | — | 2525 | 6174 | 3649 |
| fVar9 | (unique, 0x1000035b, 4) | ? | — | 3939 | 6179 | 2240 |
| fVar9 | (unique, 0x1000035f, 4) | ? | — | 3939 | 6180 | 2241 |
| fVar9 | (unique, 0x1000036b, 4) | ? | — | 3945 | 6183 | 2238 |
| fVar9 | (unique, 0x1000036f, 4) | ? | — | 3945 | 6184 | 2239 |
| fVar9 | (unique, 0x10000383, 4) | ? | — | 3939 | 6187 | 2248 |
| fVar9 | (register, 0x5000, 4) | ? | — | 833 | 6183 | 5350 |
| fVar9 | (register, 0x5000, 4) | ? | — | 821 | 6171 | 5350 |
| fVar9 | (register, 0x5020, 4) | ? | — | 3939 | 4038 | 99 |
| extraout_x13_02 | (register, 0x4068, 8) | ? | — | 2437 | 6163 | 3726 |
| uVar8 | (unique, 0x10000204, 8) | ? | — | 2448 | 5502 | 3054 |
| uVar8 | (unique, 0x1000028d, 8) | ? | — | 5502 | 5541 | 39 |
| uVar8 | (unique, 0x1000030f, 8) | ? | — | 2448 | 6163 | 3715 |
| uVar8 | (unique, 0x10000317, 8) | ? | — | 2452 | 6164 | 3712 |
| uVar8 | (unique, 0x1000031f, 8) | ? | — | 2452 | 6165 | 3713 |
| uVar8 | (unique, 0x10000373, 8) | ? | — | 5502 | 6185 | 683 |
| uVar8 | (unique, 0x1000037b, 8) | ? | — | 5541 | 6186 | 645 |
| uVar8 | (register, 0x4068, 8) | ? | — | 2429 | 2445 | 16 |
| uVar8 | (register, 0x4068, 8) | ? | — | 2445 | 2448 | 3 |
| uVar8 | (register, 0x4068, 8) | ? | — | 1116 | 2445 | 1329 |
| uVar8 | (register, 0x4068, 8) | ? | — | 2452 | 5541 | 3089 |
| fVar14 | (unique, 0x10000200, 4) | ? | — | 4541 | 5501 | 960 |
| fVar14 | (unique, 0x10000307, 4) | ? | — | 665 | 6161 | 5496 |
| fVar14 | (register, 0x5180, 4) | ? | — | 809 | 6173 | 5364 |
| fVar14 | (register, 0x5180, 4) | ? | — | 4541 | 4545 | 4 |
| fVar14 | (register, 0x5180, 4) | ? | — | 3955 | 4542 | 587 |
| fVar14 | (register, 0x5180, 4) | ? | — | 4542 | 4544 | 2 |
| fVar14 | (register, 0x5180, 4) | ? | — | 4542 | 4543 | 1 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 1224 | 5501 | 4277 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 665 | 5501 | 4836 |
| bVar1 | (unique, 0x3f800, 1) | ? | — | 5596 | 6188 | 592 |
| bVar1 | (register, 0x4000, 1) | ? | — | 490 | 4526 | 4036 |
| uVar2 | (unique, 0x24900, 4) | ? | — | 1115 | 5478 | 4363 |
| uVar2 | (register, 0x4000, 4) | ? | — | 78 | 93 | 15 |
| uVar2 | (register, 0x4050, 4) | ? | — | 3962 | 6189 | 2227 |
| uVar2 | (register, 0x4050, 4) | ? | — | 3962 | 3963 | 1 |
| uVar2 | (register, 0x4050, 4) | ? | — | 3963 | 3964 | 1 |
| uVar2 | (register, 0x4058, 4) | ? | — | 960 | 3962 | 3002 |
| pNewPedMI | (register, 0x4008, 8) | ? | — | 134 | 1171 | 1037 |
| pNewPedType | (register, 0x4000, 8) | ? | — | 130 | 1200 | 1070 |
| bNoCops | (register, 0x4018, 1) | ? | — | 4529 | 4529 | 0 |
| bNoGangs | (register, 0x4010, 1) | ? | — | 455 | 455 | 0 |
| extraout_x13_00 | (register, 0x4068, 8) | ? | — | 2434 | 6165 | 3731 |
| extraout_x13_01 | (register, 0x4068, 8) | ? | — | 2435 | 6186 | 3751 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 974 | 2337 | 1363 |
| lVar7 | (register, 0x4048, 8) | ? | — | 974 | 5534 | 4560 |
| lVar7 | (register, 0x4048, 8) | ? | — | 931 | 2337 | 1406 |
| extraout_x13 | (register, 0x4068, 8) | ? | — | 2433 | 6164 | 3731 |
| eVar5 | (register, 0x4000, 4) | ? | — | 1072 | 1077 | 5 |
| uVar6 | (register, 0x4040, 8) | ? | — | 2294 | 5497 | 3203 |
| uVar6 | (register, 0x4040, 8) | ? | — | 963 | 2294 | 1331 |
| uVar6 | (register, 0x4040, 8) | ? | — | 912 | 5491 | 4579 |
| uVar6 | (register, 0x4058, 8) | ? | — | 2294 | 5493 | 3199 |
| iVar3 | (unique, 0x1000030b, 4) | ? | — | 584 | 6162 | 5578 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1166 | 1191 | 25 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1080 | 1085 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 132 | 134 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 627 | 635 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 673 | 681 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1203 | 1211 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 728 | 736 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNewPedMI | Int32 * | 1 |
| pNewPedType | ePedType * | 1 |
| bNoCops | bool | 1 |
| bNoGangs | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (unique, 0x10000095, 4) | 0x6ca918 | MULTIEQUAL@0x6ca928, MULTIEQUAL@0x6ca928 |
| fVar12 | (unique, 0x10000295, 4) | 0x6cab70 | FLOAT_LESSEQUAL@0x6caa24, COPY@0x6caa24, FLOAT_LESSEQUAL@0x6caa38, COPY@0x6caa38, FLOAT... |
| fVar12 | (register, 0x5100, 4) | 0x6ca928 | FLOAT_LESS@0x6ca984, FLOAT_MULT@0x6ca9a8, MULTIEQUAL@0x6cab70 |
| fVar13 | (unique, 0x10000089, 4) | 0x6ca8c0 | MULTIEQUAL@0x6ca8c8 |
| fVar13 | (register, 0x5120, 4) | 0x6caa20 | FLOAT_LESSEQUAL@0x6caa20, COPY@0x6caa20, FLOAT_LESSEQUAL@0x6caa34, COPY@0x6caa34, FLOAT... |
| fVar13 | (register, 0x5120, 4) | 0x6ca9d8 | MULTIEQUAL@0x6caa20, MULTIEQUAL@0x6caa20 |
| fVar13 | (register, 0x5120, 4) | 0x6ca8c8 | FLOAT_LESS@0x6ca9b4, FLOAT_MULT@0x6ca9d4, MULTIEQUAL@0x6ca9d8 |
| fVar10 | (register, 0x5000, 4) | 0x6caa40 | MULTIEQUAL@0x6caa40, MULTIEQUAL@0x6caa40, COPY@0x6caa5c, FLOAT_LESSEQUAL@0x6caad4, FLOA... |
| fVar10 | (register, 0x5000, 4) | 0x6caa3c | FLOAT_LESSEQUAL@0x6caa3c, COPY@0x6caa3c |
| fVar10 | (register, 0x5000, 4) | 0x6caa38 | FLOAT_LESSEQUAL@0x6caa38, COPY@0x6caa38 |
| fVar11 | (register, 0x5140, 4) | 0x6ca984 | FLOAT_LESSEQUAL@0x6caa28, COPY@0x6caa28, FLOAT_LESSEQUAL@0x6caa3c, COPY@0x6caa3c, FLOAT... |
| fVar9 | (unique, 0x100000bd, 4) | 0x6caa2c | FLOAT_LESSEQUAL@0x6caa30, COPY@0x6caa3c, COPY@0x6caa3c |
| fVar9 | (register, 0x5000, 4) | 0x6caa28 | FLOAT_LESSEQUAL@0x6caa28, COPY@0x6caa28 |
| fVar9 | (register, 0x5000, 4) | 0x6caa24 | FLOAT_LESSEQUAL@0x6caa24, COPY@0x6caa24 |
| fVar9 | (register, 0x5020, 4) | 0x6caa40 | FLOAT_EQUAL@0x6caa40, FLOAT_NOTEQUAL@0x6caadc, FLOAT_NOTEQUAL@0x6cab9c, FLOAT_NOTEQUAL@... |
| uVar8 | (unique, 0x10000204, 8) | 0x6ca9b8 | MULTIEQUAL@0x6ca9d8 |
| uVar8 | (unique, 0x1000028d, 8) | 0x6cab70 | MULTIEQUAL@0x6ca9b8 |
| uVar8 | (register, 0x4068, 8) | 0x6caa20 | SUBPIECE@0x6caae4 |
| uVar8 | (register, 0x4068, 8) | 0x6ca9d8 | MULTIEQUAL@0x6caa20, MULTIEQUAL@0x6caa20 |
| uVar8 | (register, 0x4068, 8) | 0x6ca984 | MULTIEQUAL@0x6cab70 |
| fVar14 | (unique, 0x10000200, 4) | 0x6ca9b8 | MULTIEQUAL@0x6caa20 |
| fVar14 | (register, 0x5180, 4) | 0x6caa20 | FLOAT_LESSEQUAL@0x6caa20, COPY@0x6caa20, MULTIEQUAL@0x6caa40, MULTIEQUAL@0x6caa40 |
| fVar14 | (register, 0x5180, 4) | 0x6caa40 | MULTIEQUAL@0x6caa20, FLOAT_EQUAL@0x6caa40 |
| uVar2 | (register, 0x4050, 4) | 0x6caa94 | MULTIEQUAL@0x6caa6c, INT_RIGHT@0x6caaac, CAST@0x6caab0 |
| uVar2 | (register, 0x4050, 4) | 0x6caa6c | MULTIEQUAL@0x6caa94 |
| lVar7 | (register, 0x4048, 8) | 0x6caa6c | PTRADD@0x6caa70, INT_ADD@0x6caa98 |
| uVar6 | (register, 0x4040, 8) | 0x6caa94 | MULTIEQUAL@0x6caa6c, PTRADD@0x6caa94 |
| uVar6 | (register, 0x4058, 8) | 0x6caa6c | PTRADD@0x6caa70, MULTIEQUAL@0x6caa94 |

### SSA Def-Use Graph

Nodes: 95 | Edges: 251

## Decompiler AST

Nodes: 2825 | Edges: 2824

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ca75c | — |
| block_1 | BlockNode | B1 | 0x6cab38 | — |
| block_2 | BlockNode | B2 | 0x6ca7ac | — |
| block_3 | BlockNode | B3 | 0x6ca7bc | — |
| block_4 | BlockNode | B4 | 0x6ca804 | — |
| block_5 | BlockNode | B5 | 0x6ca82c | — |
| block_6 | BlockNode | B6 | 0x6ca8bc | — |
| block_7 | BlockNode | B7 | 0x6ca8c0 | — |
| block_8 | BlockNode | B8 | 0x6ca8c4 | — |
| block_9 | BlockNode | B9 | 0x6ca8c8 | — |
| block_10 | BlockNode | B10 | 0x6ca914 | — |
| block_11 | BlockNode | B11 | 0x6ca918 | — |
| block_12 | BlockNode | B12 | 0x6ca91c | — |
| block_13 | BlockNode | B13 | 0x6ca924 | — |
| block_14 | BlockNode | B14 | 0x6ca928 | — |
| block_15 | BlockNode | B15 | 0x6ca968 | — |
| block_16 | BlockNode | B16 | 0x6ca984 | — |
| block_17 | BlockNode | B17 | 0x6ca990 | — |
| block_18 | BlockNode | B18 | 0x6cab70 | — |
| block_19 | BlockNode | B19 | 0x6cab74 | — |
| block_20 | BlockNode | B20 | 0x6ca9b8 | — |
| block_21 | BlockNode | B21 | 0x6ca9bc | — |
| block_22 | BlockNode | B22 | 0x6ca9d8 | — |
| block_23 | BlockNode | B23 | 0x6caa1c | — |
| block_24 | BlockNode | B24 | 0x6caa20 | — |
| block_25 | BlockNode | B25 | 0x6caa20 | — |
| block_26 | BlockNode | B26 | 0x6caa24 | — |
| block_27 | BlockNode | B27 | 0x6caa24 | — |
| block_28 | BlockNode | B28 | 0x6caa28 | — |
| block_29 | BlockNode | B29 | 0x6caa28 | — |
| block_30 | BlockNode | B30 | 0x6caa2c | — |
| block_31 | BlockNode | B31 | 0x6cab38 | — |
| block_32 | BlockNode | B32 | 0x6caa34 | — |
| block_33 | BlockNode | B33 | 0x6caa34 | — |
| block_34 | BlockNode | B34 | 0x6caa38 | — |
| block_35 | BlockNode | B35 | 0x6caa38 | — |
| block_36 | BlockNode | B36 | 0x6caa3c | — |
| block_37 | BlockNode | B37 | 0x6caa3c | — |
| block_38 | BlockNode | B38 | 0x6caa40 | — |
| block_39 | BlockNode | B39 | 0x6caa48 | — |
| block_40 | BlockNode | B40 | 0x6caac8 | — |
| block_41 | BlockNode | B41 | 0x6cab38 | — |
| block_42 | BlockNode | B42 | 0x6caa60 | — |
| block_43 | BlockNode | B43 | 0x6caa6c | — |
| block_44 | BlockNode | B44 | 0x6caa88 | — |
| block_45 | BlockNode | B45 | 0x6caa94 | — |
| block_46 | BlockNode | B46 | 0x6caaa8 | — |
| block_47 | BlockNode | B47 | 0x6cab3c | — |
| block_48 | BlockNode | B48 | 0x6caab4 | — |
| block_49 | BlockNode | B49 | 0x6cab3c | — |
| block_50 | BlockNode | B50 | 0x6caadc | — |
| block_51 | BlockNode | B51 | 0x6cab9c | — |
| block_52 | BlockNode | B52 | 0x6caba4 | — |
| block_53 | BlockNode | B53 | 0x6cabac | — |
| block_54 | BlockNode | B54 | 0x6cab3c | — |
| block_55 | BlockNode | B55 | 0x6cabe4 | — |
| block_56 | BlockNode | B56 | 0x6cab3c | — |
| block_57 | BlockNode | B57 | 0x6ca7fc | — |
| block_58 | BlockNode | B58 | 0x6ca7fc | — |
| block_59 | BlockNode | B59 | 0x6caae4 | — |
| block_60 | BlockNode | B60 | 0x6cab08 | — |
| block_61 | BlockNode | B61 | 0x6caaf4 | — |
| block_62 | BlockNode | B62 | 0x6ca7fc | — |
| block_63 | BlockNode | B63 | 0x6cab0c | — |
| block_64 | BlockNode | B64 | 0x6cab3c | — |
| block_65 | BlockNode | B65 | 0x6ca7ec | — |
| stmt_0 | StmtNode | assignment | 0x6ca7a8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6ca7a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6cab38, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x6ca7b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x6ca804, 1), (ram, 0xd90add, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6ca7bc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ca7bc | 4 |
| expr_9 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (const, 0x4e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ca7bc | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ca7bc | 6 |
| expr_13 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x4e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ca7bc | 7 |
| expr_15 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ca7bc | 8 |
| expr_17 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ca7bc | 9 |
| expr_19 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ca7bc | 10 |
| expr_21 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ca7bc | 11 |
| expr_23 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ca7bc | 12 |
| expr_25 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ca7bc | 13 |
| expr_27 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ca7bc | 14 |
| expr_29 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ca7bc | 15 |
| expr_31 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ca7bc | 16 |
| expr_33 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ca7bc | 17 |
| expr_35 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ca7bc | 18 |
| expr_37 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ca7bc | 19 |
| expr_39 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ca7bc | 20 |
| expr_41 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ca7bc | 21 |
| expr_43 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ca7bc | 22 |
| expr_45 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ca7bc | 23 |
| expr_47 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ca7bc | 24 |
| expr_49 | ExprNode | (ram, 0xd90a98, 4) (ram, 0xd90a98, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ca7bc | 25 |
| expr_51 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ca7bc | 26 |
| expr_53 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ca7bc | 27 |
| expr_55 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ca7bc | 28 |
| expr_57 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ca7d0 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ca7d4 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ca7d8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ca7dc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ca7e0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ca7e8 | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6ca7e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x6ca804, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ca7ec | 36 |
| expr_73 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ca7ec | 37 |
| expr_75 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ca7ec | 38 |
| expr_77 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ca7ec | 39 |
| expr_79 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (ram, 0xd90a30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ca7ec | 40 |
| expr_81 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ca7ec | 41 |
| expr_83 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (ram, 0xd90a38, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ca7ec | 42 |
| expr_85 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ca7ec | 43 |
| expr_87 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ca7ec | 44 |
| expr_89 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (ram, 0xd90a64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ca7ec | 45 |
| expr_91 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (ram, 0xd90a68, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ca7ec | 46 |
| expr_93 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (ram, 0xd90a70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ca7ec | 47 |
| expr_95 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (ram, 0xd90a74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ca7ec | 48 |
| expr_97 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (ram, 0xd90a78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ca7ec | 49 |
| expr_99 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ca7ec | 50 |
| expr_101 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (ram, 0xd90a80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ca7ec | 51 |
| expr_103 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (ram, 0xd90a84, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ca7ec | 52 |
| expr_105 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (ram, 0xd90a88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ca7ec | 53 |
| expr_107 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ca7ec | 54 |
| expr_109 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (ram, 0xd90a90, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ca7ec | 55 |
| expr_111 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (ram, 0xd90a94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ca7ec | 56 |
| expr_113 | ExprNode | (ram, 0xd90a98, 4) (ram, 0xd90a98, 4), (ram, 0xd90a98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ca7ec | 57 |
| expr_115 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ca7ec | 58 |
| expr_117 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ca7ec | 59 |
| expr_119 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ca7ec | 60 |
| expr_121 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_122 | StmtNode | store | 0x6ca7f0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ca7f0 | 62 |
| expr_125 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ca7f0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x82, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ca7f0 | 64 |
| expr_129 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x82, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ca7f0 | 65 |
| expr_131 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ca7f0 | 66 |
| expr_133 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ca7f0 | 67 |
| expr_135 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ca7f0 | 68 |
| expr_137 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (const, 0x82, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ca7f0 | 69 |
| expr_139 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x82, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ca7f0 | 70 |
| expr_141 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ca7f0 | 71 |
| expr_143 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ca7f0 | 72 |
| expr_145 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ca7f0 | 73 |
| expr_147 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x82, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ca7f0 | 74 |
| expr_149 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ca7f0 | 75 |
| expr_151 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ca7f0 | 76 |
| expr_153 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ca7f0 | 77 |
| expr_155 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ca7f0 | 78 |
| expr_157 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ca7f0 | 79 |
| expr_159 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ca7f0 | 80 |
| expr_161 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ca7f0 | 81 |
| expr_163 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x82, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ca7f0 | 82 |
| expr_165 | ExprNode | (ram, 0xd90a98, 4) (ram, 0xd90a98, 4), (const, 0x82, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ca7f0 | 83 |
| expr_167 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ca7f0 | 84 |
| expr_169 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ca7f0 | 85 |
| expr_171 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ca7f0 | 86 |
| expr_173 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | call | 0x6ca7f4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x32e350, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ca7f4 | 88 |
| expr_177 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (const, 0x84, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ca7f4 | 89 |
| expr_179 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x84, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ca7f4 | 90 |
| expr_181 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x84, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ca7f4 | 91 |
| expr_183 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (const, 0x84, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ca7f4 | 92 |
| expr_185 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (const, 0x84, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ca7f4 | 93 |
| expr_187 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (const, 0x84, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ca7f4 | 94 |
| expr_189 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (const, 0x84, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ca7f4 | 95 |
| expr_191 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x84, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ca7f4 | 96 |
| expr_193 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x84, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ca7f4 | 97 |
| expr_195 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x84, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ca7f4 | 98 |
| expr_197 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x84, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ca7f4 | 99 |
| expr_199 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x84, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ca7f4 | 100 |
| expr_201 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ca7f4 | 101 |
| expr_203 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x84, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ca7f4 | 102 |
| expr_205 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x84, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ca7f4 | 103 |
| expr_207 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x84, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ca7f4 | 104 |
| expr_209 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x84, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ca7f4 | 105 |
| expr_211 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x84, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ca7f4 | 106 |
| expr_213 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x84, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ca7f4 | 107 |
| expr_215 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x84, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ca7f4 | 108 |
| expr_217 | ExprNode | (ram, 0xd90a98, 4) (ram, 0xd90a98, 4), (const, 0x84, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ca7f4 | 109 |
| expr_219 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x84, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ca7f4 | 110 |
| expr_221 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x84, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ca7f4 | 111 |
| expr_223 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x84, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ca7f4 | 112 |
| expr_225 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x84, 4) | — | — |
| stmt_226 | StmtNode | store | 0x6ca7f8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ca7f8 | 114 |
| expr_229 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (const, 0x86, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ca7f8 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x86, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ca7f8 | 116 |
| expr_233 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x86, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ca7f8 | 117 |
| expr_235 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (const, 0x86, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ca7f8 | 118 |
| expr_237 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (const, 0x86, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ca7f8 | 119 |
| expr_239 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (const, 0x86, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ca7f8 | 120 |
| expr_241 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (const, 0x86, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ca7f8 | 121 |
| expr_243 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x86, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ca7f8 | 122 |
| expr_245 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x86, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ca7f8 | 123 |
| expr_247 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x86, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ca7f8 | 124 |
| expr_249 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x86, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ca7f8 | 125 |
| expr_251 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x86, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ca7f8 | 126 |
| expr_253 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x86, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ca7f8 | 127 |
| expr_255 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x86, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ca7f8 | 128 |
| expr_257 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x86, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ca7f8 | 129 |
| expr_259 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x86, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ca7f8 | 130 |
| expr_261 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x86, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ca7f8 | 131 |
| expr_263 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x86, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ca7f8 | 132 |
| expr_265 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x86, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ca7f8 | 133 |
| expr_267 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x86, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ca7f8 | 134 |
| expr_269 | ExprNode | (ram, 0xd90a98, 4) (ram, 0xd90a98, 4), (const, 0x86, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ca7f8 | 135 |
| expr_271 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x86, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ca7f8 | 136 |
| expr_273 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x86, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ca7f8 | 137 |
| expr_275 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x86, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ca7f8 | 138 |
| expr_277 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x86, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ca804 | 139 |
| expr_279 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ca804 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ca804 | 141 |
| expr_283 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ca804 | 142 |
| expr_285 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (ram, 0xd90a30, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ca804 | 143 |
| expr_287 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ca804 | 144 |
| expr_289 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (ram, 0xd90a38, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ca804 | 145 |
| expr_291 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ca804 | 146 |
| expr_293 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ca804 | 147 |
| expr_295 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (ram, 0xd90a64, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ca804 | 148 |
| expr_297 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (ram, 0xd90a68, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ca804 | 149 |
| expr_299 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (ram, 0xd90a70, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ca804 | 150 |
| expr_301 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (ram, 0xd90a74, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ca804 | 151 |
| expr_303 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (ram, 0xd90a78, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ca804 | 152 |
| expr_305 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ca804 | 153 |
| expr_307 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (ram, 0xd90a80, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ca804 | 154 |
| expr_309 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (ram, 0xd90a84, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ca804 | 155 |
| expr_311 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (ram, 0xd90a88, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ca804 | 156 |
| expr_313 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ca804 | 157 |
| expr_315 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (ram, 0xd90a90, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ca804 | 158 |
| expr_317 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (ram, 0xd90a94, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ca804 | 159 |
| expr_319 | ExprNode | (ram, 0xd90a98, 4) (ram, 0xd90a98, 4), (ram, 0xd90a98, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ca804 | 160 |
| expr_321 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ca804 | 161 |
| expr_323 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ca804 | 162 |
| expr_325 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ca804 | 163 |
| expr_327 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ca804 | 164 |
| expr_329 | ExprNode | (unique, 0x10000307, 4) (ram, 0xd90a30, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ca804 | 165 |
| expr_331 | ExprNode | (unique, 0x1000030b, 4) (ram, 0xd90a98, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ca828 | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (ram, 0xd90ab2, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x6ca828 | 167 |
| expr_335 | ExprNode | None (ram, 0x6ca8c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ca844 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (ram, 0xd90a70, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ca848 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (ram, 0xd90a74, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ca84c | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (ram, 0xd90a78, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ca850 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ca854 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ca85c | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (ram, 0xd90a7c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ca860 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ca864 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (ram, 0xd90a80, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ca868 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ca870 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (ram, 0xd90a84, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ca874 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ca878 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (ram, 0xd90a88, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ca87c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ca88c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (ram, 0xd90a8c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ca890 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ca8a0 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (ram, 0xd90a90, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ca8a4 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ca8a8 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (const, 0x42480000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ca8ac | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (ram, 0xd90a94, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ca8b0 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ca8b4 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (ram, 0xd90a34, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ca8b8 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (ram, 0xd90ab3, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x6ca8bc | 190 |
| expr_381 | ExprNode | None (ram, 0x6ca8c0, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ca8bc | 191 |
| expr_383 | ExprNode | (unique, 0x1000034b, 4) (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ca8bc | 192 |
| expr_385 | ExprNode | (unique, 0x1000034f, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6ca8c0 | 193 |
| expr_387 | ExprNode | None (ram, 0x6ca8c8, 1), (register, 0x4010, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ca8c0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000089, 4) (unique, 0x1000034b, 4), (unique, 0x1000034f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ca8c4 | 195 |
| expr_391 | ExprNode | (register, 0x5120, 4) (const, 0xc1200000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ca8c8 | 196 |
| expr_393 | ExprNode | (register, 0x5120, 4) (unique, 0x10000089, 4), (register, 0x5120, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ca8e0 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (ram, 0xd90a68, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ca8e4 | 198 |
| expr_397 | ExprNode | (register, 0x5100, 4) (ram, 0xd90a38, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | call | 0x6ca8e8 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1a0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ca8e8 | 200 |
| expr_401 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8), (const, 0x1ea, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ca8e8 | 201 |
| expr_403 | ExprNode | (ram, 0x98c5bc, 4) (ram, 0x98c5bc, 4), (const, 0x1ea, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ca8e8 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1ea, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ca8e8 | 203 |
| expr_407 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x1ea, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ca8e8 | 204 |
| expr_409 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (const, 0x1ea, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ca8e8 | 205 |
| expr_411 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (const, 0x1ea, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ca8e8 | 206 |
| expr_413 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (const, 0x1ea, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ca8e8 | 207 |
| expr_415 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (const, 0x1ea, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ca8e8 | 208 |
| expr_417 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x1ea, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ca8e8 | 209 |
| expr_419 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x1ea, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ca8e8 | 210 |
| expr_421 | ExprNode | (ram, 0xd90a68, 4) (ram, 0xd90a68, 4), (const, 0x1ea, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ca8e8 | 211 |
| expr_423 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x1ea, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ca8e8 | 212 |
| expr_425 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x1ea, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6ca8e8 | 213 |
| expr_427 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x1ea, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ca8e8 | 214 |
| expr_429 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x1ea, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ca8e8 | 215 |
| expr_431 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x1ea, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ca8e8 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ca7a8 | (unique, 0x31600, 1) = int_equal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6ca7a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6cab38, 1) |  | (ram, 0x6cab38, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6ca7b8 | if ((ram, 0xd90add, 1)) goto (ram, 0x6ca804, 1) |  | (ram, 0x6ca804, 1), (ram, 0xd90add, 1) | inferred |
| 3 | 0x6ca7bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 4 | 0x6ca7bc | (ram, 0x98c5bc, 4) = indirect((ram, 0x98c5bc, 4), (const, 0x4e, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (const, 0x4e, 4) | inferred |
| 5 | 0x6ca7bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4e, 4) | inferred |
| 6 | 0x6ca7bc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x4e, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x4e, 4) | inferred |
| 7 | 0x6ca7bc | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x4e, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x4e, 4) | inferred |
| 8 | 0x6ca7bc | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x4e, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x4e, 4) | inferred |
| 9 | 0x6ca7bc | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x4e, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x4e, 4) | inferred |
| 10 | 0x6ca7bc | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x4e, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x6ca7bc | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x4e, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x4e, 4) | inferred |
| 12 | 0x6ca7bc | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x4e, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x4e, 4) | inferred |
| 13 | 0x6ca7bc | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x4e, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x4e, 4) | inferred |
| 14 | 0x6ca7bc | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x4e, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x4e, 4) | inferred |
| 15 | 0x6ca7bc | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x4e, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x4e, 4) | inferred |
| 16 | 0x6ca7bc | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x4e, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x4e, 4) | inferred |
| 17 | 0x6ca7bc | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x4e, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x4e, 4) | inferred |
| 18 | 0x6ca7bc | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x4e, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x6ca7bc | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x4e, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x6ca7bc | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x4e, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x6ca7bc | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x4e, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x6ca7bc | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x4e, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x6ca7bc | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x4e, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x4e, 4) | inferred |
| 24 | 0x6ca7bc | (ram, 0xd90a98, 4) = indirect((ram, 0xd90a98, 4), (const, 0x4e, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x6ca7bc | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x4e, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x4e, 4) | inferred |
| 26 | 0x6ca7bc | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x4e, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x4e, 4) | inferred |
| 27 | 0x6ca7bc | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x4e, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x4e, 4) | inferred |
| 28 | 0x6ca7bc | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x4e, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x4e, 4) | inferred |
| 29 | 0x6ca7d0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 30 | 0x6ca7d4 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 31 | 0x6ca7d8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 32 | 0x6ca7dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 33 | 0x6ca7e0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x6ca7e8 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x46, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x46, 4) | inferred |
| 35 | 0x6ca7e8 | if ((unique, 0x2800, 1)) goto (ram, 0x6ca804, 1) |  | (ram, 0x6ca804, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x6ca7ec | (ram, 0x98c5bc, 4) = phi((ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4) | inferred |
| 37 | 0x6ca7ec | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 38 | 0x6ca7ec | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 39 | 0x6ca7ec | (ram, 0xd90a30, 4) = phi((ram, 0xd90a30, 4), (ram, 0xd90a30, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (ram, 0xd90a30, 4) | inferred |
| 40 | 0x6ca7ec | (ram, 0xd90a34, 4) = phi((ram, 0xd90a34, 4), (ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (ram, 0xd90a34, 4) | inferred |
| 41 | 0x6ca7ec | (ram, 0xd90a38, 4) = phi((ram, 0xd90a38, 4), (ram, 0xd90a38, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (ram, 0xd90a38, 4) | inferred |
| 42 | 0x6ca7ec | (ram, 0xd90a3c, 4) = phi((ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4) | inferred |
| 43 | 0x6ca7ec | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 44 | 0x6ca7ec | (ram, 0xd90a64, 4) = phi((ram, 0xd90a64, 4), (ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a64, 4) | inferred |
| 45 | 0x6ca7ec | (ram, 0xd90a68, 4) = phi((ram, 0xd90a68, 4), (ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (ram, 0xd90a68, 4) | inferred |
| 46 | 0x6ca7ec | (ram, 0xd90a70, 4) = phi((ram, 0xd90a70, 4), (ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (ram, 0xd90a70, 4) | inferred |
| 47 | 0x6ca7ec | (ram, 0xd90a74, 4) = phi((ram, 0xd90a74, 4), (ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (ram, 0xd90a74, 4) | inferred |
| 48 | 0x6ca7ec | (ram, 0xd90a78, 4) = phi((ram, 0xd90a78, 4), (ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (ram, 0xd90a78, 4) | inferred |
| 49 | 0x6ca7ec | (ram, 0xd90a7c, 4) = phi((ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4) | inferred |
| 50 | 0x6ca7ec | (ram, 0xd90a80, 4) = phi((ram, 0xd90a80, 4), (ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (ram, 0xd90a80, 4) | inferred |
| 51 | 0x6ca7ec | (ram, 0xd90a84, 4) = phi((ram, 0xd90a84, 4), (ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (ram, 0xd90a84, 4) | inferred |
| 52 | 0x6ca7ec | (ram, 0xd90a88, 4) = phi((ram, 0xd90a88, 4), (ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (ram, 0xd90a88, 4) | inferred |
| 53 | 0x6ca7ec | (ram, 0xd90a8c, 4) = phi((ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4) | inferred |
| 54 | 0x6ca7ec | (ram, 0xd90a90, 4) = phi((ram, 0xd90a90, 4), (ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (ram, 0xd90a90, 4) | inferred |
| 55 | 0x6ca7ec | (ram, 0xd90a94, 4) = phi((ram, 0xd90a94, 4), (ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (ram, 0xd90a94, 4) | inferred |
| 56 | 0x6ca7ec | (ram, 0xd90a98, 4) = phi((ram, 0xd90a98, 4), (ram, 0xd90a98, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (ram, 0xd90a98, 4) | inferred |
| 57 | 0x6ca7ec | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | inferred |
| 58 | 0x6ca7ec | (ram, 0xd90ab3, 1) = phi((ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | inferred |
| 59 | 0x6ca7ec | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | inferred |
| 60 | 0x6ca7ec | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 61 | 0x6ca7f0 | *((register, 0x4000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x6, 4) | exact |
| 62 | 0x6ca7f0 | (ram, 0x98c5bc, 4) = indirect((ram, 0x98c5bc, 4), (const, 0x82, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (const, 0x82, 4) | inferred |
| 63 | 0x6ca7f0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x82, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x82, 4) | inferred |
| 64 | 0x6ca7f0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x82, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x82, 4) | inferred |
| 65 | 0x6ca7f0 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x82, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x82, 4) | inferred |
| 66 | 0x6ca7f0 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x82, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x82, 4) | inferred |
| 67 | 0x6ca7f0 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x82, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x82, 4) | inferred |
| 68 | 0x6ca7f0 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x82, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x82, 4) | inferred |
| 69 | 0x6ca7f0 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x82, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x82, 4) | inferred |
| 70 | 0x6ca7f0 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x82, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x82, 4) | inferred |
| 71 | 0x6ca7f0 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x82, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x82, 4) | inferred |
| 72 | 0x6ca7f0 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x82, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x82, 4) | inferred |
| 73 | 0x6ca7f0 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x82, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x82, 4) | inferred |
| 74 | 0x6ca7f0 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x82, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x82, 4) | inferred |
| 75 | 0x6ca7f0 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x82, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x82, 4) | inferred |
| 76 | 0x6ca7f0 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x82, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x82, 4) | inferred |
| 77 | 0x6ca7f0 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x82, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x82, 4) | inferred |
| 78 | 0x6ca7f0 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x82, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x82, 4) | inferred |
| 79 | 0x6ca7f0 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x82, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x82, 4) | inferred |
| 80 | 0x6ca7f0 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x82, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x82, 4) | inferred |
| 81 | 0x6ca7f0 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x82, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x82, 4) | inferred |
| 82 | 0x6ca7f0 | (ram, 0xd90a98, 4) = indirect((ram, 0xd90a98, 4), (const, 0x82, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (const, 0x82, 4) | inferred |
| 83 | 0x6ca7f0 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x82, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x82, 4) | inferred |
| 84 | 0x6ca7f0 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x82, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x82, 4) | inferred |
| 85 | 0x6ca7f0 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x82, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x82, 4) | inferred |
| 86 | 0x6ca7f0 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x82, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x82, 4) | inferred |
| 87 | 0x6ca7f4 | (register, 0x4000, 4) = (ram, 0x32e350, 8)() | (register, 0x4000, 4) | (ram, 0x32e350, 8) | inferred |
| 88 | 0x6ca7f4 | (ram, 0x98c5bc, 4) = indirect((ram, 0x98c5bc, 4), (const, 0x84, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (const, 0x84, 4) | inferred |
| 89 | 0x6ca7f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x84, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x84, 4) | inferred |
| 90 | 0x6ca7f4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x84, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x84, 4) | inferred |
| 91 | 0x6ca7f4 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x84, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x84, 4) | inferred |
| 92 | 0x6ca7f4 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x84, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x84, 4) | inferred |
| 93 | 0x6ca7f4 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x84, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x84, 4) | inferred |
| 94 | 0x6ca7f4 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x84, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x84, 4) | inferred |
| 95 | 0x6ca7f4 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x84, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x84, 4) | inferred |
| 96 | 0x6ca7f4 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x84, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x84, 4) | inferred |
| 97 | 0x6ca7f4 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x84, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x84, 4) | inferred |
| 98 | 0x6ca7f4 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x84, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x84, 4) | inferred |
| 99 | 0x6ca7f4 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x84, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x84, 4) | inferred |
| 100 | 0x6ca7f4 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x84, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x84, 4) | inferred |
| 101 | 0x6ca7f4 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x84, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x84, 4) | inferred |
| 102 | 0x6ca7f4 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x84, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x84, 4) | inferred |
| 103 | 0x6ca7f4 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x84, 4) | inferred |
| 104 | 0x6ca7f4 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x84, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x84, 4) | inferred |
| 105 | 0x6ca7f4 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x84, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x84, 4) | inferred |
| 106 | 0x6ca7f4 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x84, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x84, 4) | inferred |
| 107 | 0x6ca7f4 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x84, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x84, 4) | inferred |
| 108 | 0x6ca7f4 | (ram, 0xd90a98, 4) = indirect((ram, 0xd90a98, 4), (const, 0x84, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (const, 0x84, 4) | inferred |
| 109 | 0x6ca7f4 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x84, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x84, 4) | inferred |
| 110 | 0x6ca7f4 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x84, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x84, 4) | inferred |
| 111 | 0x6ca7f4 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x84, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x84, 4) | inferred |
| 112 | 0x6ca7f4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x84, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x84, 4) | inferred |
| 113 | 0x6ca7f8 | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 114 | 0x6ca7f8 | (ram, 0x98c5bc, 4) = indirect((ram, 0x98c5bc, 4), (const, 0x86, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (const, 0x86, 4) | inferred |
| 115 | 0x6ca7f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x86, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x86, 4) | inferred |
| 116 | 0x6ca7f8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x86, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x86, 4) | inferred |
| 117 | 0x6ca7f8 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x86, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x86, 4) | inferred |
| 118 | 0x6ca7f8 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x86, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x86, 4) | inferred |
| 119 | 0x6ca7f8 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x86, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x86, 4) | inferred |
| 120 | 0x6ca7f8 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x86, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x86, 4) | inferred |
| 121 | 0x6ca7f8 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x86, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x86, 4) | inferred |
| 122 | 0x6ca7f8 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x86, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x86, 4) | inferred |
| 123 | 0x6ca7f8 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x86, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x86, 4) | inferred |
| 124 | 0x6ca7f8 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x86, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x86, 4) | inferred |
| 125 | 0x6ca7f8 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x86, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x86, 4) | inferred |
| 126 | 0x6ca7f8 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x86, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x86, 4) | inferred |
| 127 | 0x6ca7f8 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x86, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x86, 4) | inferred |
| 128 | 0x6ca7f8 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x86, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x86, 4) | inferred |
| 129 | 0x6ca7f8 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x86, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x86, 4) | inferred |
| 130 | 0x6ca7f8 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x86, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x86, 4) | inferred |
| 131 | 0x6ca7f8 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x86, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x86, 4) | inferred |
| 132 | 0x6ca7f8 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x86, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x86, 4) | inferred |
| 133 | 0x6ca7f8 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x86, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x86, 4) | inferred |
| 134 | 0x6ca7f8 | (ram, 0xd90a98, 4) = indirect((ram, 0xd90a98, 4), (const, 0x86, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (const, 0x86, 4) | inferred |
| 135 | 0x6ca7f8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x86, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x86, 4) | inferred |
| 136 | 0x6ca7f8 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x86, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x86, 4) | inferred |
| 137 | 0x6ca7f8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x86, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x86, 4) | inferred |
| 138 | 0x6ca7f8 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x86, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x86, 4) | inferred |
| 139 | 0x6ca804 | (ram, 0x98c5bc, 4) = phi((ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4) | inferred |
| 140 | 0x6ca804 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 141 | 0x6ca804 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 142 | 0x6ca804 | (ram, 0xd90a30, 4) = phi((ram, 0xd90a30, 4), (ram, 0xd90a30, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (ram, 0xd90a30, 4) | inferred |
| 143 | 0x6ca804 | (ram, 0xd90a34, 4) = phi((ram, 0xd90a34, 4), (ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (ram, 0xd90a34, 4) | inferred |
| 144 | 0x6ca804 | (ram, 0xd90a38, 4) = phi((ram, 0xd90a38, 4), (ram, 0xd90a38, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (ram, 0xd90a38, 4) | inferred |
| 145 | 0x6ca804 | (ram, 0xd90a3c, 4) = phi((ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4) | inferred |
| 146 | 0x6ca804 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 147 | 0x6ca804 | (ram, 0xd90a64, 4) = phi((ram, 0xd90a64, 4), (ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a64, 4) | inferred |
| 148 | 0x6ca804 | (ram, 0xd90a68, 4) = phi((ram, 0xd90a68, 4), (ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (ram, 0xd90a68, 4) | inferred |
| 149 | 0x6ca804 | (ram, 0xd90a70, 4) = phi((ram, 0xd90a70, 4), (ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (ram, 0xd90a70, 4) | inferred |
| 150 | 0x6ca804 | (ram, 0xd90a74, 4) = phi((ram, 0xd90a74, 4), (ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (ram, 0xd90a74, 4) | inferred |
| 151 | 0x6ca804 | (ram, 0xd90a78, 4) = phi((ram, 0xd90a78, 4), (ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (ram, 0xd90a78, 4) | inferred |
| 152 | 0x6ca804 | (ram, 0xd90a7c, 4) = phi((ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4) | inferred |
| 153 | 0x6ca804 | (ram, 0xd90a80, 4) = phi((ram, 0xd90a80, 4), (ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (ram, 0xd90a80, 4) | inferred |
| 154 | 0x6ca804 | (ram, 0xd90a84, 4) = phi((ram, 0xd90a84, 4), (ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (ram, 0xd90a84, 4) | inferred |
| 155 | 0x6ca804 | (ram, 0xd90a88, 4) = phi((ram, 0xd90a88, 4), (ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (ram, 0xd90a88, 4) | inferred |
| 156 | 0x6ca804 | (ram, 0xd90a8c, 4) = phi((ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4) | inferred |
| 157 | 0x6ca804 | (ram, 0xd90a90, 4) = phi((ram, 0xd90a90, 4), (ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (ram, 0xd90a90, 4) | inferred |
| 158 | 0x6ca804 | (ram, 0xd90a94, 4) = phi((ram, 0xd90a94, 4), (ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (ram, 0xd90a94, 4) | inferred |
| 159 | 0x6ca804 | (ram, 0xd90a98, 4) = phi((ram, 0xd90a98, 4), (ram, 0xd90a98, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (ram, 0xd90a98, 4) | inferred |
| 160 | 0x6ca804 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | inferred |
| 161 | 0x6ca804 | (ram, 0xd90ab3, 1) = phi((ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | inferred |
| 162 | 0x6ca804 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | inferred |
| 163 | 0x6ca804 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 164 | 0x6ca804 | (unique, 0x10000307, 4) = copy((ram, 0xd90a30, 4)) | (unique, 0x10000307, 4) | (ram, 0xd90a30, 4) | inferred |
| 165 | 0x6ca804 | (unique, 0x1000030b, 4) = copy((ram, 0xd90a98, 4)) | (unique, 0x1000030b, 4) | (ram, 0xd90a98, 4) | inferred |
| 166 | 0x6ca828 | (unique, 0x31300, 1) = int_equal((ram, 0xd90ab2, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd90ab2, 1), (const, 0x0, 1) | inferred |
| 167 | 0x6ca828 | if ((unique, 0x31300, 1)) goto (ram, 0x6ca8c4, 1) |  | (ram, 0x6ca8c4, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x6ca844 | (register, 0x5000, 4) = int2float((ram, 0xd90a70, 4)) | (register, 0x5000, 4) | (ram, 0xd90a70, 4) | inferred |
| 169 | 0x6ca848 | (register, 0x5020, 4) = int2float((ram, 0xd90a74, 4)) | (register, 0x5020, 4) | (ram, 0xd90a74, 4) | inferred |
| 170 | 0x6ca84c | (register, 0x5040, 4) = int2float((ram, 0xd90a78, 4)) | (register, 0x5040, 4) | (ram, 0xd90a78, 4) | inferred |
| 171 | 0x6ca850 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x6ca854 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x6ca85c | (register, 0x5060, 4) = int2float((ram, 0xd90a7c, 4)) | (register, 0x5060, 4) | (ram, 0xd90a7c, 4) | inferred |
| 174 | 0x6ca860 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 175 | 0x6ca864 | (register, 0x5020, 4) = int2float((ram, 0xd90a80, 4)) | (register, 0x5020, 4) | (ram, 0xd90a80, 4) | inferred |
| 176 | 0x6ca868 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x6ca870 | (register, 0x5040, 4) = int2float((ram, 0xd90a84, 4)) | (register, 0x5040, 4) | (ram, 0xd90a84, 4) | inferred |
| 178 | 0x6ca874 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 179 | 0x6ca878 | (register, 0x5060, 4) = int2float((ram, 0xd90a88, 4)) | (register, 0x5060, 4) | (ram, 0xd90a88, 4) | inferred |
| 180 | 0x6ca87c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 181 | 0x6ca88c | (register, 0x5020, 4) = int2float((ram, 0xd90a8c, 4)) | (register, 0x5020, 4) | (ram, 0xd90a8c, 4) | inferred |
| 182 | 0x6ca890 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x6ca8a0 | (register, 0x5040, 4) = int2float((ram, 0xd90a90, 4)) | (register, 0x5040, 4) | (ram, 0xd90a90, 4) | inferred |
| 184 | 0x6ca8a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 185 | 0x6ca8a8 | (register, 0x5040, 4) = copy((const, 0x42480000, 4)) | (register, 0x5040, 4) | (const, 0x42480000, 4) | inferred |
| 186 | 0x6ca8ac | (register, 0x5060, 4) = int2float((ram, 0xd90a94, 4)) | (register, 0x5060, 4) | (ram, 0xd90a94, 4) | inferred |
| 187 | 0x6ca8b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 188 | 0x6ca8b4 | (register, 0x5000, 4) = float_sub((ram, 0xd90a34, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd90a34, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x6ca8b8 | (register, 0x108, 1) = int_equal((ram, 0xd90ab3, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd90ab3, 1), (const, 0x0, 1) | inferred |
| 190 | 0x6ca8bc | if ((register, 0x108, 1)) goto (ram, 0x6ca8c0, 1) |  | (ram, 0x6ca8c0, 1), (register, 0x108, 1) | inferred |
| 191 | 0x6ca8bc | (unique, 0x1000034b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000034b, 4) | (register, 0x5040, 4) | inferred |
| 192 | 0x6ca8bc | (unique, 0x1000034f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000034f, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x6ca8c0 | if ((register, 0x4010, 1)) goto (ram, 0x6ca8c8, 1) |  | (ram, 0x6ca8c8, 1), (register, 0x4010, 1) | inferred |
| 194 | 0x6ca8c0 | (unique, 0x10000089, 4) = phi((unique, 0x1000034b, 4), (unique, 0x1000034f, 4)) | (unique, 0x10000089, 4) | (unique, 0x1000034b, 4), (unique, 0x1000034f, 4) | inferred |
| 195 | 0x6ca8c4 | (register, 0x5120, 4) = copy((const, 0xc1200000, 4)) | (register, 0x5120, 4) | (const, 0xc1200000, 4) | inferred |
| 196 | 0x6ca8c8 | (register, 0x5120, 4) = phi((unique, 0x10000089, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x10000089, 4), (register, 0x5120, 4) | inferred |
| 197 | 0x6ca8e0 | (register, 0x5000, 4) = int2float((ram, 0xd90a68, 4)) | (register, 0x5000, 4) | (ram, 0xd90a68, 4) | inferred |
| 198 | 0x6ca8e4 | (register, 0x5100, 4) = float_sub((ram, 0xd90a38, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (ram, 0xd90a38, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x6ca8e8 | (register, 0x4000, 1) = (ram, 0x31b1a0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1a0, 8) | inferred |
| 200 | 0x6ca8e8 | (register, 0x4068, 8) = indirect((const, 0x0, 8), (const, 0x1ea, 4)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x1ea, 4) | inferred |
| 201 | 0x6ca8e8 | (ram, 0x98c5bc, 4) = indirect((ram, 0x98c5bc, 4), (const, 0x1ea, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (const, 0x1ea, 4) | inferred |
| 202 | 0x6ca8e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ea, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ea, 4) | inferred |
| 203 | 0x6ca8e8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1ea, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1ea, 4) | inferred |
| 204 | 0x6ca8e8 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x1ea, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x1ea, 4) | inferred |
| 205 | 0x6ca8e8 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x1ea, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x1ea, 4) | inferred |
| 206 | 0x6ca8e8 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x1ea, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x1ea, 4) | inferred |
| 207 | 0x6ca8e8 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x1ea, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x1ea, 4) | inferred |
| 208 | 0x6ca8e8 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1ea, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1ea, 4) | inferred |
| 209 | 0x6ca8e8 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x1ea, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x1ea, 4) | inferred |
| 210 | 0x6ca8e8 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x1ea, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x1ea, 4) | inferred |
| 211 | 0x6ca8e8 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x1ea, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x1ea, 4) | inferred |
| 212 | 0x6ca8e8 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x1ea, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x1ea, 4) | inferred |
| 213 | 0x6ca8e8 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x1ea, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x1ea, 4) | inferred |
| 214 | 0x6ca8e8 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x1ea, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x1ea, 4) | inferred |
| 215 | 0x6ca8e8 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x1ea, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x1ea, 4) | inferred |
| 216 | 0x6ca8e8 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x1ea, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x1ea, 4) | inferred |
| 217 | 0x6ca8e8 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x1ea, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x1ea, 4) | inferred |
| 218 | 0x6ca8e8 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x1ea, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x1ea, 4) | inferred |
| 219 | 0x6ca8e8 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x1ea, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x1ea, 4) | inferred |
| 220 | 0x6ca8e8 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x1ea, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x1ea, 4) | inferred |
| 221 | 0x6ca8e8 | (ram, 0xd90a98, 4) = indirect((ram, 0xd90a98, 4), (const, 0x1ea, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (const, 0x1ea, 4) | inferred |
| 222 | 0x6ca8e8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x1ea, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x1ea, 4) | inferred |
| 223 | 0x6ca8e8 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x1ea, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x1ea, 4) | inferred |
| 224 | 0x6ca8e8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x1ea, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x1ea, 4) | inferred |
| 225 | 0x6ca8e8 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x1ea, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x1ea, 4) | inferred |
| 226 | 0x6ca8f4 | (register, 0x5180, 4) = copy((const, 0xc1200000, 4)) | (register, 0x5180, 4) | (const, 0xc1200000, 4) | inferred |
| 227 | 0x6ca900 | (register, 0x108, 1) = int_equal((ram, 0xd90ab4, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd90ab4, 1), (const, 0x0, 1) | inferred |
| 228 | 0x6ca914 | if ((unique, 0x1000014a, 1)) goto (ram, 0x6ca918, 1) |  | (ram, 0x6ca918, 1), (unique, 0x1000014a, 1) | inferred |
| 229 | 0x6ca914 | (unique, 0x1000014a, 1) = bool_and((unique, 0x1000014b, 1), (unique, 0x1000014c, 1)) | (unique, 0x1000014a, 1) | (unique, 0x1000014b, 1), (unique, 0x1000014c, 1) | inferred |
| 230 | 0x6ca914 | (unique, 0x1000014b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014b, 1) | (register, 0x4000, 1) | inferred |
| 231 | 0x6ca914 | (unique, 0x1000014c, 1) = bool_and((register, 0x108, 1), (unique, 0x1000014e, 1)) | (unique, 0x1000014c, 1) | (register, 0x108, 1), (unique, 0x1000014e, 1) | inferred |
| 232 | 0x6ca914 | (unique, 0x1000014e, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x1000014e, 1) | (register, 0x4018, 1) | inferred |
| 233 | 0x6ca914 | (unique, 0x10000353, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000353, 4) | (register, 0x5180, 4) | inferred |
| 234 | 0x6ca914 | (unique, 0x10000357, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000357, 4) | (register, 0x5100, 4) | inferred |
| 235 | 0x6ca918 | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6ca918 | if ((unique, 0x31600, 1)) goto (ram, 0x6ca928, 1) |  | (ram, 0x6ca928, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x6ca918 | (unique, 0x10000095, 4) = phi((unique, 0x10000353, 4), (unique, 0x10000357, 4)) | (unique, 0x10000095, 4) | (unique, 0x10000353, 4), (unique, 0x10000357, 4) | inferred |
| 238 | 0x6ca91c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x6ca91c | (unique, 0xbc00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xbc00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 240 | 0x6ca920 | (register, 0x108, 1) = int_notequal((unique, 0x10000131, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000131, 1), (const, 0x0, 1) | inferred |
| 241 | 0x6ca920 | (unique, 0x10000131, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x10000131, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 242 | 0x6ca924 | if ((register, 0x108, 1)) goto (ram, 0x6ca928, 1) |  | (ram, 0x6ca928, 1), (register, 0x108, 1) | inferred |
| 243 | 0x6ca924 | (register, 0x5100, 4) = copy((const, 0xc1200000, 4)) | (register, 0x5100, 4) | (const, 0xc1200000, 4) | inferred |
| 244 | 0x6ca928 | (register, 0x5100, 4) = phi((unique, 0x10000095, 4), (unique, 0x10000095, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000095, 4), (unique, 0x10000095, 4), (register, 0x5100... | inferred |
| 245 | 0x6ca94c | (register, 0x51a0, 4) = int2float((unique, 0x1000030b, 4)) | (register, 0x51a0, 4) | (unique, 0x1000030b, 4) | inferred |
| 246 | 0x6ca950 | (unique, 0x23d00, 4) = (ram, 0xd90a64, 4) + (ram, 0xd90a60, 4) | (unique, 0x23d00, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a60, 4) | exact |
| 247 | 0x6ca958 | (register, 0x5020, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5020, 4) | (unique, 0x23d00, 4) | inferred |
| 248 | 0x6ca95c | (register, 0x5140, 4) = float_sub((ram, 0xd90a3c, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (ram, 0xd90a3c, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x6ca960 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (const, 0x40000000, 4) | inferred |
| 250 | 0x6ca964 | if ((register, 0x100, 1)) goto (ram, 0x6ca984, 1) |  | (ram, 0x6ca984, 1), (register, 0x100, 1) | inferred |
| 251 | 0x6ca964 | (unique, 0x10000317, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000317, 8) | (register, 0x4068, 8) | inferred |
| 252 | 0x6ca968 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 253 | 0x6ca968 | (register, 0x4068, 8) = indirect((const, 0x0, 8), (const, 0x273, 4)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x273, 4) | inferred |
| 254 | 0x6ca968 | (ram, 0x98c5bc, 4) = indirect((ram, 0x98c5bc, 4), (const, 0x273, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (const, 0x273, 4) | inferred |
| 255 | 0x6ca968 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x273, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x273, 4) | inferred |
| 256 | 0x6ca968 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x273, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x273, 4) | inferred |
| 257 | 0x6ca968 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x273, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x273, 4) | inferred |
| 258 | 0x6ca968 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x273, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x273, 4) | inferred |
| 259 | 0x6ca968 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x273, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x273, 4) | inferred |
| 260 | 0x6ca968 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x273, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x273, 4) | inferred |
| 261 | 0x6ca968 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x273, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x273, 4) | inferred |
| 262 | 0x6ca968 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x273, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x273, 4) | inferred |
| 263 | 0x6ca968 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x273, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x273, 4) | inferred |
| 264 | 0x6ca968 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x273, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x273, 4) | inferred |
| 265 | 0x6ca968 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x273, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x273, 4) | inferred |
| 266 | 0x6ca968 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x273, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x273, 4) | inferred |
| 267 | 0x6ca968 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x273, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x273, 4) | inferred |
| 268 | 0x6ca968 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x273, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x273, 4) | inferred |
| 269 | 0x6ca968 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x273, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x273, 4) | inferred |
| 270 | 0x6ca968 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x273, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x273, 4) | inferred |
| 271 | 0x6ca968 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x273, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x273, 4) | inferred |
| 272 | 0x6ca968 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x273, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x273, 4) | inferred |
| 273 | 0x6ca968 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x273, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x273, 4) | inferred |
| 274 | 0x6ca968 | (ram, 0xd90a98, 4) = indirect((ram, 0xd90a98, 4), (const, 0x273, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (const, 0x273, 4) | inferred |
| 275 | 0x6ca968 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x273, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x273, 4) | inferred |
| 276 | 0x6ca968 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x273, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x273, 4) | inferred |
| 277 | 0x6ca968 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x273, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x273, 4) | inferred |
| 278 | 0x6ca968 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x273, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x273, 4) | inferred |
| 279 | 0x6ca974 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 280 | 0x6ca97c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 281 | 0x6ca97c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 282 | 0x6ca980 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x6ca980 | (unique, 0x1000031f, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000031f, 8) | (register, 0x4068, 8) | inferred |
| 284 | 0x6ca984 | (register, 0x4068, 8) = phi((unique, 0x10000317, 8), (unique, 0x1000031f, 8)) | (register, 0x4068, 8) | (unique, 0x10000317, 8), (unique, 0x1000031f, 8) | inferred |
| 285 | 0x6ca984 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 286 | 0x6ca984 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x40000000, 4) | inferred |
| 287 | 0x6ca984 | (ram, 0x98c5bc, 4) = phi((ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4) | inferred |
| 288 | 0x6ca984 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 289 | 0x6ca984 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 290 | 0x6ca984 | (ram, 0xd90a30, 4) = phi((ram, 0xd90a30, 4), (ram, 0xd90a30, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (ram, 0xd90a30, 4) | inferred |
| 291 | 0x6ca984 | (ram, 0xd90a34, 4) = phi((ram, 0xd90a34, 4), (ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (ram, 0xd90a34, 4) | inferred |
| 292 | 0x6ca984 | (ram, 0xd90a38, 4) = phi((ram, 0xd90a38, 4), (ram, 0xd90a38, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (ram, 0xd90a38, 4) | inferred |
| 293 | 0x6ca984 | (ram, 0xd90a3c, 4) = phi((ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4) | inferred |
| 294 | 0x6ca984 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 295 | 0x6ca984 | (ram, 0xd90a64, 4) = phi((ram, 0xd90a64, 4), (ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a64, 4) | inferred |
| 296 | 0x6ca984 | (ram, 0xd90a68, 4) = phi((ram, 0xd90a68, 4), (ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (ram, 0xd90a68, 4) | inferred |
| 297 | 0x6ca984 | (ram, 0xd90a70, 4) = phi((ram, 0xd90a70, 4), (ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (ram, 0xd90a70, 4) | inferred |
| 298 | 0x6ca984 | (ram, 0xd90a74, 4) = phi((ram, 0xd90a74, 4), (ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (ram, 0xd90a74, 4) | inferred |
| 299 | 0x6ca984 | (ram, 0xd90a78, 4) = phi((ram, 0xd90a78, 4), (ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (ram, 0xd90a78, 4) | inferred |
| 300 | 0x6ca984 | (ram, 0xd90a7c, 4) = phi((ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4) | inferred |
| 301 | 0x6ca984 | (ram, 0xd90a80, 4) = phi((ram, 0xd90a80, 4), (ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (ram, 0xd90a80, 4) | inferred |
| 302 | 0x6ca984 | (ram, 0xd90a84, 4) = phi((ram, 0xd90a84, 4), (ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (ram, 0xd90a84, 4) | inferred |
| 303 | 0x6ca984 | (ram, 0xd90a88, 4) = phi((ram, 0xd90a88, 4), (ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (ram, 0xd90a88, 4) | inferred |
| 304 | 0x6ca984 | (ram, 0xd90a8c, 4) = phi((ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4) | inferred |
| 305 | 0x6ca984 | (ram, 0xd90a90, 4) = phi((ram, 0xd90a90, 4), (ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (ram, 0xd90a90, 4) | inferred |
| 306 | 0x6ca984 | (ram, 0xd90a94, 4) = phi((ram, 0xd90a94, 4), (ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (ram, 0xd90a94, 4) | inferred |
| 307 | 0x6ca984 | (ram, 0xd90a98, 4) = phi((ram, 0xd90a98, 4), (ram, 0xd90a98, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (ram, 0xd90a98, 4) | inferred |
| 308 | 0x6ca984 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | inferred |
| 309 | 0x6ca984 | (ram, 0xd90ab3, 1) = phi((ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | inferred |
| 310 | 0x6ca984 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | inferred |
| 311 | 0x6ca984 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 312 | 0x6ca988 | (register, 0x51a0, 4) = float_sub((unique, 0x10000307, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x10000307, 4), (register, 0x51a0, 4) | inferred |
| 313 | 0x6ca98c | if ((register, 0x100, 1)) goto (ram, 0x6cab6c, 1) |  | (ram, 0x6cab6c, 1), (register, 0x100, 1) | inferred |
| 314 | 0x6ca990 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 315 | 0x6ca990 | (register, 0x4068, 8) = indirect((const, 0x0, 8), (const, 0x2a1, 4)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x2a1, 4) | inferred |
| 316 | 0x6ca990 | (ram, 0x98c5bc, 4) = indirect((ram, 0x98c5bc, 4), (const, 0x2a1, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (const, 0x2a1, 4) | inferred |
| 317 | 0x6ca990 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a1, 4) | inferred |
| 318 | 0x6ca990 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x2a1, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x2a1, 4) | inferred |
| 319 | 0x6ca990 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x2a1, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x2a1, 4) | inferred |
| 320 | 0x6ca990 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x2a1, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x2a1, 4) | inferred |
| 321 | 0x6ca990 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x2a1, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x2a1, 4) | inferred |
| 322 | 0x6ca990 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x2a1, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x2a1, 4) | inferred |
| 323 | 0x6ca990 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x2a1, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x2a1, 4) | inferred |
| 324 | 0x6ca990 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x2a1, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x2a1, 4) | inferred |
| 325 | 0x6ca990 | (ram, 0xd90a68, 4) = indirect((ram, 0xd90a68, 4), (const, 0x2a1, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (const, 0x2a1, 4) | inferred |
| 326 | 0x6ca990 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x2a1, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x2a1, 4) | inferred |
| 327 | 0x6ca990 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x2a1, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x2a1, 4) | inferred |
| 328 | 0x6ca990 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x2a1, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x2a1, 4) | inferred |
| 329 | 0x6ca990 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x2a1, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x2a1, 4) | inferred |
| 330 | 0x6ca990 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x2a1, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x2a1, 4) | inferred |
| 331 | 0x6ca990 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x2a1, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x2a1, 4) | inferred |
| 332 | 0x6ca990 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x2a1, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x2a1, 4) | inferred |
| 333 | 0x6ca990 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x2a1, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x2a1, 4) | inferred |
| 334 | 0x6ca990 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x2a1, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x2a1, 4) | inferred |
| 335 | 0x6ca990 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x2a1, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x2a1, 4) | inferred |
| 336 | 0x6ca990 | (ram, 0xd90a98, 4) = indirect((ram, 0xd90a98, 4), (const, 0x2a1, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (const, 0x2a1, 4) | inferred |
| 337 | 0x6ca990 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x2a1, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x2a1, 4) | inferred |
| 338 | 0x6ca990 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x2a1, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x2a1, 4) | inferred |
| 339 | 0x6ca990 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x2a1, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x2a1, 4) | inferred |
| 340 | 0x6ca990 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x2a1, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x2a1, 4) | inferred |
| 341 | 0x6ca99c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 342 | 0x6ca9a4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 343 | 0x6ca9a4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 344 | 0x6ca9a8 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x6ca9b0 | (unique, 0x1000037b, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000037b, 8) | (register, 0x4068, 8) | inferred |
| 346 | 0x6ca9b4 | (unique, 0x10000210, 1) = float_less((register, 0x5120, 4), (const, 0x40000000, 4)) | (unique, 0x10000210, 1) | (register, 0x5120, 4), (const, 0x40000000, 4) | inferred |
| 347 | 0x6ca9b8 | if ((unique, 0x10000210, 1)) goto (ram, 0x6ca9d8, 1) |  | (ram, 0x6ca9d8, 1), (unique, 0x10000210, 1) | inferred |
| 348 | 0x6ca9b8 | (unique, 0x10000200, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x10000200, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 349 | 0x6ca9b8 | (unique, 0x10000204, 8) = phi((unique, 0x10000373, 8), (unique, 0x1000028d, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000373, 8), (unique, 0x1000028d, 8) | inferred |
| 350 | 0x6ca9b8 | (unique, 0x10000211, 4) = phi((ram, 0x98c5bc, 4), (unique, 0x1000029a, 4)) | (unique, 0x10000211, 4) | (ram, 0x98c5bc, 4), (unique, 0x1000029a, 4) | inferred |
| 351 | 0x6ca9b8 | (unique, 0x10000215, 4) = phi((ram, 0xcc2418, 4), (unique, 0x1000029e, 4)) | (unique, 0x10000215, 4) | (ram, 0xcc2418, 4), (unique, 0x1000029e, 4) | inferred |
| 352 | 0x6ca9b8 | (unique, 0x10000219, 8) = phi((ram, 0xd90a08, 8), (unique, 0x100002a2, 8)) | (unique, 0x10000219, 8) | (ram, 0xd90a08, 8), (unique, 0x100002a2, 8) | inferred |
| 353 | 0x6ca9b8 | (unique, 0x10000221, 4) = phi((ram, 0xd90a30, 4), (unique, 0x100002aa, 4)) | (unique, 0x10000221, 4) | (ram, 0xd90a30, 4), (unique, 0x100002aa, 4) | inferred |
| 354 | 0x6ca9b8 | (unique, 0x10000225, 4) = phi((ram, 0xd90a34, 4), (unique, 0x100002ae, 4)) | (unique, 0x10000225, 4) | (ram, 0xd90a34, 4), (unique, 0x100002ae, 4) | inferred |
| 355 | 0x6ca9b8 | (unique, 0x10000229, 4) = phi((ram, 0xd90a38, 4), (unique, 0x100002b2, 4)) | (unique, 0x10000229, 4) | (ram, 0xd90a38, 4), (unique, 0x100002b2, 4) | inferred |
| 356 | 0x6ca9b8 | (unique, 0x1000022d, 4) = phi((ram, 0xd90a3c, 4), (unique, 0x100002b6, 4)) | (unique, 0x1000022d, 4) | (ram, 0xd90a3c, 4), (unique, 0x100002b6, 4) | inferred |
| 357 | 0x6ca9b8 | (unique, 0x10000231, 4) = phi((ram, 0xd90a60, 4), (unique, 0x100002ba, 4)) | (unique, 0x10000231, 4) | (ram, 0xd90a60, 4), (unique, 0x100002ba, 4) | inferred |
| 358 | 0x6ca9b8 | (unique, 0x10000235, 4) = phi((ram, 0xd90a64, 4), (unique, 0x100002be, 4)) | (unique, 0x10000235, 4) | (ram, 0xd90a64, 4), (unique, 0x100002be, 4) | inferred |
| 359 | 0x6ca9b8 | (unique, 0x10000239, 4) = phi((ram, 0xd90a68, 4), (unique, 0x100002c2, 4)) | (unique, 0x10000239, 4) | (ram, 0xd90a68, 4), (unique, 0x100002c2, 4) | inferred |
| 360 | 0x6ca9b8 | (unique, 0x1000023d, 4) = phi((ram, 0xd90a70, 4), (unique, 0x100002c6, 4)) | (unique, 0x1000023d, 4) | (ram, 0xd90a70, 4), (unique, 0x100002c6, 4) | inferred |
| 361 | 0x6ca9b8 | (unique, 0x10000241, 4) = phi((ram, 0xd90a74, 4), (unique, 0x100002ca, 4)) | (unique, 0x10000241, 4) | (ram, 0xd90a74, 4), (unique, 0x100002ca, 4) | inferred |
| 362 | 0x6ca9b8 | (unique, 0x10000245, 4) = phi((ram, 0xd90a78, 4), (unique, 0x100002ce, 4)) | (unique, 0x10000245, 4) | (ram, 0xd90a78, 4), (unique, 0x100002ce, 4) | inferred |
| 363 | 0x6ca9b8 | (unique, 0x10000249, 4) = phi((ram, 0xd90a7c, 4), (unique, 0x100002d2, 4)) | (unique, 0x10000249, 4) | (ram, 0xd90a7c, 4), (unique, 0x100002d2, 4) | inferred |
| 364 | 0x6ca9b8 | (unique, 0x1000024d, 4) = phi((ram, 0xd90a80, 4), (unique, 0x100002d6, 4)) | (unique, 0x1000024d, 4) | (ram, 0xd90a80, 4), (unique, 0x100002d6, 4) | inferred |
| 365 | 0x6ca9b8 | (unique, 0x10000251, 4) = phi((ram, 0xd90a84, 4), (unique, 0x100002da, 4)) | (unique, 0x10000251, 4) | (ram, 0xd90a84, 4), (unique, 0x100002da, 4) | inferred |
| 366 | 0x6ca9b8 | (unique, 0x10000255, 4) = phi((ram, 0xd90a88, 4), (unique, 0x100002de, 4)) | (unique, 0x10000255, 4) | (ram, 0xd90a88, 4), (unique, 0x100002de, 4) | inferred |
| 367 | 0x6ca9b8 | (unique, 0x10000259, 4) = phi((ram, 0xd90a8c, 4), (unique, 0x100002e2, 4)) | (unique, 0x10000259, 4) | (ram, 0xd90a8c, 4), (unique, 0x100002e2, 4) | inferred |
| 368 | 0x6ca9b8 | (unique, 0x1000025d, 4) = phi((ram, 0xd90a90, 4), (unique, 0x100002e6, 4)) | (unique, 0x1000025d, 4) | (ram, 0xd90a90, 4), (unique, 0x100002e6, 4) | inferred |
| 369 | 0x6ca9b8 | (unique, 0x10000261, 4) = phi((ram, 0xd90a94, 4), (unique, 0x100002ea, 4)) | (unique, 0x10000261, 4) | (ram, 0xd90a94, 4), (unique, 0x100002ea, 4) | inferred |
| 370 | 0x6ca9b8 | (unique, 0x10000265, 4) = phi((ram, 0xd90a98, 4), (unique, 0x100002ee, 4)) | (unique, 0x10000265, 4) | (ram, 0xd90a98, 4), (unique, 0x100002ee, 4) | inferred |
| 371 | 0x6ca9b8 | (unique, 0x10000269, 1) = phi((ram, 0xd90ab2, 1), (unique, 0x100002f2, 1)) | (unique, 0x10000269, 1) | (ram, 0xd90ab2, 1), (unique, 0x100002f2, 1) | inferred |
| 372 | 0x6ca9b8 | (unique, 0x1000026a, 1) = phi((ram, 0xd90ab3, 1), (unique, 0x100002f3, 1)) | (unique, 0x1000026a, 1) | (ram, 0xd90ab3, 1), (unique, 0x100002f3, 1) | inferred |
| 373 | 0x6ca9b8 | (unique, 0x1000026b, 1) = phi((ram, 0xd90ab4, 1), (unique, 0x100002f4, 1)) | (unique, 0x1000026b, 1) | (ram, 0xd90ab4, 1), (unique, 0x100002f4, 1) | inferred |
| 374 | 0x6ca9b8 | (unique, 0x1000026c, 1) = phi((ram, 0xd90add, 1), (unique, 0x100002f5, 1)) | (unique, 0x1000026c, 1) | (ram, 0xd90add, 1), (unique, 0x100002f5, 1) | inferred |
| 375 | 0x6ca9bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 376 | 0x6ca9bc | (register, 0x4068, 8) = indirect((const, 0x0, 8), (const, 0x2d8, 4)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x2d8, 4) | inferred |
| 377 | 0x6ca9bc | (ram, 0x98c5bc, 4) = indirect((unique, 0x10000211, 4), (const, 0x2d8, 4)) | (ram, 0x98c5bc, 4) | (unique, 0x10000211, 4), (const, 0x2d8, 4) | inferred |
| 378 | 0x6ca9bc | (ram, 0xcc2418, 4) = indirect((unique, 0x10000215, 4), (const, 0x2d8, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000215, 4), (const, 0x2d8, 4) | inferred |
| 379 | 0x6ca9bc | (ram, 0xd90a08, 8) = indirect((unique, 0x10000219, 8), (const, 0x2d8, 4)) | (ram, 0xd90a08, 8) | (unique, 0x10000219, 8), (const, 0x2d8, 4) | inferred |
| 380 | 0x6ca9bc | (ram, 0xd90a30, 4) = indirect((unique, 0x10000221, 4), (const, 0x2d8, 4)) | (ram, 0xd90a30, 4) | (unique, 0x10000221, 4), (const, 0x2d8, 4) | inferred |
| 381 | 0x6ca9bc | (ram, 0xd90a34, 4) = indirect((unique, 0x10000225, 4), (const, 0x2d8, 4)) | (ram, 0xd90a34, 4) | (unique, 0x10000225, 4), (const, 0x2d8, 4) | inferred |
| 382 | 0x6ca9bc | (ram, 0xd90a38, 4) = indirect((unique, 0x10000229, 4), (const, 0x2d8, 4)) | (ram, 0xd90a38, 4) | (unique, 0x10000229, 4), (const, 0x2d8, 4) | inferred |
| 383 | 0x6ca9bc | (ram, 0xd90a3c, 4) = indirect((unique, 0x1000022d, 4), (const, 0x2d8, 4)) | (ram, 0xd90a3c, 4) | (unique, 0x1000022d, 4), (const, 0x2d8, 4) | inferred |
| 384 | 0x6ca9bc | (ram, 0xd90a60, 4) = indirect((unique, 0x10000231, 4), (const, 0x2d8, 4)) | (ram, 0xd90a60, 4) | (unique, 0x10000231, 4), (const, 0x2d8, 4) | inferred |
| 385 | 0x6ca9bc | (ram, 0xd90a64, 4) = indirect((unique, 0x10000235, 4), (const, 0x2d8, 4)) | (ram, 0xd90a64, 4) | (unique, 0x10000235, 4), (const, 0x2d8, 4) | inferred |
| 386 | 0x6ca9bc | (ram, 0xd90a68, 4) = indirect((unique, 0x10000239, 4), (const, 0x2d8, 4)) | (ram, 0xd90a68, 4) | (unique, 0x10000239, 4), (const, 0x2d8, 4) | inferred |
| 387 | 0x6ca9bc | (ram, 0xd90a70, 4) = indirect((unique, 0x1000023d, 4), (const, 0x2d8, 4)) | (ram, 0xd90a70, 4) | (unique, 0x1000023d, 4), (const, 0x2d8, 4) | inferred |
| 388 | 0x6ca9bc | (ram, 0xd90a74, 4) = indirect((unique, 0x10000241, 4), (const, 0x2d8, 4)) | (ram, 0xd90a74, 4) | (unique, 0x10000241, 4), (const, 0x2d8, 4) | inferred |
| 389 | 0x6ca9bc | (ram, 0xd90a78, 4) = indirect((unique, 0x10000245, 4), (const, 0x2d8, 4)) | (ram, 0xd90a78, 4) | (unique, 0x10000245, 4), (const, 0x2d8, 4) | inferred |
| 390 | 0x6ca9bc | (ram, 0xd90a7c, 4) = indirect((unique, 0x10000249, 4), (const, 0x2d8, 4)) | (ram, 0xd90a7c, 4) | (unique, 0x10000249, 4), (const, 0x2d8, 4) | inferred |
| 391 | 0x6ca9bc | (ram, 0xd90a80, 4) = indirect((unique, 0x1000024d, 4), (const, 0x2d8, 4)) | (ram, 0xd90a80, 4) | (unique, 0x1000024d, 4), (const, 0x2d8, 4) | inferred |
| 392 | 0x6ca9bc | (ram, 0xd90a84, 4) = indirect((unique, 0x10000251, 4), (const, 0x2d8, 4)) | (ram, 0xd90a84, 4) | (unique, 0x10000251, 4), (const, 0x2d8, 4) | inferred |
| 393 | 0x6ca9bc | (ram, 0xd90a88, 4) = indirect((unique, 0x10000255, 4), (const, 0x2d8, 4)) | (ram, 0xd90a88, 4) | (unique, 0x10000255, 4), (const, 0x2d8, 4) | inferred |
| 394 | 0x6ca9bc | (ram, 0xd90a8c, 4) = indirect((unique, 0x10000259, 4), (const, 0x2d8, 4)) | (ram, 0xd90a8c, 4) | (unique, 0x10000259, 4), (const, 0x2d8, 4) | inferred |
| 395 | 0x6ca9bc | (ram, 0xd90a90, 4) = indirect((unique, 0x1000025d, 4), (const, 0x2d8, 4)) | (ram, 0xd90a90, 4) | (unique, 0x1000025d, 4), (const, 0x2d8, 4) | inferred |
| 396 | 0x6ca9bc | (ram, 0xd90a94, 4) = indirect((unique, 0x10000261, 4), (const, 0x2d8, 4)) | (ram, 0xd90a94, 4) | (unique, 0x10000261, 4), (const, 0x2d8, 4) | inferred |
| 397 | 0x6ca9bc | (ram, 0xd90a98, 4) = indirect((unique, 0x10000265, 4), (const, 0x2d8, 4)) | (ram, 0xd90a98, 4) | (unique, 0x10000265, 4), (const, 0x2d8, 4) | inferred |
| 398 | 0x6ca9bc | (ram, 0xd90ab2, 1) = indirect((unique, 0x10000269, 1), (const, 0x2d8, 4)) | (ram, 0xd90ab2, 1) | (unique, 0x10000269, 1), (const, 0x2d8, 4) | inferred |
| 399 | 0x6ca9bc | (ram, 0xd90ab3, 1) = indirect((unique, 0x1000026a, 1), (const, 0x2d8, 4)) | (ram, 0xd90ab3, 1) | (unique, 0x1000026a, 1), (const, 0x2d8, 4) | inferred |
| 400 | 0x6ca9bc | (ram, 0xd90ab4, 1) = indirect((unique, 0x1000026b, 1), (const, 0x2d8, 4)) | (ram, 0xd90ab4, 1) | (unique, 0x1000026b, 1), (const, 0x2d8, 4) | inferred |
| 401 | 0x6ca9bc | (ram, 0xd90add, 1) = indirect((unique, 0x1000026c, 1), (const, 0x2d8, 4)) | (ram, 0xd90add, 1) | (unique, 0x1000026c, 1), (const, 0x2d8, 4) | inferred |
| 402 | 0x6ca9c8 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 403 | 0x6ca9d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 404 | 0x6ca9d0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 405 | 0x6ca9d4 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 406 | 0x6ca9d4 | (unique, 0x1000030f, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000030f, 8) | (register, 0x4068, 8) | inferred |
| 407 | 0x6ca9d8 | (register, 0x4068, 8) = phi((unique, 0x10000204, 8), (unique, 0x1000030f, 8)) | (register, 0x4068, 8) | (unique, 0x10000204, 8), (unique, 0x1000030f, 8) | inferred |
| 408 | 0x6ca9d8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 409 | 0x6ca9d8 | (ram, 0x98c5bc, 4) = phi((unique, 0x10000211, 4), (ram, 0x98c5bc, 4)) | (ram, 0x98c5bc, 4) | (unique, 0x10000211, 4), (ram, 0x98c5bc, 4) | inferred |
| 410 | 0x6ca9d8 | (ram, 0xcc2418, 4) = phi((unique, 0x10000215, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000215, 4), (ram, 0xcc2418, 4) | inferred |
| 411 | 0x6ca9d8 | (ram, 0xd90a08, 8) = phi((unique, 0x10000219, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (unique, 0x10000219, 8), (ram, 0xd90a08, 8) | inferred |
| 412 | 0x6ca9d8 | (ram, 0xd90a30, 4) = phi((unique, 0x10000221, 4), (ram, 0xd90a30, 4)) | (ram, 0xd90a30, 4) | (unique, 0x10000221, 4), (ram, 0xd90a30, 4) | inferred |
| 413 | 0x6ca9d8 | (ram, 0xd90a34, 4) = phi((unique, 0x10000225, 4), (ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (unique, 0x10000225, 4), (ram, 0xd90a34, 4) | inferred |
| 414 | 0x6ca9d8 | (ram, 0xd90a38, 4) = phi((unique, 0x10000229, 4), (ram, 0xd90a38, 4)) | (ram, 0xd90a38, 4) | (unique, 0x10000229, 4), (ram, 0xd90a38, 4) | inferred |
| 415 | 0x6ca9d8 | (ram, 0xd90a3c, 4) = phi((unique, 0x1000022d, 4), (ram, 0xd90a3c, 4)) | (ram, 0xd90a3c, 4) | (unique, 0x1000022d, 4), (ram, 0xd90a3c, 4) | inferred |
| 416 | 0x6ca9d8 | (ram, 0xd90a60, 4) = phi((unique, 0x10000231, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (unique, 0x10000231, 4), (ram, 0xd90a60, 4) | inferred |
| 417 | 0x6ca9d8 | (ram, 0xd90a64, 4) = phi((unique, 0x10000235, 4), (ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (unique, 0x10000235, 4), (ram, 0xd90a64, 4) | inferred |
| 418 | 0x6ca9d8 | (ram, 0xd90a68, 4) = phi((unique, 0x10000239, 4), (ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (unique, 0x10000239, 4), (ram, 0xd90a68, 4) | inferred |
| 419 | 0x6ca9d8 | (ram, 0xd90a70, 4) = phi((unique, 0x1000023d, 4), (ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (unique, 0x1000023d, 4), (ram, 0xd90a70, 4) | inferred |
| 420 | 0x6ca9d8 | (ram, 0xd90a74, 4) = phi((unique, 0x10000241, 4), (ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (unique, 0x10000241, 4), (ram, 0xd90a74, 4) | inferred |
| 421 | 0x6ca9d8 | (ram, 0xd90a78, 4) = phi((unique, 0x10000245, 4), (ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (unique, 0x10000245, 4), (ram, 0xd90a78, 4) | inferred |
| 422 | 0x6ca9d8 | (ram, 0xd90a7c, 4) = phi((unique, 0x10000249, 4), (ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (unique, 0x10000249, 4), (ram, 0xd90a7c, 4) | inferred |
| 423 | 0x6ca9d8 | (ram, 0xd90a80, 4) = phi((unique, 0x1000024d, 4), (ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (unique, 0x1000024d, 4), (ram, 0xd90a80, 4) | inferred |
| 424 | 0x6ca9d8 | (ram, 0xd90a84, 4) = phi((unique, 0x10000251, 4), (ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (unique, 0x10000251, 4), (ram, 0xd90a84, 4) | inferred |
| 425 | 0x6ca9d8 | (ram, 0xd90a88, 4) = phi((unique, 0x10000255, 4), (ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (unique, 0x10000255, 4), (ram, 0xd90a88, 4) | inferred |
| 426 | 0x6ca9d8 | (ram, 0xd90a8c, 4) = phi((unique, 0x10000259, 4), (ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (unique, 0x10000259, 4), (ram, 0xd90a8c, 4) | inferred |
| 427 | 0x6ca9d8 | (ram, 0xd90a90, 4) = phi((unique, 0x1000025d, 4), (ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (unique, 0x1000025d, 4), (ram, 0xd90a90, 4) | inferred |
| 428 | 0x6ca9d8 | (ram, 0xd90a94, 4) = phi((unique, 0x10000261, 4), (ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (unique, 0x10000261, 4), (ram, 0xd90a94, 4) | inferred |
| 429 | 0x6ca9d8 | (ram, 0xd90a98, 4) = phi((unique, 0x10000265, 4), (ram, 0xd90a98, 4)) | (ram, 0xd90a98, 4) | (unique, 0x10000265, 4), (ram, 0xd90a98, 4) | inferred |
| 430 | 0x6ca9d8 | (ram, 0xd90ab2, 1) = phi((unique, 0x10000269, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (unique, 0x10000269, 1), (ram, 0xd90ab2, 1) | inferred |
| 431 | 0x6ca9d8 | (ram, 0xd90ab3, 1) = phi((unique, 0x1000026a, 1), (ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (unique, 0x1000026a, 1), (ram, 0xd90ab3, 1) | inferred |
| 432 | 0x6ca9d8 | (ram, 0xd90ab4, 1) = phi((unique, 0x1000026b, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (unique, 0x1000026b, 1), (ram, 0xd90ab4, 1) | inferred |
| 433 | 0x6ca9d8 | (ram, 0xd90add, 1) = phi((unique, 0x1000026c, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (unique, 0x1000026c, 1), (ram, 0xd90add, 1) | inferred |
| 434 | 0x6caa04 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 435 | 0x6caa1c | if ((register, 0x108, 1)) goto (ram, 0x6caa20, 1) |  | (ram, 0x6caa20, 1), (register, 0x108, 1) | inferred |
| 436 | 0x6caa1c | (register, 0x5180, 4) = copy((const, 0xc1200000, 4)) | (register, 0x5180, 4) | (const, 0xc1200000, 4) | inferred |
| 437 | 0x6caa20 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5120, 4)) | (unique, 0x177b00, 1) | (register, 0x5180, 4), (register, 0x5120, 4) | inferred |
| 438 | 0x6caa20 | if ((unique, 0x177b00, 1)) goto (ram, 0x6caa24, 1) |  | (ram, 0x6caa24, 1), (unique, 0x177b00, 1) | inferred |
| 439 | 0x6caa20 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 440 | 0x6caa20 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 441 | 0x6caa20 | (register, 0x5180, 4) = phi((unique, 0x10000200, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x10000200, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 442 | 0x6caa20 | (ram, 0x98c5bc, 4) = phi((ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4)) | (ram, 0x98c5bc, 4) | (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4), (ram, 0x98c5bc, 4) | inferred |
| 443 | 0x6caa20 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 444 | 0x6caa20 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 445 | 0x6caa20 | (ram, 0xd90a30, 4) = phi((ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4) | inferred |
| 446 | 0x6caa20 | (ram, 0xd90a34, 4) = phi((ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4) | inferred |
| 447 | 0x6caa20 | (ram, 0xd90a38, 4) = phi((ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4) | inferred |
| 448 | 0x6caa20 | (ram, 0xd90a3c, 4) = phi((ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4) | inferred |
| 449 | 0x6caa20 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 450 | 0x6caa20 | (ram, 0xd90a64, 4) = phi((ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (ram, 0xd90a64, 4), (ram, 0xd90a64, 4) | inferred |
| 451 | 0x6caa20 | (ram, 0xd90a68, 4) = phi((ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4)) | (ram, 0xd90a68, 4) | (ram, 0xd90a68, 4), (ram, 0xd90a68, 4), (ram, 0xd90a68, 4) | inferred |
| 452 | 0x6caa20 | (ram, 0xd90a70, 4) = phi((ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (ram, 0xd90a70, 4), (ram, 0xd90a70, 4) | inferred |
| 453 | 0x6caa20 | (ram, 0xd90a74, 4) = phi((ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (ram, 0xd90a74, 4), (ram, 0xd90a74, 4) | inferred |
| 454 | 0x6caa20 | (ram, 0xd90a78, 4) = phi((ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (ram, 0xd90a78, 4), (ram, 0xd90a78, 4) | inferred |
| 455 | 0x6caa20 | (ram, 0xd90a7c, 4) = phi((ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4), (ram, 0xd90a7c, 4) | inferred |
| 456 | 0x6caa20 | (ram, 0xd90a80, 4) = phi((ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (ram, 0xd90a80, 4), (ram, 0xd90a80, 4) | inferred |
| 457 | 0x6caa20 | (ram, 0xd90a84, 4) = phi((ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (ram, 0xd90a84, 4), (ram, 0xd90a84, 4) | inferred |
| 458 | 0x6caa20 | (ram, 0xd90a88, 4) = phi((ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (ram, 0xd90a88, 4), (ram, 0xd90a88, 4) | inferred |
| 459 | 0x6caa20 | (ram, 0xd90a8c, 4) = phi((ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4), (ram, 0xd90a8c, 4) | inferred |
| 460 | 0x6caa20 | (ram, 0xd90a90, 4) = phi((ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (ram, 0xd90a90, 4), (ram, 0xd90a90, 4) | inferred |
| 461 | 0x6caa20 | (ram, 0xd90a94, 4) = phi((ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (ram, 0xd90a94, 4), (ram, 0xd90a94, 4) | inferred |
| 462 | 0x6caa20 | (ram, 0xd90a98, 4) = phi((ram, 0xd90a98, 4), (ram, 0xd90a98, 4), (ram, 0xd90a98, 4)) | (ram, 0xd90a98, 4) | (ram, 0xd90a98, 4), (ram, 0xd90a98, 4), (ram, 0xd90a98, 4) | inferred |
| 463 | 0x6caa20 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | inferred |
| 464 | 0x6caa20 | (ram, 0xd90ab3, 1) = phi((ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | inferred |
| 465 | 0x6caa20 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | inferred |
| 466 | 0x6caa20 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 467 | 0x6caa20 | (unique, 0x10000343, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000343, 4) | (register, 0x5180, 4) | inferred |
| 468 | 0x6caa20 | (unique, 0x10000347, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000347, 4) | (register, 0x5120, 4) | inferred |
| 469 | 0x6caa24 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000295, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (unique, 0x10000295, 4) | inferred |
| 470 | 0x6caa24 | if ((unique, 0x177b00, 1)) goto (ram, 0x6caa28, 1) |  | (ram, 0x6caa28, 1), (unique, 0x177b00, 1) | inferred |
| 471 | 0x6caa24 | (register, 0x5000, 4) = phi((unique, 0x10000343, 4), (unique, 0x10000347, 4)) | (register, 0x5000, 4) | (unique, 0x10000343, 4), (unique, 0x10000347, 4) | inferred |
| 472 | 0x6caa24 | (unique, 0x1000033b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000033b, 4) | (register, 0x5000, 4) | inferred |
| 473 | 0x6caa24 | (unique, 0x1000033f, 4) = copy((unique, 0x10000295, 4)) | (unique, 0x1000033f, 4) | (unique, 0x10000295, 4) | inferred |
| 474 | 0x6caa28 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 475 | 0x6caa28 | if ((unique, 0x177b00, 1)) goto (ram, 0x6caa2c, 1) |  | (ram, 0x6caa2c, 1), (unique, 0x177b00, 1) | inferred |
| 476 | 0x6caa28 | (register, 0x5000, 4) = phi((unique, 0x1000033b, 4), (unique, 0x1000033f, 4)) | (register, 0x5000, 4) | (unique, 0x1000033b, 4), (unique, 0x1000033f, 4) | inferred |
| 477 | 0x6caa28 | (unique, 0x1000036b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000036b, 4) | (register, 0x5000, 4) | inferred |
| 478 | 0x6caa28 | (unique, 0x1000036f, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000036f, 4) | (register, 0x5140, 4) | inferred |
| 479 | 0x6caa2c | (unique, 0x100000bd, 4) = phi((unique, 0x1000036b, 4), (unique, 0x1000036f, 4)) | (unique, 0x100000bd, 4) | (unique, 0x1000036b, 4), (unique, 0x1000036f, 4) | inferred |
| 480 | 0x6caa30 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x100000bd, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000bd, 4), (const, 0x0, 4) | inferred |
| 481 | 0x6caa30 | if ((unique, 0x2b00, 1)) goto (ram, 0x6cab38, 1) |  | (ram, 0x6cab38, 1), (unique, 0x2b00, 1) | inferred |
| 482 | 0x6caa34 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 483 | 0x6caa34 | if ((unique, 0x177b00, 1)) goto (ram, 0x6caa38, 1) |  | (ram, 0x6caa38, 1), (unique, 0x177b00, 1) | inferred |
| 484 | 0x6caa34 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 485 | 0x6caa34 | (unique, 0x10000337, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000337, 4) | (register, 0x5120, 4) | inferred |
| 486 | 0x6caa38 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000295, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (unique, 0x10000295, 4) | inferred |
| 487 | 0x6caa38 | if ((unique, 0x177b00, 1)) goto (ram, 0x6caa3c, 1) |  | (ram, 0x6caa3c, 1), (unique, 0x177b00, 1) | inferred |
| 488 | 0x6caa38 | (register, 0x5000, 4) = phi((unique, 0x10000337, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000337, 4), (register, 0x5000, 4) | inferred |
| 489 | 0x6caa38 | (unique, 0x1000032f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000032f, 4) | (register, 0x5000, 4) | inferred |
| 490 | 0x6caa38 | (unique, 0x10000333, 4) = copy((unique, 0x10000295, 4)) | (unique, 0x10000333, 4) | (unique, 0x10000295, 4) | inferred |
| 491 | 0x6caa3c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 492 | 0x6caa3c | if ((unique, 0x177b00, 1)) goto (ram, 0x6caa40, 1) |  | (ram, 0x6caa40, 1), (unique, 0x177b00, 1) | inferred |
| 493 | 0x6caa3c | (register, 0x5000, 4) = phi((unique, 0x1000032f, 4), (unique, 0x10000333, 4)) | (register, 0x5000, 4) | (unique, 0x1000032f, 4), (unique, 0x10000333, 4) | inferred |
| 494 | 0x6caa3c | (unique, 0x10000327, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000327, 4) | (register, 0x5000, 4) | inferred |
| 495 | 0x6caa3c | (unique, 0x1000032b, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000032b, 4) | (register, 0x5140, 4) | inferred |
| 496 | 0x6caa3c | (unique, 0x1000035b, 4) = copy((unique, 0x100000bd, 4)) | (unique, 0x1000035b, 4) | (unique, 0x100000bd, 4) | inferred |
| 497 | 0x6caa3c | (unique, 0x1000035f, 4) = copy((unique, 0x100000bd, 4)) | (unique, 0x1000035f, 4) | (unique, 0x100000bd, 4) | inferred |
| 498 | 0x6caa40 | (register, 0x5000, 4) = phi((unique, 0x10000327, 4), (unique, 0x1000032b, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000327, 4), (unique, 0x1000032b, 4), (register, 0x5000... | inferred |
| 499 | 0x6caa40 | (register, 0x5020, 4) = phi((unique, 0x1000035b, 4), (unique, 0x1000035f, 4), (unique, 0x10000383, 4), (unique, 0x10000383, 4)) | (register, 0x5020, 4) | (unique, 0x1000035b, 4), (unique, 0x1000035f, 4), (unique, 0x100003... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca75c\n0x6ca7a8"]
    BB1["Block 1\n0x6cab38\n0x6cab68"]
    BB2["Block 2\n0x6ca7ac\n0x6ca7b8"]
    BB3["Block 3\n0x6ca7bc\n0x6ca7e8"]
    BB4["Block 4\n0x6ca804\n0x6ca828"]
    BB5["Block 5\n0x6ca82c\n0x6ca8bc"]
    BB6["Block 6\n0x6ca8bc\n0x6ca8bc"]
    BB7["Block 7\n0x6ca8c0\n0x6ca8c0"]
    BB8["Block 8\n0x6ca8c4\n0x6ca8c4"]
    BB9["Block 9\n0x6ca8c8\n0x6ca914"]
    BB10["Block 10\n0x6ca914\n0x6ca914"]
    BB11["Block 11\n0x6ca918\n0x6ca918"]
    BB12["Block 12\n0x6ca91c\n0x6ca924"]
    BB13["Block 13\n0x6ca924\n0x6ca924"]
    BB14["Block 14\n0x6ca928\n0x6ca964"]
    BB15["Block 15\n0x6ca968\n0x6ca980"]
    BB16["Block 16\n0x6ca984\n0x6ca98c"]
    BB17["Block 17\n0x6ca990\n0x6ca9b0"]
    BB18["Block 18\n0x6cab70\n0x6cab70"]
    BB19["Block 19\n0x6cab74\n0x6cab94"]
    BB20["Block 20\n0x6ca9b8\n0x6ca9b8"]
    BB21["Block 21\n0x6ca9bc\n0x6ca9d4"]
    BB22["Block 22\n0x6ca9d8\n0x6caa1c"]
    BB23["Block 23\n0x6caa1c\n0x6caa1c"]
    BB24["Block 24\n0x6caa20\n0x6caa20"]
    BB25["Block 25\n0x6caa20\n0x6caa20"]
    BB26["Block 26\n0x6caa24\n0x6caa24"]
    BB27["Block 27\n0x6caa24\n0x6caa24"]
    BB28["Block 28\n0x6caa28\n0x6caa28"]
    BB29["Block 29\n0x6caa28\n0x6caa28"]
    BB30["Block 30\n0x6caa2c\n0x6caa30"]
    BB31["Block 31\n0x6cab38\n0x6cab68"]
    BB32["Block 32\n0x6caa34\n0x6caa34"]
    BB33["Block 33\n0x6caa34\n0x6caa34"]
    BB34["Block 34\n0x6caa38\n0x6caa38"]
    BB35["Block 35\n0x6caa38\n0x6caa38"]
    BB36["Block 36\n0x6caa3c\n0x6caa3c"]
    BB37["Block 37\n0x6caa3c\n0x6caa3c"]
    BB38["Block 38\n0x6caa40\n0x6caa44"]
    BB39["Block 39\n0x6caa48\n0x6caa5c"]
    BB40["Block 40\n0x6caac8\n0x6caad4"]
    BB41["Block 41\n0x6cab38\n0x6cab68"]
    BB42["Block 42\n0x6caa60\n0x6caa68"]
    BB43["Block 43\n0x6caa6c\n0x6caa84"]
    BB44["Block 44\n0x6caa88\n0x6caa90"]
    BB45["Block 45\n0x6caa94\n0x6caaa4"]
    BB46["Block 46\n0x6caaa8\n0x6caab0"]
    BB47["Block 47\n0x6cab3c\n0x6cab68"]
    BB48["Block 48\n0x6caab4\n0x6caac0"]
    BB49["Block 49\n0x6cab3c\n0x6cab68"]
    BB50["Block 50\n0x6caadc\n0x6caae0"]
    BB51["Block 51\n0x6cab9c\n0x6caba0"]
    BB52["Block 52\n0x6caba4\n0x6caba8"]
    BB53["Block 53\n0x6cabac\n0x6cabe0"]
    BB54["Block 54\n0x6cab3c\n0x6cab68"]
    BB55["Block 55\n0x6cabe4\n0x6cabe8"]
    BB56["Block 56\n0x6cab3c\n0x6cab68"]
    BB57["Block 57\n0x6ca7fc\n0x6cac00"]
    BB58["Block 58\n0x6ca7fc\n0x6cab68"]
    BB59["Block 59\n0x6caae4\n0x6caaf0"]
    BB60["Block 60\n0x6cab08\n0x6cab08"]
    BB61["Block 61\n0x6caaf4\n0x6cab00"]
    BB62["Block 62\n0x6ca7fc\n0x6cab68"]
    BB63["Block 63\n0x6cab0c\n0x6cab30"]
    BB64["Block 64\n0x6cab3c\n0x6cab68"]
    BB65["Block 65\n0x6ca7ec\n0x6cab68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB41
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB65
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB41
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB50
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB38
    BB40 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB64
    BB48 -->|"branch false"| BB38
    BB48 -->|"branch true"| BB64
    BB50 -->|"branch false"| BB59
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB65
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB62
    BB53 -->|"branch false"| BB64
    BB53 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB64
    BB55 -->|"branch true"| BB62
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB63
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB25
    BB63 -->|"branch true"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ca75c | 0x6ca7a8 | 0 | 2 |
| 1 | 0x6cab38 | 0x6cab68 | 1 | 0 |
| 2 | 0x6ca7ac | 0x6ca7b8 | 1 | 2 |
| 3 | 0x6ca7bc | 0x6ca7e8 | 1 | 2 |
| 4 | 0x6ca804 | 0x6ca828 | 2 | 2 |
| 5 | 0x6ca82c | 0x6ca8bc | 1 | 2 |
| 6 | 0x6ca8bc | 0x6ca8bc | 1 | 1 |
| 7 | 0x6ca8c0 | 0x6ca8c0 | 2 | 2 |
| 8 | 0x6ca8c4 | 0x6ca8c4 | 2 | 1 |
| 9 | 0x6ca8c8 | 0x6ca914 | 2 | 2 |
| 10 | 0x6ca914 | 0x6ca914 | 1 | 1 |
| 11 | 0x6ca918 | 0x6ca918 | 2 | 2 |
| 12 | 0x6ca91c | 0x6ca924 | 1 | 2 |
| 13 | 0x6ca924 | 0x6ca924 | 1 | 1 |
| 14 | 0x6ca928 | 0x6ca964 | 3 | 2 |
| 15 | 0x6ca968 | 0x6ca980 | 1 | 1 |
| 16 | 0x6ca984 | 0x6ca98c | 2 | 2 |
| 17 | 0x6ca990 | 0x6ca9b0 | 1 | 1 |
| 18 | 0x6cab70 | 0x6cab70 | 2 | 2 |
| 19 | 0x6cab74 | 0x6cab94 | 1 | 1 |
| 20 | 0x6ca9b8 | 0x6ca9b8 | 2 | 2 |
| 21 | 0x6ca9bc | 0x6ca9d4 | 1 | 1 |
| 22 | 0x6ca9d8 | 0x6caa1c | 2 | 2 |
| 23 | 0x6caa1c | 0x6caa1c | 1 | 1 |
| 24 | 0x6caa20 | 0x6caa20 | 3 | 2 |
| 25 | 0x6caa20 | 0x6caa20 | 1 | 1 |
| 26 | 0x6caa24 | 0x6caa24 | 2 | 2 |
| 27 | 0x6caa24 | 0x6caa24 | 1 | 1 |
| 28 | 0x6caa28 | 0x6caa28 | 2 | 2 |
| 29 | 0x6caa28 | 0x6caa28 | 1 | 1 |
| 30 | 0x6caa2c | 0x6caa30 | 2 | 2 |
| 31 | 0x6cab38 | 0x6cab68 | 1 | 0 |
| 32 | 0x6caa34 | 0x6caa34 | 1 | 2 |
| 33 | 0x6caa34 | 0x6caa34 | 1 | 1 |
| 34 | 0x6caa38 | 0x6caa38 | 2 | 2 |
| 35 | 0x6caa38 | 0x6caa38 | 1 | 1 |
| 36 | 0x6caa3c | 0x6caa3c | 2 | 2 |
| 37 | 0x6caa3c | 0x6caa3c | 1 | 1 |
| 38 | 0x6caa40 | 0x6caa44 | 4 | 2 |
| 39 | 0x6caa48 | 0x6caa5c | 1 | 2 |
| 40 | 0x6caac8 | 0x6caad4 | 1 | 2 |
| 41 | 0x6cab38 | 0x6cab68 | 1 | 0 |
| 42 | 0x6caa60 | 0x6caa68 | 1 | 1 |
| 43 | 0x6caa6c | 0x6caa84 | 2 | 2 |
| 44 | 0x6caa88 | 0x6caa90 | 1 | 1 |
| 45 | 0x6caa94 | 0x6caaa4 | 2 | 2 |
| 46 | 0x6caaa8 | 0x6caab0 | 1 | 2 |
| 47 | 0x6cab3c | 0x6cab68 | 1 | 0 |
| 48 | 0x6caab4 | 0x6caac0 | 1 | 2 |
| 49 | 0x6cab3c | 0x6cab68 | 1 | 0 |
| 50 | 0x6caadc | 0x6caae0 | 1 | 2 |
| 51 | 0x6cab9c | 0x6caba0 | 1 | 2 |
| 52 | 0x6caba4 | 0x6caba8 | 1 | 2 |
| 53 | 0x6cabac | 0x6cabe0 | 1 | 2 |
| 54 | 0x6cab3c | 0x6cab68 | 1 | 0 |
| 55 | 0x6cabe4 | 0x6cabe8 | 1 | 2 |
| 56 | 0x6cab3c | 0x6cab68 | 1 | 0 |
| 57 | 0x6ca7fc | 0x6cac00 | 1 | 0 |
| 58 | 0x6ca7fc | 0x6cab68 | 1 | 0 |
| 59 | 0x6caae4 | 0x6caaf0 | 1 | 2 |
| 60 | 0x6cab08 | 0x6cab08 | 1 | 1 |
| 61 | 0x6caaf4 | 0x6cab00 | 1 | 2 |
| 62 | 0x6ca7fc | 0x6cab68 | 1 | 0 |
| 63 | 0x6cab0c | 0x6cab30 | 2 | 2 |
| 64 | 0x6cab3c | 0x6cab68 | 1 | 0 |
| 65 | 0x6ca7ec | 0x6cab68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca75c\n0x6ca7ab"]
    BB1["Block 1\n0x6ca7ac\n0x6ca7bb"]
    BB2["Block 2\n0x6ca7bc\n0x6ca7eb"]
    BB3["Block 3\n0x6ca7ec\n0x6ca7fb"]
    BB4["Block 4\n0x6ca7fc\n0x6ca803"]
    BB5["Block 5\n0x6ca804\n0x6ca82b"]
    BB6["Block 6\n0x6ca82c\n0x6ca8c3"]
    BB7["Block 7\n0x6ca8c4\n0x6ca8c7"]
    BB8["Block 8\n0x6ca8c8\n0x6ca91b"]
    BB9["Block 9\n0x6ca91c\n0x6ca927"]
    BB10["Block 10\n0x6ca928\n0x6ca967"]
    BB11["Block 11\n0x6ca968\n0x6ca983"]
    BB12["Block 12\n0x6ca984\n0x6ca98f"]
    BB13["Block 13\n0x6ca990\n0x6ca9b3"]
    BB14["Block 14\n0x6ca9b4\n0x6ca9bb"]
    BB15["Block 15\n0x6ca9bc\n0x6ca9d7"]
    BB16["Block 16\n0x6ca9d8\n0x6caa1f"]
    BB17["Block 17\n0x6caa20\n0x6caa33"]
    BB18["Block 18\n0x6caa34\n0x6caa3f"]
    BB19["Block 19\n0x6caa40\n0x6caa47"]
    BB20["Block 20\n0x6caa48\n0x6caa5f"]
    BB21["Block 21\n0x6caa60\n0x6caa6b"]
    BB22["Block 22\n0x6caa6c\n0x6caa87"]
    BB23["Block 23\n0x6caa88\n0x6caa93"]
    BB24["Block 24\n0x6caa94\n0x6caaa7"]
    BB25["Block 25\n0x6caaa8\n0x6caab3"]
    BB26["Block 26\n0x6caab4\n0x6caac3"]
    BB27["Block 27\n0x6caac4\n0x6caac7"]
    BB28["Block 28\n0x6caac8\n0x6caad7"]
    BB29["Block 29\n0x6caad8\n0x6caadb"]
    BB30["Block 30\n0x6caadc\n0x6caae3"]
    BB31["Block 31\n0x6caae4\n0x6caaf3"]
    BB32["Block 32\n0x6caaf4\n0x6cab03"]
    BB33["Block 33\n0x6cab04\n0x6cab07"]
    BB34["Block 34\n0x6cab08\n0x6cab0b"]
    BB35["Block 35\n0x6cab0c\n0x6cab33"]
    BB36["Block 36\n0x6cab34\n0x6cab37"]
    BB37["Block 37\n0x6cab38\n0x6cab3b"]
    BB38["Block 38\n0x6cab3c\n0x6cab6b"]
    BB39["Block 39\n0x6cab6c\n0x6cab73"]
    BB40["Block 40\n0x6cab74\n0x6cab97"]
    BB41["Block 41\n0x6cab98\n0x6cab9b"]
    BB42["Block 42\n0x6cab9c\n0x6caba3"]
    BB43["Block 43\n0x6caba4\n0x6cabab"]
    BB44["Block 44\n0x6cabac\n0x6cabe3"]
    BB45["Block 45\n0x6cabe4\n0x6cabeb"]
    BB46["Block 46\n0x6cabec\n0x6cac03"]
    BB0 -->|"CONDITIONAL JUMP"| BB37
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB38
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB39
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB40
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB38
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB19
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB38
    BB28 -->|"CONDITIONAL JUMP"| BB19
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB37
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB4
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB17
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB14
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB15
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB16
    BB42 -->|"CONDITIONAL JUMP"| BB3
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB4
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB38
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB38
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ca75c | 0x6ca7ab | 20 |
| 1 | 0x6ca7ac | 0x6ca7bb | 4 |
| 2 | 0x6ca7bc | 0x6ca7eb | 12 |
| 3 | 0x6ca7ec | 0x6ca7fb | 4 |
| 4 | 0x6ca7fc | 0x6ca803 | 2 |
| 5 | 0x6ca804 | 0x6ca82b | 10 |
| 6 | 0x6ca82c | 0x6ca8c3 | 38 |
| 7 | 0x6ca8c4 | 0x6ca8c7 | 1 |
| 8 | 0x6ca8c8 | 0x6ca91b | 21 |
| 9 | 0x6ca91c | 0x6ca927 | 3 |
| 10 | 0x6ca928 | 0x6ca967 | 16 |
| 11 | 0x6ca968 | 0x6ca983 | 7 |
| 12 | 0x6ca984 | 0x6ca98f | 3 |
| 13 | 0x6ca990 | 0x6ca9b3 | 9 |
| 14 | 0x6ca9b4 | 0x6ca9bb | 2 |
| 15 | 0x6ca9bc | 0x6ca9d7 | 7 |
| 16 | 0x6ca9d8 | 0x6caa1f | 18 |
| 17 | 0x6caa20 | 0x6caa33 | 5 |
| 18 | 0x6caa34 | 0x6caa3f | 3 |
| 19 | 0x6caa40 | 0x6caa47 | 2 |
| 20 | 0x6caa48 | 0x6caa5f | 6 |
| 21 | 0x6caa60 | 0x6caa6b | 3 |
| 22 | 0x6caa6c | 0x6caa87 | 7 |
| 23 | 0x6caa88 | 0x6caa93 | 3 |
| 24 | 0x6caa94 | 0x6caaa7 | 5 |
| 25 | 0x6caaa8 | 0x6caab3 | 3 |
| 26 | 0x6caab4 | 0x6caac3 | 4 |
| 27 | 0x6caac4 | 0x6caac7 | 1 |
| 28 | 0x6caac8 | 0x6caad7 | 4 |
| 29 | 0x6caad8 | 0x6caadb | 1 |
| 30 | 0x6caadc | 0x6caae3 | 2 |
| 31 | 0x6caae4 | 0x6caaf3 | 4 |
| 32 | 0x6caaf4 | 0x6cab03 | 4 |
| 33 | 0x6cab04 | 0x6cab07 | 1 |
| 34 | 0x6cab08 | 0x6cab0b | 1 |
| 35 | 0x6cab0c | 0x6cab33 | 10 |
| 36 | 0x6cab34 | 0x6cab37 | 1 |
| 37 | 0x6cab38 | 0x6cab3b | 1 |
| 38 | 0x6cab3c | 0x6cab6b | 12 |
| 39 | 0x6cab6c | 0x6cab73 | 2 |
| 40 | 0x6cab74 | 0x6cab97 | 9 |
| 41 | 0x6cab98 | 0x6cab9b | 1 |
| 42 | 0x6cab9c | 0x6caba3 | 2 |
| 43 | 0x6caba4 | 0x6cabab | 2 |
| 44 | 0x6cabac | 0x6cabe3 | 14 |
| 45 | 0x6cabe4 | 0x6cabeb | 2 |
| 46 | 0x6cabec | 0x6cac03 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 38 | 39 |
| 39 | 40 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 48 |
| 38 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 55 |
| 50 | 59 |
| 59 | 60 |
| 59 | 61 |
| 50 | 62 |
| 59 | 63 |
| 38 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNewPedMI | Int32 * |
| parameter | pNewPedType | ePedType * |
| parameter | bNoCops | bool |
| parameter | bNoGangs | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32e350, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31b1a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x6ca528, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31ee90, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3285d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FindNewPedType["FindNewPedType"]
    FindNewPedType_caller["FindNewPedType"]
    FindNewPedType_caller --> FindNewPedType
    rand_callee["rand"]
    FindNewPedType -->|"call"| rand_callee
    ChoosePolicePedOccupation_callee["ChoosePolicePedOccupation"]
    FindNewPedType -->|"call"| ChoosePolicePedOccupation_callee
    GangWarFightingGoingOn_callee["GangWarFightingGoingOn"]
    FindNewPedType -->|"call"| GangWarFightingGoingOn_callee
    rand_callee["rand"]
    FindNewPedType -->|"call"| rand_callee
    rand_callee["rand"]
    FindNewPedType -->|"call"| rand_callee
    rand_callee["rand"]
    FindNewPedType -->|"call"| rand_callee
    PickGangToCreateMembersOf_callee["PickGangToCreateMembersOf"]
    FindNewPedType -->|"call"| PickGangToCreateMembersOf_callee
    ChooseGangOccupation_callee["ChooseGangOccupation"]
    FindNewPedType -->|"call"| ChooseGangOccupation_callee
    rand_callee["rand"]
    FindNewPedType -->|"call"| rand_callee
    ChooseCivilianOccupation_callee["ChooseCivilianOccupation"]
    FindNewPedType -->|"call"| ChooseCivilianOccupation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNewPedType` | `CPopCycle` | `0x329200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ca7bc` | No | Yes | rand |
| `ChoosePolicePedOccupation` | `CPopulation` | `0x32e350` | `0x6ca7f4` | No | Yes | ChoosePolicePedOccupation |
| `GangWarFightingGoingOn` | `CGangWars` | `0x31b1a0` | `0x6ca8e8` | No | Yes | GangWarFightingGoingOn |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ca968` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ca990` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ca9bc` | No | Yes | rand |
| `PickGangToCreateMembersOf` | `CPopCycle` | `0x6ca528` | `0x6caae8` | No | No |  |
| `ChooseGangOccupation` | `CPopulation` | `0x31ee90` | `0x6caaf8` | No | Yes | ChooseGangOccupation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6cab74` | No | Yes | rand |
| `ChooseCivilianOccupation` | `CPopulation` | `0x3285d0` | `0x6cabd0` | No | Yes | ChooseCivilianOccupation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9459b0` | — | — | DATA | No | Yes |
| `0x32920c` | CPopCycle::FindNewPedType | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e2d8` | — | — | INDIRECTION | No | Yes |
| `0x8e82d0` | — | — | DATA | No | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

