# Function: `StreamZoneModels_Gangs`

> **Qualified Name:** `CStreaming::StreamZoneModels_Gangs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49a26c` |
| **Signature** | `void StreamZoneModels_Gangs(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 450 |
| **Body Range** | `0x49a26c` .. `0x49a973` |

## Function Metadata

**Comment:**

streaming.cpp:5639
DWARF DIE: 48e7be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49a26c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamZoneModels_Gangs(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TellStreamingWhichGangsAreNeeded @ 0x31f400 | CGangWars
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: CountMembers @ 0x31e160 | CLoadedCarGroup
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetMember @ 0x32a610 | CLoadedCarGroup
 * CALLEE: ? @ (const, 0x96, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: CVector * | CVector
 * TYPE: uint | uint
 * TYPE: /DWARF/population.h/CLoadedCarGroup
pack()
Structure CLoadedCarGroup {
   0   Int16[23]   46   aMemb | /DWARF/population.h/CLoadedCarGroup
pack()
Structure CLoadedCarGroup {
   0   Int16[23]   46   aMembers   ""
}
Length: 46 Alignment: 2
 * TYPE: int | int
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 */

/* streaming.cpp:5639
   DWARF DIE: 48e7be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::StreamZoneModels_Gangs(CVector *posn)

{
  short sVar1;
  CStreamingInfo *pCVar2;
  uint uVar3;
  Int32 IVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  CStreamingInfo *pCVar8;
  long lVar9;
  UInt16 *pUVar10;
  int iVar11;
  long lVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  byte bVar25;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  ulong uVar26;
  byte bVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  ulong uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  CLoadedCarGroup local_a0;
  uint local_64;
  
                    /* Unresolved local var: int32 requiredGangs@[???]
                       Unresolved local var: int32 requiredGangCars@[???]
                       Unresolved local var: Int32 i@[???] */
  if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
    local_64 = (uint)(CPopCycle::m_pCurrZoneInfo->aGangStrengths[0] != '\0');
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[1] != '\0') {
      local_64 = local_64 | 2;
    }
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[2] != '\0') {
      local_64 = local_64 | 4;
    }
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[3] != '\0') {
      local_64 = local_64 | 8;
    }
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[4] != '\0') {
      local_64 = local_64 | 0x10;
    }
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[5] != '\0') {
      local_64 = local_64 | 0x20;
    }
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[6] != '\0') {
      local_64 = local_64 | 0x40;
    }
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[7] != '\0') {
      local_64 = local_64 | 0x80;
    }
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[8] != '\0') {
      local_64 = local_64 | 0x100;
    }
    if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[9] != '\0') {
      local_64 = local_64 | 0x200;
    }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if (CCheat::m_aCheatsActive[0x33] != '\0') {
      local_64 = local_64 | 0xff;
    }
    CGangWars::TellStreamingWhichGangsAreNeeded((Int32 *)&local_64);
    uVar3 = local_64;
    if ((local_64 != (int)ms_loadedGangs) || (local_64 != (int)ms_loadedGangCars)) {
      lVar12 = 0;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 mask@[???] */
      do {
        uVar6 = 1 << (ulong)((uint)lVar12 & 0x1f);
        if ((local_64 & uVar6) == 0) {
          if ((uVar6 & (int)ms_loadedGangs) != 0) {
                    /* Begin: lexical_block_1_4
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
            uVar26 = (ulong)CPopulation::m_TranslationArray[lVar12 + 0x12][0];
            if (0 < CPopulation::m_nNumPedsInGroup[uVar26]) {
              lVar9 = 0;
              do {
                    /* Unresolved local var: Int32 Result@[???] */
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
                uVar13 = CPopulation::m_PedGroups[uVar26][lVar9];
                pCVar8 = ms_aInfoForModel + uVar13;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
                bVar25 = ms_aInfoForModel[uVar13].m_flags;
                uVar7 = bVar25 & 0xfd;
                ms_aInfoForModel[uVar13].m_flags = (uint8)uVar7;
                pCVar2 = ms_pStartLoadedList;
                if ((bVar25 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
                  if (ms_aInfoForModel[uVar13].m_status == '\x01') {
                    if (pCVar8->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
                      sVar1 = (short)((uint)((int)pCVar8 - (int)CStreamingInfo::ms_pArrayBase) >> 2)
                              * -0x3333;
                      uVar7 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
                      pCVar8->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
                      ms_aInfoForModel[uVar13].m_prevIndex = (short)(uVar7 >> 2) * -0x3333;
                      pCVar2->m_nextIndex = sVar1;
                      *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                          (int)CStreamingInfo::ms_pArrayBase) +
                                 (long)pCVar8->m_nextIndex * 0x14 + 2) = sVar1;
                    }
                  }
                  else if ((uVar7 >> 3 & 1) == 0) {
                    RemoveModel((uint)uVar13);
                  }
                }
                uVar26 = (ulong)CPopulation::m_TranslationArray[lVar12 + 0x12][0];
                lVar9 = lVar9 + 1;
              } while (lVar9 < CPopulation::m_nNumPedsInGroup[uVar26]);
            }
            ms_loadedGangs = ms_loadedGangs & ((ushort)uVar6 ^ 0xffff);
          }
        }
        else if ((uVar6 & (int)ms_loadedGangs) == 0) {
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
          sVar1 = CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[lVar12 + 0x12][0]];
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
          iVar11 = 0;
          if (sVar1 != 0) {
            iVar11 = CurrentGangMemberToLoad / (int)sVar1;
          }
          RequestModel((uint)CPopulation::m_PedGroups
                             [CPopulation::m_TranslationArray[lVar12 + 0x12][0]]
                             [CurrentGangMemberToLoad - iVar11 * sVar1],8);
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
          sVar1 = CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[lVar12 + 0x12][0]];
          iVar11 = 0;
          if (sVar1 != 0) {
            iVar11 = (CurrentGangMemberToLoad + 1) / (int)sVar1;
          }
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
          RequestModel((uint)CPopulation::m_PedGroups
                             [CPopulation::m_TranslationArray[lVar12 + 0x12][0]]
                             [(CurrentGangMemberToLoad + 1) - iVar11 * sVar1],8);
          ms_loadedGangs = (ushort)uVar6 | ms_loadedGangs;
        }
        IVar4 = CLoadedCarGroup::CountMembers(CPopulation::m_LoadedGangCars + lVar12);
        if (IVar4 < 1) {
          if ((uVar6 & uVar3) == 0) {
            if ((uVar6 & (int)ms_loadedGangCars) != 0) {
                    /* Begin: lexical_block_1_6
                       Unresolved local var: CLoadedCarGroup TempList@[???] */
              local_a0.aMembers._38_8_ =
                   *(undefined8 *)(CPopulation::m_LoadedGangCars[lVar12].aMembers + 0x13);
              local_a0.aMembers._8_8_ =
                   *(undefined8 *)(CPopulation::m_LoadedGangCars[lVar12].aMembers + 4);
              local_a0.aMembers._0_8_ =
                   *(undefined8 *)CPopulation::m_LoadedGangCars[lVar12].aMembers;
              local_a0.aMembers._16_8_ =
                   *(undefined8 *)(CPopulation::m_LoadedGangCars[lVar12].aMembers + 8);
                    /* Begin: lexical_block_1_6_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
              local_a0.aMembers._32_6_ =
                   SUB86((ulong)*(undefined8 *)
                                 (CPopulation::m_LoadedGangCars[lVar12].aMembers + 0xf) >> 0x10,0);
              local_a0.aMembers._24_6_ =
                   SUB86(*(undefined8 *)(CPopulation::m_LoadedGangCars[lVar12].aMembers + 0xc),0);
              local_a0.aMembers[0xf] =
                   (Int16)((ulong)*(undefined8 *)
                                   (CPopulation::m_LoadedGangCars[lVar12].aMembers + 0xc) >> 0x30);
              IVar4 = CLoadedCarGroup::CountMembers(&local_a0);
              if (0 < IVar4) {
                iVar11 = 0;
                do {
                    /* Begin: lexical_block_1_6_0_0
                       Unresolved local var: Int32 ToBeRemovedMI@[???]
                       Unresolved local var: bool bStillNeeded@[???] */
                  uVar6 = CLoadedCarGroup::GetMember(&local_a0,iVar11);
                    /* Begin: lexical_block_1_6_0_0_0
                       Unresolved local var: Int32 A@[???] */
                  IVar4 = CLoadedCarGroup::CountMembers(&CPopulation::m_AppropriateLoadedCars);
                  if (IVar4 < 1) {
                    bVar25 = 0;
                  }
                  else {
                    iVar5 = 0;
                    bVar25 = 0;
                    do {
                      uVar7 = CLoadedCarGroup::GetMember
                                        (&CPopulation::m_AppropriateLoadedCars,iVar5);
                      bVar25 = bVar25 | uVar6 == uVar7;
                      iVar5 = iVar5 + 1;
                      IVar4 = CLoadedCarGroup::CountMembers(&CPopulation::m_AppropriateLoadedCars);
                    } while (iVar5 < IVar4);
                  }
                  lVar9 = 0;
                  pUVar10 = CPopulation::m_CarGroups[0x12] + 0x16;
                  do {
                    /* Begin: lexical_block_1_6_0_0_1
                       Unresolved local var: Int32 GangLoop@[???] */
                    if ((lVar12 != lVar9) &&
                       ((1 << (ulong)((uint)lVar9 & 0x1f) & (int)ms_loadedGangs) != 0)) {
                    /* Begin: lexical_block_1_6_0_0_1_0
                       Unresolved local var: Int32 K@[???]
                       Begin: inline bool GetCarGroupCarIsEmpty(Int32 CarGroup, Int32
                       CarWithinGroup) */
                      uVar34 = *(undefined8 *)(pUVar10 + -0x12);
                      uVar37 = *(undefined8 *)*(UInt16 (*) [23])(pUVar10 + -0x16);
                      uVar38 = *(undefined8 *)(pUVar10 + -10);
                      uVar35 = *(undefined8 *)(pUVar10 + -0xe);
                    /* Begin: inline Int32 GetCarGroupCar(Int32 CarGroup, Int32 CarWithinGroup) */
                      uVar13 = (ushort)((ulong)uVar37 >> 0x10);
                      uVar17 = (ushort)((ulong)uVar37 >> 0x20);
                      uVar21 = (ushort)((ulong)uVar37 >> 0x30);
                      uVar14 = (ushort)((ulong)uVar34 >> 0x10);
                      uVar18 = (ushort)((ulong)uVar34 >> 0x20);
                      uVar22 = (ushort)((ulong)uVar34 >> 0x30);
                      uVar15 = (ushort)((ulong)uVar35 >> 0x10);
                      uVar19 = (ushort)((ulong)uVar35 >> 0x20);
                      uVar23 = (ushort)((ulong)uVar35 >> 0x30);
                      uVar16 = (ushort)((ulong)uVar38 >> 0x10);
                      uVar20 = (ushort)((ulong)uVar38 >> 0x20);
                      uVar24 = (ushort)((ulong)uVar38 >> 0x30);
                      uVar26 = CONCAT17(~-(uVar22 == 2000),
                                        CONCAT16(~-(uVar18 == 2000),
                                                 CONCAT15(~-(uVar14 == 2000),
                                                          CONCAT14(~-((ushort)uVar34 == 2000),
                                                                   CONCAT13(~-(uVar21 == 2000),
                                                                            CONCAT12(~-(uVar17 ==
                                                                                       2000),
                                                  CONCAT11(~-(uVar13 == 2000),
                                                           ~-((ushort)uVar37 == 2000)))))))) &
                               CONCAT17((char)((uVar6 == uVar22) * -0x80) >> 7,
                                        CONCAT16((char)((uVar6 == uVar18) * -0x80) >> 7,
                                                 CONCAT15((char)((uVar6 == uVar14) * -0x80) >> 7,
                                                          CONCAT14((char)((uVar6 == (ushort)uVar34)
                                                                         * -0x80) >> 7,
                                                                   CONCAT13((char)((uVar6 == uVar21)
                                                                                  * -0x80) >> 7,
                                                                            CONCAT12((char)((uVar6 
                                                  == uVar17) * -0x80) >> 7,
                                                  CONCAT11((char)((uVar6 == uVar13) * -0x80) >> 7,
                                                           (char)((uVar6 == (ushort)uVar37) * -0x80)
                                                           >> 7)))))));
                      uVar36 = CONCAT17(~-(uVar24 == 2000),
                                        CONCAT16(~-(uVar20 == 2000),
                                                 CONCAT15(~-(uVar16 == 2000),
                                                          CONCAT14(~-((ushort)uVar38 == 2000),
                                                                   CONCAT13(~-(uVar23 == 2000),
                                                                            CONCAT12(~-(uVar19 ==
                                                                                       2000),
                                                  CONCAT11(~-(uVar15 == 2000),
                                                           ~-((ushort)uVar35 == 2000)))))))) &
                               CONCAT17((char)((uVar6 == uVar24) * -0x80) >> 7,
                                        CONCAT16((char)((uVar6 == uVar20) * -0x80) >> 7,
                                                 CONCAT15((char)((uVar6 == uVar16) * -0x80) >> 7,
                                                          CONCAT14((char)((uVar6 == (ushort)uVar38)
                                                                         * -0x80) >> 7,
                                                                   CONCAT13((char)((uVar6 == uVar23)
                                                                                  * -0x80) >> 7,
                                                                            CONCAT12((char)((uVar6 
                                                  == uVar19) * -0x80) >> 7,
                                                  CONCAT11((char)((uVar6 == uVar15) * -0x80) >> 7,
                                                           (char)((uVar6 == (ushort)uVar35) * -0x80)
                                                           >> 7)))))));
                      bVar25 = bVar25 | (byte)uVar26 | (byte)uVar36;
                      bVar27 = (byte)(uVar26 >> 8) | (byte)(uVar36 >> 8);
                      bVar28 = (byte)(uVar26 >> 0x10) | (byte)(uVar36 >> 0x10);
                      bVar29 = (byte)(uVar26 >> 0x18) | (byte)(uVar36 >> 0x18);
                      bVar30 = (byte)(uVar26 >> 0x20) | (byte)(uVar36 >> 0x20);
                      bVar31 = (byte)(uVar26 >> 0x28) | (byte)(uVar36 >> 0x28);
                      bVar32 = (byte)(uVar26 >> 0x30) | (byte)(uVar36 >> 0x30);
                      bVar33 = (byte)(uVar26 >> 0x38) | (byte)(uVar36 >> 0x38);
                      uVar37 = NEON_ext(CONCAT17(bVar33,CONCAT16(bVar32,CONCAT15(bVar31,CONCAT14(
                                                  bVar30,CONCAT13(bVar29,CONCAT12(bVar28,CONCAT11(
                                                  bVar27,bVar25))))))),CONCAT44(uVar6,uVar6),4,1);
                      bVar25 = bVar25 | (byte)uVar37;
                      bVar27 = bVar27 | (byte)((ulong)uVar37 >> 8);
                      uVar37 = NEON_ext(CONCAT17(bVar33 | (byte)((ulong)uVar37 >> 0x38),
                                                 CONCAT16(bVar32 | (byte)((ulong)uVar37 >> 0x30),
                                                          CONCAT15(bVar31 | (byte)((ulong)uVar37 >>
                                                                                  0x28),
                                                                   CONCAT14(bVar30 | (byte)((ulong)
                                                  uVar37 >> 0x20),
                                                  CONCAT13(bVar29 | (byte)((ulong)uVar37 >> 0x18),
                                                           CONCAT12(bVar28 | (byte)((ulong)uVar37 >>
                                                                                   0x10),
                                                                    CONCAT11(bVar27,bVar25))))))),
                                        CONCAT44(uVar6,uVar6),2,1);
                      bVar25 = bVar25 | (byte)uVar37 | bVar27 | (byte)((ulong)uVar37 >> 8);
                      if (pUVar10[-6] != 2000) {
                        bVar25 = bVar25 | uVar6 == pUVar10[-6];
                      }
                      if (pUVar10[-5] != 2000) {
                        bVar25 = bVar25 | uVar6 == pUVar10[-5];
                      }
                      if (pUVar10[-4] != 2000) {
                        bVar25 = bVar25 | uVar6 == pUVar10[-4];
                      }
                      if (pUVar10[-3] != 2000) {
                        bVar25 = bVar25 | uVar6 == pUVar10[-3];
                      }
                      if (pUVar10[-2] != 2000) {
                        bVar25 = bVar25 | uVar6 == pUVar10[-2];
                      }
                      if (pUVar10[-1] != 2000) {
                        bVar25 = bVar25 | uVar6 == pUVar10[-1];
                      }
                      if (*pUVar10 != 2000) {
                        bVar25 = bVar25 | uVar6 == *pUVar10;
                      }
                    }
                    lVar9 = lVar9 + 1;
                    pUVar10 = pUVar10 + 0x17;
                  } while (lVar9 != 10);
                  if ((bVar25 & 1) == 0) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
                    pCVar8 = ms_aInfoForModel + (int)uVar6;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
                    bVar25 = ms_aInfoForModel[(int)uVar6].m_flags;
                    uVar7 = bVar25 & 0xfd;
                    ms_aInfoForModel[(int)uVar6].m_flags = (uint8)uVar7;
                    pCVar2 = ms_pStartLoadedList;
                    if ((bVar25 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
                      if (ms_aInfoForModel[(int)uVar6].m_status == '\x01') {
                        if (pCVar8->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
                          sVar1 = (short)((uint)((int)pCVar8 - (int)CStreamingInfo::ms_pArrayBase)
                                         >> 2) * -0x3333;
                          uVar7 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
                          pCVar8->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
                          ms_aInfoForModel[(int)uVar6].m_prevIndex = (short)(uVar7 >> 2) * -0x3333;
                          pCVar2->m_nextIndex = sVar1;
                          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                              (int)CStreamingInfo::ms_pArrayBase) +
                                     (long)pCVar8->m_nextIndex * 0x14 + 2) = sVar1;
                        }
                      }
                      else if ((uVar7 >> 3 & 1) == 0) {
                        RemoveModel(uVar6);
                      }
                    }
                  }
                  iVar11 = iVar11 + 1;
                  IVar4 = CLoadedCarGroup::CountMembers(&local_a0);
                } while (iVar11 < IVar4);
              }
            }
          }
          else if ((uVar6 & (int)ms_loadedGangCars) == 0) {
                    /* Begin: lexical_block_1_5
                       Unresolved local var: Int32 MI@[???]
                       Unresolved local var: Int32 RandomIndex@[???] */
            iVar5 = rand();
                    /* Begin: inline Int32 GetNumCarsInGroup(Int32 CarGroup) */
                    /* Begin: inline Int32 GetCarGroupCar(Int32 CarGroup, Int32 CarWithinGroup) */
            sVar1 = CPopulation::m_nNumCarsInGroup[lVar12 + 0x12];
            iVar11 = 0;
            if (sVar1 != 0) {
              iVar11 = iVar5 / (int)sVar1;
            }
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
            if (ms_aInfoForModel[CPopulation::m_CarGroups[lVar12 + 0x12][iVar5 - iVar11 * sVar1]].
                m_status != '\x01') {
              RequestModel((uint)CPopulation::m_CarGroups[lVar12 + 0x12][iVar5 - iVar11 * sVar1],8);
            }
          }
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != 10);
      ms_loadedGangCars = (int16)uVar3;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49a278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x49a278` | **CBRANCH** | `` | `(ram, 0x49a970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49a2a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000632, 8)` | Load value from memory address |
| 3 | `0x49a2a0` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49a2a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x49a2ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x49a2b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x49a2b0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49a2b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000063a, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x49a2b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x49a2b4` | **CBRANCH** | `` | `(ram, 0x49a2c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x49a2b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Bitwise OR |
| 12 | `0x49a2c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x49a2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4040, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x49a2c0` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49a2c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x49a2c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x49a2c4` | **CBRANCH** | `` | `(ram, 0x49a2d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x49a2c8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4, 4)` | Bitwise OR |
| 19 | `0x49a2d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x49a2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x49a2d0` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49a2d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065a, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x49a2d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x49a2d4` | **CBRANCH** | `` | `(ram, 0x49a2e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x49a2d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8, 4)` | Bitwise OR |
| 26 | `0x49a2e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x49a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x49a2e0` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49a2e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066a, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x49a2e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x49a2e4` | **CBRANCH** | `` | `(ram, 0x49a2f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x49a2e8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10, 4)` | Bitwise OR |
| 33 | `0x49a2f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x49a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x49a2f0` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49a2f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067a, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x49a2f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x49a2f4` | **CBRANCH** | `` | `(ram, 0x49a300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x49a2f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20, 4)` | Bitwise OR |
| 40 | `0x49a300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x49a300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x49a300` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49a300` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000068a, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x49a304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x49a304` | **CBRANCH** | `` | `(ram, 0x49a310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x49a308` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40, 4)` | Bitwise OR |
| 47 | `0x49a310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x49a310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x49a310` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49a310` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069a, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x49a314` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x49a314` | **CBRANCH** | `` | `(ram, 0x49a320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x49a318` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x80, 4)` | Bitwise OR |
| 54 | `0x49a320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x49a320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x49a320` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49a320` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006aa, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x49a324` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x49a324` | **CBRANCH** | `` | `(ram, 0x49a330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x49a328` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x100, 4)` | Bitwise OR |
| 61 | `0x49a330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x49a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x49a330` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x49a330` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ba, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x49a334` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x49a334` | **CBRANCH** | `` | `(ram, 0x49a340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x49a338` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x200, 4)` | Bitwise OR |
| 68 | `0x49a340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x49a34c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x49a34c` | **CBRANCH** | `` | `(ram, 0x49a358, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x49a350` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xff, 4)` | Bitwise OR |
| 72 | `0x49a358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x49a358` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49a35c` | **CALL** | `` | `(ram, 0x31f400, 8), (unique, 0x10000bf9, 8)` | Direct function call |
| 75 | `0x49a35c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49a35c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x49a35c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x49a35c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x49a35c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49a35c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49a35c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49a35c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49a35c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x49a35c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x49a35c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x49a35c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x49a35c` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x49a35c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49a35c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49a35c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49a35c` | **COPY** | `(unique, 0x10000bf5, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 92 | `0x49a35c` | **CAST** | `(unique, 0x10000bf9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x49a370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 94 | `0x49a370` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xa72a80, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x49a374` | **CBRANCH** | `` | `(ram, 0x49a38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x49a384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 97 | `0x49a384` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xa72a82, 2)` | Sign-extend integer to a larger bit-width |
| 98 | `0x49a388` | **CBRANCH** | `` | `(ram, 0x49a954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x49a3b0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x49a3d4` | **BRANCH** | `` | `(ram, 0x49a3f4, 1)` | Unconditional jump to target address |
| 101 | `0x49a3f4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x49a3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x49a3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x49a3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x49a3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x49a3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x49a3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x49a3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x49a3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x49a3f4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x49a3f4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x49a3f4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x49a3f4` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x49a3f4` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x49a3f4` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x49a3f4` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x49a3f4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x49a3fc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000271, 4), (const, 0x1f, 4)` | Bitwise AND |
| 119 | `0x49a3fc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x49a3fc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 121 | `0x49a3fc` | **SUBPIECE** | `(unique, 0x10000271, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x49a400` | **INT_AND** | `(unique, 0x24900, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 123 | `0x49a404` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise AND |
| 124 | `0x49a404` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0xa72a80, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x49a408` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x49a408` | **CBRANCH** | `` | `(ram, 0x49a4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x49a408` | **SUBPIECE** | `(unique, 0x100003f7, 2)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x49a40c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x49a40c` | **CBRANCH** | `` | `(ram, 0x49a5bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x49a428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a05, 8)` | Load value from memory address |
| 131 | `0x49a428` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x49a428` | **INT_ADD** | `(unique, 0x100008ca, 8)` | `(register, 0x40c8, 8), (const, 0x12, 8)` | Integer addition |
| 133 | `0x49a428` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (unique, 0x100008ca, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x49a428` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x49a428` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x49a428` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x49a430` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x49a430` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x49a430` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000059a, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x49a43c` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x49a444` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x49a444` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x49a444` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x49a444` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0xa72eac, 4), (register, 0x4050, 4)` | Signed integer division |
| 145 | `0x49a444` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x49a444` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 147 | `0x49a448` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 148 | `0x49a448` | **INT_SUB** | `(unique, 0x55700, 4)` | `(ram, 0xa72eac, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 149 | `0x49a448` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 150 | `0x49a44c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x49a44c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x49a44c` | **PTRADD** | `(unique, 0x100006ea, 8)` | `(unique, 0x10000572, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x49a44c` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x49a44c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006f2, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x49a450` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 156 | `0x49a450` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 157 | `0x49a450` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x49a450` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x49a450` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x49a450` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x49a450` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x49a450` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x49a450` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x49a450` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x49a450` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x49a450` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x49a450` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x49a450` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x49a450` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x49a450` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x49a450` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x49a450` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x49a458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a15, 8)` | Load value from memory address |
| 174 | `0x49a458` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x49a458` | **INT_ADD** | `(unique, 0x100008da, 8)` | `(register, 0x40c8, 8), (const, 0x12, 8)` | Integer addition |
| 176 | `0x49a458` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004c2, 8), (unique, 0x100008da, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x49a458` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x49a458` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x49a458` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x49a46c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72eac, 4), (const, 0x1, 4)` | Integer addition |
| 181 | `0x49a470` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x49a470` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x49a470` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005a2, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x49a474` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x49a474` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x49a474` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 187 | `0x49a474` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Signed integer division |
| 188 | `0x49a474` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x49a474` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 190 | `0x49a478` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 191 | `0x49a478` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 192 | `0x49a478` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 193 | `0x49a488` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x49a494` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 195 | `0x49a494` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 196 | `0x49a494` | **PTRADD** | `(unique, 0x1000071a, 8)` | `(unique, 0x1000057a, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x49a494` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x49a494` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000722, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x49a498` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 200 | `0x49a498` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 201 | `0x49a498` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x49a498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x49a498` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x49a498` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x49a498` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x49a498` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x49a498` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x49a498` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x49a498` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x49a498` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x49a498` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x49a498` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x49a498` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x49a498` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x49a498` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49a498` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x49a4a0` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x100003f7, 2), (ram, 0xa72a80, 2)` | Bitwise OR |
| 218 | `0x49a4a4` | **BRANCH** | `` | `(ram, 0x49a5b8, 1)` | Unconditional jump to target address |
| 219 | `0x49a4a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x49a4a8` | **CBRANCH** | `` | `(ram, 0x49a5bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x49a4bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a25, 8)` | Load value from memory address |
| 222 | `0x49a4bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x49a4bc` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x49a4bc` | **INT_ADD** | `(unique, 0x100008ea, 8)` | `(register, 0x40c8, 8), (const, 0x12, 8)` | Integer addition |
| 225 | `0x49a4bc` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100004a2, 8), (unique, 0x100008ea, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x49a4bc` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x49a4c0` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x49a4c0` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x49a4c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005aa, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x49a4c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 231 | `0x49a4c8` | **CBRANCH** | `` | `(ram, 0x49a5b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x49a4cc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x49a4d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x49a4d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x49a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x49a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x49a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x49a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x49a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x49a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x49a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x49a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x49a4d0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x49a4d0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x49a4d0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x49a4d0` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x49a4d0` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x49a4d0` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x49a4d0` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x49a4d0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x49a4d0` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x49a4d4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 253 | `0x49a4d4` | **PTRADD** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000582, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x49a4d4` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x49a4d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000752, 8), (register, 0x40b0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x49a4d4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 257 | `0x49a4d4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 258 | `0x49a4d4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 259 | `0x49a4d4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 260 | `0x49a4d4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 261 | `0x49a4dc` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x49a4dc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100004d2, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x49a4e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 264 | `0x49a4e0` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x49a4e0` | **PTRADD** | `(unique, 0x100008fa, 8)` | `(unique, 0x10000502, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x49a4e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fa, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x49a4e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 268 | `0x49a4e4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x49a4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 270 | `0x49a4e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x49a4e8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x49a4e8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x49a4e8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x49a4e8` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x49a4e8` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x49a4e8` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x49a4e8` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x49a4e8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x49a4e8` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x49a4e8` | **PTRADD** | `(unique, 0x1000090a, 8)` | `(unique, 0x10000512, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x49a4e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000090a, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x49a4e8` | **COPY** | `(unique, 0x10000be5, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 283 | `0x49a4ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000286, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 284 | `0x49a4ec` | **CBRANCH** | `` | `(ram, 0x49a58c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x49a4ec` | **INT_RIGHT** | `(unique, 0x10000285, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x49a4ec` | **INT_AND** | `(unique, 0x10000286, 1)` | `(unique, 0x10000285, 1), (const, 0x1, 1)` | Bitwise AND |
| 287 | `0x49a4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x49a4f4` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x49a4f4` | **PTRADD** | `(unique, 0x1000091a, 8)` | `(unique, 0x10000542, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x49a4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x49a4f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 292 | `0x49a4fc` | **CBRANCH** | `` | `(ram, 0x49a578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x49a500` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a35, 8)` | Load value from memory address |
| 294 | `0x49a500` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x49a504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 296 | `0x49a508` | **CBRANCH** | `` | `(ram, 0x49a58c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x49a534` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 298 | `0x49a534` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x49a53c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c01, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 300 | `0x49a53c` | **CAST** | `(unique, 0x10000c01, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 301 | `0x49a540` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100003c3, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 302 | `0x49a544` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000782, 8)` | Load value from memory address |
| 303 | `0x49a544` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x49a548` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 305 | `0x49a548` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x49a54c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x49a550` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100003bf, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 308 | `0x49a554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3d, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 309 | `0x49a554` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x49a554` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x49a554` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x49a554` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x49a554` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x49a554` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x49a554` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x49a554` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x653, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x49a554` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x49a558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 319 | `0x49a558` | **SUBPIECE** | `(unique, 0x100003bf, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x49a558` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x49a558` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x49a558` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x49a558` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x49a558` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x49a558` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x49a558` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x49a558` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x49a558` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x49a558` | **PTRADD** | `(unique, 0x1000092a, 8)` | `(unique, 0x100004e2, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x49a558` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000092a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x49a55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000792, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 332 | `0x49a55c` | **SUBPIECE** | `(unique, 0x100003c3, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x49a55c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x49a55c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x49a55c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x49a55c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x49a55c` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x49a55c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x49a55c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x49a55c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x49a55c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x10000be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x49a560` | **PIECE** | `(unique, 0x10000492, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 343 | `0x49a564` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a45, 8)` | Load value from memory address |
| 344 | `0x49a564` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 345 | `0x49a564` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x49a56c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 347 | `0x49a56c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000492, 8), (unique, 0x51700, 8)` | Integer addition |
| 348 | `0x49a570` | **INT_ADD** | `(unique, 0x10000c05, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 349 | `0x49a570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 350 | `0x49a570` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x49a570` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x49a570` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x49a570` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x49a570` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x49a570` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x49a570` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x49a570` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x49a570` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c05, 8)` | Type cast without changing bit representation |
| 359 | `0x49a574` | **BRANCH** | `` | `(ram, 0x49a58c, 1)` | Unconditional jump to target address |
| 360 | `0x49a578` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 361 | `0x49a578` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 362 | `0x49a578` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 363 | `0x49a578` | **CBRANCH** | `` | `(ram, 0x49a58c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 364 | `0x49a57c` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 365 | `0x49a57c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 366 | `0x49a57c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x49a57c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x49a57c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x49a57c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x49a57c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x49a57c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x49a57c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x49a57c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x49a57c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x49a57c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x49a57c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x49a57c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x49a57c` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x49a57c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x49a57c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x49a57c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x49a58c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a4d, 8)` | Load value from memory address |
| 383 | `0x49a58c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 384 | `0x49a58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x49a58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x49a58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x49a58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x49a58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x49a58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x49a58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x49a58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x49a58c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x49a58c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x49a58c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x49a58c` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x49a58c` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x49a58c` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x49a58c` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x49a58c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x49a58c` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x49a590` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 402 | `0x49a594` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x49a594` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 404 | `0x49a594` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x49a594` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005b2, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x49a59c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 407 | `0x49a59c` | **CBRANCH** | `` | `(ram, 0x49a4d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 408 | `0x49a5b4` | **INT_XOR** | `(unique, 0x100003fd, 2)` | `(unique, 0x100003f7, 2), (const, 0xffff, 2)` | Bitwise exclusive OR |
| 409 | `0x49a5b4` | **INT_AND** | `(unique, 0x2b900, 2)` | `(unique, 0x10000389, 2), (unique, 0x100003fd, 2)` | Bitwise AND |
| 410 | `0x49a5b4` | **MULTIEQUAL** | `(unique, 0x10000389, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x49a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x49a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x49a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x49a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x49a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x49a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x49a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x49a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x49a5b4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x49a5b4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x49a5b4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x49a5b4` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x49a5b4` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x49a5b4` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x49a5b4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x49a5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x49a5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x49a5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x49a5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x49a5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x49a5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x49a5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x49a5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x49a5bc` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x49a5bc` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x49a5bc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x49a5bc` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (unique, 0x5a100, 2), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x49a5bc` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x49a5bc` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x49a5bc` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x49a5bc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x49a5c8` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x49a5c8` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100005c2, 8), (register, 0x40c8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x49a5d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (register, 0x40a0, 8)` | Direct function call |
| 445 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x49a5d0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x49a5d0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x49a5d0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x49a5d0` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x49a5d0` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x49a5d0` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x49a5d0` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x49a5d0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x49a5dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 462 | `0x49a5dc` | **CBRANCH** | `` | `(ram, 0x49a5f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 463 | `0x49a5e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 464 | `0x49a5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x49a5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x49a5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x49a5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x49a5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x49a5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x49a5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x49a5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x49a5e0` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x49a5e0` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x49a5e0` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x49a5e0` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x49a5e0` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x49a5e0` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x49a5e0` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x49a5e0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x49a5e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 481 | `0x49a5e8` | **CBRANCH** | `` | `(ram, 0x49a3e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 482 | `0x49a600` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (unique, 0x10000bf5, 4)` | Bitwise AND |
| 483 | `0x49a604` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | Bitwise AND |
| 484 | `0x49a604` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xa72a82, 2)` | Sign-extend integer to a larger bit-width |
| 485 | `0x49a608` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 486 | `0x49a608` | **CBRANCH** | `` | `(ram, 0x49a668, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 487 | `0x49a60c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 488 | `0x49a60c` | **CBRANCH** | `` | `(ram, 0x49a5e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 489 | `0x49a610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 490 | `0x49a610` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x49a610` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x49a610` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x49a610` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x49a610` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x49a610` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x49a610` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x49a610` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x49a610` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x49a610` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x49a610` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x49a610` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x49a610` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x49a610` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x49a610` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x49a610` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x49a61c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x12, 8)` | Integer addition |
| 507 | `0x49a628` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 508 | `0x49a628` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(const, 0x0, 8), (const, 0xd91ad0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x49a628` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ba, 8), (unique, 0x23700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x49a630` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x49a630` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 512 | `0x49a630` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 513 | `0x49a630` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x4048, 4)` | Signed integer division |
| 514 | `0x49a630` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x49a630` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 516 | `0x49a634` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 517 | `0x49a634` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 518 | `0x49a634` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 519 | `0x49a63c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x49a640` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 521 | `0x49a640` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 522 | `0x49a640` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 523 | `0x49a640` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(unique, 0x1000058a, 8), (unique, 0x23700, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x49a640` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x49a640` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007c2, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x49a64c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 527 | `0x49a64c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x49a64c` | **PTRADD** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000552, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x49a64c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000093a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x49a650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 531 | `0x49a654` | **CBRANCH** | `` | `(ram, 0x49a5e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 532 | `0x49a65c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 533 | `0x49a65c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 534 | `0x49a65c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x49a65c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x49a65c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x49a65c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x49a65c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x49a65c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x49a65c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x49a65c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x49a65c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x49a65c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x49a65c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x49a65c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x49a65c` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x49a65c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x49a65c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x49a65c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x49a664` | **BRANCH** | `` | `(ram, 0x49a5e0, 1)` | Unconditional jump to target address |
| 551 | `0x49a668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 552 | `0x49a668` | **CBRANCH** | `` | `(ram, 0x49a5e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 553 | `0x49a66c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c0d, 8)` | Load value from memory address |
| 554 | `0x49a66c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c15, 8)` | Load value from memory address |
| 555 | `0x49a66c` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x49a66c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x49a66c` | **PTRADD** | `(unique, 0x1000094a, 8)` | `(unique, 0x100005fa, 8), (register, 0x40c8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x49a66c` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x49a66c` | **PTRADD** | `(unique, 0x10000962, 8)` | `(unique, 0x1000060a, 8), (register, 0x40c8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x49a66c` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x49a66c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000952, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x49a66c` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000096a, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x49a66c` | **CAST** | `(unique, 0x10000c0d, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 564 | `0x49a66c` | **CAST** | `(unique, 0x10000c15, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 565 | `0x49a670` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8)` | Load value from memory address |
| 566 | `0x49a670` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c35, 8)` | Load value from memory address |
| 567 | `0x49a670` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c1d, 8)` | Load value from memory address |
| 568 | `0x49a670` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c25, 8)` | Load value from memory address |
| 569 | `0x49a670` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x49a670` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x49a670` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x49a670` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x49a670` | **PTRADD** | `(unique, 0x1000097a, 8)` | `(unique, 0x100005da, 8), (register, 0x40c8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x49a670` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x1000097a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x49a670` | **PTRADD** | `(unique, 0x10000992, 8)` | `(unique, 0x100005ea, 8), (register, 0x40c8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x49a670` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x10000992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x49a670` | **PTRADD** | `(unique, 0x100009aa, 8)` | `(unique, 0x100005ca, 8), (register, 0x40c8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x49a670` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x49a670` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000982, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x49a670` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000099a, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x49a670` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x100009b2, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x49a670` | **CAST** | `(unique, 0x10000c1d, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 583 | `0x49a670` | **CAST** | `(unique, 0x10000c25, 8)` | `(unique, 0x100007ea, 8)` | Type cast without changing bit representation |
| 584 | `0x49a670` | **CAST** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 585 | `0x49a670` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 586 | `0x49a674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x49a678` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 6)` | `(unique, 0x10000aad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 588 | `0x49a678` | **INT_RIGHT** | `(unique, 0x10000aad, 8)` | `(unique, 0x10000c3d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 589 | `0x49a678` | **CAST** | `(unique, 0x10000c3d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 590 | `0x49a67c` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 6)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x49a67c` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(unique, 0x10000ab5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x49a67c` | **INT_RIGHT** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000c45, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 593 | `0x49a67c` | **CAST** | `(unique, 0x10000c45, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 594 | `0x49a680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x23700, 8)` | Direct function call |
| 595 | `0x49a680` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5040, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x49a680` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5048, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x49a680` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5020, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x49a680` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x49a680` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x49a680` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x49a680` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(register, 0x5008, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x49a680` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x49a680` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x49a680` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x49a680` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x49a680` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x49a680` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x49a680` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x49a680` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x49a680` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x49a688` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 612 | `0x49a688` | **CBRANCH** | `` | `(ram, 0x49a3d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 613 | `0x49a68c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 614 | `0x49a690` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x49a690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x49a690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x49a690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x49a690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x49a690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x49a690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x49a690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x49a690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x49a690` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x49a690` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x49a690` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x49a690` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x49a690` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x49a690` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x49a690` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x49a690` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x49a690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x49a698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a610, 8), (unique, 0x23700, 8), (register, 0x40a0, 4)` | Direct function call |
| 633 | `0x49a698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x49a698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x49a698` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x49a698` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x49a698` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x49a698` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x49a698` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x49a698` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x49a698` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x49a698` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x49a698` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x49a698` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x49a698` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x49a698` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x49a698` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x49a698` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x49a6a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x1000061a, 8)` | Direct function call |
| 650 | `0x49a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x49a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x49a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x49a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x49a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x49a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x49a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x49a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x49a6a4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x49a6a4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x49a6a4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x49a6a4` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x49a6a4` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x49a6a4` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x49a6a4` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x49a6a4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x49a6a4` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x49a6ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 668 | `0x49a6ac` | **CBRANCH** | `` | `(ram, 0x49a6e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 669 | `0x49a6b0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 670 | `0x49a6b4` | **COPY** | `(register, 0x40d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 671 | `0x49a6b8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x49a6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x49a6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x49a6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x49a6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x49a6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x49a6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x49a6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x49a6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x49a6b8` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x49a6b8` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x49a6b8` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x49a6b8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x49a6b8` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x49a6b8` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x49a6b8` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x49a6b8` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x49a6b8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x49a6c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a610, 8), (unique, 0x10000622, 8), (register, 0x40b0, 4)` | Direct function call |
| 690 | `0x49a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x49a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x49a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x49a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x49a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x49a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x49a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x49a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x49a6c0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x49a6c0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x49a6c0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x49a6c0` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x49a6c0` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x49a6c0` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x49a6c0` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x49a6c0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x49a6c0` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x49a6c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 708 | `0x49a6d0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40d8, 1), (register, 0x108, 1)` | Bitwise OR |
| 709 | `0x49a6d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 710 | `0x49a6d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x1000062a, 8)` | Direct function call |
| 711 | `0x49a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x49a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x49a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x49a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x49a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x49a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x49a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x49a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x49a6d8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x49a6d8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x49a6d8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x49a6d8` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x49a6d8` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x49a6d8` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x49a6d8` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x49a6d8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x49a6d8` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x49a6e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 729 | `0x49a6e0` | **CBRANCH** | `` | `(ram, 0x49a6b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 730 | `0x49a6e8` | **COPY** | `(register, 0x40d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 731 | `0x49a6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x49a6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x49a6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x49a6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x49a6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x49a6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x49a6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x49a6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x49a6ec` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x49a6ec` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x49a6ec` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x49a6ec` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x49a6ec` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x49a6ec` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x49a6ec` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x49a6ec` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x49a6ec` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x49a6f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 749 | `0x49a6fc` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Concatenate two values into a larger one |
| 750 | `0x49a70c` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x49a70c` | **PTRADD** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000592, 8), (const, 0x12, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x49a70c` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x49a70c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000822, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x49a710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 755 | `0x49a710` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x49a710` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x49a710` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x49a714` | **CBRANCH** | `` | `(ram, 0x49a86c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 759 | `0x49a71c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x100002c7, 4), (const, 0x1f, 4)` | Bitwise AND |
| 760 | `0x49a71c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 761 | `0x49a71c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 762 | `0x49a71c` | **SUBPIECE** | `(unique, 0x100002c7, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 763 | `0x49a720` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise AND |
| 764 | `0x49a720` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0xa72a80, 2)` | Sign-extend integer to a larger bit-width |
| 765 | `0x49a724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 766 | `0x49a724` | **CBRANCH** | `` | `(ram, 0x49a86c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 767 | `0x49a728` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c55, 8)` | Load value from memory address |
| 768 | `0x49a728` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c5d, 8)` | Load value from memory address |
| 769 | `0x49a728` | **PTRADD** | `(unique, 0x10000c4d, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x49a728` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x49a728` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x49a728` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c4d, 8)` | Type cast without changing bit representation |
| 773 | `0x49a728` | **CAST** | `(unique, 0x10000c55, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 774 | `0x49a728` | **CAST** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000a8d, 8)` | Type cast without changing bit representation |
| 775 | `0x49a72c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c65, 8)` | Load value from memory address |
| 776 | `0x49a72c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c6d, 8)` | Load value from memory address |
| 777 | `0x49a72c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x49a72c` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x49a72c` | **CAST** | `(unique, 0x10000c65, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 780 | `0x49a72c` | **CAST** | `(unique, 0x10000c6d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 781 | `0x49a730` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 782 | `0x49a730` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x49a734` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 784 | `0x49a734` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000abd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 785 | `0x49a734` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000ac5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 786 | `0x49a734` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000acd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 787 | `0x49a734` | **INT_ZEXT** | `(register, 0x5068, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 788 | `0x49a734` | **INT_RIGHT** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000c75, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 789 | `0x49a734` | **INT_RIGHT** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000c7d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 790 | `0x49a734` | **INT_RIGHT** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000c85, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 791 | `0x49a734` | **CAST** | `(unique, 0x10000c75, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 792 | `0x49a734` | **CAST** | `(unique, 0x10000c7d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 793 | `0x49a734` | **CAST** | `(unique, 0x10000c85, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 794 | `0x49a738` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 795 | `0x49a738` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000ad5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x49a738` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000add, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 797 | `0x49a738` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000ae5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x49a738` | **INT_ZEXT** | `(register, 0x5088, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 799 | `0x49a738` | **INT_RIGHT** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000c8d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 800 | `0x49a738` | **INT_RIGHT** | `(unique, 0x10000add, 8)` | `(unique, 0x10000c95, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 801 | `0x49a738` | **INT_RIGHT** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000c9d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 802 | `0x49a738` | **CAST** | `(unique, 0x10000c8d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 803 | `0x49a738` | **CAST** | `(unique, 0x10000c95, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 804 | `0x49a738` | **CAST** | `(unique, 0x10000c9d, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 805 | `0x49a73c` | **INT_EQUAL** | `(unique, 0xc2000, 1)` | `(register, 0x4000, 4), (unique, 0x10000146, 4)` | Integer equality comparison (==) |
| 806 | `0x49a73c` | **INT_EQUAL** | `(unique, 0xc2300, 1)` | `(register, 0x4000, 4), (unique, 0x100001c5, 4)` | Integer equality comparison (==) |
| 807 | `0x49a73c` | **INT_EQUAL** | `(unique, 0xc2600, 1)` | `(register, 0x4000, 4), (register, 0x5088, 4)` | Integer equality comparison (==) |
| 808 | `0x49a73c` | **INT_EQUAL** | `(unique, 0xc2900, 1)` | `(register, 0x4000, 4), (register, 0x508c, 4)` | Integer equality comparison (==) |
| 809 | `0x49a73c` | **INT_ZEXT** | `(unique, 0x10000146, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 810 | `0x49a73c` | **INT_ZEXT** | `(unique, 0x100001c5, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 811 | `0x49a73c` | **INT_ZEXT** | `(register, 0x508c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 812 | `0x49a740` | **INT_EQUAL** | `(unique, 0xc2000, 1)` | `(register, 0x4000, 4), (unique, 0x100000d0, 4)` | Integer equality comparison (==) |
| 813 | `0x49a740` | **INT_EQUAL** | `(unique, 0xc2300, 1)` | `(register, 0x4000, 4), (unique, 0x10000121, 4)` | Integer equality comparison (==) |
| 814 | `0x49a740` | **INT_EQUAL** | `(unique, 0xc2600, 1)` | `(register, 0x4000, 4), (register, 0x5068, 4)` | Integer equality comparison (==) |
| 815 | `0x49a740` | **INT_EQUAL** | `(unique, 0xc2900, 1)` | `(register, 0x4000, 4), (register, 0x506c, 4)` | Integer equality comparison (==) |
| 816 | `0x49a740` | **INT_ZEXT** | `(unique, 0x100000d0, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 817 | `0x49a740` | **INT_ZEXT** | `(unique, 0x10000121, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 818 | `0x49a740` | **INT_ZEXT** | `(register, 0x506c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 819 | `0x49a74c` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 820 | `0x49a74c` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000aed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 821 | `0x49a74c` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000af5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 822 | `0x49a74c` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000afd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 823 | `0x49a74c` | **INT_ZEXT** | `(register, 0x50a8, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 824 | `0x49a74c` | **INT_RIGHT** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000ca5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 825 | `0x49a74c` | **INT_RIGHT** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000cad, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 826 | `0x49a74c` | **INT_RIGHT** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000cb5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 827 | `0x49a74c` | **CAST** | `(unique, 0x10000ca5, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 828 | `0x49a74c` | **CAST** | `(unique, 0x10000cad, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 829 | `0x49a74c` | **CAST** | `(unique, 0x10000cb5, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 830 | `0x49a754` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 831 | `0x49a754` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000b05, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x49a754` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000b0d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 833 | `0x49a754` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000b15, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 834 | `0x49a754` | **INT_ZEXT** | `(register, 0x5088, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 835 | `0x49a754` | **INT_RIGHT** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000cbd, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 836 | `0x49a754` | **INT_RIGHT** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000cc5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 837 | `0x49a754` | **INT_RIGHT** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000ccd, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 838 | `0x49a754` | **CAST** | `(unique, 0x10000cbd, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 839 | `0x49a754` | **CAST** | `(unique, 0x10000cc5, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 840 | `0x49a754` | **CAST** | `(unique, 0x10000ccd, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 841 | `0x49a758` | **INT_EQUAL** | `(unique, 0xc2000, 1)` | `(register, 0x4000, 4), (unique, 0x1000014f, 4)` | Integer equality comparison (==) |
| 842 | `0x49a758` | **INT_EQUAL** | `(unique, 0xc2300, 1)` | `(register, 0x4000, 4), (unique, 0x100001ce, 4)` | Integer equality comparison (==) |
| 843 | `0x49a758` | **INT_EQUAL** | `(unique, 0xc2600, 1)` | `(register, 0x4000, 4), (register, 0x5088, 4)` | Integer equality comparison (==) |
| 844 | `0x49a758` | **INT_EQUAL** | `(unique, 0xc2900, 1)` | `(register, 0x4000, 4), (register, 0x508c, 4)` | Integer equality comparison (==) |
| 845 | `0x49a758` | **INT_ZEXT** | `(unique, 0x1000014f, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 846 | `0x49a758` | **INT_ZEXT** | `(unique, 0x100001ce, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 847 | `0x49a758` | **INT_ZEXT** | `(register, 0x508c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 848 | `0x49a75c` | **INT_EQUAL** | `(unique, 0xc2000, 1)` | `(register, 0x4000, 4), (unique, 0x10000207, 4)` | Integer equality comparison (==) |
| 849 | `0x49a75c` | **INT_EQUAL** | `(unique, 0xc2300, 1)` | `(register, 0x4000, 4), (unique, 0x1000021d, 4)` | Integer equality comparison (==) |
| 850 | `0x49a75c` | **INT_EQUAL** | `(unique, 0xc2600, 1)` | `(register, 0x4000, 4), (register, 0x50a8, 4)` | Integer equality comparison (==) |
| 851 | `0x49a75c` | **INT_EQUAL** | `(unique, 0xc2900, 1)` | `(register, 0x4000, 4), (register, 0x50ac, 4)` | Integer equality comparison (==) |
| 852 | `0x49a75c` | **INT_ZEXT** | `(unique, 0x10000207, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 853 | `0x49a75c` | **INT_ZEXT** | `(unique, 0x1000021d, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 854 | `0x49a75c` | **INT_ZEXT** | `(register, 0x50ac, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 855 | `0x49a760` | **INT_EQUAL** | `(unique, 0xbfe00, 1)` | `(register, 0x4800, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 856 | `0x49a760` | **INT_2COMP** | `(register, 0x5020, 1)` | `(unique, 0xbfe00, 1)` | Two's complement negation (unary minus) |
| 857 | `0x49a760` | **INT_EQUAL** | `(unique, 0xc0100, 1)` | `(register, 0x4802, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 858 | `0x49a760` | **INT_2COMP** | `(register, 0x5022, 1)` | `(unique, 0xc0100, 1)` | Two's complement negation (unary minus) |
| 859 | `0x49a760` | **INT_EQUAL** | `(unique, 0xc0400, 1)` | `(register, 0x4804, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 860 | `0x49a760` | **INT_2COMP** | `(register, 0x5024, 1)` | `(unique, 0xc0400, 1)` | Two's complement negation (unary minus) |
| 861 | `0x49a760` | **INT_EQUAL** | `(unique, 0xc0700, 1)` | `(register, 0x4806, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 862 | `0x49a760` | **INT_2COMP** | `(register, 0x5026, 1)` | `(unique, 0xc0700, 1)` | Two's complement negation (unary minus) |
| 863 | `0x49a760` | **INT_EQUAL** | `(unique, 0xc0a00, 1)` | `(register, 0x4800, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 864 | `0x49a760` | **INT_2COMP** | `(register, 0x5028, 1)` | `(unique, 0xc0a00, 1)` | Two's complement negation (unary minus) |
| 865 | `0x49a760` | **INT_EQUAL** | `(unique, 0xc0d00, 1)` | `(register, 0x4802, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 866 | `0x49a760` | **INT_2COMP** | `(register, 0x502a, 1)` | `(unique, 0xc0d00, 1)` | Two's complement negation (unary minus) |
| 867 | `0x49a760` | **INT_EQUAL** | `(unique, 0xc1000, 1)` | `(register, 0x4804, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 868 | `0x49a760` | **INT_2COMP** | `(register, 0x502c, 1)` | `(unique, 0xc1000, 1)` | Two's complement negation (unary minus) |
| 869 | `0x49a760` | **INT_EQUAL** | `(unique, 0xc1300, 1)` | `(register, 0x4806, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 870 | `0x49a760` | **INT_2COMP** | `(register, 0x502e, 1)` | `(unique, 0xc1300, 1)` | Two's complement negation (unary minus) |
| 871 | `0x49a76c` | **INT_NEGATE** | `(register, 0x5020, 1)` | `(register, 0x5020, 1)` | Bitwise NOT (one's complement) |
| 872 | `0x49a76c` | **INT_NEGATE** | `(register, 0x5022, 1)` | `(register, 0x5022, 1)` | Bitwise NOT (one's complement) |
| 873 | `0x49a76c` | **INT_NEGATE** | `(register, 0x5024, 1)` | `(register, 0x5024, 1)` | Bitwise NOT (one's complement) |
| 874 | `0x49a76c` | **INT_NEGATE** | `(register, 0x5026, 1)` | `(register, 0x5026, 1)` | Bitwise NOT (one's complement) |
| 875 | `0x49a76c` | **INT_NEGATE** | `(register, 0x5028, 1)` | `(register, 0x5028, 1)` | Bitwise NOT (one's complement) |
| 876 | `0x49a76c` | **INT_NEGATE** | `(register, 0x502a, 1)` | `(register, 0x502a, 1)` | Bitwise NOT (one's complement) |
| 877 | `0x49a76c` | **INT_NEGATE** | `(register, 0x502c, 1)` | `(register, 0x502c, 1)` | Bitwise NOT (one's complement) |
| 878 | `0x49a76c` | **INT_NEGATE** | `(register, 0x502e, 1)` | `(register, 0x502e, 1)` | Bitwise NOT (one's complement) |
| 879 | `0x49a770` | **INT_MULT** | `(register, 0x5060, 1)` | `(unique, 0xc2000, 1), (const, 0x80, 1)` | Integer multiplication |
| 880 | `0x49a770` | **INT_MULT** | `(register, 0x5061, 1)` | `(unique, 0xc2300, 1), (const, 0x80, 1)` | Integer multiplication |
| 881 | `0x49a770` | **INT_MULT** | `(register, 0x5062, 1)` | `(unique, 0xc2600, 1), (const, 0x80, 1)` | Integer multiplication |
| 882 | `0x49a770` | **INT_MULT** | `(register, 0x5063, 1)` | `(unique, 0xc2900, 1), (const, 0x80, 1)` | Integer multiplication |
| 883 | `0x49a770` | **INT_MULT** | `(register, 0x5064, 1)` | `(unique, 0xc2000, 1), (const, 0x80, 1)` | Integer multiplication |
| 884 | `0x49a770` | **INT_MULT** | `(register, 0x5065, 1)` | `(unique, 0xc2300, 1), (const, 0x80, 1)` | Integer multiplication |
| 885 | `0x49a770` | **INT_MULT** | `(register, 0x5066, 1)` | `(unique, 0xc2600, 1), (const, 0x80, 1)` | Integer multiplication |
| 886 | `0x49a770` | **INT_MULT** | `(register, 0x5067, 1)` | `(unique, 0xc2900, 1), (const, 0x80, 1)` | Integer multiplication |
| 887 | `0x49a778` | **PIECE** | `(unique, 0x100003b4, 2)` | `(register, 0x5022, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 888 | `0x49a778` | **PIECE** | `(unique, 0x100003b6, 3)` | `(register, 0x5024, 1), (unique, 0x100003b4, 2)` | Concatenate two values into a larger one |
| 889 | `0x49a778` | **PIECE** | `(unique, 0x100003cf, 4)` | `(register, 0x5026, 1), (unique, 0x100003b6, 3)` | Concatenate two values into a larger one |
| 890 | `0x49a778` | **PIECE** | `(unique, 0x100003d3, 5)` | `(register, 0x5028, 1), (unique, 0x100003cf, 4)` | Concatenate two values into a larger one |
| 891 | `0x49a778` | **PIECE** | `(unique, 0x10000415, 6)` | `(register, 0x502a, 1), (unique, 0x100003d3, 5)` | Concatenate two values into a larger one |
| 892 | `0x49a778` | **PIECE** | `(unique, 0x1000041b, 7)` | `(register, 0x502c, 1), (unique, 0x10000415, 6)` | Concatenate two values into a larger one |
| 893 | `0x49a778` | **PIECE** | `(unique, 0x10000422, 8)` | `(register, 0x502e, 1), (unique, 0x1000041b, 7)` | Concatenate two values into a larger one |
| 894 | `0x49a77c` | **INT_SRIGHT** | `(register, 0x5060, 1)` | `(unique, 0x10000cd5, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 895 | `0x49a77c` | **INT_SRIGHT** | `(register, 0x5061, 1)` | `(unique, 0x10000cd6, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 896 | `0x49a77c` | **INT_SRIGHT** | `(register, 0x5062, 1)` | `(unique, 0x10000cd7, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 897 | `0x49a77c` | **INT_SRIGHT** | `(register, 0x5063, 1)` | `(unique, 0x10000cd8, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 898 | `0x49a77c` | **INT_SRIGHT** | `(register, 0x5064, 1)` | `(unique, 0x10000cd9, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 899 | `0x49a77c` | **INT_SRIGHT** | `(register, 0x5065, 1)` | `(unique, 0x10000cda, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 900 | `0x49a77c` | **INT_SRIGHT** | `(register, 0x5066, 1)` | `(unique, 0x10000cdb, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 901 | `0x49a77c` | **INT_SRIGHT** | `(register, 0x5067, 1)` | `(unique, 0x10000cdc, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 902 | `0x49a77c` | **CAST** | `(unique, 0x10000cd5, 1)` | `(register, 0x5060, 1)` | Type cast without changing bit representation |
| 903 | `0x49a77c` | **CAST** | `(unique, 0x10000cd6, 1)` | `(register, 0x5061, 1)` | Type cast without changing bit representation |
| 904 | `0x49a77c` | **CAST** | `(unique, 0x10000cd7, 1)` | `(register, 0x5062, 1)` | Type cast without changing bit representation |
| 905 | `0x49a77c` | **CAST** | `(unique, 0x10000cd8, 1)` | `(register, 0x5063, 1)` | Type cast without changing bit representation |
| 906 | `0x49a77c` | **CAST** | `(unique, 0x10000cd9, 1)` | `(register, 0x5064, 1)` | Type cast without changing bit representation |
| 907 | `0x49a77c` | **CAST** | `(unique, 0x10000cda, 1)` | `(register, 0x5065, 1)` | Type cast without changing bit representation |
| 908 | `0x49a77c` | **CAST** | `(unique, 0x10000cdb, 1)` | `(register, 0x5066, 1)` | Type cast without changing bit representation |
| 909 | `0x49a77c` | **CAST** | `(unique, 0x10000cdc, 1)` | `(register, 0x5067, 1)` | Type cast without changing bit representation |
| 910 | `0x49a780` | **INT_EQUAL** | `(unique, 0xbfe00, 1)` | `(register, 0x4800, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 911 | `0x49a780` | **INT_2COMP** | `(register, 0x5040, 1)` | `(unique, 0xbfe00, 1)` | Two's complement negation (unary minus) |
| 912 | `0x49a780` | **INT_EQUAL** | `(unique, 0xc0100, 1)` | `(register, 0x4802, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 913 | `0x49a780` | **INT_2COMP** | `(register, 0x5042, 1)` | `(unique, 0xc0100, 1)` | Two's complement negation (unary minus) |
| 914 | `0x49a780` | **INT_EQUAL** | `(unique, 0xc0400, 1)` | `(register, 0x4804, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 915 | `0x49a780` | **INT_2COMP** | `(register, 0x5044, 1)` | `(unique, 0xc0400, 1)` | Two's complement negation (unary minus) |
| 916 | `0x49a780` | **INT_EQUAL** | `(unique, 0xc0700, 1)` | `(register, 0x4806, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 917 | `0x49a780` | **INT_2COMP** | `(register, 0x5046, 1)` | `(unique, 0xc0700, 1)` | Two's complement negation (unary minus) |
| 918 | `0x49a780` | **INT_EQUAL** | `(unique, 0xc0a00, 1)` | `(register, 0x4800, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 919 | `0x49a780` | **INT_2COMP** | `(register, 0x5048, 1)` | `(unique, 0xc0a00, 1)` | Two's complement negation (unary minus) |
| 920 | `0x49a780` | **INT_EQUAL** | `(unique, 0xc0d00, 1)` | `(register, 0x4802, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 921 | `0x49a780` | **INT_2COMP** | `(register, 0x504a, 1)` | `(unique, 0xc0d00, 1)` | Two's complement negation (unary minus) |
| 922 | `0x49a780` | **INT_EQUAL** | `(unique, 0xc1000, 1)` | `(register, 0x4804, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 923 | `0x49a780` | **INT_2COMP** | `(register, 0x504c, 1)` | `(unique, 0xc1000, 1)` | Two's complement negation (unary minus) |
| 924 | `0x49a780` | **INT_EQUAL** | `(unique, 0xc1300, 1)` | `(register, 0x4806, 2), (const, 0x7d0, 2)` | Integer equality comparison (==) |
| 925 | `0x49a780` | **INT_2COMP** | `(register, 0x504e, 1)` | `(unique, 0xc1300, 1)` | Two's complement negation (unary minus) |
| 926 | `0x49a784` | **INT_AND** | `(register, 0x5020, 8)` | `(unique, 0x10000422, 8), (unique, 0x100000fc, 8)` | Bitwise AND |
| 927 | `0x49a784` | **PIECE** | `(unique, 0x10000104, 2)` | `(register, 0x5061, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 928 | `0x49a784` | **PIECE** | `(unique, 0x10000106, 3)` | `(register, 0x5062, 1), (unique, 0x10000104, 2)` | Concatenate two values into a larger one |
| 929 | `0x49a784` | **PIECE** | `(unique, 0x10000109, 4)` | `(register, 0x5063, 1), (unique, 0x10000106, 3)` | Concatenate two values into a larger one |
| 930 | `0x49a784` | **PIECE** | `(unique, 0x1000010d, 5)` | `(register, 0x5064, 1), (unique, 0x10000109, 4)` | Concatenate two values into a larger one |
| 931 | `0x49a784` | **PIECE** | `(unique, 0x10000112, 6)` | `(register, 0x5065, 1), (unique, 0x1000010d, 5)` | Concatenate two values into a larger one |
| 932 | `0x49a784` | **PIECE** | `(unique, 0x10000118, 7)` | `(register, 0x5066, 1), (unique, 0x10000112, 6)` | Concatenate two values into a larger one |
| 933 | `0x49a784` | **PIECE** | `(unique, 0x100000fc, 8)` | `(register, 0x5067, 1), (unique, 0x10000118, 7)` | Concatenate two values into a larger one |
| 934 | `0x49a78c` | **INT_NEGATE** | `(register, 0x5040, 1)` | `(register, 0x5040, 1)` | Bitwise NOT (one's complement) |
| 935 | `0x49a78c` | **INT_NEGATE** | `(register, 0x5042, 1)` | `(register, 0x5042, 1)` | Bitwise NOT (one's complement) |
| 936 | `0x49a78c` | **INT_NEGATE** | `(register, 0x5044, 1)` | `(register, 0x5044, 1)` | Bitwise NOT (one's complement) |
| 937 | `0x49a78c` | **INT_NEGATE** | `(register, 0x5046, 1)` | `(register, 0x5046, 1)` | Bitwise NOT (one's complement) |
| 938 | `0x49a78c` | **INT_NEGATE** | `(register, 0x5048, 1)` | `(register, 0x5048, 1)` | Bitwise NOT (one's complement) |
| 939 | `0x49a78c` | **INT_NEGATE** | `(register, 0x504a, 1)` | `(register, 0x504a, 1)` | Bitwise NOT (one's complement) |
| 940 | `0x49a78c` | **INT_NEGATE** | `(register, 0x504c, 1)` | `(register, 0x504c, 1)` | Bitwise NOT (one's complement) |
| 941 | `0x49a78c` | **INT_NEGATE** | `(register, 0x504e, 1)` | `(register, 0x504e, 1)` | Bitwise NOT (one's complement) |
| 942 | `0x49a790` | **INT_MULT** | `(register, 0x5080, 1)` | `(unique, 0xc2000, 1), (const, 0x80, 1)` | Integer multiplication |
| 943 | `0x49a790` | **INT_MULT** | `(register, 0x5081, 1)` | `(unique, 0xc2300, 1), (const, 0x80, 1)` | Integer multiplication |
| 944 | `0x49a790` | **INT_MULT** | `(register, 0x5082, 1)` | `(unique, 0xc2600, 1), (const, 0x80, 1)` | Integer multiplication |
| 945 | `0x49a790` | **INT_MULT** | `(register, 0x5083, 1)` | `(unique, 0xc2900, 1), (const, 0x80, 1)` | Integer multiplication |
| 946 | `0x49a790` | **INT_MULT** | `(register, 0x5084, 1)` | `(unique, 0xc2000, 1), (const, 0x80, 1)` | Integer multiplication |
| 947 | `0x49a790` | **INT_MULT** | `(register, 0x5085, 1)` | `(unique, 0xc2300, 1), (const, 0x80, 1)` | Integer multiplication |
| 948 | `0x49a790` | **INT_MULT** | `(register, 0x5086, 1)` | `(unique, 0xc2600, 1), (const, 0x80, 1)` | Integer multiplication |
| 949 | `0x49a790` | **INT_MULT** | `(register, 0x5087, 1)` | `(unique, 0xc2900, 1), (const, 0x80, 1)` | Integer multiplication |
| 950 | `0x49a798` | **PIECE** | `(unique, 0x100003b9, 2)` | `(register, 0x5042, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 951 | `0x49a798` | **PIECE** | `(unique, 0x100003bb, 3)` | `(register, 0x5044, 1), (unique, 0x100003b9, 2)` | Concatenate two values into a larger one |
| 952 | `0x49a798` | **PIECE** | `(unique, 0x100003de, 4)` | `(register, 0x5046, 1), (unique, 0x100003bb, 3)` | Concatenate two values into a larger one |
| 953 | `0x49a798` | **PIECE** | `(unique, 0x100003e2, 5)` | `(register, 0x5048, 1), (unique, 0x100003de, 4)` | Concatenate two values into a larger one |
| 954 | `0x49a798` | **PIECE** | `(unique, 0x1000042e, 6)` | `(register, 0x504a, 1), (unique, 0x100003e2, 5)` | Concatenate two values into a larger one |
| 955 | `0x49a798` | **PIECE** | `(unique, 0x10000434, 7)` | `(register, 0x504c, 1), (unique, 0x1000042e, 6)` | Concatenate two values into a larger one |
| 956 | `0x49a798` | **PIECE** | `(unique, 0x1000043b, 8)` | `(register, 0x504e, 1), (unique, 0x10000434, 7)` | Concatenate two values into a larger one |
| 957 | `0x49a79c` | **INT_SRIGHT** | `(register, 0x5080, 1)` | `(unique, 0x10000cdd, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 958 | `0x49a79c` | **INT_SRIGHT** | `(register, 0x5081, 1)` | `(unique, 0x10000cde, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 959 | `0x49a79c` | **INT_SRIGHT** | `(register, 0x5082, 1)` | `(unique, 0x10000cdf, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 960 | `0x49a79c` | **INT_SRIGHT** | `(register, 0x5083, 1)` | `(unique, 0x10000ce0, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 961 | `0x49a79c` | **INT_SRIGHT** | `(register, 0x5084, 1)` | `(unique, 0x10000ce1, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 962 | `0x49a79c` | **INT_SRIGHT** | `(register, 0x5085, 1)` | `(unique, 0x10000ce2, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 963 | `0x49a79c` | **INT_SRIGHT** | `(register, 0x5086, 1)` | `(unique, 0x10000ce3, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 964 | `0x49a79c` | **INT_SRIGHT** | `(register, 0x5087, 1)` | `(unique, 0x10000ce4, 1), (const, 0x7, 1)` | Signed (arithmetic) right bit shift |
| 965 | `0x49a79c` | **CAST** | `(unique, 0x10000cdd, 1)` | `(register, 0x5080, 1)` | Type cast without changing bit representation |
| 966 | `0x49a79c` | **CAST** | `(unique, 0x10000cde, 1)` | `(register, 0x5081, 1)` | Type cast without changing bit representation |
| 967 | `0x49a79c` | **CAST** | `(unique, 0x10000cdf, 1)` | `(register, 0x5082, 1)` | Type cast without changing bit representation |
| 968 | `0x49a79c` | **CAST** | `(unique, 0x10000ce0, 1)` | `(register, 0x5083, 1)` | Type cast without changing bit representation |
| 969 | `0x49a79c` | **CAST** | `(unique, 0x10000ce1, 1)` | `(register, 0x5084, 1)` | Type cast without changing bit representation |
| 970 | `0x49a79c` | **CAST** | `(unique, 0x10000ce2, 1)` | `(register, 0x5085, 1)` | Type cast without changing bit representation |
| 971 | `0x49a79c` | **CAST** | `(unique, 0x10000ce3, 1)` | `(register, 0x5086, 1)` | Type cast without changing bit representation |
| 972 | `0x49a79c` | **CAST** | `(unique, 0x10000ce4, 1)` | `(register, 0x5087, 1)` | Type cast without changing bit representation |
| 973 | `0x49a7a0` | **INT_AND** | `(register, 0x5040, 8)` | `(unique, 0x1000043b, 8), (unique, 0x1000019e, 8)` | Bitwise AND |
| 974 | `0x49a7a0` | **PIECE** | `(unique, 0x100001a6, 2)` | `(register, 0x5081, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 975 | `0x49a7a0` | **PIECE** | `(unique, 0x100001a8, 3)` | `(register, 0x5082, 1), (unique, 0x100001a6, 2)` | Concatenate two values into a larger one |
| 976 | `0x49a7a0` | **PIECE** | `(unique, 0x100001ab, 4)` | `(register, 0x5083, 1), (unique, 0x100001a8, 3)` | Concatenate two values into a larger one |
| 977 | `0x49a7a0` | **PIECE** | `(unique, 0x100001af, 5)` | `(register, 0x5084, 1), (unique, 0x100001ab, 4)` | Concatenate two values into a larger one |
| 978 | `0x49a7a0` | **PIECE** | `(unique, 0x100001b4, 6)` | `(register, 0x5085, 1), (unique, 0x100001af, 5)` | Concatenate two values into a larger one |
| 979 | `0x49a7a0` | **PIECE** | `(unique, 0x100001ba, 7)` | `(register, 0x5086, 1), (unique, 0x100001b4, 6)` | Concatenate two values into a larger one |
| 980 | `0x49a7a0` | **PIECE** | `(unique, 0x1000019e, 8)` | `(register, 0x5087, 1), (unique, 0x100001ba, 7)` | Concatenate two values into a larger one |
| 981 | `0x49a7a4` | **INT_OR** | `(register, 0x5020, 1)` | `(register, 0x40d8, 1), (register, 0x5020, 1)` | Bitwise OR |
| 982 | `0x49a7a4` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 983 | `0x49a7a4` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000b1d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 984 | `0x49a7a4` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10000b25, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 985 | `0x49a7a4` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000b2d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 986 | `0x49a7a4` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10000b35, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 987 | `0x49a7a4` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10000b3d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 988 | `0x49a7a4` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10000b45, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 989 | `0x49a7a4` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10000b4d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 990 | `0x49a7a4` | **INT_RIGHT** | `(unique, 0x10000b1d, 8)` | `(register, 0x5020, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 991 | `0x49a7a4` | **INT_RIGHT** | `(unique, 0x10000b25, 8)` | `(register, 0x5020, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 992 | `0x49a7a4` | **INT_RIGHT** | `(unique, 0x10000b2d, 8)` | `(register, 0x5020, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 993 | `0x49a7a4` | **INT_RIGHT** | `(unique, 0x10000b35, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 994 | `0x49a7a4` | **INT_RIGHT** | `(unique, 0x10000b3d, 8)` | `(register, 0x5020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 995 | `0x49a7a4` | **INT_RIGHT** | `(unique, 0x10000b45, 8)` | `(register, 0x5020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 996 | `0x49a7a4` | **INT_RIGHT** | `(unique, 0x10000b4d, 8)` | `(register, 0x5020, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 997 | `0x49a7a8` | **INT_OR** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5040, 1)` | Bitwise OR |
| 998 | `0x49a7a8` | **INT_OR** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x5041, 1)` | Bitwise OR |
| 999 | `0x49a7a8` | **INT_OR** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (register, 0x5042, 1)` | Bitwise OR |
| 1000 | `0x49a7a8` | **INT_OR** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (register, 0x5043, 1)` | Bitwise OR |
| 1001 | `0x49a7a8` | **INT_OR** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (register, 0x5044, 1)` | Bitwise OR |
| 1002 | `0x49a7a8` | **INT_OR** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (register, 0x5045, 1)` | Bitwise OR |
| 1003 | `0x49a7a8` | **INT_OR** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (register, 0x5046, 1)` | Bitwise OR |
| 1004 | `0x49a7a8` | **INT_OR** | `(register, 0x5027, 1)` | `(register, 0x5027, 1), (register, 0x5047, 1)` | Bitwise OR |
| 1005 | `0x49a7a8` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 1006 | `0x49a7a8` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 1007 | `0x49a7a8` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 1008 | `0x49a7a8` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1009 | `0x49a7a8` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 1010 | `0x49a7a8` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 1011 | `0x49a7a8` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 1012 | `0x49a7a8` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1013 | `0x49a7a8` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10000b55, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1014 | `0x49a7a8` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10000b5d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1015 | `0x49a7a8` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10000b65, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1016 | `0x49a7a8` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10000b6d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1017 | `0x49a7a8` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000b75, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1018 | `0x49a7a8` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000b7d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1019 | `0x49a7a8` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000b85, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1020 | `0x49a7a8` | **INT_RIGHT** | `(unique, 0x10000b55, 8)` | `(register, 0x5040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1021 | `0x49a7a8` | **INT_RIGHT** | `(unique, 0x10000b5d, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1022 | `0x49a7a8` | **INT_RIGHT** | `(unique, 0x10000b65, 8)` | `(register, 0x5040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1023 | `0x49a7a8` | **INT_RIGHT** | `(unique, 0x10000b6d, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1024 | `0x49a7a8` | **INT_RIGHT** | `(unique, 0x10000b75, 8)` | `(register, 0x5040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1025 | `0x49a7a8` | **INT_RIGHT** | `(unique, 0x10000b7d, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1026 | `0x49a7a8` | **INT_RIGHT** | `(unique, 0x10000b85, 8)` | `(register, 0x5040, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1027 | `0x49a7ac` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0x96, 4), (register, 0x5020, 8), (register, 0x5000, 8), (cons...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1028 | `0x49a7b0` | **INT_OR** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5040, 1)` | Bitwise OR |
| 1029 | `0x49a7b0` | **INT_OR** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x5041, 1)` | Bitwise OR |
| 1030 | `0x49a7b0` | **INT_OR** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (register, 0x5042, 1)` | Bitwise OR |
| 1031 | `0x49a7b0` | **INT_OR** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (register, 0x5043, 1)` | Bitwise OR |
| 1032 | `0x49a7b0` | **INT_OR** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (register, 0x5044, 1)` | Bitwise OR |
| 1033 | `0x49a7b0` | **INT_OR** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (register, 0x5045, 1)` | Bitwise OR |
| 1034 | `0x49a7b0` | **INT_OR** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (register, 0x5046, 1)` | Bitwise OR |
| 1035 | `0x49a7b0` | **INT_OR** | `(register, 0x5027, 1)` | `(register, 0x5027, 1), (register, 0x5047, 1)` | Bitwise OR |
| 1036 | `0x49a7b0` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 1037 | `0x49a7b0` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 1038 | `0x49a7b0` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 1039 | `0x49a7b0` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1040 | `0x49a7b0` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 1041 | `0x49a7b0` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 1042 | `0x49a7b0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 1043 | `0x49a7b0` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1044 | `0x49a7b0` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10000b8d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1045 | `0x49a7b0` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10000b95, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1046 | `0x49a7b0` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10000b9d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1047 | `0x49a7b0` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10000ba5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1048 | `0x49a7b0` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000bad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1049 | `0x49a7b0` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000bb5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1050 | `0x49a7b0` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000bbd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x49a7b0` | **INT_RIGHT** | `(unique, 0x10000b8d, 8)` | `(unique, 0x10000ce5, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1052 | `0x49a7b0` | **INT_RIGHT** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000ced, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1053 | `0x49a7b0` | **INT_RIGHT** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000cf5, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1054 | `0x49a7b0` | **INT_RIGHT** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000cfd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1055 | `0x49a7b0` | **INT_RIGHT** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000d05, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1056 | `0x49a7b0` | **INT_RIGHT** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000d0d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1057 | `0x49a7b0` | **INT_RIGHT** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000d15, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1058 | `0x49a7b0` | **CAST** | `(unique, 0x10000ce5, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1059 | `0x49a7b0` | **CAST** | `(unique, 0x10000ced, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1060 | `0x49a7b0` | **CAST** | `(unique, 0x10000cf5, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1061 | `0x49a7b0` | **CAST** | `(unique, 0x10000cfd, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1062 | `0x49a7b0` | **CAST** | `(unique, 0x10000d05, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1063 | `0x49a7b0` | **CAST** | `(unique, 0x10000d0d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1064 | `0x49a7b0` | **CAST** | `(unique, 0x10000d15, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1065 | `0x49a7b4` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0x96, 4), (register, 0x5020, 8), (register, 0x5000, 8), (cons...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1066 | `0x49a7b8` | **INT_OR** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5040, 1)` | Bitwise OR |
| 1067 | `0x49a7b8` | **INT_OR** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x5041, 1)` | Bitwise OR |
| 1068 | `0x49a7b8` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1069 | `0x49a7b8` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10000bc5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1070 | `0x49a7b8` | **INT_RIGHT** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000d1d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1071 | `0x49a7b8` | **CAST** | `(unique, 0x10000d1d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1072 | `0x49a7c0` | **INT_OR** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5021, 1)` | Bitwise OR |
| 1073 | `0x49a7c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x7d0, 4)` | Integer inequality comparison (!=) |
| 1074 | `0x49a7c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 1075 | `0x49a7cc` | **CBRANCH** | `` | `(ram, 0x49a7dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x49a7d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 1077 | `0x49a7d8` | **INT_OR** | `(unique, 0x100003be, 1)` | `(register, 0x5020, 1), (register, 0x108, 1)` | Bitwise OR |
| 1078 | `0x49a7dc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1079 | `0x49a7dc` | **MULTIEQUAL** | `(unique, 0x100003ed, 1)` | `(register, 0x5020, 1), (unique, 0x100003be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x49a7dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x49a7e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x7d0, 4)` | Integer inequality comparison (!=) |
| 1082 | `0x49a7e0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 1083 | `0x49a7e4` | **CBRANCH** | `` | `(ram, 0x49a7f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x49a7e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 1085 | `0x49a7f0` | **INT_OR** | `(unique, 0x100003ee, 1)` | `(unique, 0x100003ed, 1), (register, 0x108, 1)` | Bitwise OR |
| 1086 | `0x49a7f4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1087 | `0x49a7f4` | **MULTIEQUAL** | `(unique, 0x10000453, 1)` | `(unique, 0x100003ed, 1), (unique, 0x100003ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x49a7f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x49a7f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x7d0, 4)` | Integer inequality comparison (!=) |
| 1090 | `0x49a7f8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 1091 | `0x49a7fc` | **CBRANCH** | `` | `(ram, 0x49a80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x49a800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 1093 | `0x49a808` | **INT_OR** | `(unique, 0x10000454, 1)` | `(unique, 0x10000453, 1), (register, 0x108, 1)` | Bitwise OR |
| 1094 | `0x49a80c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1095 | `0x49a80c` | **MULTIEQUAL** | `(unique, 0x10000455, 1)` | `(unique, 0x10000453, 1), (unique, 0x10000454, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x49a80c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1097 | `0x49a810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x7d0, 4)` | Integer inequality comparison (!=) |
| 1098 | `0x49a810` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 1099 | `0x49a814` | **CBRANCH** | `` | `(ram, 0x49a824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x49a818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 1101 | `0x49a820` | **INT_OR** | `(unique, 0x10000456, 1)` | `(unique, 0x10000455, 1), (register, 0x108, 1)` | Bitwise OR |
| 1102 | `0x49a824` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1103 | `0x49a824` | **MULTIEQUAL** | `(unique, 0x10000457, 1)` | `(unique, 0x10000455, 1), (unique, 0x10000456, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x49a824` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x49a828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x7d0, 4)` | Integer inequality comparison (!=) |
| 1106 | `0x49a828` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 1107 | `0x49a82c` | **CBRANCH** | `` | `(ram, 0x49a83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x49a830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 1109 | `0x49a838` | **INT_OR** | `(unique, 0x10000458, 1)` | `(unique, 0x10000457, 1), (register, 0x108, 1)` | Bitwise OR |
| 1110 | `0x49a83c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1111 | `0x49a83c` | **MULTIEQUAL** | `(unique, 0x10000459, 1)` | `(unique, 0x10000457, 1), (unique, 0x10000458, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x49a83c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1113 | `0x49a840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x7d0, 4)` | Integer inequality comparison (!=) |
| 1114 | `0x49a840` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 1115 | `0x49a844` | **CBRANCH** | `` | `(ram, 0x49a854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x49a848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 1117 | `0x49a850` | **INT_OR** | `(unique, 0x1000045a, 1)` | `(unique, 0x10000459, 1), (register, 0x108, 1)` | Bitwise OR |
| 1118 | `0x49a854` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1119 | `0x49a854` | **MULTIEQUAL** | `(unique, 0x1000045b, 1)` | `(unique, 0x10000459, 1), (unique, 0x1000045a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x49a858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x7d0, 4)` | Integer inequality comparison (!=) |
| 1121 | `0x49a858` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1122 | `0x49a85c` | **CBRANCH** | `` | `(ram, 0x49a86c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x49a860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 1124 | `0x49a868` | **INT_OR** | `(unique, 0x1000045c, 1)` | `(unique, 0x1000045b, 1), (register, 0x108, 1)` | Bitwise OR |
| 1125 | `0x49a86c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1126 | `0x49a86c` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1), (unique, 0x1000045b, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x49a870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 1128 | `0x49a874` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x49a878` | **CBRANCH** | `` | `(ram, 0x49a710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x49a87c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1131 | `0x49a87c` | **CBRANCH** | `` | `(ram, 0x49a92c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1132 | `0x49a87c` | **INT_AND** | `(unique, 0x30a00, 1)` | `(register, 0x40d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 1133 | `0x49a880` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x49a880` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100004da, 8), (unique, 0x10000bcd, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1135 | `0x49a880` | **INT_SEXT** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000d25, 4)` | Sign-extend integer to a larger bit-width |
| 1136 | `0x49a880` | **INT_SEXT** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000d29, 4)` | Sign-extend integer to a larger bit-width |
| 1137 | `0x49a880` | **INT_SEXT** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000d2d, 4)` | Sign-extend integer to a larger bit-width |
| 1138 | `0x49a880` | **CAST** | `(unique, 0x10000d25, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1139 | `0x49a880` | **CAST** | `(unique, 0x10000d29, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1140 | `0x49a880` | **CAST** | `(unique, 0x10000d2d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1141 | `0x49a884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1142 | `0x49a884` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x49a884` | **PTRADD** | `(unique, 0x100009c2, 8)` | `(unique, 0x10000522, 8), (unique, 0x10000bd5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x49a884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x49a888` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (const, 0xfd, 4)` | Bitwise AND |
| 1146 | `0x49a888` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1147 | `0x49a88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1148 | `0x49a88c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1149 | `0x49a88c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x49a88c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x49a88c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x49a88c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x49a88c` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x49a88c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x49a88c` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x49a88c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x49a88c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x49a88c` | **PTRADD** | `(unique, 0x100009d2, 8)` | `(unique, 0x10000532, 8), (unique, 0x10000bdd, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1159 | `0x49a88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x49a88c` | **COPY** | `(unique, 0x10000bed, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 1161 | `0x49a890` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000378, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1162 | `0x49a890` | **CBRANCH** | `` | `(ram, 0x49a92c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x49a890` | **INT_RIGHT** | `(unique, 0x10000377, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1164 | `0x49a890` | **INT_AND** | `(unique, 0x10000378, 1)` | `(unique, 0x10000377, 1), (const, 0x1, 1)` | Bitwise AND |
| 1165 | `0x49a894` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000d31, 4)` | Sign-extend integer to a larger bit-width |
| 1166 | `0x49a894` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000d39, 4)` | Sign-extend integer to a larger bit-width |
| 1167 | `0x49a894` | **CAST** | `(unique, 0x10000d31, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1168 | `0x49a894` | **CAST** | `(unique, 0x10000d39, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1169 | `0x49a89c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1170 | `0x49a89c` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x49a89c` | **PTRADD** | `(unique, 0x100009e2, 8)` | `(unique, 0x10000562, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1172 | `0x49a89c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x49a8a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1174 | `0x49a8a4` | **CBRANCH** | `` | `(ram, 0x49a920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x49a8a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8)` | Load value from memory address |
| 1176 | `0x49a8a8` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x49a8ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1178 | `0x49a8b0` | **CBRANCH** | `` | `(ram, 0x49a92c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x49a8dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1180 | `0x49a8dc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1181 | `0x49a8e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d35, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1182 | `0x49a8e4` | **CAST** | `(unique, 0x10000d35, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1183 | `0x49a8e8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100003f3, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1184 | `0x49a8ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008aa, 8)` | Load value from memory address |
| 1185 | `0x49a8ec` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x49a8f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1187 | `0x49a8f0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1188 | `0x49a8f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1189 | `0x49a8f8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100003ef, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1190 | `0x49a8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9d, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1191 | `0x49a8fc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x49a8fc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x49a8fc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x49a8fc` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x49a8fc` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x49a8fc` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x49a8fc` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x49a8fc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x49a8fc` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x49a900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1201 | `0x49a900` | **SUBPIECE** | `(unique, 0x100003ef, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1202 | `0x49a900` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x49a900` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x49a900` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x49a900` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x49a900` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x49a900` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x49a900` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x49a900` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x49a900` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x49a900` | **PTRADD** | `(unique, 0x100009f2, 8)` | `(unique, 0x100004f2, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1212 | `0x49a900` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009f2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x49a904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ba, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1214 | `0x49a904` | **SUBPIECE** | `(unique, 0x100003f3, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1215 | `0x49a904` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x49a904` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x49a904` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x49a904` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x49a904` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x49a904` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x49a904` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x49a904` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x49a904` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x10000bed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x49a908` | **PIECE** | `(unique, 0x1000049a, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 1225 | `0x49a90c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000aa5, 8)` | Load value from memory address |
| 1226 | `0x49a90c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1227 | `0x49a90c` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x49a914` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 1229 | `0x49a914` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000049a, 8), (unique, 0x51700, 8)` | Integer addition |
| 1230 | `0x49a918` | **INT_ADD** | `(unique, 0x10000d3d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1231 | `0x49a918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1232 | `0x49a918` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x49a918` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x49a918` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x49a918` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x49a918` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x49a918` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x49a918` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x49a918` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x49a918` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d3d, 8)` | Type cast without changing bit representation |
| 1241 | `0x49a91c` | **BRANCH** | `` | `(ram, 0x49a92c, 1)` | Unconditional jump to target address |
| 1242 | `0x49a920` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1243 | `0x49a920` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1244 | `0x49a920` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1245 | `0x49a920` | **CBRANCH** | `` | `(ram, 0x49a92c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x49a928` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 1247 | `0x49a928` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x49a928` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x49a928` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x49a928` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x49a928` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x49a928` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x49a928` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x49a928` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x49a928` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x49a928` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x49a928` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x49a928` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x49a928` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x49a928` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x49a928` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x49a928` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x49a92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x49a92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x49a92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x49a92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x49a92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x49a92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x49a92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x49a92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x49a92c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x49a92c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x49a92c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x49a92c` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x49a92c` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x49a92c` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x49a92c` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x49a92c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x49a92c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x49a930` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1281 | `0x49a934` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x23700, 8)` | Direct function call |
| 1282 | `0x49a934` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x49a934` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x49a934` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x49a934` | **INDIRECT** | `(stack, 0xffffffffffffff78, 6)` | `(stack, 0xffffffffffffff78, 6), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x49a934` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7e, 2), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x49a934` | **INDIRECT** | `(stack, 0xffffffffffffff80, 6)` | `(stack, 0xffffffffffffff80, 6), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x49a934` | **INDIRECT** | `(stack, 0xffffffffffffff86, 8)` | `(stack, 0xffffffffffffff86, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x49a934` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x49a934` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x49a934` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x49a934` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x49a934` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x49a934` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x49a934` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x49a934` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x49a934` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x49a93c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1299 | `0x49a93c` | **CBRANCH** | `` | `(ram, 0x49a690, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1300 | `0x49a950` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10000bf5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1301 | `0x49a970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1302 | `0x49a970` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 1303 | `0x49a970` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x49a970` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 1305 | `0x49a970` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x49a970` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 1307 | `0x49a970` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x49a970` | **COPY** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2)` | Direct copy/assignment of a value |
| 1309 | `0x49a970` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x49a970` | **COPY** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2)` | Direct copy/assignment of a value |
| 1311 | `0x49a970` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x49a970` | **COPY** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4)` | Direct copy/assignment of a value |
| 1313 | `0x49a970` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x49a970` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 1315 | `0x49a970` | **MULTIEQUAL** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x49a970` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1317 | `0x49a970` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_XOR | Bitwise exclusive OR |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar37 | (register, 0x5020, 8) | ? | — | 1737 | 7863 | 6126 |
| uVar37 | (register, 0x5040, 8) | ? | — | 1092 | 7895 | 6803 |
| uVar37 | (register, 0x5040, 8) | ? | — | 1104 | 7896 | 6792 |
| uVar38 | (register, 0x5048, 8) | ? | — | 1745 | 7872 | 6127 |
| bVar33 | (register, 0x5027, 1) | ? | — | 1088 | 4475 | 3387 |
| uVar34 | (register, 0x5028, 8) | ? | — | 1736 | 7866 | 6130 |
| uVar35 | (register, 0x5040, 8) | ? | — | 1746 | 7869 | 6123 |
| uVar36 | (register, 0x5040, 8) | ? | — | 1066 | 7828 | 6762 |
| posn | (register, 0x4000, 8) | ? | — | — | — | — |
| local_64 | (unique, 0x59b00, 4) | ? | — | 171 | 6887 | 6716 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 158 | 6888 | 6730 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 148 | 6889 | 6741 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 138 | 6890 | 6752 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 128 | 6891 | 6763 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 118 | 6892 | 6774 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 108 | 6893 | 6785 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 98 | 6894 | 6796 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 88 | 6895 | 6807 |
| local_64 | (unique, 0x59b00, 4) | ? | — | 78 | 6896 | 6818 |
| local_64 | (register, 0x4040, 4) | ? | — | 78 | 6896 | 6818 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 88 | 6896 | 6808 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 98 | 6895 | 6797 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 108 | 6894 | 6786 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 118 | 6893 | 6775 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 128 | 6892 | 6764 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 138 | 6891 | 6753 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 148 | 6890 | 6742 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 158 | 6889 | 6731 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 171 | 6888 | 6717 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6859 | 6887 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 192 | 7844 | 7652 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 258 | 6885 | 6627 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6861 | 6862 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6862 | 6885 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6860 | 6880 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6860 | 6878 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6878 | 6881 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6881 | 6885 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6863 | 6885 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6863 | 6879 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6879 | 6883 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6871 | 6879 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6872 | 6879 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6864 | 6879 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6865 | 6874 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6865 | 6866 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6866 | 6877 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6867 | 6876 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6867 | 6868 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6868 | 6877 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6869 | 6877 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6869 | 6873 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6870 | 6873 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 6870 | 6879 | 9 |
| local_a0 | (register, 0x5008, 8) | ? | — | 1724 | 6836 | 5112 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6831 | 6831 | 0 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6831 | 6855 | 24 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6833 | 6857 | 24 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6833 | 6834 | 1 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6834 | 6857 | 23 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6832 | 6852 | 20 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6832 | 6850 | 18 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6850 | 6853 | 3 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6853 | 6857 | 4 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6835 | 6857 | 22 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6835 | 6851 | 16 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6851 | 6855 | 4 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6843 | 6851 | 8 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6844 | 6851 | 7 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6836 | 6851 | 15 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6837 | 6846 | 9 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6837 | 6838 | 1 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6838 | 6849 | 11 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6839 | 6848 | 9 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6839 | 6840 | 1 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6840 | 6849 | 9 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6841 | 6849 | 8 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6841 | 6845 | 4 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6842 | 6845 | 3 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | ? | — | 6842 | 6851 | 9 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 639 | 6270 | 5631 |
| iVar5 | (register, 0x4000, 4) | ? | — | 487 | 514 | 27 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 622 | 6270 | 5648 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 6269 | 6270 | 1 |
| uVar6 | (unique, 0x4f200, 4) | ? | — | 256 | 7247 | 6991 |
| uVar6 | (register, 0x4000, 4) | ? | — | 598 | 7902 | 7304 |
| uVar7 | (unique, 0x24900, 4) | ? | — | 1542 | 2449 | 907 |
| uVar7 | (unique, 0x24900, 4) | ? | — | 1358 | 2448 | 1090 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 1611 | 1613 | 2 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 1428 | 1430 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 622 | 627 | 5 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 3229 | 7779 | 4550 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 3227 | 7791 | 4564 |
| sVar1 | (unique, 0x4c700, 2) | ? | — | 285 | 3352 | 3067 |
| sVar1 | (unique, 0x4c700, 2) | ? | — | 331 | 3355 | 3024 |
| sVar1 | (unique, 0x4c700, 2) | ? | — | 504 | 3296 | 2792 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 1606 | 1635 | 29 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 1423 | 1452 | 29 |
| pCVar2 | (unique, 0x10000be5, 8) | ? | — | 7690 | 7842 | 152 |
| pCVar2 | (unique, 0x10000bed, 8) | ? | — | 7727 | 7843 | 116 |
| uVar3 | (unique, 0x10000bf5, 4) | ? | — | 478 | 7844 | 7366 |
| IVar4 | (register, 0x4000, 4) | ? | — | 374 | 387 | 13 |
| IVar4 | (register, 0x4000, 4) | ? | — | 574 | 585 | 11 |
| IVar4 | (register, 0x4000, 4) | ? | — | 602 | 613 | 11 |
| IVar4 | (register, 0x4000, 4) | ? | — | 644 | 654 | 10 |
| IVar4 | (register, 0x4000, 4) | ? | — | 1469 | 1479 | 10 |
| uVar13 | (unique, 0x4a900, 2) | ? | — | 1535 | 7800 | 6265 |
| uVar13 | (register, 0x4802, 2) | ? | — | 841 | 4999 | 4158 |
| uVar14 | (register, 0x4802, 2) | ? | — | 853 | 5399 | 4546 |
| uVar15 | (register, 0x4802, 2) | ? | — | 963 | 5809 | 4846 |
| uVar16 | (register, 0x4802, 2) | ? | — | 975 | 5402 | 4427 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1643 | 3756 | 2113 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1323 | 3248 | 1925 |
| lVar9 | (register, 0x4040, 8) | ? | — | 688 | 6306 | 5618 |
| lVar9 | (register, 0x4040, 8) | ? | — | 661 | 3248 | 2587 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 1643 | 7776 | 6133 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 1528 | 3756 | 2228 |
| pUVar10 | (unique, 0x23700, 8) | ? | — | 3393 | 7787 | 4394 |
| pUVar10 | (unique, 0x23700, 8) | ? | — | 3393 | 7720 | 4327 |
| pUVar10 | (register, 0x4050, 8) | ? | — | 1295 | 7720 | 6425 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 1464 | 6262 | 4798 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 298 | 2402 | 2104 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 293 | 2402 | 2109 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 296 | 2402 | 2106 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 338 | 2400 | 2062 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 333 | 2400 | 2067 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 336 | 2400 | 2064 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 513 | 2398 | 1885 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 508 | 2398 | 1890 |
| iVar11 | (unique, 0x6bf00, 4) | ? | — | 511 | 2398 | 1887 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 598 | 6262 | 5664 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 6261 | 6262 | 1 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 392 | 3773 | 3381 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 392 | 7757 | 7365 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 228 | 3773 | 3545 |
| uVar21 | (register, 0x4806, 2) | ? | — | 847 | 5270 | 4423 |
| uVar22 | (register, 0x4806, 2) | ? | — | 859 | 5701 | 4842 |
| uVar23 | (register, 0x4806, 2) | ? | — | 969 | 5944 | 4975 |
| uVar24 | (register, 0x4806, 2) | ? | — | 981 | 5705 | 4724 |
| uVar17 | (register, 0x4804, 2) | ? | — | 844 | 5272 | 4428 |
| uVar18 | (register, 0x4804, 2) | ? | — | 856 | 5707 | 4851 |
| uVar19 | (register, 0x4804, 2) | ? | — | 966 | 5946 | 4980 |
| uVar20 | (register, 0x4804, 2) | ? | — | 978 | 5711 | 4733 |
| bVar29 | (register, 0x5023, 1) | ? | — | 1084 | 4364 | 3280 |
| bVar30 | (register, 0x5024, 1) | ? | — | 1085 | 4392 | 3307 |
| bVar31 | (register, 0x5025, 1) | ? | — | 1086 | 4424 | 3338 |
| bVar32 | (register, 0x5026, 1) | ? | — | 1087 | 4452 | 3365 |
| bVar25 | (unique, 0x4a100, 1) | ? | — | 1540 | 6226 | 4686 |
| bVar25 | (unique, 0x4a100, 1) | ? | — | 1356 | 6426 | 5070 |
| bVar25 | (unique, 0x5a100, 1) | ? | — | 7259 | 7267 | 8 |
| bVar25 | (unique, 0x100003be, 1) | ? | — | 6485 | 6508 | 23 |
| bVar25 | (unique, 0x100003ed, 1) | ? | — | 6508 | 6565 | 57 |
| bVar25 | (unique, 0x100003ee, 1) | ? | — | 6509 | 6565 | 56 |
| bVar25 | (unique, 0x10000453, 1) | ? | — | 6565 | 6567 | 2 |
| bVar25 | (unique, 0x10000454, 1) | ? | — | 6566 | 6567 | 1 |
| bVar25 | (unique, 0x10000455, 1) | ? | — | 6567 | 6569 | 2 |
| bVar25 | (unique, 0x10000456, 1) | ? | — | 6568 | 6569 | 1 |
| bVar25 | (unique, 0x10000457, 1) | ? | — | 6569 | 6571 | 2 |
| bVar25 | (unique, 0x10000458, 1) | ? | — | 6570 | 6571 | 1 |
| bVar25 | (unique, 0x10000459, 1) | ? | — | 6571 | 6573 | 2 |
| bVar25 | (unique, 0x1000045a, 1) | ? | — | 6572 | 6573 | 1 |
| bVar25 | (unique, 0x1000045b, 1) | ? | — | 6573 | 7262 | 689 |
| bVar25 | (unique, 0x1000045c, 1) | ? | — | 6574 | 7262 | 688 |
| bVar25 | (register, 0x40d8, 1) | ? | — | 7259 | 7267 | 8 |
| bVar25 | (register, 0x40d8, 1) | ? | — | 7267 | 7268 | 1 |
| bVar25 | (register, 0x40d8, 1) | ? | — | 1070 | 7262 | 6192 |
| bVar25 | (register, 0x40d8, 1) | ? | — | 7260 | 7261 | 1 |
| bVar25 | (register, 0x40d8, 1) | ? | — | 7260 | 7266 | 6 |
| bVar25 | (register, 0x40d8, 1) | ? | — | 7261 | 7263 | 2 |
| bVar25 | (register, 0x5020, 1) | ? | — | 1128 | 6508 | 5380 |
| bVar25 | (register, 0x5020, 1) | ? | — | 1093 | 4308 | 3215 |
| bVar25 | (register, 0x5020, 1) | ? | — | 1081 | 4304 | 3223 |
| uVar26 | (register, 0x4040, 8) | ? | — | 3254 | 7681 | 4427 |
| uVar26 | (register, 0x4040, 8) | ? | — | 1509 | 7679 | 6170 |
| uVar26 | (register, 0x4040, 8) | ? | — | 1639 | 7691 | 6052 |
| uVar26 | (register, 0x5020, 8) | ? | — | 986 | 7821 | 6835 |
| bVar27 | (register, 0x5021, 1) | ? | — | 1094 | 4308 | 3214 |
| bVar27 | (register, 0x5021, 1) | ? | — | 1082 | 4304 | 3222 |
| bVar28 | (register, 0x5022, 1) | ? | — | 1083 | 4332 | 3249 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a2c0 | INT_OR@0x49a2c8, MULTIEQUAL@0x49a2d0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a2d0 | INT_OR@0x49a2d8, MULTIEQUAL@0x49a2e0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a2e0 | INT_OR@0x49a2e8, MULTIEQUAL@0x49a2f0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a2f0 | INT_OR@0x49a2f8, MULTIEQUAL@0x49a300 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a300 | INT_OR@0x49a308, MULTIEQUAL@0x49a310 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a310 | INT_OR@0x49a318, MULTIEQUAL@0x49a320 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a320 | INT_OR@0x49a328, MULTIEQUAL@0x49a330 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a330 | INT_OR@0x49a338, MULTIEQUAL@0x49a340 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a340 | INT_OR@0x49a350, MULTIEQUAL@0x49a358 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a358 | INDIRECT@0x49a35c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a3f4 | INT_AND@0x49a400, MULTIEQUAL@0x49a4d0, MULTIEQUAL@0x49a5b4, INDIRECT@0x49a450, MULTIEQU... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a4d0 | INDIRECT@0x49a57c, MULTIEQUAL@0x49a58c, MULTIEQUAL@0x49a58c, MULTIEQUAL@0x49a58c, MULTI... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a58c | MULTIEQUAL@0x49a4d0, MULTIEQUAL@0x49a5b4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a5b4 | MULTIEQUAL@0x49a5bc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a5bc | INDIRECT@0x49a5d0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a5e0 | MULTIEQUAL@0x49a3f4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a690 | INDIRECT@0x49a698 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a6b8 | INDIRECT@0x49a6c0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a6ec | INDIRECT@0x49a928, MULTIEQUAL@0x49a92c, MULTIEQUAL@0x49a92c, MULTIEQUAL@0x49a92c, MULTI... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x49a92c | INDIRECT@0x49a934 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a3f4 | MULTIEQUAL@0x49a4d0, MULTIEQUAL@0x49a5b4, INDIRECT@0x49a450, MULTIEQUAL@0x49a5bc, MULTI... |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a4d0 | INDIRECT@0x49a57c, MULTIEQUAL@0x49a58c, MULTIEQUAL@0x49a58c, MULTIEQUAL@0x49a58c, MULTI... |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a58c | MULTIEQUAL@0x49a4d0, MULTIEQUAL@0x49a5b4 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a5b4 | MULTIEQUAL@0x49a5bc |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a5bc | INDIRECT@0x49a5d0 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a5e0 | MULTIEQUAL@0x49a3f4 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a690 | INDIRECT@0x49a698 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a6b8 | INDIRECT@0x49a6c0 |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a6ec | INDIRECT@0x49a928, MULTIEQUAL@0x49a92c, MULTIEQUAL@0x49a92c, MULTIEQUAL@0x49a92c, MULTI... |
| local_a0 | (stack, 0xffffffffffffff86, 8) | 0x49a92c | INDIRECT@0x49a934 |
| iVar5 | (register, 0x40b0, 4) | 0x49a6b8 | CALL@0x49a6c0, INT_ADD@0x49a6d4 |
| lVar9 | (register, 0x4040, 8) | 0x49a710 | INT_NOTEQUAL@0x49a710, SUBPIECE@0x49a71c, INT_ADD@0x49a86c |
| lVar9 | (register, 0x40b0, 8) | 0x49a4d0 | PTRADD@0x49a4d4, INT_ADD@0x49a590 |
| pUVar10 | (register, 0x4050, 8) | 0x49a710 | PTRADD@0x49a728, PTRADD@0x49a728, PTRADD@0x49a72c, PTRADD@0x49a72c, PTRADD@0x49a730, PT... |
| iVar11 | (unique, 0x6bf00, 4) | 0x49a444 | INT_MULT@0x49a448 |
| iVar11 | (unique, 0x6bf00, 4) | 0x49a474 | INT_MULT@0x49a478 |
| iVar11 | (unique, 0x6bf00, 4) | 0x49a630 | INT_MULT@0x49a634 |
| iVar11 | (register, 0x40a0, 4) | 0x49a690 | CALL@0x49a698, INT_ADD@0x49a930 |
| lVar12 | (register, 0x40c8, 8) | 0x49a3f4 | SUBPIECE@0x49a3fc, INT_ADD@0x49a4bc, INT_ADD@0x49a428, INT_ADD@0x49a458, PTRADD@0x49a5c... |
| bVar25 | (unique, 0x100003ed, 1) | 0x49a7dc | INT_OR@0x49a7f0, MULTIEQUAL@0x49a7f4 |
| bVar25 | (unique, 0x10000453, 1) | 0x49a7f4 | INT_OR@0x49a808, MULTIEQUAL@0x49a80c |
| bVar25 | (unique, 0x10000455, 1) | 0x49a80c | INT_OR@0x49a820, MULTIEQUAL@0x49a824 |
| bVar25 | (unique, 0x10000457, 1) | 0x49a824 | INT_OR@0x49a838, MULTIEQUAL@0x49a83c |
| bVar25 | (unique, 0x10000459, 1) | 0x49a83c | INT_OR@0x49a850, MULTIEQUAL@0x49a854 |
| bVar25 | (unique, 0x1000045b, 1) | 0x49a854 | INT_OR@0x49a868, MULTIEQUAL@0x49a86c |
| bVar25 | (register, 0x40d8, 1) | 0x49a6b8 | INT_OR@0x49a6d0 |
| bVar25 | (register, 0x40d8, 1) | 0x49a710 | INT_OR@0x49a7a4, MULTIEQUAL@0x49a86c, MULTIEQUAL@0x49a86c |
| bVar25 | (register, 0x40d8, 1) | 0x49a6ec | MULTIEQUAL@0x49a710 |
| bVar25 | (register, 0x40d8, 1) | 0x49a86c | MULTIEQUAL@0x49a710, INT_AND@0x49a87c |
| uVar26 | (register, 0x4040, 8) | 0x49a4d0 | PTRADD@0x49a4d4 |

### SSA Def-Use Graph

Nodes: 179 | Edges: 573

## Decompiler AST

Nodes: 2722 | Edges: 2721

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49a26c | — |
| block_1 | BlockNode | B1 | 0x49a27c | — |
| block_2 | BlockNode | B2 | 0x49a2b8 | — |
| block_3 | BlockNode | B3 | 0x49a2c0 | — |
| block_4 | BlockNode | B4 | 0x49a2c8 | — |
| block_5 | BlockNode | B5 | 0x49a2d0 | — |
| block_6 | BlockNode | B6 | 0x49a2d8 | — |
| block_7 | BlockNode | B7 | 0x49a2e0 | — |
| block_8 | BlockNode | B8 | 0x49a2e8 | — |
| block_9 | BlockNode | B9 | 0x49a2f0 | — |
| block_10 | BlockNode | B10 | 0x49a2f8 | — |
| block_11 | BlockNode | B11 | 0x49a300 | — |
| block_12 | BlockNode | B12 | 0x49a308 | — |
| block_13 | BlockNode | B13 | 0x49a310 | — |
| block_14 | BlockNode | B14 | 0x49a318 | — |
| block_15 | BlockNode | B15 | 0x49a320 | — |
| block_16 | BlockNode | B16 | 0x49a328 | — |
| block_17 | BlockNode | B17 | 0x49a330 | — |
| block_18 | BlockNode | B18 | 0x49a338 | — |
| block_19 | BlockNode | B19 | 0x49a340 | — |
| block_20 | BlockNode | B20 | 0x49a350 | — |
| block_21 | BlockNode | B21 | 0x49a358 | — |
| block_22 | BlockNode | B22 | 0x49a378 | — |
| block_23 | BlockNode | B23 | 0x49a38c | — |
| block_24 | BlockNode | B24 | 0x49a3f4 | — |
| block_25 | BlockNode | B25 | 0x49a4a8 | — |
| block_26 | BlockNode | B26 | 0x49a4ac | — |
| block_27 | BlockNode | B27 | 0x49a4cc | — |
| block_28 | BlockNode | B28 | 0x49a4d0 | — |
| block_29 | BlockNode | B29 | 0x49a4f0 | — |
| block_30 | BlockNode | B30 | 0x49a578 | — |
| block_31 | BlockNode | B31 | 0x49a57c | — |
| block_32 | BlockNode | B32 | 0x49a500 | — |
| block_33 | BlockNode | B33 | 0x49a50c | — |
| block_34 | BlockNode | B34 | 0x49a58c | — |
| block_35 | BlockNode | B35 | 0x49a5b4 | — |
| block_36 | BlockNode | B36 | 0x49a40c | — |
| block_37 | BlockNode | B37 | 0x49a410 | — |
| block_38 | BlockNode | B38 | 0x49a444 | — |
| block_39 | BlockNode | B39 | 0x49a444 | — |
| block_40 | BlockNode | B40 | 0x49a474 | — |
| block_41 | BlockNode | B41 | 0x49a474 | — |
| block_42 | BlockNode | B42 | 0x49a5bc | — |
| block_43 | BlockNode | B43 | 0x49a5f0 | — |
| block_44 | BlockNode | B44 | 0x49a668 | — |
| block_45 | BlockNode | B45 | 0x49a66c | — |
| block_46 | BlockNode | B46 | 0x49a68c | — |
| block_47 | BlockNode | B47 | 0x49a690 | — |
| block_48 | BlockNode | B48 | 0x49a6e8 | — |
| block_49 | BlockNode | B49 | 0x49a6b0 | — |
| block_50 | BlockNode | B50 | 0x49a6b8 | — |
| block_51 | BlockNode | B51 | 0x49a6ec | — |
| block_52 | BlockNode | B52 | 0x49a710 | — |
| block_53 | BlockNode | B53 | 0x49a718 | — |
| block_54 | BlockNode | B54 | 0x49a728 | — |
| block_55 | BlockNode | B55 | 0x49a7d0 | — |
| block_56 | BlockNode | B56 | 0x49a7dc | — |
| block_57 | BlockNode | B57 | 0x49a7e8 | — |
| block_58 | BlockNode | B58 | 0x49a7f4 | — |
| block_59 | BlockNode | B59 | 0x49a800 | — |
| block_60 | BlockNode | B60 | 0x49a80c | — |
| block_61 | BlockNode | B61 | 0x49a818 | — |
| block_62 | BlockNode | B62 | 0x49a824 | — |
| block_63 | BlockNode | B63 | 0x49a830 | — |
| block_64 | BlockNode | B64 | 0x49a83c | — |
| block_65 | BlockNode | B65 | 0x49a848 | — |
| block_66 | BlockNode | B66 | 0x49a854 | — |
| block_67 | BlockNode | B67 | 0x49a860 | — |
| block_68 | BlockNode | B68 | 0x49a86c | — |
| block_69 | BlockNode | B69 | 0x49a87c | — |
| block_70 | BlockNode | B70 | 0x49a880 | — |
| block_71 | BlockNode | B71 | 0x49a894 | — |
| block_72 | BlockNode | B72 | 0x49a920 | — |
| block_73 | BlockNode | B73 | 0x49a924 | — |
| block_74 | BlockNode | B74 | 0x49a8a8 | — |
| block_75 | BlockNode | B75 | 0x49a8b4 | — |
| block_76 | BlockNode | B76 | 0x49a92c | — |
| block_77 | BlockNode | B77 | 0x49a60c | — |
| block_78 | BlockNode | B78 | 0x49a610 | — |
| block_79 | BlockNode | B79 | 0x49a630 | — |
| block_80 | BlockNode | B80 | 0x49a630 | — |
| block_81 | BlockNode | B81 | 0x49a658 | — |
| block_82 | BlockNode | B82 | 0x49a5e0 | — |
| block_83 | BlockNode | B83 | 0x49a5ec | — |
| block_84 | BlockNode | B84 | 0x49a970 | — |
| stmt_0 | StmtNode | assignment | 0x49a278 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x49a278 | 1 |
| expr_3 | ExprNode | None (ram, 0x49a970, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x49a2a0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000632, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49a2a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000632, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49a2a4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x49a2ac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x49a2b0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49a2b0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000063a, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49a2b0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000063a, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49a2b4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x49a2b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x49a2c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x49a2b8 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | load | 0x49a2c0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49a2c0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x4040, 4), (unique, 0x59b00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49a2c0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000064a, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49a2c0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000064a, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49a2c4 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x49a2c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x49a2d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49a2c8 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | load | 0x49a2d0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49a2d0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_42 | StmtNode | assignment | 0x49a2d0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000065a, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49a2d0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000065a, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49a2d4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x49a2d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x49a2e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x49a2d8 | 25 |
| expr_51 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | load | 0x49a2e0 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49a2e0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_56 | StmtNode | assignment | 0x49a2e0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000066a, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49a2e0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000066a, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49a2e4 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x49a2e4 | 31 |
| expr_63 | ExprNode | None (ram, 0x49a2f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x49a2e8 | 32 |
| expr_65 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x10, 4) | — | — |
| stmt_66 | StmtNode | load | 0x49a2f0 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49a2f0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_70 | StmtNode | assignment | 0x49a2f0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000067a, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49a2f0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000067a, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49a2f4 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x49a2f4 | 38 |
| expr_77 | ExprNode | None (ram, 0x49a300, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x49a2f8 | 39 |
| expr_79 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x20, 4) | — | — |
| stmt_80 | StmtNode | load | 0x49a300 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49a300 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_84 | StmtNode | assignment | 0x49a300 | 42 |
| expr_85 | ExprNode | (unique, 0x1000068a, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49a300 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000068a, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49a304 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x49a304 | 45 |
| expr_91 | ExprNode | None (ram, 0x49a310, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x49a308 | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | load | 0x49a310 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49a310 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_98 | StmtNode | assignment | 0x49a310 | 49 |
| expr_99 | ExprNode | (unique, 0x1000069a, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49a310 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000069a, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49a314 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x49a314 | 52 |
| expr_105 | ExprNode | None (ram, 0x49a320, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x49a318 | 53 |
| expr_107 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x80, 4) | — | — |
| stmt_108 | StmtNode | load | 0x49a320 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49a320 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_112 | StmtNode | assignment | 0x49a320 | 56 |
| expr_113 | ExprNode | (unique, 0x100006aa, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49a320 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006aa, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49a324 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x49a324 | 59 |
| expr_119 | ExprNode | None (ram, 0x49a330, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x49a328 | 60 |
| expr_121 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x100, 4) | — | — |
| stmt_122 | StmtNode | load | 0x49a330 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49a330 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_126 | StmtNode | assignment | 0x49a330 | 63 |
| expr_127 | ExprNode | (unique, 0x100006ba, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49a330 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006ba, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49a334 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x49a334 | 66 |
| expr_133 | ExprNode | None (ram, 0x49a340, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x49a338 | 67 |
| expr_135 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49a340 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_138 | StmtNode | assignment | 0x49a34c | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76913, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x49a34c | 70 |
| expr_141 | ExprNode | None (ram, 0x49a358, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x49a350 | 71 |
| expr_143 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49a358 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x59b... | — | — |
| stmt_146 | StmtNode | assignment | 0x49a358 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_148 | StmtNode | call | 0x49a35c | 74 |
| expr_149 | ExprNode | None (ram, 0x31f400, 8), (unique, 0x10000bf9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49a35c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xb2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49a35c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49a35c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49a35c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 6) (stack, 0xffffffffffffff78, 6), (const, 0xb2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49a35c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0xb2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49a35c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (const, 0xb2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49a35c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff86, 8) (stack, 0xffffffffffffff86, 8), (const, 0xb2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49a35c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49a35c | 83 |
| expr_167 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xb2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49a35c | 84 |
| expr_169 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xb2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49a35c | 85 |
| expr_171 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xb2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49a35c | 86 |
| expr_173 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0xb2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49a35c | 87 |
| expr_175 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0xb2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49a35c | 88 |
| expr_177 | ExprNode | (ram, 0xa72eac, 4) (ram, 0xa72eac, 4), (const, 0xb2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49a35c | 89 |
| expr_179 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0xb2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49a35c | 90 |
| expr_181 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xb2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49a35c | 91 |
| expr_183 | ExprNode | (unique, 0x10000bf5, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49a35c | 92 |
| expr_185 | ExprNode | (unique, 0x10000bf9, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49a370 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff9c, 4), (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49a370 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (ram, 0xa72a80, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x49a374 | 95 |
| expr_191 | ExprNode | None (ram, 0x49a38c, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x49a384 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff9c, 4), (register, 0x4040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49a384 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (ram, 0xa72a82, 2) | — | — |
| stmt_196 | StmtNode | branch | 0x49a388 | 98 |
| expr_197 | ExprNode | None (ram, 0x49a954, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x49a3b0 | 99 |
| expr_199 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x49a3d4 | 100 |
| expr_201 | ExprNode | None (ram, 0x49a3f4, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x49a3f4 | 101 |
| expr_203 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x49a3f4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x49a3f4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x49a3f4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x49a3f4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff78, 6) (stack, 0xffffffffffffff78, 6), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x49a3f4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x49a3f4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x49a3f4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff86, 8) (stack, 0xffffffffffffff86, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x49a3f4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x49a3f4 | 110 |
| expr_221 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49a3f4 | 111 |
| expr_223 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49a3f4 | 112 |
| expr_225 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x49a3f4 | 113 |
| expr_227 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x49a3f4 | 114 |
| expr_229 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x49a3f4 | 115 |
| expr_231 | ExprNode | (ram, 0xa72eac, 4) (ram, 0xa72eac, 4), (ram, 0xa72eac, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49a3f4 | 116 |
| expr_233 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (ram, 0xa76913, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x49a3f4 | 117 |
| expr_235 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x49a3fc | 118 |
| expr_237 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x10000271, 4), (const, 0x1f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49a3fc | 119 |
| expr_239 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49a3fc | 120 |
| expr_241 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x49a3fc | 121 |
| expr_243 | ExprNode | (unique, 0x10000271, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49a400 | 122 |
| expr_245 | ExprNode | (unique, 0x24900, 4) (stack, 0xffffffffffffff9c, 4), (unique, 0x4f200, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49a404 | 123 |
| expr_247 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (register, 0x4048, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49a404 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 4) (ram, 0xa72a80, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x49a408 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x49a408 | 126 |
| expr_253 | ExprNode | None (ram, 0x49a4a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x49a408 | 127 |
| expr_255 | ExprNode | (unique, 0x100003f7, 2) (unique, 0x4f200, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49a40c | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x49a40c | 129 |
| expr_259 | ExprNode | None (ram, 0x49a5bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | load | 0x49a428 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a05, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x49a428 | 131 |
| expr_263 | ExprNode | (unique, 0x100004b2, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x49a428 | 132 |
| expr_265 | ExprNode | (unique, 0x100008ca, 8) (register, 0x40c8, 8), (const, 0x12, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x49a428 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b2, 8), (unique, 0x100008ca, 8), (const,... | — | — |
| stmt_268 | StmtNode | assignment | 0x49a428 | 134 |
| expr_269 | ExprNode | (unique, 0x10000a05, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x49a428 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49a428 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | load | 0x49a430 | 137 |
| expr_275 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49a430 | 138 |
| expr_277 | ExprNode | (unique, 0x1000059a, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49a430 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000059a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x49a43c | 140 |
| expr_281 | ExprNode | (unique, 0x10000572, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x49a444 | 141 |
| expr_283 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49a444 | 142 |
| expr_285 | ExprNode | (unique, 0x6c000, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x49a444 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x49a444 | 144 |
| expr_289 | ExprNode | (unique, 0x6bf00, 4) (ram, 0xa72eac, 4), (register, 0x4050, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49a444 | 145 |
| expr_291 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49a444 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (unique, 0x4c700, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x49a448 | 147 |
| expr_295 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4050, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49a448 | 148 |
| expr_297 | ExprNode | (unique, 0x55700, 4) (ram, 0xa72eac, 4), (unique, 0x55500, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49a448 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 4) (unique, 0x4c700, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x49a44c | 150 |
| expr_301 | ExprNode | (unique, 0xb700, 8) (unique, 0x55700, 4) | — | — |
| stmt_302 | StmtNode | load | 0x49a44c | 151 |
| expr_303 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x49a44c | 152 |
| expr_305 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x10000572, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_306 | StmtNode | assignment | 0x49a44c | 153 |
| expr_307 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x100006ea, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49a44c | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006f2, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_310 | StmtNode | call | 0x49a450 | 155 |
| expr_311 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49a450 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x49a450 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x134, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49a450 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x134, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49a450 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x134, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49a450 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff78, 6) (stack, 0xffffffffffffff78, 6), (const, 0x134, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49a450 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x134, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49a450 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (const, 0x134, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49a450 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff86, 8) (stack, 0xffffffffffffff86, 8), (const, 0x134, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49a450 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x134, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49a450 | 165 |
| expr_331 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x134, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49a450 | 166 |
| expr_333 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x134, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49a450 | 167 |
| expr_335 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x134, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49a450 | 168 |
| expr_337 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0x134, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49a450 | 169 |
| expr_339 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0x134, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49a450 | 170 |
| expr_341 | ExprNode | (ram, 0xa72eac, 4) (ram, 0xa72eac, 4), (const, 0x134, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49a450 | 171 |
| expr_343 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0x134, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49a450 | 172 |
| expr_345 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x134, 4) | — | — |
| stmt_346 | StmtNode | load | 0x49a458 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a15, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49a458 | 174 |
| expr_349 | ExprNode | (unique, 0x100004c2, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49a458 | 175 |
| expr_351 | ExprNode | (unique, 0x100008da, 8) (register, 0x40c8, 8), (const, 0x12, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49a458 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c2, 8), (unique, 0x100008da, 8), (const,... | — | — |
| stmt_354 | StmtNode | assignment | 0x49a458 | 177 |
| expr_355 | ExprNode | (unique, 0x10000a15, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x49a458 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x49a458 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49a46c | 180 |
| expr_361 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa72eac, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | load | 0x49a470 | 181 |
| expr_363 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x49a470 | 182 |
| expr_365 | ExprNode | (unique, 0x100005a2, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x49a470 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005a2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x49a474 | 184 |
| expr_369 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49a474 | 185 |
| expr_371 | ExprNode | (unique, 0x6c000, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x49a474 | 186 |
| expr_373 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x49a474 | 187 |
| expr_375 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49a474 | 188 |
| expr_377 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49a474 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 4) (unique, 0x4c700, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x49a478 | 190 |
| expr_381 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4050, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49a478 | 191 |
| expr_383 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49a478 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 4) (unique, 0x4c700, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x49a488 | 193 |
| expr_387 | ExprNode | (unique, 0x1000057a, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x49a494 | 194 |
| expr_389 | ExprNode | (unique, 0xb700, 8) (unique, 0x55700, 4) | — | — |
| stmt_390 | StmtNode | load | 0x49a494 | 195 |
| expr_391 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x49a494 | 196 |
| expr_393 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x1000057a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_394 | StmtNode | assignment | 0x49a494 | 197 |
| expr_395 | ExprNode | (unique, 0x10000722, 8) (unique, 0x1000071a, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x49a494 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000722, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_398 | StmtNode | call | 0x49a498 | 199 |
| expr_399 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49a498 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x49a498 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x164, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49a498 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x164, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49a498 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x164, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49a498 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff78, 6) (stack, 0xffffffffffffff78, 6), (const, 0x164, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x49a498 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7e, 2), (const, 0x164, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49a498 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff80, 6) (stack, 0xffffffffffffff80, 6), (const, 0x164, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49a278 | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 1 | 0x49a278 | if ((unique, 0x31600, 1)) goto (ram, 0x49a970, 1) |  | (ram, 0x49a970, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x49a2a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000632, 8) | exact |
| 3 | 0x49a2a0 | (unique, 0x10000632, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49a2a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x49a2ac | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 6 | 0x49a2b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x49a2b0 | (unique, 0x1000063a, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49a2b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000063a, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000063a, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x49a2b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x49a2b4 | if ((unique, 0x31500, 1)) goto (ram, 0x49a2c0, 1) |  | (ram, 0x49a2c0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x49a2b8 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 12 | 0x49a2c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x49a2c0 | (stack, 0xffffffffffffff9c, 4) = phi((register, 0x4040, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4040, 4), (unique, 0x59b00, 4) | inferred |
| 14 | 0x49a2c0 | (unique, 0x1000064a, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49a2c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000064a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000064a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 16 | 0x49a2c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x49a2c4 | if ((unique, 0x31500, 1)) goto (ram, 0x49a2d0, 1) |  | (ram, 0x49a2d0, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x49a2c8 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4, 4) | inferred |
| 19 | 0x49a2d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x49a2d0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 21 | 0x49a2d0 | (unique, 0x1000065a, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49a2d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000065a, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000065a, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 23 | 0x49a2d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x49a2d4 | if ((unique, 0x31500, 1)) goto (ram, 0x49a2e0, 1) |  | (ram, 0x49a2e0, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x49a2d8 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8, 4) | inferred |
| 26 | 0x49a2e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x49a2e0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 28 | 0x49a2e0 | (unique, 0x1000066a, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49a2e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000066a, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000066a, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 30 | 0x49a2e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x49a2e4 | if ((unique, 0x31500, 1)) goto (ram, 0x49a2f0, 1) |  | (ram, 0x49a2f0, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x49a2e8 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x10, 4) | inferred |
| 33 | 0x49a2f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x49a2f0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 35 | 0x49a2f0 | (unique, 0x1000067a, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 36 | 0x49a2f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000067a, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000067a, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 37 | 0x49a2f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x49a2f4 | if ((unique, 0x31500, 1)) goto (ram, 0x49a300, 1) |  | (ram, 0x49a300, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x49a2f8 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x20, 4) | inferred |
| 40 | 0x49a300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x49a300 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 42 | 0x49a300 | (unique, 0x1000068a, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 43 | 0x49a300 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000068a, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000068a, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 44 | 0x49a304 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x49a304 | if ((unique, 0x31500, 1)) goto (ram, 0x49a310, 1) |  | (ram, 0x49a310, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x49a308 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x40, 4) | inferred |
| 47 | 0x49a310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x49a310 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 49 | 0x49a310 | (unique, 0x1000069a, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 50 | 0x49a310 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000069a, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000069a, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 51 | 0x49a314 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x49a314 | if ((unique, 0x31500, 1)) goto (ram, 0x49a320, 1) |  | (ram, 0x49a320, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x49a318 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x80, 4) | inferred |
| 54 | 0x49a320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x49a320 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 56 | 0x49a320 | (unique, 0x100006aa, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 57 | 0x49a320 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006aa, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006aa, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 58 | 0x49a324 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x49a324 | if ((unique, 0x31500, 1)) goto (ram, 0x49a330, 1) |  | (ram, 0x49a330, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x49a328 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x100, 4) | inferred |
| 61 | 0x49a330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x49a330 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 63 | 0x49a330 | (unique, 0x100006ba, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 64 | 0x49a330 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006ba, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ba, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 65 | 0x49a334 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 66 | 0x49a334 | if ((unique, 0x31500, 1)) goto (ram, 0x49a340, 1) |  | (ram, 0x49a340, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x49a338 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x200, 4) | inferred |
| 68 | 0x49a340 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 69 | 0x49a34c | (unique, 0x31500, 1) = int_notequal((ram, 0xa76913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76913, 1), (const, 0x0, 1) | inferred |
| 70 | 0x49a34c | if ((unique, 0x31500, 1)) goto (ram, 0x49a358, 1) |  | (ram, 0x49a358, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x49a350 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffff9c, 4), (const, 0xff, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xff, 4) | inferred |
| 72 | 0x49a358 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x59b00, 4) | inferred |
| 73 | 0x49a358 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 74 | 0x49a35c | (ram, 0x31f400, 8)((unique, 0x10000bf9, 8)) |  | (ram, 0x31f400, 8), (unique, 0x10000bf9, 8) | inferred |
| 75 | 0x49a35c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb2, 4) | inferred |
| 76 | 0x49a35c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb2, 4) | inferred |
| 77 | 0x49a35c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb2, 4) | inferred |
| 78 | 0x49a35c | (stack, 0xffffffffffffff78, 6) = indirect((stack, 0xffffffffffffff78, 6), (const, 0xb2, 4)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (const, 0xb2, 4) | inferred |
| 79 | 0x49a35c | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0xb2, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0xb2, 4) | inferred |
| 80 | 0x49a35c | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0xb2, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0xb2, 4) | inferred |
| 81 | 0x49a35c | (stack, 0xffffffffffffff86, 8) = indirect((stack, 0xffffffffffffff86, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (const, 0xb2, 4) | inferred |
| 82 | 0x49a35c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4) | inferred |
| 83 | 0x49a35c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xb2, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xb2, 4) | inferred |
| 84 | 0x49a35c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xb2, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xb2, 4) | inferred |
| 85 | 0x49a35c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xb2, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xb2, 4) | inferred |
| 86 | 0x49a35c | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0xb2, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0xb2, 4) | inferred |
| 87 | 0x49a35c | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0xb2, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0xb2, 4) | inferred |
| 88 | 0x49a35c | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0xb2, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0xb2, 4) | inferred |
| 89 | 0x49a35c | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0xb2, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0xb2, 4) | inferred |
| 90 | 0x49a35c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xb2, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xb2, 4) | inferred |
| 91 | 0x49a35c | (unique, 0x10000bf5, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000bf5, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 92 | 0x49a35c | (unique, 0x10000bf9, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bf9, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x49a370 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff9c, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9c, 4), (register, 0x4040, 4) | inferred |
| 94 | 0x49a370 | (register, 0x4040, 4) = int_sext((ram, 0xa72a80, 2)) | (register, 0x4040, 4) | (ram, 0xa72a80, 2) | inferred |
| 95 | 0x49a374 | if ((register, 0x108, 1)) goto (ram, 0x49a38c, 1) |  | (ram, 0x49a38c, 1), (register, 0x108, 1) | inferred |
| 96 | 0x49a384 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff9c, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9c, 4), (register, 0x4040, 4) | inferred |
| 97 | 0x49a384 | (register, 0x4040, 4) = int_sext((ram, 0xa72a82, 2)) | (register, 0x4040, 4) | (ram, 0xa72a82, 2) | inferred |
| 98 | 0x49a388 | if ((register, 0x108, 1)) goto (ram, 0x49a954, 1) |  | (ram, 0x49a954, 1), (register, 0x108, 1) | inferred |
| 99 | 0x49a3b0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x49a3d4 | branch((ram, 0x49a3f4, 1)) |  | (ram, 0x49a3f4, 1) | inferred |
| 101 | 0x49a3f4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x49a3f4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 103 | 0x49a3f4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 104 | 0x49a3f4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 105 | 0x49a3f4 | (stack, 0xffffffffffffff78, 6) = phi((stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6) | inferred |
| 106 | 0x49a3f4 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 107 | 0x49a3f4 | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6) | inferred |
| 108 | 0x49a3f4 | (stack, 0xffffffffffffff86, 8) = phi((stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8) | inferred |
| 109 | 0x49a3f4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 110 | 0x49a3f4 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 111 | 0x49a3f4 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 112 | 0x49a3f4 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 113 | 0x49a3f4 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 114 | 0x49a3f4 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | inferred |
| 115 | 0x49a3f4 | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4) | inferred |
| 116 | 0x49a3f4 | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1) | inferred |
| 117 | 0x49a3f4 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 118 | 0x49a3fc | (unique, 0x4ee00, 4) = int_and((unique, 0x10000271, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x10000271, 4), (const, 0x1f, 4) | inferred |
| 119 | 0x49a3fc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 120 | 0x49a3fc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 121 | 0x49a3fc | (unique, 0x10000271, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (unique, 0x10000271, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 122 | 0x49a400 | (unique, 0x24900, 4) = int_and((stack, 0xffffffffffffff9c, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (stack, 0xffffffffffffff9c, 4), (unique, 0x4f200, 4) | inferred |
| 123 | 0x49a404 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4048, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 124 | 0x49a404 | (register, 0x4048, 4) = int_sext((ram, 0xa72a80, 2)) | (register, 0x4048, 4) | (ram, 0xa72a80, 2) | inferred |
| 125 | 0x49a408 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 126 | 0x49a408 | if ((unique, 0x31500, 1)) goto (ram, 0x49a4a8, 1) |  | (ram, 0x49a4a8, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x49a408 | (unique, 0x100003f7, 2) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x100003f7, 2) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 128 | 0x49a40c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 129 | 0x49a40c | if ((unique, 0x31300, 1)) goto (ram, 0x49a5bc, 1) |  | (ram, 0x49a5bc, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x49a428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a05, 8) | exact |
| 131 | 0x49a428 | (unique, 0x100004b2, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x100004b2, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 132 | 0x49a428 | (unique, 0x100008ca, 8) = (register, 0x40c8, 8) + (const, 0x12, 8) | (unique, 0x100008ca, 8) | (register, 0x40c8, 8), (const, 0x12, 8) | exact |
| 133 | 0x49a428 | (unique, 0xc000, 8) = ptradd((unique, 0x100004b2, 8), (unique, 0x100008ca, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b2, 8), (unique, 0x100008ca, 8), (const, 0xc, 8) | inferred |
| 134 | 0x49a428 | (unique, 0x10000a05, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a05, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x49a428 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 136 | 0x49a428 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 137 | 0x49a430 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x49a430 | (unique, 0x1000059a, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x1000059a, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 139 | 0x49a430 | (unique, 0xe300, 8) = ptradd((unique, 0x1000059a, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000059a, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 140 | 0x49a43c | (unique, 0x10000572, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000572, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 141 | 0x49a444 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x49a444 | (unique, 0x6c000, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 143 | 0x49a444 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 144 | 0x49a444 | (unique, 0x6bf00, 4) = int_sdiv((ram, 0xa72eac, 4), (register, 0x4050, 4)) | (unique, 0x6bf00, 4) | (ram, 0xa72eac, 4), (register, 0x4050, 4) | inferred |
| 145 | 0x49a444 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 146 | 0x49a444 | (register, 0x4050, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4050, 4) | (unique, 0x4c700, 2) | inferred |
| 147 | 0x49a448 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4050, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4050, 4) | inferred |
| 148 | 0x49a448 | (unique, 0x55700, 4) = (ram, 0xa72eac, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (ram, 0xa72eac, 4), (unique, 0x55500, 4) | exact |
| 149 | 0x49a448 | (register, 0x4050, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4050, 4) | (unique, 0x4c700, 2) | inferred |
| 150 | 0x49a44c | (unique, 0xb700, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0xb700, 8) | (unique, 0x55700, 4) | inferred |
| 151 | 0x49a44c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x49a44c | (unique, 0x100006ea, 8) = ptradd((unique, 0x10000572, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x100006ea, 8) | (unique, 0x10000572, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 153 | 0x49a44c | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100006ea, 8), (const, 0x0, 8) | inferred |
| 154 | 0x49a44c | (unique, 0xe300, 8) = ptradd((unique, 0x100006f2, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100006f2, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 155 | 0x49a450 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 156 | 0x49a450 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 157 | 0x49a450 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x134, 4) | inferred |
| 158 | 0x49a450 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x134, 4) | inferred |
| 159 | 0x49a450 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x134, 4) | inferred |
| 160 | 0x49a450 | (stack, 0xffffffffffffff78, 6) = indirect((stack, 0xffffffffffffff78, 6), (const, 0x134, 4)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (const, 0x134, 4) | inferred |
| 161 | 0x49a450 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x134, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x134, 4) | inferred |
| 162 | 0x49a450 | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x134, 4) | inferred |
| 163 | 0x49a450 | (stack, 0xffffffffffffff86, 8) = indirect((stack, 0xffffffffffffff86, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (const, 0x134, 4) | inferred |
| 164 | 0x49a450 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x134, 4) | inferred |
| 165 | 0x49a450 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x134, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x134, 4) | inferred |
| 166 | 0x49a450 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x134, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x134, 4) | inferred |
| 167 | 0x49a450 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x134, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x134, 4) | inferred |
| 168 | 0x49a450 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x134, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x134, 4) | inferred |
| 169 | 0x49a450 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x134, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x134, 4) | inferred |
| 170 | 0x49a450 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x134, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x134, 4) | inferred |
| 171 | 0x49a450 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x134, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x134, 4) | inferred |
| 172 | 0x49a450 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x134, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x134, 4) | inferred |
| 173 | 0x49a458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a15, 8) | exact |
| 174 | 0x49a458 | (unique, 0x100004c2, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x100004c2, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 175 | 0x49a458 | (unique, 0x100008da, 8) = (register, 0x40c8, 8) + (const, 0x12, 8) | (unique, 0x100008da, 8) | (register, 0x40c8, 8), (const, 0x12, 8) | exact |
| 176 | 0x49a458 | (unique, 0xc000, 8) = ptradd((unique, 0x100004c2, 8), (unique, 0x100008da, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c2, 8), (unique, 0x100008da, 8), (const, 0xc, 8) | inferred |
| 177 | 0x49a458 | (unique, 0x10000a15, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a15, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x49a458 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 179 | 0x49a458 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 180 | 0x49a46c | (unique, 0x22f00, 4) = (ram, 0xa72eac, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72eac, 4), (const, 0x1, 4) | exact |
| 181 | 0x49a470 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x49a470 | (unique, 0x100005a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x100005a2, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 183 | 0x49a470 | (unique, 0xe300, 8) = ptradd((unique, 0x100005a2, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a2, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 184 | 0x49a474 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 185 | 0x49a474 | (unique, 0x6c000, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 186 | 0x49a474 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 187 | 0x49a474 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x22f00, 4), (register, 0x4050, 4)) | (unique, 0x6bf00, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 188 | 0x49a474 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 189 | 0x49a474 | (register, 0x4050, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4050, 4) | (unique, 0x4c700, 2) | inferred |
| 190 | 0x49a478 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4050, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4050, 4) | inferred |
| 191 | 0x49a478 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 192 | 0x49a478 | (register, 0x4050, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4050, 4) | (unique, 0x4c700, 2) | inferred |
| 193 | 0x49a488 | (unique, 0x1000057a, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000057a, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 194 | 0x49a494 | (unique, 0xb700, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0xb700, 8) | (unique, 0x55700, 4) | inferred |
| 195 | 0x49a494 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 196 | 0x49a494 | (unique, 0x1000071a, 8) = ptradd((unique, 0x1000057a, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x1000071a, 8) | (unique, 0x1000057a, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 197 | 0x49a494 | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 198 | 0x49a494 | (unique, 0xe300, 8) = ptradd((unique, 0x10000722, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000722, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 199 | 0x49a498 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 200 | 0x49a498 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 201 | 0x49a498 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x164, 4) | inferred |
| 202 | 0x49a498 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x164, 4) | inferred |
| 203 | 0x49a498 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x164, 4) | inferred |
| 204 | 0x49a498 | (stack, 0xffffffffffffff78, 6) = indirect((stack, 0xffffffffffffff78, 6), (const, 0x164, 4)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (const, 0x164, 4) | inferred |
| 205 | 0x49a498 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x164, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x164, 4) | inferred |
| 206 | 0x49a498 | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x164, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x164, 4) | inferred |
| 207 | 0x49a498 | (stack, 0xffffffffffffff86, 8) = indirect((stack, 0xffffffffffffff86, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (const, 0x164, 4) | inferred |
| 208 | 0x49a498 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x164, 4) | inferred |
| 209 | 0x49a498 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x164, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x164, 4) | inferred |
| 210 | 0x49a498 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x164, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x164, 4) | inferred |
| 211 | 0x49a498 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x164, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x164, 4) | inferred |
| 212 | 0x49a498 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x164, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x164, 4) | inferred |
| 213 | 0x49a498 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x164, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x164, 4) | inferred |
| 214 | 0x49a498 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x164, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x164, 4) | inferred |
| 215 | 0x49a498 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x164, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x164, 4) | inferred |
| 216 | 0x49a498 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x164, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x164, 4) | inferred |
| 217 | 0x49a4a0 | (unique, 0x5a100, 2) = int_or((unique, 0x100003f7, 2), (ram, 0xa72a80, 2)) | (unique, 0x5a100, 2) | (unique, 0x100003f7, 2), (ram, 0xa72a80, 2) | inferred |
| 218 | 0x49a4a4 | branch((ram, 0x49a5b8, 1)) |  | (ram, 0x49a5b8, 1) | inferred |
| 219 | 0x49a4a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 220 | 0x49a4a8 | if ((unique, 0x31500, 1)) goto (ram, 0x49a5bc, 1) |  | (ram, 0x49a5bc, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x49a4bc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000a25, 8) | exact |
| 222 | 0x49a4bc | (register, 0x4040, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4040, 8) | (unique, 0x49300, 4) | inferred |
| 223 | 0x49a4bc | (unique, 0x100004a2, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x100004a2, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 224 | 0x49a4bc | (unique, 0x100008ea, 8) = (register, 0x40c8, 8) + (const, 0x12, 8) | (unique, 0x100008ea, 8) | (register, 0x40c8, 8), (const, 0x12, 8) | exact |
| 225 | 0x49a4bc | (register, 0x40a0, 8) = ptradd((unique, 0x100004a2, 8), (unique, 0x100008ea, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x100004a2, 8), (unique, 0x100008ea, 8), (const, 0xc, 8) | inferred |
| 226 | 0x49a4bc | (unique, 0x10000a25, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000a25, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 227 | 0x49a4c0 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x49a4c0 | (unique, 0x100005aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x100005aa, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 229 | 0x49a4c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100005aa, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005aa, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 230 | 0x49a4c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4c700, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4c700, 2) | inferred |
| 231 | 0x49a4c8 | if ((unique, 0x2400, 1)) goto (ram, 0x49a5b0, 1) |  | (ram, 0x49a5b0, 1), (unique, 0x2400, 1) | inferred |
| 232 | 0x49a4cc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x49a4d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 234 | 0x49a4d0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 235 | 0x49a4d0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 236 | 0x49a4d0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 237 | 0x49a4d0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 238 | 0x49a4d0 | (stack, 0xffffffffffffff78, 6) = phi((stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6) | inferred |
| 239 | 0x49a4d0 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 240 | 0x49a4d0 | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6) | inferred |
| 241 | 0x49a4d0 | (stack, 0xffffffffffffff86, 8) = phi((stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8) | inferred |
| 242 | 0x49a4d0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 243 | 0x49a4d0 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 244 | 0x49a4d0 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 245 | 0x49a4d0 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 246 | 0x49a4d0 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 247 | 0x49a4d0 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | inferred |
| 248 | 0x49a4d0 | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4) | inferred |
| 249 | 0x49a4d0 | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1) | inferred |
| 250 | 0x49a4d0 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 251 | 0x49a4d0 | (unique, 0x10000582, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000582, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 252 | 0x49a4d4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 253 | 0x49a4d4 | (unique, 0x1000074a, 8) = ptradd((unique, 0x10000582, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000582, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 254 | 0x49a4d4 | (unique, 0x10000752, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 255 | 0x49a4d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000752, 8), (register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000752, 8), (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 256 | 0x49a4d4 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 257 | 0x49a4d4 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 258 | 0x49a4d4 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 259 | 0x49a4d4 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 260 | 0x49a4d4 | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 261 | 0x49a4dc | (unique, 0x100004d2, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100004d2, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 262 | 0x49a4dc | (register, 0x4040, 8) = ptradd((unique, 0x100004d2, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x100004d2, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 263 | 0x49a4e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 264 | 0x49a4e0 | (unique, 0x10000502, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000502, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 265 | 0x49a4e0 | (unique, 0x100008fa, 8) = ptradd((unique, 0x10000502, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100008fa, 8) | (unique, 0x10000502, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 266 | 0x49a4e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008fa, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008fa, 8), (const, 0x6, 8) | inferred |
| 267 | 0x49a4e4 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 268 | 0x49a4e4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 269 | 0x49a4e8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 270 | 0x49a4e8 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 271 | 0x49a4e8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x60a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x60a, 4) | inferred |
| 272 | 0x49a4e8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x60a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x60a, 4) | inferred |
| 273 | 0x49a4e8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x60a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x60a, 4) | inferred |
| 274 | 0x49a4e8 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x60a, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x60a, 4) | inferred |
| 275 | 0x49a4e8 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x60a, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x60a, 4) | inferred |
| 276 | 0x49a4e8 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x60a, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x60a, 4) | inferred |
| 277 | 0x49a4e8 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x60a, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x60a, 4) | inferred |
| 278 | 0x49a4e8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x60a, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x60a, 4) | inferred |
| 279 | 0x49a4e8 | (unique, 0x10000512, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000512, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 280 | 0x49a4e8 | (unique, 0x1000090a, 8) = ptradd((unique, 0x10000512, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000090a, 8) | (unique, 0x10000512, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 281 | 0x49a4e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000090a, 8), (const, 0x6, 8) | inferred |
| 282 | 0x49a4e8 | (unique, 0x10000be5, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000be5, 8) | (ram, 0xa729b8, 8) | inferred |
| 283 | 0x49a4ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000286, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000286, 1), (const, 0x0, 1) | inferred |
| 284 | 0x49a4ec | if ((unique, 0x30c00, 1)) goto (ram, 0x49a58c, 1) |  | (ram, 0x49a58c, 1), (unique, 0x30c00, 1) | inferred |
| 285 | 0x49a4ec | (unique, 0x10000285, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000285, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 286 | 0x49a4ec | (unique, 0x10000286, 1) = int_and((unique, 0x10000285, 1), (const, 0x1, 1)) | (unique, 0x10000286, 1) | (unique, 0x10000285, 1), (const, 0x1, 1) | inferred |
| 287 | 0x49a4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x49a4f4 | (unique, 0x10000542, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000542, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 289 | 0x49a4f4 | (unique, 0x1000091a, 8) = ptradd((unique, 0x10000542, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000091a, 8) | (unique, 0x10000542, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 290 | 0x49a4f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000091a, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000091a, 8), (const, 0x10, 8) | inferred |
| 291 | 0x49a4f8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 292 | 0x49a4fc | if ((register, 0x108, 1)) goto (ram, 0x49a578, 1) |  | (ram, 0x49a578, 1), (register, 0x108, 1) | inferred |
| 293 | 0x49a500 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000a35, 8) | exact |
| 294 | 0x49a500 | (unique, 0x10000a35, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a35, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 295 | 0x49a504 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 296 | 0x49a508 | if ((register, 0x108, 1)) goto (ram, 0x49a58c, 1) |  | (ram, 0x49a58c, 1), (register, 0x108, 1) | inferred |
| 297 | 0x49a534 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 298 | 0x49a534 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 299 | 0x49a53c | (unique, 0x50c00, 4) = int_right((unique, 0x10000c01, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000c01, 4), (const, 0x2, 4) | inferred |
| 300 | 0x49a53c | (unique, 0x10000c01, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000c01, 4) | (unique, 0x79a00, 4) | inferred |
| 301 | 0x49a540 | (unique, 0x74a00, 2) = int_mult((unique, 0x100003c3, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100003c3, 2), (const, 0xcccd, 2) | inferred |
| 302 | 0x49a544 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000782, 8) | exact |
| 303 | 0x49a544 | (unique, 0x10000782, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 304 | 0x49a548 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 305 | 0x49a548 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 306 | 0x49a54c | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 307 | 0x49a550 | (unique, 0x74a00, 2) = int_mult((unique, 0x100003bf, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x100003bf, 2), (const, 0xcccd, 2) | inferred |
| 308 | 0x49a554 | *((unique, 0x10000a3d, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a3d, 8), (unique, 0x4a500, 2) | exact |
| 309 | 0x49a554 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x653, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x653, 4) | inferred |
| 310 | 0x49a554 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x653, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x653, 4) | inferred |
| 311 | 0x49a554 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x653, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x653, 4) | inferred |
| 312 | 0x49a554 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x653, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x653, 4) | inferred |
| 313 | 0x49a554 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x653, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x653, 4) | inferred |
| 314 | 0x49a554 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x653, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x653, 4) | inferred |
| 315 | 0x49a554 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x653, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x653, 4) | inferred |
| 316 | 0x49a554 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x653, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x653, 4) | inferred |
| 317 | 0x49a554 | (unique, 0x10000a3d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a3d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 318 | 0x49a558 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 319 | 0x49a558 | (unique, 0x100003bf, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100003bf, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 320 | 0x49a558 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x656, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x656, 4) | inferred |
| 321 | 0x49a558 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x656, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x656, 4) | inferred |
| 322 | 0x49a558 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x656, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x656, 4) | inferred |
| 323 | 0x49a558 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x656, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x656, 4) | inferred |
| 324 | 0x49a558 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x656, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x656, 4) | inferred |
| 325 | 0x49a558 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x656, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x656, 4) | inferred |
| 326 | 0x49a558 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x656, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x656, 4) | inferred |
| 327 | 0x49a558 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x656, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x656, 4) | inferred |
| 328 | 0x49a558 | (unique, 0x100004e2, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100004e2, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 329 | 0x49a558 | (unique, 0x1000092a, 8) = ptradd((unique, 0x100004e2, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000092a, 8) | (unique, 0x100004e2, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 330 | 0x49a558 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000092a, 8), (const, 0x2, 8) | inferred |
| 331 | 0x49a55c | *((unique, 0x10000792, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000792, 8), (unique, 0x74a00, 2) | exact |
| 332 | 0x49a55c | (unique, 0x100003c3, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100003c3, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 333 | 0x49a55c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x659, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x659, 4) | inferred |
| 334 | 0x49a55c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x659, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x659, 4) | inferred |
| 335 | 0x49a55c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x659, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x659, 4) | inferred |
| 336 | 0x49a55c | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x659, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x659, 4) | inferred |
| 337 | 0x49a55c | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x659, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x659, 4) | inferred |
| 338 | 0x49a55c | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x659, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x659, 4) | inferred |
| 339 | 0x49a55c | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x659, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x659, 4) | inferred |
| 340 | 0x49a55c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x659, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x659, 4) | inferred |
| 341 | 0x49a55c | (unique, 0x10000792, 8) = ptrsub((unique, 0x10000be5, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x10000be5, 8), (const, 0x0, 8) | inferred |
| 342 | 0x49a560 | (unique, 0x10000492, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000492, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 343 | 0x49a564 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000a45, 8) | exact |
| 344 | 0x49a564 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 345 | 0x49a564 | (unique, 0x10000a45, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a45, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 346 | 0x49a56c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 347 | 0x49a56c | (register, 0x4040, 8) = (unique, 0x10000492, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000492, 8), (unique, 0x51700, 8) | exact |
| 348 | 0x49a570 | (unique, 0x10000c05, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000c05, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 349 | 0x49a570 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 350 | 0x49a570 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x663, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x663, 4) | inferred |
| 351 | 0x49a570 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x663, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x663, 4) | inferred |
| 352 | 0x49a570 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x663, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x663, 4) | inferred |
| 353 | 0x49a570 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x663, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x663, 4) | inferred |
| 354 | 0x49a570 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x663, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x663, 4) | inferred |
| 355 | 0x49a570 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x663, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x663, 4) | inferred |
| 356 | 0x49a570 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x663, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x663, 4) | inferred |
| 357 | 0x49a570 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x663, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x663, 4) | inferred |
| 358 | 0x49a570 | (unique, 0xbe00, 8) = cast((unique, 0x10000c05, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c05, 8) | inferred |
| 359 | 0x49a574 | branch((ram, 0x49a58c, 1)) |  | (ram, 0x49a58c, 1) | inferred |
| 360 | 0x49a578 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 361 | 0x49a578 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 362 | 0x49a578 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 363 | 0x49a578 | if ((unique, 0x30c00, 1)) goto (ram, 0x49a58c, 1) |  | (ram, 0x49a58c, 1), (unique, 0x30c00, 1) | inferred |
| 364 | 0x49a57c | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 365 | 0x49a57c | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 366 | 0x49a57c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x691, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x691, 4) | inferred |
| 367 | 0x49a57c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x691, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x691, 4) | inferred |
| 368 | 0x49a57c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x691, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x691, 4) | inferred |
| 369 | 0x49a57c | (stack, 0xffffffffffffff78, 6) = indirect((stack, 0xffffffffffffff78, 6), (const, 0x691, 4)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (const, 0x691, 4) | inferred |
| 370 | 0x49a57c | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x691, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x691, 4) | inferred |
| 371 | 0x49a57c | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x691, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x691, 4) | inferred |
| 372 | 0x49a57c | (stack, 0xffffffffffffff86, 8) = indirect((stack, 0xffffffffffffff86, 8), (const, 0x691, 4)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (const, 0x691, 4) | inferred |
| 373 | 0x49a57c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x691, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x691, 4) | inferred |
| 374 | 0x49a57c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x691, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x691, 4) | inferred |
| 375 | 0x49a57c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x691, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x691, 4) | inferred |
| 376 | 0x49a57c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x691, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x691, 4) | inferred |
| 377 | 0x49a57c | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x691, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x691, 4) | inferred |
| 378 | 0x49a57c | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x691, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x691, 4) | inferred |
| 379 | 0x49a57c | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x691, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x691, 4) | inferred |
| 380 | 0x49a57c | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x691, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x691, 4) | inferred |
| 381 | 0x49a57c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x691, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x691, 4) | inferred |
| 382 | 0x49a58c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a4d, 8) | exact |
| 383 | 0x49a58c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 384 | 0x49a58c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 385 | 0x49a58c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 386 | 0x49a58c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 387 | 0x49a58c | (stack, 0xffffffffffffff78, 6) = phi((stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (st... | inferred |
| 388 | 0x49a58c | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (st... | inferred |
| 389 | 0x49a58c | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (st... | inferred |
| 390 | 0x49a58c | (stack, 0xffffffffffffff86, 8) = phi((stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (st... | inferred |
| 391 | 0x49a58c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 392 | 0x49a58c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 393 | 0x49a58c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 394 | 0x49a58c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 395 | 0x49a58c | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0... | inferred |
| 396 | 0x49a58c | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0... | inferred |
| 397 | 0x49a58c | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0... | inferred |
| 398 | 0x49a58c | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0... | inferred |
| 399 | 0x49a58c | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 400 | 0x49a58c | (unique, 0x10000a4d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000a4d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 401 | 0x49a590 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 402 | 0x49a594 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x49a594 | (register, 0x4048, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4048, 8) | (unique, 0x4c900, 2) | inferred |
| 404 | 0x49a594 | (unique, 0x100005b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x100005b2, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 405 | 0x49a594 | (unique, 0xe300, 8) = ptradd((unique, 0x100005b2, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005b2, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 406 | 0x49a59c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 407 | 0x49a59c | if ((unique, 0x2400, 1)) goto (ram, 0x49a4d0, 1) |  | (ram, 0x49a4d0, 1), (unique, 0x2400, 1) | inferred |
| 408 | 0x49a5b4 | (unique, 0x100003fd, 2) = int_xor((unique, 0x100003f7, 2), (const, 0xffff, 2)) | (unique, 0x100003fd, 2) | (unique, 0x100003f7, 2), (const, 0xffff, 2) | inferred |
| 409 | 0x49a5b4 | (unique, 0x2b900, 2) = int_and((unique, 0x10000389, 2), (unique, 0x100003fd, 2)) | (unique, 0x2b900, 2) | (unique, 0x10000389, 2), (unique, 0x100003fd, 2) | inferred |
| 410 | 0x49a5b4 | (unique, 0x10000389, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (unique, 0x10000389, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 411 | 0x49a5b4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 412 | 0x49a5b4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 413 | 0x49a5b4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 414 | 0x49a5b4 | (stack, 0xffffffffffffff78, 6) = phi((stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6) | inferred |
| 415 | 0x49a5b4 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2) | inferred |
| 416 | 0x49a5b4 | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6) | inferred |
| 417 | 0x49a5b4 | (stack, 0xffffffffffffff86, 8) = phi((stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8) | inferred |
| 418 | 0x49a5b4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 419 | 0x49a5b4 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 420 | 0x49a5b4 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 421 | 0x49a5b4 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 422 | 0x49a5b4 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | inferred |
| 423 | 0x49a5b4 | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4) | inferred |
| 424 | 0x49a5b4 | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1) | inferred |
| 425 | 0x49a5b4 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 426 | 0x49a5bc | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 427 | 0x49a5bc | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 428 | 0x49a5bc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 429 | 0x49a5bc | (stack, 0xffffffffffffff78, 6) = phi((stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (st... | inferred |
| 430 | 0x49a5bc | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (st... | inferred |
| 431 | 0x49a5bc | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (st... | inferred |
| 432 | 0x49a5bc | (stack, 0xffffffffffffff86, 8) = phi((stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (st... | inferred |
| 433 | 0x49a5bc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 434 | 0x49a5bc | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 435 | 0x49a5bc | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 436 | 0x49a5bc | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 437 | 0x49a5bc | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (unique, 0x5a100, 2), (unique, 0x2b900, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (unique, 0x5a100, 2), (uniq... | inferred |
| 438 | 0x49a5bc | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0... | inferred |
| 439 | 0x49a5bc | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0... | inferred |
| 440 | 0x49a5bc | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0... | inferred |
| 441 | 0x49a5bc | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 442 | 0x49a5c8 | (unique, 0x100005c2, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100005c2, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 443 | 0x49a5c8 | (register, 0x40a0, 8) = ptradd((unique, 0x100005c2, 8), (register, 0x40c8, 8), (const, 0x2e, 8)) | (register, 0x40a0, 8) | (unique, 0x100005c2, 8), (register, 0x40c8, 8), (const, 0x2e, 8) | inferred |
| 444 | 0x49a5d0 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (register, 0x40a0, 8) | inferred |
| 445 | 0x49a5d0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x176, 4) | inferred |
| 446 | 0x49a5d0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x176, 4) | inferred |
| 447 | 0x49a5d0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x176, 4) | inferred |
| 448 | 0x49a5d0 | (stack, 0xffffffffffffff78, 6) = indirect((stack, 0xffffffffffffff78, 6), (const, 0x176, 4)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (const, 0x176, 4) | inferred |
| 449 | 0x49a5d0 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x176, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x176, 4) | inferred |
| 450 | 0x49a5d0 | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x176, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x176, 4) | inferred |
| 451 | 0x49a5d0 | (stack, 0xffffffffffffff86, 8) = indirect((stack, 0xffffffffffffff86, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (const, 0x176, 4) | inferred |
| 452 | 0x49a5d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x176, 4) | inferred |
| 453 | 0x49a5d0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x176, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x176, 4) | inferred |
| 454 | 0x49a5d0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x176, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x176, 4) | inferred |
| 455 | 0x49a5d0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x176, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x176, 4) | inferred |
| 456 | 0x49a5d0 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x176, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x176, 4) | inferred |
| 457 | 0x49a5d0 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x176, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x176, 4) | inferred |
| 458 | 0x49a5d0 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x176, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x176, 4) | inferred |
| 459 | 0x49a5d0 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x176, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x176, 4) | inferred |
| 460 | 0x49a5d0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x176, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x176, 4) | inferred |
| 461 | 0x49a5dc | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 462 | 0x49a5dc | if ((unique, 0x2b00, 1)) goto (ram, 0x49a5f0, 1) |  | (ram, 0x49a5f0, 1), (unique, 0x2b00, 1) | inferred |
| 463 | 0x49a5e0 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 464 | 0x49a5e0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 465 | 0x49a5e0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 466 | 0x49a5e0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 467 | 0x49a5e0 | (stack, 0xffffffffffffff78, 6) = phi((stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (stack, 0xffffffffffffff78, 6), (st... | inferred |
| 468 | 0x49a5e0 | (stack, 0xffffffffffffff7e, 2) = phi((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7e, 2), (st... | inferred |
| 469 | 0x49a5e0 | (stack, 0xffffffffffffff80, 6) = phi((stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (stack, 0xffffffffffffff80, 6), (st... | inferred |
| 470 | 0x49a5e0 | (stack, 0xffffffffffffff86, 8) = phi((stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (stack, 0xffffffffffffff86, 8), (st... | inferred |
| 471 | 0x49a5e0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 472 | 0x49a5e0 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 473 | 0x49a5e0 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 474 | 0x49a5e0 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 475 | 0x49a5e0 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0... | inferred |
| 476 | 0x49a5e0 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0... | inferred |
| 477 | 0x49a5e0 | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0... | inferred |
| 478 | 0x49a5e0 | (ram, 0xa76913, 1) = phi((ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0xa76913, 1), (ram, 0... | inferred |
| 479 | 0x49a5e0 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 480 | 0x49a5e4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa, 8) | inferred |
| 481 | 0x49a5e8 | if ((register, 0x108, 1)) goto (ram, 0x49a3e8, 1) |  | (ram, 0x49a3e8, 1), (register, 0x108, 1) | inferred |
| 482 | 0x49a600 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (unique, 0x10000bf5, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (unique, 0x10000bf5, 4) | inferred |
| 483 | 0x49a604 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 484 | 0x49a604 | (register, 0x4040, 4) = int_sext((ram, 0xa72a82, 2)) | (register, 0x4040, 4) | (ram, 0xa72a82, 2) | inferred |
| 485 | 0x49a608 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 486 | 0x49a608 | if ((unique, 0x31500, 1)) goto (ram, 0x49a668, 1) |  | (ram, 0x49a668, 1), (unique, 0x31500, 1) | inferred |
| 487 | 0x49a60c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 488 | 0x49a60c | if ((unique, 0x31300, 1)) goto (ram, 0x49a5e0, 1) |  | (ram, 0x49a5e0, 1), (unique, 0x31300, 1) | inferred |
| 489 | 0x49a610 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 490 | 0x49a610 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e7, 4) | inferred |
| 491 | 0x49a610 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1e7, 4) | inferred |
| 492 | 0x49a610 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e7, 4) | inferred |
| 493 | 0x49a610 | (stack, 0xffffffffffffff78, 6) = indirect((stack, 0xffffffffffffff78, 6), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff78, 6) | (stack, 0xffffffffffffff78, 6), (const, 0x1e7, 4) | inferred |
| 494 | 0x49a610 | (stack, 0xffffffffffffff7e, 2) = indirect((stack, 0xffffffffffffff7e, 2), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7e, 2), (const, 0x1e7, 4) | inferred |
| 495 | 0x49a610 | (stack, 0xffffffffffffff80, 6) = indirect((stack, 0xffffffffffffff80, 6), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff80, 6) | (stack, 0xffffffffffffff80, 6), (const, 0x1e7, 4) | inferred |
| 496 | 0x49a610 | (stack, 0xffffffffffffff86, 8) = indirect((stack, 0xffffffffffffff86, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff86, 8) | (stack, 0xffffffffffffff86, 8), (const, 0x1e7, 4) | inferred |
| 497 | 0x49a610 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4) | inferred |
| 498 | 0x49a610 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1e7, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1e7, 4) | inferred |
| 499 | 0x49a610 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1e7, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1e7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -130 | local_82 | undefined1[16] | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 85 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x49a26c\n0x49a278"]
    BB1["Block 1\n0x49a27c\n0x49a2b4"]
    BB2["Block 2\n0x49a2b8\n0x49a2bc"]
    BB3["Block 3\n0x49a2c0\n0x49a2c4"]
    BB4["Block 4\n0x49a2c8\n0x49a2cc"]
    BB5["Block 5\n0x49a2d0\n0x49a2d4"]
    BB6["Block 6\n0x49a2d8\n0x49a2dc"]
    BB7["Block 7\n0x49a2e0\n0x49a2e4"]
    BB8["Block 8\n0x49a2e8\n0x49a2ec"]
    BB9["Block 9\n0x49a2f0\n0x49a2f4"]
    BB10["Block 10\n0x49a2f8\n0x49a2fc"]
    BB11["Block 11\n0x49a300\n0x49a304"]
    BB12["Block 12\n0x49a308\n0x49a30c"]
    BB13["Block 13\n0x49a310\n0x49a314"]
    BB14["Block 14\n0x49a318\n0x49a31c"]
    BB15["Block 15\n0x49a320\n0x49a324"]
    BB16["Block 16\n0x49a328\n0x49a32c"]
    BB17["Block 17\n0x49a330\n0x49a334"]
    BB18["Block 18\n0x49a338\n0x49a33c"]
    BB19["Block 19\n0x49a340\n0x49a34c"]
    BB20["Block 20\n0x49a350\n0x49a354"]
    BB21["Block 21\n0x49a358\n0x49a374"]
    BB22["Block 22\n0x49a378\n0x49a388"]
    BB23["Block 23\n0x49a38c\n0x49a3d4"]
    BB24["Block 24\n0x49a3f4\n0x49a408"]
    BB25["Block 25\n0x49a4a8\n0x49a4a8"]
    BB26["Block 26\n0x49a4ac\n0x49a4c8"]
    BB27["Block 27\n0x49a4cc\n0x49a4cc"]
    BB28["Block 28\n0x49a4d0\n0x49a4ec"]
    BB29["Block 29\n0x49a4f0\n0x49a4fc"]
    BB30["Block 30\n0x49a578\n0x49a578"]
    BB31["Block 31\n0x49a57c\n0x49a588"]
    BB32["Block 32\n0x49a500\n0x49a508"]
    BB33["Block 33\n0x49a50c\n0x49a574"]
    BB34["Block 34\n0x49a58c\n0x49a59c"]
    BB35["Block 35\n0x49a5b4\n0x49a5b4"]
    BB36["Block 36\n0x49a40c\n0x49a40c"]
    BB37["Block 37\n0x49a410\n0x49a444"]
    BB38["Block 38\n0x49a444\n0x49a444"]
    BB39["Block 39\n0x49a444\n0x49a474"]
    BB40["Block 40\n0x49a474\n0x49a474"]
    BB41["Block 41\n0x49a474\n0x49a4a4"]
    BB42["Block 42\n0x49a5bc\n0x49a5dc"]
    BB43["Block 43\n0x49a5f0\n0x49a608"]
    BB44["Block 44\n0x49a668\n0x49a668"]
    BB45["Block 45\n0x49a66c\n0x49a688"]
    BB46["Block 46\n0x49a68c\n0x49a68c"]
    BB47["Block 47\n0x49a690\n0x49a6ac"]
    BB48["Block 48\n0x49a6e8\n0x49a6e8"]
    BB49["Block 49\n0x49a6b0\n0x49a6b4"]
    BB50["Block 50\n0x49a6b8\n0x49a6e0"]
    BB51["Block 51\n0x49a6ec\n0x49a70c"]
    BB52["Block 52\n0x49a710\n0x49a714"]
    BB53["Block 53\n0x49a718\n0x49a724"]
    BB54["Block 54\n0x49a728\n0x49a7cc"]
    BB55["Block 55\n0x49a7d0\n0x49a7d8"]
    BB56["Block 56\n0x49a7dc\n0x49a7e4"]
    BB57["Block 57\n0x49a7e8\n0x49a7f0"]
    BB58["Block 58\n0x49a7f4\n0x49a7fc"]
    BB59["Block 59\n0x49a800\n0x49a808"]
    BB60["Block 60\n0x49a80c\n0x49a814"]
    BB61["Block 61\n0x49a818\n0x49a820"]
    BB62["Block 62\n0x49a824\n0x49a82c"]
    BB63["Block 63\n0x49a830\n0x49a838"]
    BB64["Block 64\n0x49a83c\n0x49a844"]
    BB65["Block 65\n0x49a848\n0x49a850"]
    BB66["Block 66\n0x49a854\n0x49a85c"]
    BB67["Block 67\n0x49a860\n0x49a868"]
    BB68["Block 68\n0x49a86c\n0x49a878"]
    BB69["Block 69\n0x49a87c\n0x49a87c"]
    BB70["Block 70\n0x49a880\n0x49a890"]
    BB71["Block 71\n0x49a894\n0x49a8a4"]
    BB72["Block 72\n0x49a920\n0x49a920"]
    BB73["Block 73\n0x49a924\n0x49a928"]
    BB74["Block 74\n0x49a8a8\n0x49a8b0"]
    BB75["Block 75\n0x49a8b4\n0x49a91c"]
    BB76["Block 76\n0x49a92c\n0x49a93c"]
    BB77["Block 77\n0x49a60c\n0x49a60c"]
    BB78["Block 78\n0x49a610\n0x49a630"]
    BB79["Block 79\n0x49a630\n0x49a630"]
    BB80["Block 80\n0x49a630\n0x49a654"]
    BB81["Block 81\n0x49a658\n0x49a664"]
    BB82["Block 82\n0x49a5e0\n0x49a5e8"]
    BB83["Block 83\n0x49a5ec\n0x49a950"]
    BB84["Block 84\n0x49a970\n0x49a970"]
    BB0 -->|"branch false"| BB84
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB84
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB42
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB28
    BB35 -->|"fallthrough"| BB42
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB82
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB77
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB82
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB82
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB50
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB68
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB68
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB52
    BB69 -->|"branch false"| BB76
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB76
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB74
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB76
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB82
    BB76 -->|"branch true"| BB47
    BB77 -->|"branch false"| BB82
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB24
    BB83 -->|"fallthrough"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49a26c | 0x49a278 | 0 | 2 |
| 1 | 0x49a27c | 0x49a2b4 | 1 | 2 |
| 2 | 0x49a2b8 | 0x49a2bc | 1 | 1 |
| 3 | 0x49a2c0 | 0x49a2c4 | 2 | 2 |
| 4 | 0x49a2c8 | 0x49a2cc | 1 | 1 |
| 5 | 0x49a2d0 | 0x49a2d4 | 2 | 2 |
| 6 | 0x49a2d8 | 0x49a2dc | 1 | 1 |
| 7 | 0x49a2e0 | 0x49a2e4 | 2 | 2 |
| 8 | 0x49a2e8 | 0x49a2ec | 1 | 1 |
| 9 | 0x49a2f0 | 0x49a2f4 | 2 | 2 |
| 10 | 0x49a2f8 | 0x49a2fc | 1 | 1 |
| 11 | 0x49a300 | 0x49a304 | 2 | 2 |
| 12 | 0x49a308 | 0x49a30c | 1 | 1 |
| 13 | 0x49a310 | 0x49a314 | 2 | 2 |
| 14 | 0x49a318 | 0x49a31c | 1 | 1 |
| 15 | 0x49a320 | 0x49a324 | 2 | 2 |
| 16 | 0x49a328 | 0x49a32c | 1 | 1 |
| 17 | 0x49a330 | 0x49a334 | 2 | 2 |
| 18 | 0x49a338 | 0x49a33c | 1 | 1 |
| 19 | 0x49a340 | 0x49a34c | 2 | 2 |
| 20 | 0x49a350 | 0x49a354 | 1 | 1 |
| 21 | 0x49a358 | 0x49a374 | 2 | 2 |
| 22 | 0x49a378 | 0x49a388 | 1 | 2 |
| 23 | 0x49a38c | 0x49a3d4 | 2 | 1 |
| 24 | 0x49a3f4 | 0x49a408 | 2 | 2 |
| 25 | 0x49a4a8 | 0x49a4a8 | 1 | 2 |
| 26 | 0x49a4ac | 0x49a4c8 | 1 | 2 |
| 27 | 0x49a4cc | 0x49a4cc | 1 | 1 |
| 28 | 0x49a4d0 | 0x49a4ec | 2 | 2 |
| 29 | 0x49a4f0 | 0x49a4fc | 1 | 2 |
| 30 | 0x49a578 | 0x49a578 | 1 | 2 |
| 31 | 0x49a57c | 0x49a588 | 1 | 1 |
| 32 | 0x49a500 | 0x49a508 | 1 | 2 |
| 33 | 0x49a50c | 0x49a574 | 1 | 1 |
| 34 | 0x49a58c | 0x49a59c | 5 | 2 |
| 35 | 0x49a5b4 | 0x49a5b4 | 2 | 1 |
| 36 | 0x49a40c | 0x49a40c | 1 | 2 |
| 37 | 0x49a410 | 0x49a444 | 1 | 2 |
| 38 | 0x49a444 | 0x49a444 | 1 | 1 |
| 39 | 0x49a444 | 0x49a474 | 2 | 2 |
| 40 | 0x49a474 | 0x49a474 | 1 | 1 |
| 41 | 0x49a474 | 0x49a4a4 | 2 | 1 |
| 42 | 0x49a5bc | 0x49a5dc | 4 | 2 |
| 43 | 0x49a5f0 | 0x49a608 | 1 | 2 |
| 44 | 0x49a668 | 0x49a668 | 1 | 2 |
| 45 | 0x49a66c | 0x49a688 | 1 | 2 |
| 46 | 0x49a68c | 0x49a68c | 1 | 1 |
| 47 | 0x49a690 | 0x49a6ac | 2 | 2 |
| 48 | 0x49a6e8 | 0x49a6e8 | 1 | 1 |
| 49 | 0x49a6b0 | 0x49a6b4 | 1 | 1 |
| 50 | 0x49a6b8 | 0x49a6e0 | 2 | 2 |
| 51 | 0x49a6ec | 0x49a70c | 2 | 1 |
| 52 | 0x49a710 | 0x49a714 | 2 | 2 |
| 53 | 0x49a718 | 0x49a724 | 1 | 2 |
| 54 | 0x49a728 | 0x49a7cc | 1 | 2 |
| 55 | 0x49a7d0 | 0x49a7d8 | 1 | 1 |
| 56 | 0x49a7dc | 0x49a7e4 | 2 | 2 |
| 57 | 0x49a7e8 | 0x49a7f0 | 1 | 1 |
| 58 | 0x49a7f4 | 0x49a7fc | 2 | 2 |
| 59 | 0x49a800 | 0x49a808 | 1 | 1 |
| 60 | 0x49a80c | 0x49a814 | 2 | 2 |
| 61 | 0x49a818 | 0x49a820 | 1 | 1 |
| 62 | 0x49a824 | 0x49a82c | 2 | 2 |
| 63 | 0x49a830 | 0x49a838 | 1 | 1 |
| 64 | 0x49a83c | 0x49a844 | 2 | 2 |
| 65 | 0x49a848 | 0x49a850 | 1 | 1 |
| 66 | 0x49a854 | 0x49a85c | 2 | 2 |
| 67 | 0x49a860 | 0x49a868 | 1 | 1 |
| 68 | 0x49a86c | 0x49a878 | 4 | 2 |
| 69 | 0x49a87c | 0x49a87c | 1 | 2 |
| 70 | 0x49a880 | 0x49a890 | 1 | 2 |
| 71 | 0x49a894 | 0x49a8a4 | 1 | 2 |
| 72 | 0x49a920 | 0x49a920 | 1 | 2 |
| 73 | 0x49a924 | 0x49a928 | 1 | 1 |
| 74 | 0x49a8a8 | 0x49a8b0 | 1 | 2 |
| 75 | 0x49a8b4 | 0x49a91c | 1 | 1 |
| 76 | 0x49a92c | 0x49a93c | 6 | 2 |
| 77 | 0x49a60c | 0x49a60c | 1 | 2 |
| 78 | 0x49a610 | 0x49a630 | 1 | 2 |
| 79 | 0x49a630 | 0x49a630 | 1 | 1 |
| 80 | 0x49a630 | 0x49a654 | 2 | 2 |
| 81 | 0x49a658 | 0x49a664 | 1 | 1 |
| 82 | 0x49a5e0 | 0x49a5e8 | 7 | 2 |
| 83 | 0x49a5ec | 0x49a950 | 1 | 1 |
| 84 | 0x49a970 | 0x49a970 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 88 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x49a26c\n0x49a27b"]
    BB1["Block 1\n0x49a27c\n0x49a2b7"]
    BB2["Block 2\n0x49a2b8\n0x49a2bf"]
    BB3["Block 3\n0x49a2c0\n0x49a2c7"]
    BB4["Block 4\n0x49a2c8\n0x49a2cf"]
    BB5["Block 5\n0x49a2d0\n0x49a2d7"]
    BB6["Block 6\n0x49a2d8\n0x49a2df"]
    BB7["Block 7\n0x49a2e0\n0x49a2e7"]
    BB8["Block 8\n0x49a2e8\n0x49a2ef"]
    BB9["Block 9\n0x49a2f0\n0x49a2f7"]
    BB10["Block 10\n0x49a2f8\n0x49a2ff"]
    BB11["Block 11\n0x49a300\n0x49a307"]
    BB12["Block 12\n0x49a308\n0x49a30f"]
    BB13["Block 13\n0x49a310\n0x49a317"]
    BB14["Block 14\n0x49a318\n0x49a31f"]
    BB15["Block 15\n0x49a320\n0x49a327"]
    BB16["Block 16\n0x49a328\n0x49a32f"]
    BB17["Block 17\n0x49a330\n0x49a337"]
    BB18["Block 18\n0x49a338\n0x49a33f"]
    BB19["Block 19\n0x49a340\n0x49a34f"]
    BB20["Block 20\n0x49a350\n0x49a357"]
    BB21["Block 21\n0x49a358\n0x49a377"]
    BB22["Block 22\n0x49a378\n0x49a38b"]
    BB23["Block 23\n0x49a38c\n0x49a3d7"]
    BB24["Block 24\n0x49a3d8\n0x49a3e7"]
    BB25["Block 25\n0x49a3e8\n0x49a3f3"]
    BB26["Block 26\n0x49a3f4\n0x49a40b"]
    BB27["Block 27\n0x49a40c\n0x49a40f"]
    BB28["Block 28\n0x49a410\n0x49a4a7"]
    BB29["Block 29\n0x49a4a8\n0x49a4ab"]
    BB30["Block 30\n0x49a4ac\n0x49a4cb"]
    BB31["Block 31\n0x49a4cc\n0x49a4cf"]
    BB32["Block 32\n0x49a4d0\n0x49a4ef"]
    BB33["Block 33\n0x49a4f0\n0x49a4ff"]
    BB34["Block 34\n0x49a500\n0x49a50b"]
    BB35["Block 35\n0x49a50c\n0x49a577"]
    BB36["Block 36\n0x49a578\n0x49a57b"]
    BB37["Block 37\n0x49a57c\n0x49a58b"]
    BB38["Block 38\n0x49a58c\n0x49a59f"]
    BB39["Block 39\n0x49a5a0\n0x49a5af"]
    BB40["Block 40\n0x49a5b0\n0x49a5b3"]
    BB41["Block 41\n0x49a5b4\n0x49a5b7"]
    BB42["Block 42\n0x49a5b8\n0x49a5bb"]
    BB43["Block 43\n0x49a5bc\n0x49a5df"]
    BB44["Block 44\n0x49a5e0\n0x49a5eb"]
    BB45["Block 45\n0x49a5ec\n0x49a5ef"]
    BB46["Block 46\n0x49a5f0\n0x49a60b"]
    BB47["Block 47\n0x49a60c\n0x49a60f"]
    BB48["Block 48\n0x49a610\n0x49a657"]
    BB49["Block 49\n0x49a658\n0x49a667"]
    BB50["Block 50\n0x49a668\n0x49a66b"]
    BB51["Block 51\n0x49a66c\n0x49a68b"]
    BB52["Block 52\n0x49a68c\n0x49a68f"]
    BB53["Block 53\n0x49a690\n0x49a6af"]
    BB54["Block 54\n0x49a6b0\n0x49a6b7"]
    BB55["Block 55\n0x49a6b8\n0x49a6e3"]
    BB56["Block 56\n0x49a6e4\n0x49a6e7"]
    BB57["Block 57\n0x49a6e8\n0x49a6eb"]
    BB58["Block 58\n0x49a6ec\n0x49a70f"]
    BB59["Block 59\n0x49a710\n0x49a717"]
    BB60["Block 60\n0x49a718\n0x49a727"]
    BB61["Block 61\n0x49a728\n0x49a7cf"]
    BB62["Block 62\n0x49a7d0\n0x49a7db"]
    BB63["Block 63\n0x49a7dc\n0x49a7e7"]
    BB64["Block 64\n0x49a7e8\n0x49a7f3"]
    BB65["Block 65\n0x49a7f4\n0x49a7ff"]
    BB66["Block 66\n0x49a800\n0x49a80b"]
    BB67["Block 67\n0x49a80c\n0x49a817"]
    BB68["Block 68\n0x49a818\n0x49a823"]
    BB69["Block 69\n0x49a824\n0x49a82f"]
    BB70["Block 70\n0x49a830\n0x49a83b"]
    BB71["Block 71\n0x49a83c\n0x49a847"]
    BB72["Block 72\n0x49a848\n0x49a853"]
    BB73["Block 73\n0x49a854\n0x49a85f"]
    BB74["Block 74\n0x49a860\n0x49a86b"]
    BB75["Block 75\n0x49a86c\n0x49a87b"]
    BB76["Block 76\n0x49a87c\n0x49a87f"]
    BB77["Block 77\n0x49a880\n0x49a893"]
    BB78["Block 78\n0x49a894\n0x49a8a7"]
    BB79["Block 79\n0x49a8a8\n0x49a8b3"]
    BB80["Block 80\n0x49a8b4\n0x49a91f"]
    BB81["Block 81\n0x49a920\n0x49a923"]
    BB82["Block 82\n0x49a924\n0x49a92b"]
    BB83["Block 83\n0x49a92c\n0x49a93f"]
    BB84["Block 84\n0x49a940\n0x49a943"]
    BB85["Block 85\n0x49a944\n0x49a953"]
    BB86["Block 86\n0x49a954\n0x49a96f"]
    BB87["Block 87\n0x49a970\n0x49a973"]
    BB0 -->|"CONDITIONAL JUMP"| BB87
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB86
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB42
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB32
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB25
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB85
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB44
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB44
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB44
    BB50 -->|"CONDITIONAL JUMP"| BB44
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB24
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB75
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB75
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB59
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB83
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB83
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB83
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB53
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB24
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49a26c | 0x49a27b | 4 |
| 1 | 0x49a27c | 0x49a2b7 | 15 |
| 2 | 0x49a2b8 | 0x49a2bf | 2 |
| 3 | 0x49a2c0 | 0x49a2c7 | 2 |
| 4 | 0x49a2c8 | 0x49a2cf | 2 |
| 5 | 0x49a2d0 | 0x49a2d7 | 2 |
| 6 | 0x49a2d8 | 0x49a2df | 2 |
| 7 | 0x49a2e0 | 0x49a2e7 | 2 |
| 8 | 0x49a2e8 | 0x49a2ef | 2 |
| 9 | 0x49a2f0 | 0x49a2f7 | 2 |
| 10 | 0x49a2f8 | 0x49a2ff | 2 |
| 11 | 0x49a300 | 0x49a307 | 2 |
| 12 | 0x49a308 | 0x49a30f | 2 |
| 13 | 0x49a310 | 0x49a317 | 2 |
| 14 | 0x49a318 | 0x49a31f | 2 |
| 15 | 0x49a320 | 0x49a327 | 2 |
| 16 | 0x49a328 | 0x49a32f | 2 |
| 17 | 0x49a330 | 0x49a337 | 2 |
| 18 | 0x49a338 | 0x49a33f | 2 |
| 19 | 0x49a340 | 0x49a34f | 4 |
| 20 | 0x49a350 | 0x49a357 | 2 |
| 21 | 0x49a358 | 0x49a377 | 8 |
| 22 | 0x49a378 | 0x49a38b | 5 |
| 23 | 0x49a38c | 0x49a3d7 | 19 |
| 24 | 0x49a3d8 | 0x49a3e7 | 4 |
| 25 | 0x49a3e8 | 0x49a3f3 | 3 |
| 26 | 0x49a3f4 | 0x49a40b | 6 |
| 27 | 0x49a40c | 0x49a40f | 1 |
| 28 | 0x49a410 | 0x49a4a7 | 38 |
| 29 | 0x49a4a8 | 0x49a4ab | 1 |
| 30 | 0x49a4ac | 0x49a4cb | 8 |
| 31 | 0x49a4cc | 0x49a4cf | 1 |
| 32 | 0x49a4d0 | 0x49a4ef | 8 |
| 33 | 0x49a4f0 | 0x49a4ff | 4 |
| 34 | 0x49a500 | 0x49a50b | 3 |
| 35 | 0x49a50c | 0x49a577 | 27 |
| 36 | 0x49a578 | 0x49a57b | 1 |
| 37 | 0x49a57c | 0x49a58b | 4 |
| 38 | 0x49a58c | 0x49a59f | 5 |
| 39 | 0x49a5a0 | 0x49a5af | 4 |
| 40 | 0x49a5b0 | 0x49a5b3 | 1 |
| 41 | 0x49a5b4 | 0x49a5b7 | 1 |
| 42 | 0x49a5b8 | 0x49a5bb | 1 |
| 43 | 0x49a5bc | 0x49a5df | 9 |
| 44 | 0x49a5e0 | 0x49a5eb | 3 |
| 45 | 0x49a5ec | 0x49a5ef | 1 |
| 46 | 0x49a5f0 | 0x49a60b | 7 |
| 47 | 0x49a60c | 0x49a60f | 1 |
| 48 | 0x49a610 | 0x49a657 | 18 |
| 49 | 0x49a658 | 0x49a667 | 4 |
| 50 | 0x49a668 | 0x49a66b | 1 |
| 51 | 0x49a66c | 0x49a68b | 8 |
| 52 | 0x49a68c | 0x49a68f | 1 |
| 53 | 0x49a690 | 0x49a6af | 8 |
| 54 | 0x49a6b0 | 0x49a6b7 | 2 |
| 55 | 0x49a6b8 | 0x49a6e3 | 11 |
| 56 | 0x49a6e4 | 0x49a6e7 | 1 |
| 57 | 0x49a6e8 | 0x49a6eb | 1 |
| 58 | 0x49a6ec | 0x49a70f | 9 |
| 59 | 0x49a710 | 0x49a717 | 2 |
| 60 | 0x49a718 | 0x49a727 | 4 |
| 61 | 0x49a728 | 0x49a7cf | 42 |
| 62 | 0x49a7d0 | 0x49a7db | 3 |
| 63 | 0x49a7dc | 0x49a7e7 | 3 |
| 64 | 0x49a7e8 | 0x49a7f3 | 3 |
| 65 | 0x49a7f4 | 0x49a7ff | 3 |
| 66 | 0x49a800 | 0x49a80b | 3 |
| 67 | 0x49a80c | 0x49a817 | 3 |
| 68 | 0x49a818 | 0x49a823 | 3 |
| 69 | 0x49a824 | 0x49a82f | 3 |
| 70 | 0x49a830 | 0x49a83b | 3 |
| 71 | 0x49a83c | 0x49a847 | 3 |
| 72 | 0x49a848 | 0x49a853 | 3 |
| 73 | 0x49a854 | 0x49a85f | 3 |
| 74 | 0x49a860 | 0x49a86b | 3 |
| 75 | 0x49a86c | 0x49a87b | 4 |
| 76 | 0x49a87c | 0x49a87f | 1 |
| 77 | 0x49a880 | 0x49a893 | 5 |
| 78 | 0x49a894 | 0x49a8a7 | 5 |
| 79 | 0x49a8a8 | 0x49a8b3 | 3 |
| 80 | 0x49a8b4 | 0x49a91f | 27 |
| 81 | 0x49a920 | 0x49a923 | 1 |
| 82 | 0x49a924 | 0x49a92b | 2 |
| 83 | 0x49a92c | 0x49a93f | 5 |
| 84 | 0x49a940 | 0x49a943 | 1 |
| 85 | 0x49a944 | 0x49a953 | 4 |
| 86 | 0x49a954 | 0x49a96f | 7 |
| 87 | 0x49a970 | 0x49a973 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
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
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 28 | 34 |
| 26 | 35 |
| 24 | 36 |
| 36 | 37 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 47 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 52 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 71 | 74 |
| 74 | 75 |
| 69 | 76 |
| 43 | 77 |
| 77 | 78 |
| 80 | 81 |
| 82 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f400, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000a3d, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000792, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x32a610, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x32a610, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (const, 0x96, 4) |
| call_arg | callee: (const, 0x96, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000a9d, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100008ba, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamZoneModels_Gangs["StreamZoneModels_Gangs"]
    StreamVehiclesAndPeds_Always_caller["StreamVehiclesAndPeds_Always"]
    StreamVehiclesAndPeds_Always_caller --> StreamZoneModels_Gangs
    StreamZoneModels_Gangs_caller["StreamZoneModels_Gangs"]
    StreamZoneModels_Gangs_caller --> StreamZoneModels_Gangs
    TellStreamingWhichGangsAreNeeded_callee["TellStreamingWhichGangsAreNeeded"]
    StreamZoneModels_Gangs -->|"call"| TellStreamingWhichGangsAreNeeded_callee
    RequestModel_callee["RequestModel"]
    StreamZoneModels_Gangs -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    StreamZoneModels_Gangs -->|"call"| RequestModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamZoneModels_Gangs -->|"call"| RemoveModel_callee
    CountMembers_callee["CountMembers"]
    StreamZoneModels_Gangs -->|"call"| CountMembers_callee
    rand_callee["rand"]
    StreamZoneModels_Gangs -->|"call"| rand_callee
    RequestModel_callee["RequestModel"]
    StreamZoneModels_Gangs -->|"call"| RequestModel_callee
    CountMembers_callee["CountMembers"]
    StreamZoneModels_Gangs -->|"call"| CountMembers_callee
    GetMember_callee["GetMember"]
    StreamZoneModels_Gangs -->|"call"| GetMember_callee
    CountMembers_callee["CountMembers"]
    StreamZoneModels_Gangs -->|"call"| CountMembers_callee
    GetMember_callee["GetMember"]
    StreamZoneModels_Gangs -->|"call"| GetMember_callee
    CountMembers_callee["CountMembers"]
    StreamZoneModels_Gangs -->|"call"| CountMembers_callee
    None_callee[""]
    StreamZoneModels_Gangs -->|"call"| None_callee
    None_callee[""]
    StreamZoneModels_Gangs -->|"call"| None_callee
    RemoveModel_callee["RemoveModel"]
    StreamZoneModels_Gangs -->|"call"| RemoveModel_callee
    CountMembers_callee["CountMembers"]
    StreamZoneModels_Gangs -->|"call"| CountMembers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamVehiclesAndPeds_Always` | `CStreaming` | `0x492cfc` |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x328be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TellStreamingWhichGangsAreNeeded` | `CGangWars` | `0x31f400` | `0x49a35c` | No | Yes | TellStreamingWhichGangsAreNeeded |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49a450` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49a498` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49a57c` | No | No |  |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49a5d0` | No | Yes | CountMembers |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x49a610` | No | Yes | rand |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49a65c` | No | No |  |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49a680` | No | Yes | CountMembers |
| `GetMember` | `CLoadedCarGroup` | `0x32a610` | `0x49a698` | No | Yes | GetMember |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49a6a4` | No | Yes | CountMembers |
| `GetMember` | `CLoadedCarGroup` | `0x32a610` | `0x49a6c0` | No | Yes | GetMember |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49a6d8` | No | Yes | CountMembers |
| `(const, 0x96, 4)` | `—` | `(const, 0x96, 4)` | `0x49a7ac` | No | No |  |
| `(const, 0x96, 4)` | `—` | `(const, 0x96, 4)` | `0x49a7b4` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49a928` | No | No |  |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x49a934` | No | Yes | CountMembers |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456a0` | — | — | DATA | No | Yes |
| `0x328bec` | CStreaming::StreamZoneModels_Gangs | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c70` | — | — | INDIRECTION | No | Yes |
| `0x8b0a00` | — | — | DATA | No | Yes |
| `0x492d78` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStreaming::StreamZoneModels_Gangs | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

