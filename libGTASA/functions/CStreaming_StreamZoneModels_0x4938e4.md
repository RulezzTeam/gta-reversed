# Function: `StreamZoneModels`

> **Qualified Name:** `CStreaming::StreamZoneModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4938e4` |
| **Signature** | `void StreamZoneModels(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 457 |
| **Body Range** | `0x4938e4` .. `0x494007` |

## Function Metadata

**Comment:**

streaming.cpp:5468
DWARF DIE: 486d90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4938e4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamZoneModels(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: PickPedMIToStreamInForCurrentZone @ 0x31fbb0 | CPopCycle
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: UInt16[21] * | UInt16[21
 * TYPE: int | int
 * TYPE: UInt32[3] * | UInt32[3
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 * TYPE: Int32 * | Int32
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: CVector * | CVector
 */

/* streaming.cpp:5468
   DWARF DIE: 486d90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::StreamZoneModels(CVector *posn)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  CStreamingInfo *pCVar9;
  int32 iVar10;
  Int32 *pIVar11;
  bool bVar12;
  Int32 IVar13;
  Int32 index;
  CStreamingInfo *pCVar14;
  int *piVar15;
  ulong uVar16;
  UInt32 (*paUVar17) [3];
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  UInt16 (*paUVar25) [21];
  
                    /* Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 index2@[???]
                       Unresolved local var: int32 IndexToBeRemoved@[???] */
  uVar3 = ms_numPedsLoaded;
  if (CPopCycle::m_pCurrZoneInfo == (CZoneInfo *)0x0) {
    return;
  }
                    /* Begin: inline bool8 IsPopulationCheatActive(void) */
  if (((((((CCheat::m_aCheatsActive[0x30] != '\0' || CCheat::m_aCheatsActive[0x2f] != '\0') ||
          CCheat::m_aCheatsActive[0x31] != '\0') || CCheat::m_aCheatsActive[0x32] != '\0') ||
        CCheat::m_aCheatsActive[0x34] != '\0') || CCheat::m_aCheatsActive[0x35] != '\0') ||
      CCheat::m_aCheatsActive[0x4e] != '\0') || CCheat::m_aCheatsActive[0x53] != '\0') {
    return;
  }
  if (ms_currentZoneType == (*(ushort *)&CPopCycle::m_pCurrZoneInfo->field_0xf & 0x1f)) {
    if (timeBeforeNextLoad < 0) {
      if (ms_pedsLoaded[0] == -1) {
        lVar18 = 0;
        IVar13 = -1;
      }
      else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline int32 GetNumRefs(CBaseModelInfo * this) */
        if (CModelInfo::ms_modelInfoPtrs[ms_pedsLoaded[0]]->m_numRefs == 0) {
          lVar18 = 0;
          IVar13 = ms_pedsLoaded[0];
        }
        else {
          if (ms_pedsLoaded[1] == -1) {
            IVar13 = -1;
          }
          else {
            IVar13 = ms_pedsLoaded[1];
            if (CModelInfo::ms_modelInfoPtrs[ms_pedsLoaded[1]]->m_numRefs != 0) {
              if (ms_pedsLoaded[2] == -1) {
                IVar13 = -1;
              }
              else {
                IVar13 = ms_pedsLoaded[2];
                if (CModelInfo::ms_modelInfoPtrs[ms_pedsLoaded[2]]->m_numRefs != 0) {
                  if (ms_pedsLoaded[3] == -1) {
                    IVar13 = -1;
                  }
                  else {
                    IVar13 = ms_pedsLoaded[3];
                    if (CModelInfo::ms_modelInfoPtrs[ms_pedsLoaded[3]]->m_numRefs != 0) {
                      if (ms_pedsLoaded[4] == -1) {
                        IVar13 = -1;
                      }
                      else {
                        IVar13 = ms_pedsLoaded[4];
                        if (CModelInfo::ms_modelInfoPtrs[ms_pedsLoaded[4]]->m_numRefs != 0) {
                          if (ms_pedsLoaded[5] == -1) {
                            IVar13 = -1;
                          }
                          else {
                            IVar13 = ms_pedsLoaded[5];
                            if (CModelInfo::ms_modelInfoPtrs[ms_pedsLoaded[5]]->m_numRefs != 0) {
                              if (ms_pedsLoaded[6] == -1) {
                                IVar13 = -1;
                              }
                              else {
                                IVar13 = ms_pedsLoaded[6];
                                if (CModelInfo::ms_modelInfoPtrs[ms_pedsLoaded[6]]->m_numRefs != 0)
                                {
                                  if (ms_pedsLoaded[7] == -1) {
                                    IVar13 = -1;
                                    lVar18 = 7;
                                  }
                                  else {
                                    if (CModelInfo::ms_modelInfoPtrs[ms_pedsLoaded[7]]->m_numRefs !=
                                        0) goto LAB_00493c14;
                                    lVar18 = 7;
                                    IVar13 = ms_pedsLoaded[7];
                                  }
                                  goto LAB_00493ec4;
                                }
                              }
                              lVar18 = 6;
                              goto LAB_00493ec4;
                            }
                          }
                          lVar18 = 5;
                          goto LAB_00493ec4;
                        }
                      }
                      lVar18 = 4;
                      goto LAB_00493ec4;
                    }
                  }
                  lVar18 = 3;
                  goto LAB_00493ec4;
                }
              }
              lVar18 = 2;
              goto LAB_00493ec4;
            }
          }
          lVar18 = 1;
        }
      }
LAB_00493ec4:
      index = CPopCycle::PickPedMIToStreamInForCurrentZone();
      if ((index != IVar13) && (-1 < index)) {
        RequestModel(index,10);
        iVar10 = ms_numPedsLoaded;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        bVar12 = ms_numPedsLoaded == 8;
        ms_aInfoForModel[index].m_flags = ms_aInfoForModel[index].m_flags & 0xfd;
        if (bVar12) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
          pCVar14 = ms_aInfoForModel + IVar13;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
          bVar4 = ms_aInfoForModel[IVar13].m_flags;
          uVar3 = bVar4 & 0xfd;
          ms_aInfoForModel[IVar13].m_flags = (uint8)uVar3;
          pCVar9 = ms_pStartLoadedList;
          if ((bVar4 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
            if (ms_aInfoForModel[IVar13].m_status == '\x01') {
              if (pCVar14->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
                uVar3 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
                sVar8 = (short)((uint)((int)pCVar14 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                        -0x3333;
                pCVar14->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
                ms_aInfoForModel[IVar13].m_prevIndex = (short)(uVar3 >> 2) * -0x3333;
                pCVar9->m_nextIndex = sVar8;
                *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                    (int)CStreamingInfo::ms_pArrayBase) +
                           (long)pCVar14->m_nextIndex * 0x14 + 2) = sVar8;
              }
            }
            else if ((uVar3 >> 3 & 1) == 0) {
              RemoveModel(IVar13);
            }
          }
          ms_pedsLoaded[lVar18] = -1;
        }
        else {
          ms_numPedsLoaded = iVar10 + 1;
        }
        pIVar11 = ms_pedsLoaded;
        do {
          piVar15 = pIVar11;
          pIVar11 = piVar15 + 1;
        } while (-1 < *piVar15);
        *piVar15 = index;
        timeBeforeNextLoad = 300;
      }
      goto LAB_00493c14;
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 pedsLoaded@[???] */
    lVar18 = 0;
    do {
      iVar1 = *(int *)((long)ms_pedsLoaded + lVar18);
      if (-1 < iVar1) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
        pCVar14 = ms_aInfoForModel + iVar1;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        bVar4 = ms_aInfoForModel[iVar1].m_flags;
        uVar2 = bVar4 & 0xfd;
        ms_aInfoForModel[iVar1].m_flags = (uint8)uVar2;
        pCVar9 = ms_pStartLoadedList;
        if ((bVar4 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (ms_aInfoForModel[iVar1].m_status == '\x01') {
            if (pCVar14->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
              sVar8 = (short)((uint)((int)pCVar14 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                      -0x3333;
              uVar2 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
              pCVar14->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
              ms_aInfoForModel[iVar1].m_prevIndex = (short)(uVar2 >> 2) * -0x3333;
              pCVar9->m_nextIndex = sVar8;
              *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                  (int)CStreamingInfo::ms_pArrayBase) +
                         (long)pCVar14->m_nextIndex * 0x14 + 2) = sVar8;
            }
          }
          else if ((uVar2 >> 3 & 1) == 0) {
            RemoveModel(iVar1);
          }
        }
        *(undefined4 *)((long)ms_pedsLoaded + lVar18) = 0xffffffff;
      }
      lVar18 = lVar18 + 4;
    } while (lVar18 != 0x20);
    if ((int)uVar3 < 5) {
      uVar3 = 4;
    }
    ms_currentZoneType = *(ushort *)&CPopCycle::m_pCurrZoneInfo->field_0xf & 0x1f;
    ms_numPedsLoaded = 0;
    if (0 < (int)uVar3) {
      lVar18 = 0;
      do {
        IVar13 = CPopCycle::PickPedMIToStreamInForCurrentZone();
        if (IVar13 < 0) {
          IVar13 = -1;
        }
        else {
          RequestModel(IVar13,10);
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
          ms_numPedsLoaded = ms_numPedsLoaded + 1;
          ms_aInfoForModel[IVar13].m_flags = ms_aInfoForModel[IVar13].m_flags & 0xfd;
        }
        ms_pedsLoaded[lVar18] = IVar13;
        lVar18 = lVar18 + 1;
      } while (lVar18 < (long)(ulong)uVar3);
    }
    timeBeforeNextLoad = 300;
  }
  timeBeforeNextLoad = timeBeforeNextLoad + -1;
LAB_00493c14:
  IVar13 = CurrentGangMemberToLoad;
  if (timeBeforeNextGangLoad < 0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: Int32 OldGangMemberToLoad@[???] */
    timeBeforeNextGangLoad = 0x226;
    iVar1 = CurrentGangMemberToLoad + 1;
    lVar18 = 0;
    CurrentGangMemberToLoad = iVar1 % 0x15;
    do {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: int32 mask@[???] */
      if ((1 << (ulong)((uint)lVar18 & 0x1f) & (int)ms_loadedGangs) != 0) {
        paUVar17 = CPopulation::m_TranslationArray + lVar18 + 0x12;
                    /* Begin: lexical_block_6_0_0
                       Unresolved local var: Int32 NumPedsInGroup@[???]
                       Unresolved local var: Int32 OldInMemory1@[???]
                       Unresolved local var: Int32 OldInMemory2@[???]
                       Unresolved local var: Int32 NewInMemory1@[???]
                       Unresolved local var: Int32 NewInMemory2@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
        sVar8 = CPopulation::m_nNumPedsInGroup[(*paUVar17)[0]];
        lVar23 = (long)sVar8;
                    /* Begin: lexical_block_6_0_0_1 - Disjoint
                       Unresolved local var: Int32 Index@[???] */
        if (0 < sVar8) {
          iVar6 = 0;
          iVar21 = (int)sVar8;
          if (iVar21 != 0) {
            iVar6 = iVar1 / iVar21;
          }
          paUVar25 = CPopulation::m_PedGroups;
          uVar16 = (ulong)(uint)(iVar1 - iVar6 * iVar21);
          iVar6 = 0;
          iVar22 = (int)sVar8;
          if (iVar21 != 0) {
            iVar6 = IVar13 / iVar22;
          }
          iVar21 = 0;
          if (iVar22 != 0) {
            iVar21 = CurrentGangMemberToLoad / iVar22;
          }
          iVar7 = 0;
          if (iVar22 != 0) {
            iVar7 = (CurrentGangMemberToLoad + 1) / iVar22;
          }
          uVar24 = (ulong)(uint)(CurrentGangMemberToLoad - iVar21 * iVar22);
          uVar20 = (ulong)(uint)((CurrentGangMemberToLoad + 1) - iVar7 * iVar22);
          uVar19 = (ulong)(uint)(IVar13 - iVar6 * iVar22);
          do {
            if (((uVar20 == 0) || (uVar24 == 0)) || (uVar19 != 0 && uVar16 != 0)) {
              if (((uVar16 != 0) && (uVar19 != 0)) && (uVar24 == 0 || uVar20 == 0)) {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
                RequestModel((uint)*(UInt16 *)((long)paUVar25 + (ulong)(*paUVar17)[0] * 0x15 * 2),2)
                ;
              }
            }
            else {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
              uVar5 = *(UInt16 *)((long)paUVar25 + (ulong)(*paUVar17)[0] * 0x15 * 2);
              pCVar14 = ms_aInfoForModel + uVar5;
              bVar4 = ms_aInfoForModel[uVar5].m_flags;
              uVar3 = bVar4 & 0xfd;
              ms_aInfoForModel[uVar5].m_flags = (uint8)uVar3;
              pCVar9 = ms_pStartLoadedList;
              if ((bVar4 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
                if (ms_aInfoForModel[uVar5].m_status == '\x01') {
                  if (pCVar14->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
                    sVar8 = (short)((uint)((int)pCVar14 - (int)CStreamingInfo::ms_pArrayBase) >> 2)
                            * -0x3333;
                    uVar3 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
                    pCVar14->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
                    ms_aInfoForModel[uVar5].m_prevIndex = (short)(uVar3 >> 2) * -0x3333;
                    pCVar9->m_nextIndex = sVar8;
                    *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                        (int)CStreamingInfo::ms_pArrayBase) +
                               (long)pCVar14->m_nextIndex * 0x14 + 2) = sVar8;
                  }
                }
                else {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
                  if ((uVar3 >> 3 & 1) == 0) {
                    RemoveModel((uint)uVar5);
                  }
                }
              }
            }
            uVar19 = uVar19 - 1;
            uVar16 = uVar16 - 1;
            uVar24 = uVar24 - 1;
            uVar20 = uVar20 - 1;
            lVar23 = lVar23 + -1;
            paUVar25 = (UInt16 (*) [21])((long)paUVar25 + 2);
          } while (lVar23 != 0);
        }
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 10);
  }
  else {
    timeBeforeNextGangLoad = timeBeforeNextGangLoad + -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4938e4` | **COPY** | `(unique, 0x100006bf, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 1 | `0x493910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x493910` | **CBRANCH** | `` | `(ram, 0x493e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x49395c` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000167, 1), (unique, 0x10000168, 1)` | Boolean OR |
| 4 | `0x49395c` | **CBRANCH** | `` | `(ram, 0x493e4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x49395c` | **BOOL_OR** | `(unique, 0x10000167, 1)` | `(unique, 0x10000171, 1), (unique, 0x10000172, 1)` | Boolean OR |
| 6 | `0x49395c` | **INT_NOTEQUAL** | `(unique, 0x10000168, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x49395c` | **BOOL_OR** | `(unique, 0x10000171, 1)` | `(unique, 0x10000173, 1), (unique, 0x10000174, 1)` | Boolean OR |
| 8 | `0x49395c` | **INT_NOTEQUAL** | `(unique, 0x10000172, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x49395c` | **BOOL_OR** | `(unique, 0x10000173, 1)` | `(unique, 0x10000175, 1), (unique, 0x10000176, 1)` | Boolean OR |
| 10 | `0x49395c` | **INT_NOTEQUAL** | `(unique, 0x10000174, 1)` | `(ram, 0xa76915, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x49395c` | **BOOL_OR** | `(unique, 0x10000175, 1)` | `(unique, 0x10000177, 1), (unique, 0x10000178, 1)` | Boolean OR |
| 12 | `0x49395c` | **INT_NOTEQUAL** | `(unique, 0x10000176, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x49395c` | **BOOL_OR** | `(unique, 0x10000177, 1)` | `(unique, 0x10000179, 1), (unique, 0x1000017a, 1)` | Boolean OR |
| 14 | `0x49395c` | **INT_NOTEQUAL** | `(unique, 0x10000178, 1)` | `(ram, 0xa76912, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x49395c` | **BOOL_OR** | `(unique, 0x10000179, 1)` | `(unique, 0x1000017b, 1), (unique, 0x1000017c, 1)` | Boolean OR |
| 16 | `0x49395c` | **INT_NOTEQUAL** | `(unique, 0x1000017a, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x49395c` | **INT_NOTEQUAL** | `(unique, 0x1000017b, 1)` | `(ram, 0xa76910, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x49395c` | **INT_NOTEQUAL** | `(unique, 0x1000017c, 1)` | `(ram, 0xa7690f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x493964` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000703, 8)` | Load value from memory address |
| 20 | `0x493964` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x493964` | **CAST** | `(unique, 0x10000703, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 22 | `0x49396c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 23 | `0x49396c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x493974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a10, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 25 | `0x493978` | **CBRANCH** | `` | `(ram, 0x493a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x493988` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xa72ea4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 27 | `0x493988` | **CBRANCH** | `` | `(ram, 0x493c04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x493998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a14, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 29 | `0x49399c` | **CBRANCH** | `` | `(ram, 0x493e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4939a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a14, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4939ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x4939ac` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4939ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000307, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4939b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x4939b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4939b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 37 | `0x4939b4` | **CBRANCH** | `` | `(ram, 0x493e78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4939bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 39 | `0x4939c0` | **CBRANCH** | `` | `(ram, 0x493e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4939c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a18, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x4939c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x4939c8` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4939c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4939cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x4939cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4939d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 47 | `0x4939d0` | **CBRANCH** | `` | `(ram, 0x493e84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4939d0` | **COPY** | `(unique, 0x100006eb, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 49 | `0x4939d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 50 | `0x4939dc` | **CBRANCH** | `` | `(ram, 0x493e8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4939e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a1c, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x4939e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x4939e4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4939e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000317, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4939e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x4939e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4939ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 58 | `0x4939ec` | **CBRANCH** | `` | `(ram, 0x493e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4939ec` | **COPY** | `(unique, 0x100006ef, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 60 | `0x4939f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a20, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 61 | `0x4939f8` | **CBRANCH** | `` | `(ram, 0x493e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4939fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a20, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x493a00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x493a00` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x493a00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000031f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x493a04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x493a04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x493a08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 69 | `0x493a08` | **CBRANCH** | `` | `(ram, 0x493e9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x493a08` | **COPY** | `(unique, 0x100006f3, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 71 | `0x493a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a24, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 72 | `0x493a14` | **CBRANCH** | `` | `(ram, 0x493ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x493a18` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a24, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x493a1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x493a1c` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x493a1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000327, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x493a20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x493a20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x493a24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 80 | `0x493a24` | **CBRANCH** | `` | `(ram, 0x493ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x493a24` | **COPY** | `(unique, 0x100006f7, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 82 | `0x493a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a28, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 83 | `0x493a30` | **CBRANCH** | `` | `(ram, 0x493eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x493a34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a28, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x493a38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x493a38` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x493a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000032f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x493a3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x493a3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x493a40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 91 | `0x493a40` | **CBRANCH** | `` | `(ram, 0x493eb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x493a40` | **COPY** | `(unique, 0x100006fb, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 93 | `0x493a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a2c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 94 | `0x493a4c` | **CBRANCH** | `` | `(ram, 0x493ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x493a50` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a2c, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x493a54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x493a54` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x493a54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000337, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x493a58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x493a58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x493a5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 102 | `0x493a5c` | **CBRANCH** | `` | `(ram, 0x493ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x493a5c` | **COPY** | `(unique, 0x100006ff, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 104 | `0x493a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a30, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 105 | `0x493a68` | **CBRANCH** | `` | `(ram, 0x493ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x493a6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa72a30, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x493a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x493a70` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x493a70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x493a74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x493a74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x493a78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 113 | `0x493a78` | **CBRANCH** | `` | `(ram, 0x493c14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x493a7c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 115 | `0x493a80` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |
| 116 | `0x493a80` | **COPY** | `(unique, 0x100006e7, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 117 | `0x493aa4` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x493ab8` | **INT_ADD** | `(unique, 0x10000713, 8)` | `(unique, 0x1000070b, 8), (register, 0x40c8, 8)` | Integer addition |
| 119 | `0x493ab8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x493ab8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x493ab8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x493ab8` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x493ab8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x493ab8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x493ab8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x493ab8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x493ab8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x493ab8` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 154 | `0x493ab8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000713, 8)` | Type cast without changing bit representation |
| 155 | `0x493abc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 156 | `0x493abc` | **CBRANCH** | `` | `(ram, 0x493b5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x493ac0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x493ac0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001cf, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x493ac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x493ac4` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x493ac4` | **PTRADD** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000217, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x493ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x493ac8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 164 | `0x493ac8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x493acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 166 | `0x493acc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x493acc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x493acc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x493acc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x493acc` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x493acc` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x493acc` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x493acc` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x493acc` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x493acc` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x493acc` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x493acc` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x493acc` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x493acc` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x493acc` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x493acc` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x493acc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x493acc` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x493acc` | **PTRADD** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000227, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x493acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x493acc` | **COPY** | `(unique, 0x100006a7, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 197 | `0x493ad0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000055, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 198 | `0x493ad0` | **CBRANCH** | `` | `(ram, 0x493b58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x493ad0` | **INT_RIGHT** | `(unique, 0x10000054, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x493ad0` | **INT_AND** | `(unique, 0x10000055, 1)` | `(unique, 0x10000054, 1), (const, 0x1, 1)` | Bitwise AND |
| 201 | `0x493ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x493ad8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x493ad8` | **PTRADD** | `(unique, 0x100004af, 8)` | `(unique, 0x100002b7, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x493ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x493adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 206 | `0x493ae0` | **CBRANCH** | `` | `(ram, 0x493b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x493ae4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 208 | `0x493ae4` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x493ae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 210 | `0x493aec` | **CBRANCH** | `` | `(ram, 0x493b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x493b0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 212 | `0x493b0c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x493b14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000071b, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 214 | `0x493b14` | **CAST** | `(unique, 0x1000071b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 215 | `0x493b18` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000014d, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 216 | `0x493b1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8)` | Load value from memory address |
| 217 | `0x493b1c` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x493b20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 219 | `0x493b20` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x493b24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x493b28` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000149, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 222 | `0x493b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 223 | `0x493b2c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x493b2c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x493b2c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x493b2c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x493b2c` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x493b2c` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x493b2c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x493b2c` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x493b2c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x493b2c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x493b2c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x493b2c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x493b2c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x493b2c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x493b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 251 | `0x493b30` | **SUBPIECE** | `(unique, 0x10000149, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x493b30` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x493b30` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x493b30` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x493b30` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x493b30` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x493b30` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x493b30` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x493b30` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x493b30` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x493b30` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x493b30` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x493b30` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x493b30` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x493b30` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x493b30` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x493b30` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x493b30` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x493b30` | **PTRADD** | `(unique, 0x100004bf, 8)` | `(unique, 0x100001e7, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x493b30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004bf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x493b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 282 | `0x493b34` | **SUBPIECE** | `(unique, 0x1000014d, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x493b34` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x493b34` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x493b34` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x493b34` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x493b34` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x493b34` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x493b34` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x493b34` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x493b34` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x493b34` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x493b34` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x493b34` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x493b34` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x493b34` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x493b34` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x493b34` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x493b34` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100006a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x493b38` | **PIECE** | `(unique, 0x100001a7, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 311 | `0x493b3c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 312 | `0x493b3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 313 | `0x493b3c` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x493b44` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 315 | `0x493b44` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100001a7, 8), (unique, 0x51700, 8)` | Integer addition |
| 316 | `0x493b48` | **INT_ADD** | `(unique, 0x1000071f, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 317 | `0x493b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 318 | `0x493b48` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x493b48` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x493b48` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x493b48` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x493b48` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x493b48` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x493b48` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x493b48` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x493b48` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x493b48` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x493b48` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x493b48` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x493b48` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x493b48` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x493b48` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x493b48` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x493b48` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000071f, 8)` | Type cast without changing bit representation |
| 345 | `0x493b4c` | **BRANCH** | `` | `(ram, 0x493b58, 1)` | Unconditional jump to target address |
| 346 | `0x493b50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 347 | `0x493b50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 348 | `0x493b50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 349 | `0x493b50` | **CBRANCH** | `` | `(ram, 0x493b58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x493b54` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 351 | `0x493b54` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x493b54` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x493b54` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x493b54` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x493b54` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x493b54` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x493b54` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x493b54` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x493b54` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x493b54` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x493b54` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x493b54` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x493b54` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x493b54` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x493b54` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x493b54` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x493b58` | **INT_ADD** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (register, 0x40c8, 8)` | Integer addition |
| 378 | `0x493b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 379 | `0x493b58` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x493b58` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x493b58` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x493b58` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x493b58` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x493b58` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x493b58` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x493b58` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x493b58` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x493b58` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x493b58` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x493b58` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x493b58` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x493b58` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x493b58` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x493b58` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x493b58` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x493b58` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x493b58` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x493b58` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x493b58` | **CAST** | `(unique, 0x10000727, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 433 | `0x493b58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000072f, 8)` | Type cast without changing bit representation |
| 434 | `0x493b5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 435 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x493b5c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x493b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 462 | `0x493b64` | **CBRANCH** | `` | `(ram, 0x493ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x493b74` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000737, 8)` | Load value from memory address |
| 464 | `0x493b74` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x493b74` | **CAST** | `(unique, 0x10000737, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 466 | `0x493b80` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000073f, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 467 | `0x493b80` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 468 | `0x493b80` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 469 | `0x493b80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006bf, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x493b80` | **CAST** | `(unique, 0x1000073f, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| 471 | `0x493b88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 472 | `0x493b88` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 473 | `0x493b90` | **COPY** | `(ram, 0xa72a7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x493b94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000743, 4)` | Signed integer less-than (<) |
| 475 | `0x493b94` | **CBRANCH** | `` | `(ram, 0x493bf4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 476 | `0x493b94` | **CAST** | `(unique, 0x10000743, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 477 | `0x493b98` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 478 | `0x493b9c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 479 | `0x493ba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fbb0, 8)` | Direct function call |
| 480 | `0x493ba8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x493ba8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x493ba8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x493ba8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(unique, 0x24300, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x493ba8` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x493ba8` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x493ba8` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x493ba8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x493ba8` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x493ba8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x493ba8` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x493ba8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x493ba8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x493ba8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x493ba8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x493bb0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 534 | `0x493bb0` | **CBRANCH** | `` | `(ram, 0x493be0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 535 | `0x493bbc` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0xa, 4)` | Direct function call |
| 536 | `0x493bbc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x493bbc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x493bbc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x493bbc` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x493bbc` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x493bbc` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x493bbc` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x493bbc` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x493bbc` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x493bbc` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x493bbc` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x493bbc` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x493bbc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x493bc0` | **INT_SEXT** | `(unique, 0x1000066f, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 563 | `0x493bc0` | **INT_SEXT** | `(unique, 0x10000677, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 564 | `0x493bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 565 | `0x493bc8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x493bc8` | **PTRADD** | `(unique, 0x100004cf, 8)` | `(unique, 0x10000237, 8), (unique, 0x1000066f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x493bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004cf, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x493bcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1, 4)` | Integer addition |
| 569 | `0x493bd0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 570 | `0x493bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 571 | `0x493bd4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x493bd4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x493bd4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x493bd4` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x493bd4` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x493bd4` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x493bd4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x493bd4` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x493bd4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x493bd4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x493bd4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x493bd4` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x493bd4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x493bd4` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x493bd4` | **PTRADD** | `(unique, 0x100004df, 8)` | `(unique, 0x10000247, 8), (unique, 0x10000677, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x493bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004df, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x493bdc` | **BRANCH** | `` | `(ram, 0x493be4, 1)` | Unconditional jump to target address |
| 600 | `0x493be0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 601 | `0x493be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 4)` | Store value to memory address |
| 602 | `0x493be4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x493be4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x493be4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x493be4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x493be4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x493be4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(unique, 0x22f00, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x493be4` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x493be4` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x493be4` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x493be4` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x493be4` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x493be4` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x493be4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x493be4` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x493be4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x493be4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x493be4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x493be4` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x493be4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x493be4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x493be4` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x493be4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f7, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x493be8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 658 | `0x493bf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000747, 8)` | Signed integer less-than (<) |
| 659 | `0x493bf0` | **CBRANCH** | `` | `(ram, 0x493ba8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 660 | `0x493bf0` | **CAST** | `(unique, 0x10000747, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 661 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(unique, 0x24300, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x493bf4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x493bfc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| 687 | `0x493c04` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0xa72ea4, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x493c04` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x493c04` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x493c04` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x493c0c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 714 | `0x493c14` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x493c14` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x493c14` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x493c14` | **COPY** | `(unique, 0x100006c7, 4)` | `(ram, 0xa72eac, 4)` | Direct copy/assignment of a value |
| 741 | `0x493c20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xa72ea8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 742 | `0x493c20` | **CBRANCH** | `` | `(ram, 0x493c30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 743 | `0x493c24` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72ea8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 744 | `0x493c2c` | **BRANCH** | `` | `(ram, 0x493e4c, 1)` | Unconditional jump to target address |
| 745 | `0x493c50` | **COPY** | `(ram, 0xa72ea8, 4)` | `(const, 0x226, 4)` | Direct copy/assignment of a value |
| 746 | `0x493c58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72eac, 4), (const, 0x1, 4)` | Integer addition |
| 747 | `0x493c70` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 748 | `0x493c7c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0x15, 4)` | Signed integer remainder / modulo |
| 749 | `0x493c88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x493c88` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x493c88` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(unique, 0x55700, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x493c88` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x493c98` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000092, 4), (const, 0x1f, 4)` | Bitwise AND |
| 777 | `0x493c98` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 778 | `0x493c98` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 779 | `0x493c98` | **SUBPIECE** | `(unique, 0x10000092, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 780 | `0x493ca0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | Bitwise AND |
| 781 | `0x493ca0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xa72a80, 2)` | Sign-extend integer to a larger bit-width |
| 782 | `0x493ca4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 783 | `0x493ca4` | **CBRANCH** | `` | `(ram, 0x493e40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 784 | `0x493cbc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8)` | Load value from memory address |
| 785 | `0x493cbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 786 | `0x493cbc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x493cbc` | **INT_ADD** | `(unique, 0x100004ef, 8)` | `(register, 0x4098, 8), (const, 0x12, 8)` | Integer addition |
| 788 | `0x493cbc` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100001bf, 8), (unique, 0x100004ef, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x493cbc` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x493cc4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 791 | `0x493cc4` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 792 | `0x493cc4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x493cc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000347, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x493ccc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 795 | `0x493ccc` | **CBRANCH** | `` | `(ram, 0x493e40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 796 | `0x493ce4` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 797 | `0x493ce4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 798 | `0x493ce4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 799 | `0x493ce4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | Signed integer division |
| 800 | `0x493ce4` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x493ce4` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 802 | `0x493ce8` | **PTRSUB** | `(register, 0x40d8, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x493cec` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 804 | `0x493cec` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 805 | `0x493cec` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x1000075b, 4)` | Zero-extend integer to a larger bit-width |
| 806 | `0x493cec` | **CAST** | `(unique, 0x1000075b, 4)` | `(unique, 0x55700, 4)` | Type cast without changing bit representation |
| 807 | `0x493cf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72eac, 4), (const, 0x1, 4)` | Integer addition |
| 808 | `0x493cf4` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 809 | `0x493cf4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 810 | `0x493cf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 811 | `0x493cf4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x100006c7, 4), (register, 0x40c8, 4)` | Signed integer division |
| 812 | `0x493cf4` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x493cf4` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 814 | `0x493cf8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 815 | `0x493cf8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 816 | `0x493cf8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 817 | `0x493cf8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(ram, 0xa72eac, 4), (register, 0x40c8, 4)` | Signed integer division |
| 818 | `0x493cf8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x493cfc` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 820 | `0x493cfc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 821 | `0x493cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 822 | `0x493cfc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | Signed integer division |
| 823 | `0x493cfc` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x493d00` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 825 | `0x493d00` | **INT_SUB** | `(unique, 0x55700, 4)` | `(ram, 0xa72eac, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 826 | `0x493d00` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1000075f, 4)` | Zero-extend integer to a larger bit-width |
| 827 | `0x493d00` | **CAST** | `(unique, 0x1000075f, 4)` | `(unique, 0x55700, 4)` | Type cast without changing bit representation |
| 828 | `0x493d04` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 829 | `0x493d04` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 830 | `0x493d04` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000763, 4)` | Zero-extend integer to a larger bit-width |
| 831 | `0x493d04` | **CAST** | `(unique, 0x10000763, 4)` | `(unique, 0x55700, 4)` | Type cast without changing bit representation |
| 832 | `0x493d08` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 833 | `0x493d08` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x100006c7, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 834 | `0x493d08` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000767, 4)` | Zero-extend integer to a larger bit-width |
| 835 | `0x493d08` | **CAST** | `(unique, 0x10000767, 4)` | `(unique, 0x55700, 4)` | Type cast without changing bit representation |
| 836 | `0x493d0c` | **BRANCH** | `` | `(ram, 0x493d1c, 1)` | Unconditional jump to target address |
| 837 | `0x493d10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 838 | `0x493d10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 839 | `0x493d10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 840 | `0x493d10` | **CBRANCH** | `` | `(ram, 0x493e24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 841 | `0x493d14` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 842 | `0x493d14` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 843 | `0x493d14` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x493d14` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x493d14` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x493d14` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x493d14` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x493d14` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x493d14` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x493d14` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x493d14` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x493d14` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x493d14` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x493d14` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x493d14` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x493d14` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x493d14` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x493d14` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x493d18` | **BRANCH** | `` | `(ram, 0x493e20, 1)` | Unconditional jump to target address |
| 870 | `0x493d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 871 | `0x493d1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x493d1c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x493d1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x493d1c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x493d1c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x493d1c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x493d1c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x493d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 904 | `0x493d2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 905 | `0x493d2c` | **CBRANCH** | `` | `(ram, 0x493dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 906 | `0x493d30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 907 | `0x493d30` | **CBRANCH** | `` | `(ram, 0x493dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 908 | `0x493d38` | **CBRANCH** | `` | `(ram, 0x493dec, 1), (unique, 0x1000013c, 1)` | Conditional branch based on boolean condition |
| 909 | `0x493d38` | **BOOL_AND** | `(unique, 0x1000013c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 910 | `0x493d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8)` | Load value from memory address |
| 911 | `0x493d3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 912 | `0x493d3c` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x493d48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 914 | `0x493d48` | **INT_MULT** | `(unique, 0x10000607, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Integer multiplication |
| 915 | `0x493d48` | **INT_ADD** | `(unique, 0x10000793, 8)` | `(unique, 0x1000078b, 8), (unique, 0x10000783, 8)` | Integer addition |
| 916 | `0x493d48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 917 | `0x493d48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 918 | `0x493d48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 919 | `0x493d48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 920 | `0x493d48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 921 | `0x493d48` | **INT_MULT** | `(unique, 0x10000783, 8)` | `(unique, 0x10000607, 8), (const, 0x2, 8)` | Integer multiplication |
| 922 | `0x493d48` | **CAST** | `(unique, 0x1000078b, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 923 | `0x493d48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000793, 8)` | Type cast without changing bit representation |
| 924 | `0x493d50` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x493d50` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001d7, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x493d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 927 | `0x493d54` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x493d54` | **PTRADD** | `(unique, 0x100004ff, 8)` | `(unique, 0x10000257, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x493d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ff, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x493d58` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 931 | `0x493d58` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 932 | `0x493d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 933 | `0x493d5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 934 | `0x493d5c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x493d5c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x493d5c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x493d5c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x493d5c` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x493d5c` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x493d5c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x493d5c` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x493d5c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x493d5c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x493d5c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x493d5c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x493d5c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x493d5c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x493d5c` | **PTRADD** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000267, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x493d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000050f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x493d5c` | **COPY** | `(unique, 0x100006af, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 964 | `0x493d60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 965 | `0x493d60` | **CBRANCH** | `` | `(ram, 0x493e24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 966 | `0x493d60` | **INT_RIGHT** | `(unique, 0x100000be, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 967 | `0x493d60` | **INT_AND** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000be, 1), (const, 0x1, 1)` | Bitwise AND |
| 968 | `0x493d68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 969 | `0x493d68` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x493d68` | **PTRADD** | `(unique, 0x1000051f, 8)` | `(unique, 0x100002c7, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 971 | `0x493d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x493d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 973 | `0x493d70` | **CBRANCH** | `` | `(ram, 0x493d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 974 | `0x493d74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000617, 8)` | Load value from memory address |
| 975 | `0x493d74` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x493d78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 977 | `0x493d7c` | **CBRANCH** | `` | `(ram, 0x493e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 978 | `0x493da8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 979 | `0x493da8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 980 | `0x493db0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000079b, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 981 | `0x493db0` | **CAST** | `(unique, 0x1000079b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 982 | `0x493db4` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000157, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 983 | `0x493db8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8)` | Load value from memory address |
| 984 | `0x493db8` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x493dbc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 986 | `0x493dbc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 987 | `0x493dc0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 988 | `0x493dc4` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000153, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 989 | `0x493dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 990 | `0x493dc8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x493dc8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x493dc8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x493dc8` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x493dc8` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x493dc8` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x493dc8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x493dc8` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x493dc8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x493dc8` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x493dc8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x493dc8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x493dc8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x493dc8` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x493dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1018 | `0x493dcc` | **SUBPIECE** | `(unique, 0x10000153, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1019 | `0x493dcc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x493dcc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x493dcc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x493dcc` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x493dcc` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x493dcc` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x493dcc` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x493dcc` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x493dcc` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x493dcc` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x493dcc` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x493dcc` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x493dcc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x493dcc` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x493dcc` | **PTRADD** | `(unique, 0x1000052f, 8)` | `(unique, 0x100001f7, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x493dcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000052f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x493dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1049 | `0x493dd0` | **SUBPIECE** | `(unique, 0x10000157, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1050 | `0x493dd0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x493dd0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x493dd0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x493dd0` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x493dd0` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x493dd0` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x493dd0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x493dd0` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x493dd0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x493dd0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x493dd0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x493dd0` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x493dd0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x493dd0` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x493dd4` | **PIECE** | `(unique, 0x100001af, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 1078 | `0x493dd8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000627, 8)` | Load value from memory address |
| 1079 | `0x493dd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1080 | `0x493dd8` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x493de0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 1082 | `0x493de0` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100001af, 8), (unique, 0x51700, 8)` | Integer addition |
| 1083 | `0x493de4` | **INT_ADD** | `(unique, 0x1000079f, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1084 | `0x493de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1085 | `0x493de4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x493de4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x493de4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x493de4` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x493de4` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x493de4` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x493de4` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x493de4` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x493de4` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x493de4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x493de4` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x493de4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x493de4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x493de4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x493de4` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x493de4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x493de4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000079f, 8)` | Type cast without changing bit representation |
| 1112 | `0x493de8` | **BRANCH** | `` | `(ram, 0x493e24, 1)` | Unconditional jump to target address |
| 1113 | `0x493dec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1114 | `0x493df4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1115 | `0x493dfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1116 | `0x493dfc` | **CBRANCH** | `` | `(ram, 0x493e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x493e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1118 | `0x493e00` | **CBRANCH** | `` | `(ram, 0x493e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x493e08` | **CBRANCH** | `` | `(ram, 0x493e24, 1), (unique, 0x10000197, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x493e08` | **BOOL_OR** | `(unique, 0x10000197, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1121 | `0x493e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8)` | Load value from memory address |
| 1122 | `0x493e0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1123 | `0x493e0c` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x493e18` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1125 | `0x493e18` | **INT_MULT** | `(unique, 0x10000637, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Integer multiplication |
| 1126 | `0x493e18` | **INT_ADD** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000773, 8), (unique, 0x1000076b, 8)` | Integer addition |
| 1127 | `0x493e18` | **INT_MULT** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000637, 8), (const, 0x2, 8)` | Integer multiplication |
| 1128 | `0x493e18` | **CAST** | `(unique, 0x10000773, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 1129 | `0x493e18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000077b, 8)` | Type cast without changing bit representation |
| 1130 | `0x493e1c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 1131 | `0x493e1c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1132 | `0x493e1c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x493e1c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x493e1c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x493e1c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x493e1c` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x493e1c` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x493e1c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x493e1c` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x493e1c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x493e1c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x493e1c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x493e1c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x493e1c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x493e24` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1159 | `0x493e24` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x493e24` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x493e24` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x493e28` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1186 | `0x493e2c` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1187 | `0x493e30` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1188 | `0x493e34` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1189 | `0x493e38` | **INT_ADD** | `(unique, 0x100007af, 8)` | `(unique, 0x100007a7, 8), (const, 0x2, 8)` | Integer addition |
| 1190 | `0x493e38` | **CAST** | `(unique, 0x100007a7, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 1191 | `0x493e38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007af, 8)` | Type cast without changing bit representation |
| 1192 | `0x493e3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1193 | `0x493e3c` | **CBRANCH** | `` | `(ram, 0x493d1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x493e40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 1195 | `0x493e40` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x493e40` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x493e40` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x493e44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 1222 | `0x493e48` | **CBRANCH** | `` | `(ram, 0x493c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1223 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(unique, 0x78c00, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x493e4c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x493e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1250 | `0x493e68` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 1251 | `0x493e68` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 1252 | `0x493e68` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 1253 | `0x493e68` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 1254 | `0x493e68` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 1255 | `0x493e68` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 1256 | `0x493e68` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 1257 | `0x493e68` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 1258 | `0x493e68` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 1259 | `0x493e68` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 1260 | `0x493e68` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 1261 | `0x493e68` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 1262 | `0x493e68` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 1263 | `0x493e68` | **COPY** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2)` | Direct copy/assignment of a value |
| 1264 | `0x493e68` | **COPY** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4)` | Direct copy/assignment of a value |
| 1265 | `0x493e68` | **COPY** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4)` | Direct copy/assignment of a value |
| 1266 | `0x493e68` | **COPY** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4)` | Direct copy/assignment of a value |
| 1267 | `0x493e68` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 1268 | `0x493e68` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 1269 | `0x493e68` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1270 | `0x493e68` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 1271 | `0x493e68` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 1272 | `0x493e68` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 1273 | `0x493e68` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 1274 | `0x493e68` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 1275 | `0x493e68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1276 | `0x493e68` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 1277 | `0x493e68` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 1278 | `0x493e68` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 1279 | `0x493e68` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 1280 | `0x493e68` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 1281 | `0x493e68` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 1282 | `0x493e68` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 1283 | `0x493e68` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 1284 | `0x493e68` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 1285 | `0x493e68` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 1286 | `0x493e68` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 1287 | `0x493e68` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 1288 | `0x493e68` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 1289 | `0x493e68` | **COPY** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2)` | Direct copy/assignment of a value |
| 1290 | `0x493e68` | **COPY** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4)` | Direct copy/assignment of a value |
| 1291 | `0x493e68` | **COPY** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4)` | Direct copy/assignment of a value |
| 1292 | `0x493e68` | **COPY** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4)` | Direct copy/assignment of a value |
| 1293 | `0x493e68` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 1294 | `0x493e68` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 1295 | `0x493e68` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1296 | `0x493e68` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 1297 | `0x493e68` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 1298 | `0x493e68` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 1299 | `0x493e68` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 1300 | `0x493e68` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 1301 | `0x493e68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1302 | `0x493e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1303 | `0x493e68` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 1304 | `0x493e68` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 1305 | `0x493e68` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 1306 | `0x493e68` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 1307 | `0x493e68` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 1308 | `0x493e68` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 1309 | `0x493e68` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 1310 | `0x493e68` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 1311 | `0x493e68` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 1312 | `0x493e68` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 1313 | `0x493e68` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 1314 | `0x493e68` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 1315 | `0x493e68` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 1316 | `0x493e68` | **COPY** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2)` | Direct copy/assignment of a value |
| 1317 | `0x493e68` | **COPY** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4)` | Direct copy/assignment of a value |
| 1318 | `0x493e68` | **COPY** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4)` | Direct copy/assignment of a value |
| 1319 | `0x493e68` | **COPY** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4)` | Direct copy/assignment of a value |
| 1320 | `0x493e68` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 1321 | `0x493e68` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 1322 | `0x493e68` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 1323 | `0x493e68` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 1324 | `0x493e68` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 1325 | `0x493e68` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 1326 | `0x493e68` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 1327 | `0x493e68` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 1328 | `0x493e68` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 1329 | `0x493e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1330 | `0x493e6c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1331 | `0x493e70` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1332 | `0x493e74` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |
| 1333 | `0x493e78` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1334 | `0x493e7c` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |
| 1335 | `0x493e7c` | **COPY** | `(unique, 0x100006e3, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 1336 | `0x493e80` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1337 | `0x493e84` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1338 | `0x493e84` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006eb, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x493e88` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |
| 1340 | `0x493e8c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1341 | `0x493e90` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1342 | `0x493e90` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006ef, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x493e94` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |
| 1344 | `0x493e98` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1345 | `0x493e9c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1346 | `0x493e9c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006f3, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x493ea0` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |
| 1348 | `0x493ea4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1349 | `0x493ea8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1350 | `0x493ea8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006f7, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x493eac` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |
| 1352 | `0x493eb0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1353 | `0x493eb4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1354 | `0x493eb4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006fb, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x493eb8` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |
| 1356 | `0x493ebc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1357 | `0x493ec0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1358 | `0x493ec0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006ff, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x493ec4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fbb0, 8)` | Direct function call |
| 1360 | `0x493ec4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x493ec4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006e7, 4), (register, 0x4098, 4), (register, 0x4098, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x493ec4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x493ec4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x493ec4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x493ec4` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x493ec4` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x493ec4` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x493ec4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x493ec4` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x493ec4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x493ec4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x493ec4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x493ec4` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x493ec4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x493ecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 1389 | `0x493ed0` | **CBRANCH** | `` | `(ram, 0x493c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x493ed4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1391 | `0x493ed4` | **CBRANCH** | `` | `(ram, 0x493c14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1392 | `0x493ee0` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0xa, 4)` | Direct function call |
| 1393 | `0x493ee0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x493ee0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x493ee0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x493ee0` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x493ee0` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x493ee0` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x493ee0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x493ee0` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x493ee0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x493ee0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x493ee0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x493ee0` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x493ee0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x493ee0` | **COPY** | `(unique, 0x100006c3, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 1420 | `0x493ef8` | **INT_SEXT** | `(unique, 0x1000067f, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1421 | `0x493ef8` | **INT_SEXT** | `(unique, 0x10000687, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1422 | `0x493efc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1423 | `0x493efc` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x493efc` | **PTRADD** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000277, 8), (unique, 0x1000067f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1425 | `0x493efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x493f08` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 1427 | `0x493f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a7c, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 1428 | `0x493f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1429 | `0x493f10` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x493f10` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x493f10` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x493f10` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x493f10` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x493f10` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x493f10` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x493f10` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x493f10` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x493f10` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x493f10` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x493f10` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x493f10` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x493f10` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x493f10` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x493f10` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x493f10` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x493f10` | **PTRADD** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000287, 8), (unique, 0x10000687, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1457 | `0x493f10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x493f14` | **CBRANCH** | `` | `(ram, 0x493fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1459 | `0x493f18` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x493f18` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100001df, 8), (unique, 0x1000068f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x493f18` | **INT_SEXT** | `(unique, 0x1000068f, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 1462 | `0x493f18` | **INT_SEXT** | `(unique, 0x10000697, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 1463 | `0x493f18` | **INT_SEXT** | `(unique, 0x1000069f, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 1464 | `0x493f1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1465 | `0x493f1c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x493f1c` | **PTRADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000297, 8), (unique, 0x10000697, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1467 | `0x493f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x493f20` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 1469 | `0x493f20` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1470 | `0x493f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1471 | `0x493f24` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1472 | `0x493f24` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x493f24` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x493f24` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x493f24` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x493f24` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x493f24` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x493f24` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x493f24` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x493f24` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x493f24` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x493f24` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x493f24` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x493f24` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x493f24` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x493f24` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x493f24` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x493f24` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x493f24` | **PTRADD** | `(unique, 0x1000056f, 8)` | `(unique, 0x100002a7, 8), (unique, 0x1000069f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1500 | `0x493f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x493f24` | **COPY** | `(unique, 0x100006b7, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 1502 | `0x493f28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000115, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1503 | `0x493f28` | **CBRANCH** | `` | `(ram, 0x493fd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x493f28` | **INT_RIGHT** | `(unique, 0x10000114, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1505 | `0x493f28` | **INT_AND** | `(unique, 0x10000115, 1)` | `(unique, 0x10000114, 1), (const, 0x1, 1)` | Bitwise AND |
| 1506 | `0x493f2c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 1507 | `0x493f2c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 1508 | `0x493f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1509 | `0x493f38` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x493f38` | **PTRADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x100002d7, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1511 | `0x493f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x493f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1513 | `0x493f40` | **CBRANCH** | `` | `(ram, 0x493fc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1514 | `0x493f44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8)` | Load value from memory address |
| 1515 | `0x493f44` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x493f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1517 | `0x493f4c` | **CBRANCH** | `` | `(ram, 0x493fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x493f78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000467, 8)` | Load value from memory address |
| 1519 | `0x493f78` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x493f80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1521 | `0x493f80` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1522 | `0x493f84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 1523 | `0x493f84` | **SUBPIECE** | `(register, 0x4058, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1524 | `0x493f88` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000074f, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1525 | `0x493f88` | **CAST** | `(unique, 0x1000074f, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1526 | `0x493f8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1527 | `0x493f90` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000163, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1528 | `0x493f94` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000015f, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 1529 | `0x493f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000657, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1530 | `0x493f98` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x493f98` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x493f98` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x493f98` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x493f98` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x493f98` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x493f98` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x493f98` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x493f98` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x493f98` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x493f98` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x493f98` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x493f98` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x493f98` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x493f98` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x493f98` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x493f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1557 | `0x493f9c` | **SUBPIECE** | `(unique, 0x1000015f, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1558 | `0x493f9c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x493f9c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x493f9c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x493f9c` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x493f9c` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x493f9c` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x493f9c` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x493f9c` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x493f9c` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x493f9c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x493f9c` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x493f9c` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x493f9c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x493f9c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x493f9c` | **PTRADD** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000207, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1585 | `0x493f9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000058f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x493fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000477, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1587 | `0x493fa0` | **SUBPIECE** | `(unique, 0x10000163, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1588 | `0x493fa0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x493fa0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x493fa0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x493fa0` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x493fa0` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x493fa0` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x493fa0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x493fa0` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x493fa0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x493fa0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x493fa0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x493fa0` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x493fa0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x493fa0` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x493fa4` | **PIECE** | `(unique, 0x100001b7, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 1615 | `0x493fa8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8)` | Load value from memory address |
| 1616 | `0x493fa8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1617 | `0x493fa8` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x493fb0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 1619 | `0x493fb0` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100001b7, 8), (unique, 0x51700, 8)` | Integer addition |
| 1620 | `0x493fb4` | **INT_ADD** | `(unique, 0x10000753, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 1621 | `0x493fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1622 | `0x493fb4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x493fb4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x493fb4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x493fb4` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x493fb4` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x493fb4` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x493fb4` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x493fb4` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x493fb4` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x493fb4` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x493fb4` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x493fb4` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x493fb4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x493fb4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000753, 8)` | Type cast without changing bit representation |
| 1648 | `0x493fb8` | **BRANCH** | `` | `(ram, 0x493fd4, 1)` | Unconditional jump to target address |
| 1649 | `0x493fbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100006c3, 4), (const, 0x1, 4)` | Integer addition |
| 1650 | `0x493fc4` | **BRANCH** | `` | `(ram, 0x493fdc, 1)` | Unconditional jump to target address |
| 1651 | `0x493fc8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1652 | `0x493fc8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1653 | `0x493fc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1654 | `0x493fc8` | **CBRANCH** | `` | `(ram, 0x493fd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1655 | `0x493fd0` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4098, 4)` | Direct function call |
| 1656 | `0x493fd0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x493fd0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x493fd0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72ea4, 4)` | `(ram, 0xa72ea4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x493fd0` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x493fd0` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x493fd0` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x493fd0` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x493fd0` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x493fd0` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x493fd0` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x493fd0` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x493fd0` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x493fd0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x493fd4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x493fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1708 | `0x493fd8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x493fd8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x493fd8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x493fd8` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x493fd8` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x493fd8` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x493fd8` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x493fd8` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x493fd8` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x493fd8` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x493fd8` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x493fd8` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x493fd8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x493fd8` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x493fd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ff, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1735 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (ram, 0xa72eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (ram, 0xa7690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (ram, 0xa76910, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (ram, 0xa76911, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (ram, 0xa76912, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (ram, 0xa76914, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (ram, 0xa7692e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (ram, 0xa76933, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x493fdc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x493fe0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x493fe0` | **COPY** | `(unique, 0x100006cb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1762 | `0x493fe4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1763 | `0x493fe4` | **MULTIEQUAL** | `(unique, 0x100006db, 8)` | `(unique, 0x100006cb, 8), (unique, 0x100006d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x493fe4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1765 | `0x493fe4` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100006db, 8)` | Direct copy/assignment of a value |
| 1766 | `0x493fe8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 1767 | `0x493fe8` | **CBRANCH** | `` | `(ram, 0x493fe4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1768 | `0x493fe8` | **COPY** | `(unique, 0x100006d3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1769 | `0x493fec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1770 | `0x493fec` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x493fec` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x493fec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x493fec` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x493fec` | **INDIRECT** | `(ram, 0xa72ea8, 4)` | `(ram, 0xa72ea8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x493fec` | **INDIRECT** | `(ram, 0xa72eac, 4)` | `(ram, 0xa72eac, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x493fec` | **INDIRECT** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x493fec` | **INDIRECT** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x493fec` | **INDIRECT** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x493fec` | **INDIRECT** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x493fec` | **INDIRECT** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x493fec` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x493fec` | **INDIRECT** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x493fec` | **INDIRECT** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x493fec` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x493ff4` | **COPY** | `(ram, 0xa72ea4, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| 1796 | `0x493ff8` | **BRANCH** | `` | `(ram, 0x493c14, 1)` | Unconditional jump to target address |
| 1797 | `0x493ffc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1798 | `0x494000` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 1799 | `0x494004` | **BRANCH** | `` | `(ram, 0x493ec4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INT_SREM | Signed integer remainder / modulo |
| INT_LEFT | Left bit shift |
| INT_SDIV | Signed integer division |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar24 | (register, 0x40d0, 8) | ? | — | 764 | 2850 | 2086 |
| uVar24 | (register, 0x40d0, 8) | ? | — | 732 | 2850 | 2118 |
| uVar24 | (register, 0x40d0, 8) | ? | — | 883 | 2850 | 1967 |
| lVar23 | (register, 0x40c8, 8) | ? | — | 885 | 2841 | 1956 |
| lVar23 | (register, 0x40c8, 8) | ? | — | 670 | 2841 | 2171 |
| lVar23 | (register, 0x40c8, 8) | ? | — | 885 | 2841 | 1956 |
| paUVar25 | (unique, 0x23700, 8) | ? | — | 2858 | 4998 | 2140 |
| paUVar25 | (register, 0x40d8, 8) | ? | — | 2858 | 4997 | 2139 |
| paUVar25 | (register, 0x40d8, 8) | ? | — | 704 | 2858 | 2154 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 762 | 2818 | 2056 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 735 | 2818 | 2083 |
| uVar20 | (register, 0x40c0, 8) | ? | — | 884 | 2818 | 1934 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 745 | 2806 | 2061 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 738 | 2806 | 2068 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 881 | 2806 | 1925 |
| iVar22 | (register, 0x40c8, 4) | ? | — | 718 | 2979 | 2261 |
| iVar21 | (unique, 0x6bf00, 4) | ? | — | 730 | 1910 | 1180 |
| iVar21 | (unique, 0x6bf00, 4) | ? | — | 720 | 1910 | 1190 |
| iVar21 | (unique, 0x6bf00, 4) | ? | — | 723 | 1910 | 1187 |
| iVar21 | (register, 0x40c8, 4) | ? | — | 699 | 2827 | 2128 |
| uVar16 | (register, 0x40a8, 8) | ? | — | 756 | 2791 | 2035 |
| uVar16 | (register, 0x40a8, 8) | ? | — | 707 | 2791 | 2084 |
| uVar16 | (register, 0x40a8, 8) | ? | — | 882 | 2791 | 1909 |
| piVar15 | (register, 0x4040, 8) | ? | — | 512 | 4963 | 4451 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1158 | 2846 | 1688 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1269 | 2808 | 1539 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 898 | 2779 | 1881 |
| lVar18 | (register, 0x4098, 8) | ? | — | 898 | 4775 | 3877 |
| lVar18 | (register, 0x4098, 8) | ? | — | 625 | 2779 | 2154 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 1269 | 4742 | 3473 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 1219 | 2808 | 1589 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 2804 | 4761 | 1957 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 337 | 2804 | 2467 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 987 | 2804 | 1817 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 991 | 2804 | 1813 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 993 | 2804 | 1811 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 996 | 2804 | 1808 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 1001 | 2804 | 1803 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 1004 | 2804 | 1800 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 1007 | 2804 | 1797 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 1010 | 2804 | 1794 |
| lVar18 | (register, 0x40b8, 8) | ? | — | 1012 | 2804 | 1792 |
| lVar18 | (register, 0x40c8, 8) | ? | — | 1045 | 2846 | 1801 |
| lVar18 | (register, 0x40c8, 8) | ? | — | 1035 | 2846 | 1811 |
| paUVar17 | (register, 0x40b0, 8) | ? | — | 4776 | 4815 | 39 |
| IVar13 | (unique, 0x100006c7, 4) | ? | — | 718 | 4960 | 4242 |
| IVar13 | (unique, 0x100006e3, 4) | ? | — | 2898 | 4964 | 2066 |
| IVar13 | (unique, 0x100006e7, 4) | ? | — | 2898 | 4965 | 2067 |
| IVar13 | (unique, 0x100006eb, 4) | ? | — | 2900 | 4966 | 2066 |
| IVar13 | (unique, 0x100006ef, 4) | ? | — | 2903 | 4967 | 2064 |
| IVar13 | (unique, 0x100006f3, 4) | ? | — | 2906 | 4968 | 2062 |
| IVar13 | (unique, 0x100006f7, 4) | ? | — | 2909 | 4969 | 2060 |
| IVar13 | (unique, 0x100006fb, 4) | ? | — | 2912 | 4970 | 2058 |
| IVar13 | (unique, 0x100006ff, 4) | ? | — | 2915 | 4971 | 2056 |
| IVar13 | (register, 0x4000, 4) | ? | — | 1224 | 4942 | 3718 |
| IVar13 | (register, 0x4098, 4) | ? | — | 1265 | 2958 | 1693 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2957 | 2958 | 1 |
| IVar13 | (register, 0x4098, 4) | ? | — | 346 | 4954 | 4608 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2898 | 2918 | 20 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2898 | 2915 | 17 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2898 | 2912 | 14 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2898 | 2909 | 11 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2898 | 2906 | 8 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2898 | 2903 | 5 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2898 | 2900 | 2 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2898 | 2899 | 1 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2900 | 2901 | 1 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2903 | 2904 | 1 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2906 | 2907 | 1 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2909 | 2910 | 1 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2912 | 2913 | 1 |
| IVar13 | (register, 0x4098, 4) | ? | — | 2915 | 2916 | 1 |
| bVar12 | (register, 0x108, 1) | ? | — | 386 | 395 | 9 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2342 | 4807 | 2465 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2336 | 4814 | 2478 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 2391 | 4821 | 2430 |
| index | (register, 0x4000, 4) | ? | — | 340 | 4949 | 4609 |
| pCVar9 | (unique, 0x100006a7, 8) | ? | — | 4738 | 4955 | 217 |
| pCVar9 | (unique, 0x100006af, 8) | ? | — | 4751 | 4956 | 205 |
| pCVar9 | (unique, 0x100006b7, 8) | ? | — | 4760 | 4957 | 197 |
| sVar8 | (unique, 0x4c700, 2) | ? | — | 669 | 2979 | 2310 |
| sVar8 | (unique, 0x74a00, 2) | ? | — | 1118 | 1147 | 29 |
| sVar8 | (unique, 0x74a00, 2) | ? | — | 476 | 498 | 22 |
| sVar8 | (unique, 0x74a00, 2) | ? | — | 850 | 879 | 29 |
| pIVar11 | (unique, 0x100006cb, 8) | ? | — | 2368 | 4961 | 2593 |
| pIVar11 | (unique, 0x100006d3, 8) | ? | — | 2368 | 4962 | 2594 |
| pIVar11 | (unique, 0x100006db, 8) | ? | — | 2368 | 4963 | 2595 |
| iVar10 | (unique, 0x100006c3, 4) | ? | — | 977 | 4959 | 3982 |
| uVar5 | (unique, 0x4a900, 2) | ? | — | 779 | 4947 | 4168 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1056 | 2922 | 1866 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 401 | 3031 | 2630 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 784 | 3000 | 2216 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 733 | 1908 | 1175 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 725 | 1908 | 1183 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 728 | 1908 | 1180 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 705 | 1912 | 1207 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 698 | 1912 | 1214 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 701 | 1912 | 1211 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 736 | 1911 | 1175 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 715 | 1911 | 1196 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 718 | 1911 | 1193 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 608 | 706 | 98 |
| iVar1 | (unique, 0x4d100, 4) | ? | — | 1046 | 4940 | 3894 |
| uVar3 | (unique, 0x24900, 4) | ? | — | 403 | 1952 | 1549 |
| uVar3 | (unique, 0x24900, 4) | ? | — | 786 | 1953 | 1167 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1220 | 4981 | 3761 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1198 | 1722 | 524 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 470 | 474 | 4 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 855 | 857 | 2 |
| uVar3 | (unique, 0x100006bf, 4) | ? | — | 1722 | 4980 | 3258 |
| uVar2 | (unique, 0x24900, 4) | ? | — | 1058 | 1954 | 896 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 1123 | 1125 | 2 |
| posn | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar24 | (register, 0x40d0, 8) | 0x493d1c | INT_EQUAL@0x493d30, INT_EQUAL@0x493df4, INT_SUB@0x493e2c |
| lVar23 | (register, 0x40c8, 8) | 0x493d1c | INT_ADD@0x493e34 |
| paUVar25 | (register, 0x40d8, 8) | 0x493d1c | CAST@0x493e18, CAST@0x493d48, CAST@0x493e38 |
| uVar20 | (register, 0x40c0, 8) | 0x493d1c | INT_EQUAL@0x493d2c, INT_EQUAL@0x493dec, INT_SUB@0x493e30 |
| uVar19 | (register, 0x40b8, 8) | 0x493d1c | INT_NOTEQUAL@0x493d1c, INT_NOTEQUAL@0x493e00, INT_SUB@0x493e24 |
| iVar21 | (unique, 0x6bf00, 4) | 0x493cf8 | INT_MULT@0x493d00 |
| uVar16 | (register, 0x40a8, 8) | 0x493d1c | INT_NOTEQUAL@0x493d24, INT_NOTEQUAL@0x493dfc, INT_SUB@0x493e28 |
| lVar18 | (register, 0x4098, 8) | 0x493c88 | SUBPIECE@0x493c98, INT_ADD@0x493cbc, INT_ADD@0x493e40 |
| lVar18 | (register, 0x40b8, 8) | 0x493ba8 | PTRADD@0x493be4, INT_ADD@0x493be8 |
| lVar18 | (register, 0x40b8, 8) | 0x493ec4 | PTRADD@0x493fd8 |
| lVar18 | (register, 0x40c8, 8) | 0x493ab8 | INT_ADD@0x493ab8, INT_ADD@0x493b58, INT_ADD@0x493b5c |
| IVar13 | (register, 0x4098, 4) | 0x493be4 | STORE@0x493be4 |
| IVar13 | (register, 0x4098, 4) | 0x493ec4 | INT_NOTEQUAL@0x493ecc, INT_SEXT@0x493f18, INT_SEXT@0x493f18, INT_SEXT@0x493f18, INT_SEX... |
| IVar13 | (register, 0x4098, 4) | 0x493ec0 | MULTIEQUAL@0x493ec4 |
| IVar13 | (register, 0x4098, 4) | 0x493eb4 | MULTIEQUAL@0x493ec4 |
| IVar13 | (register, 0x4098, 4) | 0x493ea8 | MULTIEQUAL@0x493ec4 |
| IVar13 | (register, 0x4098, 4) | 0x493e9c | MULTIEQUAL@0x493ec4 |
| IVar13 | (register, 0x4098, 4) | 0x493e90 | MULTIEQUAL@0x493ec4 |
| IVar13 | (register, 0x4098, 4) | 0x493e84 | MULTIEQUAL@0x493ec4 |
| pIVar11 | (unique, 0x100006db, 8) | 0x493fe4 | COPY@0x493fe4 |
| iVar7 | (unique, 0x6bf00, 4) | 0x493cfc | INT_MULT@0x493d04 |
| iVar6 | (unique, 0x6bf00, 4) | 0x493ce4 | INT_MULT@0x493cec |
| iVar6 | (unique, 0x6bf00, 4) | 0x493cf4 | INT_MULT@0x493d08 |
| uVar3 | (unique, 0x3b200, 4) | 0x493b80 | CAST@0x493b94, INT_ZEXT@0x493b9c |

### SSA Def-Use Graph

Nodes: 113 | Edges: 309

## Decompiler AST

Nodes: 3703 | Edges: 3702

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4938e4 | — |
| block_1 | BlockNode | B1 | 0x493e4c | — |
| block_2 | BlockNode | B2 | 0x493914 | — |
| block_3 | BlockNode | B3 | 0x493e4c | — |
| block_4 | BlockNode | B4 | 0x493960 | — |
| block_5 | BlockNode | B5 | 0x493a84 | — |
| block_6 | BlockNode | B6 | 0x493ab8 | — |
| block_7 | BlockNode | B7 | 0x493ac0 | — |
| block_8 | BlockNode | B8 | 0x493ad4 | — |
| block_9 | BlockNode | B9 | 0x493b50 | — |
| block_10 | BlockNode | B10 | 0x493b54 | — |
| block_11 | BlockNode | B11 | 0x493ae4 | — |
| block_12 | BlockNode | B12 | 0x493af0 | — |
| block_13 | BlockNode | B13 | 0x493b58 | — |
| block_14 | BlockNode | B14 | 0x493b5c | — |
| block_15 | BlockNode | B15 | 0x493b68 | — |
| block_16 | BlockNode | B16 | 0x493b80 | — |
| block_17 | BlockNode | B17 | 0x493b80 | — |
| block_18 | BlockNode | B18 | 0x493b98 | — |
| block_19 | BlockNode | B19 | 0x493ba8 | — |
| block_20 | BlockNode | B20 | 0x493be0 | — |
| block_21 | BlockNode | B21 | 0x493bb4 | — |
| block_22 | BlockNode | B22 | 0x493be4 | — |
| block_23 | BlockNode | B23 | 0x493bf4 | — |
| block_24 | BlockNode | B24 | 0x49397c | — |
| block_25 | BlockNode | B25 | 0x493c04 | — |
| block_26 | BlockNode | B26 | 0x49398c | — |
| block_27 | BlockNode | B27 | 0x493e6c | — |
| block_28 | BlockNode | B28 | 0x4939a0 | — |
| block_29 | BlockNode | B29 | 0x493e78 | — |
| block_30 | BlockNode | B30 | 0x4939b8 | — |
| block_31 | BlockNode | B31 | 0x493e80 | — |
| block_32 | BlockNode | B32 | 0x4939c4 | — |
| block_33 | BlockNode | B33 | 0x493e84 | — |
| block_34 | BlockNode | B34 | 0x4939d4 | — |
| block_35 | BlockNode | B35 | 0x493e8c | — |
| block_36 | BlockNode | B36 | 0x4939e0 | — |
| block_37 | BlockNode | B37 | 0x493e90 | — |
| block_38 | BlockNode | B38 | 0x4939f0 | — |
| block_39 | BlockNode | B39 | 0x493e98 | — |
| block_40 | BlockNode | B40 | 0x4939fc | — |
| block_41 | BlockNode | B41 | 0x493e9c | — |
| block_42 | BlockNode | B42 | 0x493a0c | — |
| block_43 | BlockNode | B43 | 0x493ea4 | — |
| block_44 | BlockNode | B44 | 0x493a18 | — |
| block_45 | BlockNode | B45 | 0x493ea8 | — |
| block_46 | BlockNode | B46 | 0x493a28 | — |
| block_47 | BlockNode | B47 | 0x493eb0 | — |
| block_48 | BlockNode | B48 | 0x493a34 | — |
| block_49 | BlockNode | B49 | 0x493eb4 | — |
| block_50 | BlockNode | B50 | 0x493a44 | — |
| block_51 | BlockNode | B51 | 0x493ebc | — |
| block_52 | BlockNode | B52 | 0x493a50 | — |
| block_53 | BlockNode | B53 | 0x493ec0 | — |
| block_54 | BlockNode | B54 | 0x493a60 | — |
| block_55 | BlockNode | B55 | 0x493ffc | — |
| block_56 | BlockNode | B56 | 0x493a6c | — |
| block_57 | BlockNode | B57 | 0x493a7c | — |
| block_58 | BlockNode | B58 | 0x493ec4 | — |
| block_59 | BlockNode | B59 | 0x493ed4 | — |
| block_60 | BlockNode | B60 | 0x493ed8 | — |
| block_61 | BlockNode | B61 | 0x493fbc | — |
| block_62 | BlockNode | B62 | 0x493f18 | — |
| block_63 | BlockNode | B63 | 0x493f2c | — |
| block_64 | BlockNode | B64 | 0x493fc8 | — |
| block_65 | BlockNode | B65 | 0x493fcc | — |
| block_66 | BlockNode | B66 | 0x493f44 | — |
| block_67 | BlockNode | B67 | 0x493f50 | — |
| block_68 | BlockNode | B68 | 0x493fd4 | — |
| block_69 | BlockNode | B69 | 0x493fdc | — |
| block_70 | BlockNode | B70 | 0x493fe4 | — |
| block_71 | BlockNode | B71 | 0x493fec | — |
| block_72 | BlockNode | B72 | 0x493c14 | — |
| block_73 | BlockNode | B73 | 0x493c30 | — |
| block_74 | BlockNode | B74 | 0x493c88 | — |
| block_75 | BlockNode | B75 | 0x493ca8 | — |
| block_76 | BlockNode | B76 | 0x493cd0 | — |
| block_77 | BlockNode | B77 | 0x493ce4 | — |
| block_78 | BlockNode | B78 | 0x493ce4 | — |
| block_79 | BlockNode | B79 | 0x493cf4 | — |
| block_80 | BlockNode | B80 | 0x493cf4 | — |
| block_81 | BlockNode | B81 | 0x493cf8 | — |
| block_82 | BlockNode | B82 | 0x493cf8 | — |
| block_83 | BlockNode | B83 | 0x493cfc | — |
| block_84 | BlockNode | B84 | 0x493cfc | — |
| block_85 | BlockNode | B85 | 0x493d1c | — |
| block_86 | BlockNode | B86 | 0x493d30 | — |
| block_87 | BlockNode | B87 | 0x493d34 | — |
| block_88 | BlockNode | B88 | 0x493dec | — |
| block_89 | BlockNode | B89 | 0x493e00 | — |
| block_90 | BlockNode | B90 | 0x493e04 | — |
| block_91 | BlockNode | B91 | 0x493e0c | — |
| block_92 | BlockNode | B92 | 0x493d3c | — |
| block_93 | BlockNode | B93 | 0x493d64 | — |
| block_94 | BlockNode | B94 | 0x493d10 | — |
| block_95 | BlockNode | B95 | 0x493d14 | — |
| block_96 | BlockNode | B96 | 0x493d74 | — |
| block_97 | BlockNode | B97 | 0x493d80 | — |
| block_98 | BlockNode | B98 | 0x493e24 | — |
| block_99 | BlockNode | B99 | 0x493e40 | — |
| block_100 | BlockNode | B100 | 0x493c24 | — |
| block_101 | BlockNode | B101 | 0x493e4c | — |
| stmt_0 | StmtNode | assignment | 0x4938e4 | 0 |
| expr_1 | ExprNode | (unique, 0x100006bf, 4) (ram, 0xa72a7c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x493910 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x493910 | 2 |
| expr_5 | ExprNode | None (ram, 0x493e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x49395c | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000167, 1), (unique, 0x10000168, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x49395c | 4 |
| expr_9 | ExprNode | None (ram, 0x493e4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x49395c | 5 |
| expr_11 | ExprNode | (unique, 0x10000167, 1) (unique, 0x10000171, 1), (unique, 0x10000172, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x49395c | 6 |
| expr_13 | ExprNode | (unique, 0x10000168, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x49395c | 7 |
| expr_15 | ExprNode | (unique, 0x10000171, 1) (unique, 0x10000173, 1), (unique, 0x10000174, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x49395c | 8 |
| expr_17 | ExprNode | (unique, 0x10000172, 1) (ram, 0xa7692e, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x49395c | 9 |
| expr_19 | ExprNode | (unique, 0x10000173, 1) (unique, 0x10000175, 1), (unique, 0x10000176, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x49395c | 10 |
| expr_21 | ExprNode | (unique, 0x10000174, 1) (ram, 0xa76915, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x49395c | 11 |
| expr_23 | ExprNode | (unique, 0x10000175, 1) (unique, 0x10000177, 1), (unique, 0x10000178, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x49395c | 12 |
| expr_25 | ExprNode | (unique, 0x10000176, 1) (ram, 0xa76914, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x49395c | 13 |
| expr_27 | ExprNode | (unique, 0x10000177, 1) (unique, 0x10000179, 1), (unique, 0x1000017a, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x49395c | 14 |
| expr_29 | ExprNode | (unique, 0x10000178, 1) (ram, 0xa76912, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x49395c | 15 |
| expr_31 | ExprNode | (unique, 0x10000179, 1) (unique, 0x1000017b, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x49395c | 16 |
| expr_33 | ExprNode | (unique, 0x1000017a, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x49395c | 17 |
| expr_35 | ExprNode | (unique, 0x1000017b, 1) (ram, 0xa76910, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49395c | 18 |
| expr_37 | ExprNode | (unique, 0x1000017c, 1) (ram, 0xa7690f, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x493964 | 19 |
| expr_39 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000703, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x493964 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (ram, 0xd90a08, 8), (const, 0xf, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x493964 | 21 |
| expr_43 | ExprNode | (unique, 0x10000703, 8) (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49396c | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49396c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x493974 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xa72a10, 4), (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x493978 | 25 |
| expr_51 | ExprNode | None (ram, 0x493a84, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x493988 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (ram, 0xa72ea4, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x493988 | 27 |
| expr_55 | ExprNode | None (ram, 0x493c04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x493998 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0xa72a14, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x49399c | 29 |
| expr_59 | ExprNode | None (ram, 0x493e6c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4939a8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a14, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4939ac | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4939ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000307, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4939ac | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000307, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x4939b0 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4939b0 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4939b4 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x4939b4 | 37 |
| expr_75 | ExprNode | None (ram, 0x493e78, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4939bc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (ram, 0xa72a18, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4939c0 | 39 |
| expr_79 | ExprNode | None (ram, 0x493e80, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4939c4 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a18, 4) | — | — |
| stmt_82 | StmtNode | load | 0x4939c8 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4939c8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000030f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4939c8 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000030f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | load | 0x4939cc | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4939cc | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4939d0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x4939d0 | 47 |
| expr_95 | ExprNode | None (ram, 0x493e84, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4939d0 | 48 |
| expr_97 | ExprNode | (unique, 0x100006eb, 4) (ram, 0xa72a18, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4939d8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0xa72a1c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4939dc | 50 |
| expr_101 | ExprNode | None (ram, 0x493e8c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4939e0 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a1c, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4939e4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4939e4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000317, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4939e4 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000317, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | load | 0x4939e8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4939e8 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4939ec | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x4939ec | 58 |
| expr_117 | ExprNode | None (ram, 0x493e90, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4939ec | 59 |
| expr_119 | ExprNode | (unique, 0x100006ef, 4) (ram, 0xa72a1c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4939f4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xa72a20, 4), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4939f8 | 61 |
| expr_123 | ExprNode | None (ram, 0x493e98, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4939fc | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a20, 4) | — | — |
| stmt_126 | StmtNode | load | 0x493a00 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x493a00 | 64 |
| expr_129 | ExprNode | (unique, 0x1000031f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x493a00 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | load | 0x493a04 | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x493a04 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x493a08 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x493a08 | 69 |
| expr_139 | ExprNode | None (ram, 0x493e9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x493a08 | 70 |
| expr_141 | ExprNode | (unique, 0x100006f3, 4) (ram, 0xa72a20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x493a10 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xa72a24, 4), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x493a14 | 72 |
| expr_145 | ExprNode | None (ram, 0x493ea4, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x493a18 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a24, 4) | — | — |
| stmt_148 | StmtNode | load | 0x493a1c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x493a1c | 75 |
| expr_151 | ExprNode | (unique, 0x10000327, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x493a1c | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000327, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | load | 0x493a20 | 77 |
| expr_155 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x493a20 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x493a24 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x493a24 | 80 |
| expr_161 | ExprNode | None (ram, 0x493ea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x493a24 | 81 |
| expr_163 | ExprNode | (unique, 0x100006f7, 4) (ram, 0xa72a24, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x493a2c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (ram, 0xa72a28, 4), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x493a30 | 83 |
| expr_167 | ExprNode | None (ram, 0x493eb0, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x493a34 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a28, 4) | — | — |
| stmt_170 | StmtNode | load | 0x493a38 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x493a38 | 86 |
| expr_173 | ExprNode | (unique, 0x1000032f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x493a38 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000032f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x493a3c | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x493a3c | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x493a40 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x493a40 | 91 |
| expr_183 | ExprNode | None (ram, 0x493eb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x493a40 | 92 |
| expr_185 | ExprNode | (unique, 0x100006fb, 4) (ram, 0xa72a28, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x493a48 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (ram, 0xa72a2c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x493a4c | 94 |
| expr_189 | ExprNode | None (ram, 0x493ebc, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x493a50 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a2c, 4) | — | — |
| stmt_192 | StmtNode | load | 0x493a54 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x493a54 | 97 |
| expr_195 | ExprNode | (unique, 0x10000337, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x493a54 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000337, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | load | 0x493a58 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x493a58 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x493a5c | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x493a5c | 102 |
| expr_205 | ExprNode | None (ram, 0x493ec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x493a5c | 103 |
| expr_207 | ExprNode | (unique, 0x100006ff, 4) (ram, 0xa72a2c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x493a64 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (ram, 0xa72a30, 4), (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x493a68 | 105 |
| expr_211 | ExprNode | None (ram, 0x493ffc, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x493a6c | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (ram, 0xa72a30, 4) | — | — |
| stmt_214 | StmtNode | load | 0x493a70 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x493a70 | 108 |
| expr_217 | ExprNode | (unique, 0x1000033f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x493a70 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000033f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | load | 0x493a74 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x493a74 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x493a78 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x493a78 | 113 |
| expr_227 | ExprNode | None (ram, 0x493c14, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x493a7c | 114 |
| expr_229 | ExprNode | (register, 0x40b8, 8) (const, 0x7, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x493a80 | 115 |
| expr_231 | ExprNode | None (ram, 0x493ec4, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x493a80 | 116 |
| expr_233 | ExprNode | (unique, 0x100006e7, 4) (ram, 0xa72a30, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x493aa4 | 117 |
| expr_235 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x493ab8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000713, 8) (unique, 0x1000070b, 8), (register, 0x40c8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x493ab8 | 119 |
| expr_239 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x493ab8 | 120 |
| expr_241 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x493ab8 | 121 |
| expr_243 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x493ab8 | 122 |
| expr_245 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x493ab8 | 123 |
| expr_247 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x493ab8 | 124 |
| expr_249 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x493ab8 | 125 |
| expr_251 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x493ab8 | 126 |
| expr_253 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x493ab8 | 127 |
| expr_255 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x493ab8 | 128 |
| expr_257 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x493ab8 | 129 |
| expr_259 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x493ab8 | 130 |
| expr_261 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x493ab8 | 131 |
| expr_263 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x493ab8 | 132 |
| expr_265 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x493ab8 | 133 |
| expr_267 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x493ab8 | 134 |
| expr_269 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x493ab8 | 135 |
| expr_271 | ExprNode | (ram, 0xa72ea4, 4) (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x493ab8 | 136 |
| expr_273 | ExprNode | (ram, 0xa72ea8, 4) (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x493ab8 | 137 |
| expr_275 | ExprNode | (ram, 0xa72eac, 4) (ram, 0xa72eac, 4), (ram, 0xa72eac, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x493ab8 | 138 |
| expr_277 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x493ab8 | 139 |
| expr_279 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (ram, 0xa76910, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x493ab8 | 140 |
| expr_281 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (ram, 0xa76911, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x493ab8 | 141 |
| expr_283 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (ram, 0xa76912, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x493ab8 | 142 |
| expr_285 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (ram, 0xa76914, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x493ab8 | 143 |
| expr_287 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x493ab8 | 144 |
| expr_289 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x493ab8 | 145 |
| expr_291 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (ram, 0xa76933, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x493ab8 | 146 |
| expr_293 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x493ab8 | 147 |
| expr_295 | ExprNode | (unique, 0x100002e7, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x493ab8 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x493ab8 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x493ab8 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x493ab8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x493ab8 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x493ab8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x493ab8 | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000713, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x493abc | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x4d100, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x493abc | 156 |
| expr_313 | ExprNode | None (ram, 0x493b5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x493ac0 | 157 |
| expr_315 | ExprNode | (unique, 0x100001cf, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x493ac0 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x100001cf, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_318 | StmtNode | load | 0x493ac4 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x493ac4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000217, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x493ac4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000217, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x493ac4 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000048f, 8), (const, 0x6, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x493ac8 | 163 |
| expr_327 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x493ac8 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | store | 0x493acc | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x493acc | 166 |
| expr_333 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x493acc | 167 |
| expr_335 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x426, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x493acc | 168 |
| expr_337 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x426, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x493acc | 169 |
| expr_339 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x426, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x493acc | 170 |
| expr_341 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x426, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x493acc | 171 |
| expr_343 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x426, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x493acc | 172 |
| expr_345 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x426, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x493acc | 173 |
| expr_347 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x426, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x493acc | 174 |
| expr_349 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x426, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x493acc | 175 |
| expr_351 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x426, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x493acc | 176 |
| expr_353 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x426, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x493acc | 177 |
| expr_355 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x426, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x493acc | 178 |
| expr_357 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x426, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x493acc | 179 |
| expr_359 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x426, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x493acc | 180 |
| expr_361 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0x426, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x493acc | 181 |
| expr_363 | ExprNode | (ram, 0xa72ea4, 4) (ram, 0xa72ea4, 4), (const, 0x426, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x493acc | 182 |
| expr_365 | ExprNode | (ram, 0xa72ea8, 4) (ram, 0xa72ea8, 4), (const, 0x426, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x493acc | 183 |
| expr_367 | ExprNode | (ram, 0xa72eac, 4) (ram, 0xa72eac, 4), (const, 0x426, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x493acc | 184 |
| expr_369 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1), (const, 0x426, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x493acc | 185 |
| expr_371 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1), (const, 0x426, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x493acc | 186 |
| expr_373 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1), (const, 0x426, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x493acc | 187 |
| expr_375 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1), (const, 0x426, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x493acc | 188 |
| expr_377 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1), (const, 0x426, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x493acc | 189 |
| expr_379 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x426, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x493acc | 190 |
| expr_381 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1), (const, 0x426, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x493acc | 191 |
| expr_383 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1), (const, 0x426, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x493acc | 192 |
| expr_385 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x426, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x493acc | 193 |
| expr_387 | ExprNode | (unique, 0x10000227, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x493acc | 194 |
| expr_389 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000227, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_390 | StmtNode | assignment | 0x493acc | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000049f, 8), (const, 0x6, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x493acc | 196 |
| expr_393 | ExprNode | (unique, 0x100006a7, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x493ad0 | 197 |
| expr_395 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000055, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x493ad0 | 198 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4938e4 | (unique, 0x100006bf, 4) = copy((ram, 0xa72a7c, 4)) | (unique, 0x100006bf, 4) | (ram, 0xa72a7c, 4) | inferred |
| 1 | 0x493910 | (unique, 0x31600, 1) = int_equal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 2 | 0x493910 | if ((unique, 0x31600, 1)) goto (ram, 0x493e4c, 1) |  | (ram, 0x493e4c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x49395c | (unique, 0x31300, 1) = bool_or((unique, 0x10000167, 1), (unique, 0x10000168, 1)) | (unique, 0x31300, 1) | (unique, 0x10000167, 1), (unique, 0x10000168, 1) | inferred |
| 4 | 0x49395c | if ((unique, 0x31300, 1)) goto (ram, 0x493e4c, 1) |  | (ram, 0x493e4c, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x49395c | (unique, 0x10000167, 1) = bool_or((unique, 0x10000171, 1), (unique, 0x10000172, 1)) | (unique, 0x10000167, 1) | (unique, 0x10000171, 1), (unique, 0x10000172, 1) | inferred |
| 6 | 0x49395c | (unique, 0x10000168, 1) = int_notequal((ram, 0xa76933, 1), (const, 0x0, 1)) | (unique, 0x10000168, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 7 | 0x49395c | (unique, 0x10000171, 1) = bool_or((unique, 0x10000173, 1), (unique, 0x10000174, 1)) | (unique, 0x10000171, 1) | (unique, 0x10000173, 1), (unique, 0x10000174, 1) | inferred |
| 8 | 0x49395c | (unique, 0x10000172, 1) = int_notequal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (unique, 0x10000172, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 9 | 0x49395c | (unique, 0x10000173, 1) = bool_or((unique, 0x10000175, 1), (unique, 0x10000176, 1)) | (unique, 0x10000173, 1) | (unique, 0x10000175, 1), (unique, 0x10000176, 1) | inferred |
| 10 | 0x49395c | (unique, 0x10000174, 1) = int_notequal((ram, 0xa76915, 1), (const, 0x0, 1)) | (unique, 0x10000174, 1) | (ram, 0xa76915, 1), (const, 0x0, 1) | inferred |
| 11 | 0x49395c | (unique, 0x10000175, 1) = bool_or((unique, 0x10000177, 1), (unique, 0x10000178, 1)) | (unique, 0x10000175, 1) | (unique, 0x10000177, 1), (unique, 0x10000178, 1) | inferred |
| 12 | 0x49395c | (unique, 0x10000176, 1) = int_notequal((ram, 0xa76914, 1), (const, 0x0, 1)) | (unique, 0x10000176, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 13 | 0x49395c | (unique, 0x10000177, 1) = bool_or((unique, 0x10000179, 1), (unique, 0x1000017a, 1)) | (unique, 0x10000177, 1) | (unique, 0x10000179, 1), (unique, 0x1000017a, 1) | inferred |
| 14 | 0x49395c | (unique, 0x10000178, 1) = int_notequal((ram, 0xa76912, 1), (const, 0x0, 1)) | (unique, 0x10000178, 1) | (ram, 0xa76912, 1), (const, 0x0, 1) | inferred |
| 15 | 0x49395c | (unique, 0x10000179, 1) = bool_or((unique, 0x1000017b, 1), (unique, 0x1000017c, 1)) | (unique, 0x10000179, 1) | (unique, 0x1000017b, 1), (unique, 0x1000017c, 1) | inferred |
| 16 | 0x49395c | (unique, 0x1000017a, 1) = int_notequal((ram, 0xa76911, 1), (const, 0x0, 1)) | (unique, 0x1000017a, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 17 | 0x49395c | (unique, 0x1000017b, 1) = int_notequal((ram, 0xa76910, 1), (const, 0x0, 1)) | (unique, 0x1000017b, 1) | (ram, 0xa76910, 1), (const, 0x0, 1) | inferred |
| 18 | 0x49395c | (unique, 0x1000017c, 1) = int_notequal((ram, 0xa7690f, 1), (const, 0x0, 1)) | (unique, 0x1000017c, 1) | (ram, 0xa7690f, 1), (const, 0x0, 1) | inferred |
| 19 | 0x493964 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000703, 8) | exact |
| 20 | 0x493964 | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 21 | 0x493964 | (unique, 0x10000703, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000703, 8) | (unique, 0xcb00, 8) | inferred |
| 22 | 0x49396c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 23 | 0x49396c | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 24 | 0x493974 | (register, 0x108, 1) = int_equal((ram, 0xa72a10, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (ram, 0xa72a10, 4), (unique, 0x24300, 4) | inferred |
| 25 | 0x493978 | if ((register, 0x108, 1)) goto (ram, 0x493a84, 1) |  | (ram, 0x493a84, 1), (register, 0x108, 1) | inferred |
| 26 | 0x493988 | (unique, 0x30c00, 1) = int_sless((ram, 0xa72ea4, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xa72ea4, 4), (const, 0x0, 4) | inferred |
| 27 | 0x493988 | if ((unique, 0x30c00, 1)) goto (ram, 0x493c04, 1) |  | (ram, 0x493c04, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x493998 | (register, 0x108, 1) = int_equal((ram, 0xa72a14, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a14, 4), (const, 0xffffffff, 4) | inferred |
| 29 | 0x49399c | if ((register, 0x108, 1)) goto (ram, 0x493e6c, 1) |  | (ram, 0x493e6c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4939a8 | (register, 0x4048, 8) = int_sext((ram, 0xa72a14, 4)) | (register, 0x4048, 8) | (ram, 0xa72a14, 4) | inferred |
| 31 | 0x4939ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x4939ac | (unique, 0x10000307, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000307, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 33 | 0x4939ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000307, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000307, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4939b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x4939b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 36 | 0x4939b4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 37 | 0x4939b4 | if ((unique, 0x31500, 1)) goto (ram, 0x493e78, 1) |  | (ram, 0x493e78, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4939bc | (register, 0x108, 1) = int_equal((ram, 0xa72a18, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a18, 4), (const, 0xffffffff, 4) | inferred |
| 39 | 0x4939c0 | if ((register, 0x108, 1)) goto (ram, 0x493e80, 1) |  | (ram, 0x493e80, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4939c4 | (register, 0x4048, 8) = int_sext((ram, 0xa72a18, 4)) | (register, 0x4048, 8) | (ram, 0xa72a18, 4) | inferred |
| 41 | 0x4939c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x4939c8 | (unique, 0x1000030f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000030f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 43 | 0x4939c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000030f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4939cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x4939cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 46 | 0x4939d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 47 | 0x4939d0 | if ((unique, 0x31500, 1)) goto (ram, 0x493e84, 1) |  | (ram, 0x493e84, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x4939d0 | (unique, 0x100006eb, 4) = copy((ram, 0xa72a18, 4)) | (unique, 0x100006eb, 4) | (ram, 0xa72a18, 4) | inferred |
| 49 | 0x4939d8 | (register, 0x108, 1) = int_equal((ram, 0xa72a1c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a1c, 4), (const, 0xffffffff, 4) | inferred |
| 50 | 0x4939dc | if ((register, 0x108, 1)) goto (ram, 0x493e8c, 1) |  | (ram, 0x493e8c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4939e0 | (register, 0x4048, 8) = int_sext((ram, 0xa72a1c, 4)) | (register, 0x4048, 8) | (ram, 0xa72a1c, 4) | inferred |
| 52 | 0x4939e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x4939e4 | (unique, 0x10000317, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000317, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 54 | 0x4939e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000317, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000317, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4939e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x4939e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 57 | 0x4939ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 58 | 0x4939ec | if ((unique, 0x31500, 1)) goto (ram, 0x493e90, 1) |  | (ram, 0x493e90, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x4939ec | (unique, 0x100006ef, 4) = copy((ram, 0xa72a1c, 4)) | (unique, 0x100006ef, 4) | (ram, 0xa72a1c, 4) | inferred |
| 60 | 0x4939f4 | (register, 0x108, 1) = int_equal((ram, 0xa72a20, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a20, 4), (const, 0xffffffff, 4) | inferred |
| 61 | 0x4939f8 | if ((register, 0x108, 1)) goto (ram, 0x493e98, 1) |  | (ram, 0x493e98, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4939fc | (register, 0x4048, 8) = int_sext((ram, 0xa72a20, 4)) | (register, 0x4048, 8) | (ram, 0xa72a20, 4) | inferred |
| 63 | 0x493a00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x493a00 | (unique, 0x1000031f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000031f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 65 | 0x493a00 | (unique, 0xe300, 8) = ptradd((unique, 0x1000031f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 66 | 0x493a04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x493a04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 68 | 0x493a08 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 69 | 0x493a08 | if ((unique, 0x31500, 1)) goto (ram, 0x493e9c, 1) |  | (ram, 0x493e9c, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x493a08 | (unique, 0x100006f3, 4) = copy((ram, 0xa72a20, 4)) | (unique, 0x100006f3, 4) | (ram, 0xa72a20, 4) | inferred |
| 71 | 0x493a10 | (register, 0x108, 1) = int_equal((ram, 0xa72a24, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a24, 4), (const, 0xffffffff, 4) | inferred |
| 72 | 0x493a14 | if ((register, 0x108, 1)) goto (ram, 0x493ea4, 1) |  | (ram, 0x493ea4, 1), (register, 0x108, 1) | inferred |
| 73 | 0x493a18 | (register, 0x4048, 8) = int_sext((ram, 0xa72a24, 4)) | (register, 0x4048, 8) | (ram, 0xa72a24, 4) | inferred |
| 74 | 0x493a1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x493a1c | (unique, 0x10000327, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000327, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 76 | 0x493a1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000327, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000327, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 77 | 0x493a20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x493a20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 79 | 0x493a24 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 80 | 0x493a24 | if ((unique, 0x31500, 1)) goto (ram, 0x493ea8, 1) |  | (ram, 0x493ea8, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x493a24 | (unique, 0x100006f7, 4) = copy((ram, 0xa72a24, 4)) | (unique, 0x100006f7, 4) | (ram, 0xa72a24, 4) | inferred |
| 82 | 0x493a2c | (register, 0x108, 1) = int_equal((ram, 0xa72a28, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a28, 4), (const, 0xffffffff, 4) | inferred |
| 83 | 0x493a30 | if ((register, 0x108, 1)) goto (ram, 0x493eb0, 1) |  | (ram, 0x493eb0, 1), (register, 0x108, 1) | inferred |
| 84 | 0x493a34 | (register, 0x4048, 8) = int_sext((ram, 0xa72a28, 4)) | (register, 0x4048, 8) | (ram, 0xa72a28, 4) | inferred |
| 85 | 0x493a38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x493a38 | (unique, 0x1000032f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000032f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 87 | 0x493a38 | (unique, 0xe300, 8) = ptradd((unique, 0x1000032f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000032f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 88 | 0x493a3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x493a3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 90 | 0x493a40 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 91 | 0x493a40 | if ((unique, 0x31500, 1)) goto (ram, 0x493eb4, 1) |  | (ram, 0x493eb4, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x493a40 | (unique, 0x100006fb, 4) = copy((ram, 0xa72a28, 4)) | (unique, 0x100006fb, 4) | (ram, 0xa72a28, 4) | inferred |
| 93 | 0x493a48 | (register, 0x108, 1) = int_equal((ram, 0xa72a2c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a2c, 4), (const, 0xffffffff, 4) | inferred |
| 94 | 0x493a4c | if ((register, 0x108, 1)) goto (ram, 0x493ebc, 1) |  | (ram, 0x493ebc, 1), (register, 0x108, 1) | inferred |
| 95 | 0x493a50 | (register, 0x4048, 8) = int_sext((ram, 0xa72a2c, 4)) | (register, 0x4048, 8) | (ram, 0xa72a2c, 4) | inferred |
| 96 | 0x493a54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x493a54 | (unique, 0x10000337, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000337, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 98 | 0x493a54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000337, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000337, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 99 | 0x493a58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x493a58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8) | inferred |
| 101 | 0x493a5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 102 | 0x493a5c | if ((unique, 0x31500, 1)) goto (ram, 0x493ec0, 1) |  | (ram, 0x493ec0, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x493a5c | (unique, 0x100006ff, 4) = copy((ram, 0xa72a2c, 4)) | (unique, 0x100006ff, 4) | (ram, 0xa72a2c, 4) | inferred |
| 104 | 0x493a64 | (register, 0x108, 1) = int_equal((ram, 0xa72a30, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72a30, 4), (const, 0xffffffff, 4) | inferred |
| 105 | 0x493a68 | if ((register, 0x108, 1)) goto (ram, 0x493ffc, 1) |  | (ram, 0x493ffc, 1), (register, 0x108, 1) | inferred |
| 106 | 0x493a6c | (register, 0x4048, 8) = int_sext((ram, 0xa72a30, 4)) | (register, 0x4048, 8) | (ram, 0xa72a30, 4) | inferred |
| 107 | 0x493a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x493a70 | (unique, 0x1000033f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000033f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 109 | 0x493a70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000033f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 110 | 0x493a74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x493a74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 112 | 0x493a78 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 113 | 0x493a78 | if ((unique, 0x31300, 1)) goto (ram, 0x493c14, 1) |  | (ram, 0x493c14, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x493a7c | (register, 0x40b8, 8) = copy((const, 0x7, 8)) | (register, 0x40b8, 8) | (const, 0x7, 8) | inferred |
| 115 | 0x493a80 | branch((ram, 0x493ec4, 1)) |  | (ram, 0x493ec4, 1) | inferred |
| 116 | 0x493a80 | (unique, 0x100006e7, 4) = copy((ram, 0xa72a30, 4)) | (unique, 0x100006e7, 4) | (ram, 0xa72a30, 4) | inferred |
| 117 | 0x493aa4 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x493ab8 | (unique, 0x10000713, 8) = (unique, 0x1000070b, 8) + (register, 0x40c8, 8) | (unique, 0x10000713, 8) | (unique, 0x1000070b, 8), (register, 0x40c8, 8) | exact |
| 119 | 0x493ab8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x493ab8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x493ab8 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 122 | 0x493ab8 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 123 | 0x493ab8 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 124 | 0x493ab8 | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 125 | 0x493ab8 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 126 | 0x493ab8 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 127 | 0x493ab8 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 128 | 0x493ab8 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 129 | 0x493ab8 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 130 | 0x493ab8 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 131 | 0x493ab8 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 132 | 0x493ab8 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 133 | 0x493ab8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 134 | 0x493ab8 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 135 | 0x493ab8 | (ram, 0xa72ea4, 4) = phi((ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4) | inferred |
| 136 | 0x493ab8 | (ram, 0xa72ea8, 4) = phi((ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4) | inferred |
| 137 | 0x493ab8 | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4) | inferred |
| 138 | 0x493ab8 | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | inferred |
| 139 | 0x493ab8 | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1) | inferred |
| 140 | 0x493ab8 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 141 | 0x493ab8 | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1) | inferred |
| 142 | 0x493ab8 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 143 | 0x493ab8 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 144 | 0x493ab8 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 145 | 0x493ab8 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 146 | 0x493ab8 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 147 | 0x493ab8 | (unique, 0x100002e7, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x100002e7, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 148 | 0x493ab8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 149 | 0x493ab8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 150 | 0x493ab8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 151 | 0x493ab8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 152 | 0x493ab8 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 153 | 0x493ab8 | (unique, 0x1000070b, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0x1000070b, 8) | (unique, 0x100002e7, 8) | inferred |
| 154 | 0x493ab8 | (unique, 0xe300, 8) = cast((unique, 0x10000713, 8)) | (unique, 0xe300, 8) | (unique, 0x10000713, 8) | inferred |
| 155 | 0x493abc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x4d100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x4d100, 4) | inferred |
| 156 | 0x493abc | if ((unique, 0x30c00, 1)) goto (ram, 0x493b5c, 1) |  | (ram, 0x493b5c, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x493ac0 | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 158 | 0x493ac0 | (register, 0x4040, 8) = ptradd((unique, 0x100001cf, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x100001cf, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 159 | 0x493ac4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x493ac4 | (unique, 0x10000217, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000217, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 161 | 0x493ac4 | (unique, 0x1000048f, 8) = ptradd((unique, 0x10000217, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000217, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 162 | 0x493ac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048f, 8), (const, 0x6, 8) | inferred |
| 163 | 0x493ac8 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 164 | 0x493ac8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 165 | 0x493acc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 166 | 0x493acc | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 167 | 0x493acc | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x426, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x426, 4) | inferred |
| 168 | 0x493acc | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x426, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x426, 4) | inferred |
| 169 | 0x493acc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x426, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x426, 4) | inferred |
| 170 | 0x493acc | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x426, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x426, 4) | inferred |
| 171 | 0x493acc | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x426, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x426, 4) | inferred |
| 172 | 0x493acc | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x426, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x426, 4) | inferred |
| 173 | 0x493acc | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x426, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x426, 4) | inferred |
| 174 | 0x493acc | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x426, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x426, 4) | inferred |
| 175 | 0x493acc | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x426, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x426, 4) | inferred |
| 176 | 0x493acc | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x426, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x426, 4) | inferred |
| 177 | 0x493acc | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x426, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x426, 4) | inferred |
| 178 | 0x493acc | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x426, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x426, 4) | inferred |
| 179 | 0x493acc | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x426, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x426, 4) | inferred |
| 180 | 0x493acc | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x426, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x426, 4) | inferred |
| 181 | 0x493acc | (ram, 0xa72ea4, 4) = indirect((ram, 0xa72ea4, 4), (const, 0x426, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (const, 0x426, 4) | inferred |
| 182 | 0x493acc | (ram, 0xa72ea8, 4) = indirect((ram, 0xa72ea8, 4), (const, 0x426, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (const, 0x426, 4) | inferred |
| 183 | 0x493acc | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x426, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x426, 4) | inferred |
| 184 | 0x493acc | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x426, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x426, 4) | inferred |
| 185 | 0x493acc | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x426, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x426, 4) | inferred |
| 186 | 0x493acc | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x426, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x426, 4) | inferred |
| 187 | 0x493acc | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x426, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x426, 4) | inferred |
| 188 | 0x493acc | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x426, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x426, 4) | inferred |
| 189 | 0x493acc | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x426, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x426, 4) | inferred |
| 190 | 0x493acc | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x426, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x426, 4) | inferred |
| 191 | 0x493acc | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x426, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x426, 4) | inferred |
| 192 | 0x493acc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x426, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x426, 4) | inferred |
| 193 | 0x493acc | (unique, 0x10000227, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000227, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 194 | 0x493acc | (unique, 0x1000049f, 8) = ptradd((unique, 0x10000227, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000227, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 195 | 0x493acc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049f, 8), (const, 0x6, 8) | inferred |
| 196 | 0x493acc | (unique, 0x100006a7, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x100006a7, 8) | (ram, 0xa729b8, 8) | inferred |
| 197 | 0x493ad0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000055, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000055, 1), (const, 0x0, 1) | inferred |
| 198 | 0x493ad0 | if ((unique, 0x30c00, 1)) goto (ram, 0x493b58, 1) |  | (ram, 0x493b58, 1), (unique, 0x30c00, 1) | inferred |
| 199 | 0x493ad0 | (unique, 0x10000054, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000054, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 200 | 0x493ad0 | (unique, 0x10000055, 1) = int_and((unique, 0x10000054, 1), (const, 0x1, 1)) | (unique, 0x10000055, 1) | (unique, 0x10000054, 1), (const, 0x1, 1) | inferred |
| 201 | 0x493ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x493ad8 | (unique, 0x100002b7, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100002b7, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 203 | 0x493ad8 | (unique, 0x100004af, 8) = ptradd((unique, 0x100002b7, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100004af, 8) | (unique, 0x100002b7, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 204 | 0x493ad8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004af, 8), (const, 0x10, 8) | inferred |
| 205 | 0x493adc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 206 | 0x493ae0 | if ((register, 0x108, 1)) goto (ram, 0x493b50, 1) |  | (ram, 0x493b50, 1), (register, 0x108, 1) | inferred |
| 207 | 0x493ae4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100005df, 8) | exact |
| 208 | 0x493ae4 | (unique, 0x100005df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x493ae8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 210 | 0x493aec | if ((register, 0x108, 1)) goto (ram, 0x493b58, 1) |  | (ram, 0x493b58, 1), (register, 0x108, 1) | inferred |
| 211 | 0x493b0c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 212 | 0x493b0c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 213 | 0x493b14 | (unique, 0x50c00, 4) = int_right((unique, 0x1000071b, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000071b, 4), (const, 0x2, 4) | inferred |
| 214 | 0x493b14 | (unique, 0x1000071b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000071b, 4) | (unique, 0x79a00, 4) | inferred |
| 215 | 0x493b18 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000014d, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000014d, 2), (const, 0xcccd, 2) | inferred |
| 216 | 0x493b1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003b7, 8) | exact |
| 217 | 0x493b1c | (unique, 0x100003b7, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 218 | 0x493b20 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 219 | 0x493b20 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 220 | 0x493b24 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 221 | 0x493b28 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000149, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000149, 2), (const, 0xcccd, 2) | inferred |
| 222 | 0x493b2c | *((unique, 0x100005e7, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100005e7, 8), (unique, 0x4a500, 2) | exact |
| 223 | 0x493b2c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x46b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x46b, 4) | inferred |
| 224 | 0x493b2c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x46b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x46b, 4) | inferred |
| 225 | 0x493b2c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x46b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x46b, 4) | inferred |
| 226 | 0x493b2c | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x46b, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x46b, 4) | inferred |
| 227 | 0x493b2c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x46b, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x46b, 4) | inferred |
| 228 | 0x493b2c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x46b, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x46b, 4) | inferred |
| 229 | 0x493b2c | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x46b, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x46b, 4) | inferred |
| 230 | 0x493b2c | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x46b, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x46b, 4) | inferred |
| 231 | 0x493b2c | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x46b, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x46b, 4) | inferred |
| 232 | 0x493b2c | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x46b, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x46b, 4) | inferred |
| 233 | 0x493b2c | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x46b, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x46b, 4) | inferred |
| 234 | 0x493b2c | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x46b, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x46b, 4) | inferred |
| 235 | 0x493b2c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x46b, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x46b, 4) | inferred |
| 236 | 0x493b2c | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x46b, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x46b, 4) | inferred |
| 237 | 0x493b2c | (ram, 0xa72ea4, 4) = indirect((ram, 0xa72ea4, 4), (const, 0x46b, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (const, 0x46b, 4) | inferred |
| 238 | 0x493b2c | (ram, 0xa72ea8, 4) = indirect((ram, 0xa72ea8, 4), (const, 0x46b, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (const, 0x46b, 4) | inferred |
| 239 | 0x493b2c | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x46b, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x46b, 4) | inferred |
| 240 | 0x493b2c | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x46b, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x46b, 4) | inferred |
| 241 | 0x493b2c | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x46b, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x46b, 4) | inferred |
| 242 | 0x493b2c | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x46b, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x46b, 4) | inferred |
| 243 | 0x493b2c | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x46b, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x46b, 4) | inferred |
| 244 | 0x493b2c | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x46b, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x46b, 4) | inferred |
| 245 | 0x493b2c | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x46b, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x46b, 4) | inferred |
| 246 | 0x493b2c | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x46b, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x46b, 4) | inferred |
| 247 | 0x493b2c | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x46b, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x46b, 4) | inferred |
| 248 | 0x493b2c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x46b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x46b, 4) | inferred |
| 249 | 0x493b2c | (unique, 0x100005e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x493b30 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 251 | 0x493b30 | (unique, 0x10000149, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000149, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 252 | 0x493b30 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x46e, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x46e, 4) | inferred |
| 253 | 0x493b30 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x46e, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x46e, 4) | inferred |
| 254 | 0x493b30 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x46e, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x46e, 4) | inferred |
| 255 | 0x493b30 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x46e, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x46e, 4) | inferred |
| 256 | 0x493b30 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x46e, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x46e, 4) | inferred |
| 257 | 0x493b30 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x46e, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x46e, 4) | inferred |
| 258 | 0x493b30 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x46e, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x46e, 4) | inferred |
| 259 | 0x493b30 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x46e, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x46e, 4) | inferred |
| 260 | 0x493b30 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x46e, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x46e, 4) | inferred |
| 261 | 0x493b30 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x46e, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x46e, 4) | inferred |
| 262 | 0x493b30 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x46e, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x46e, 4) | inferred |
| 263 | 0x493b30 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x46e, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x46e, 4) | inferred |
| 264 | 0x493b30 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x46e, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x46e, 4) | inferred |
| 265 | 0x493b30 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x46e, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x46e, 4) | inferred |
| 266 | 0x493b30 | (ram, 0xa72ea4, 4) = indirect((ram, 0xa72ea4, 4), (const, 0x46e, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (const, 0x46e, 4) | inferred |
| 267 | 0x493b30 | (ram, 0xa72ea8, 4) = indirect((ram, 0xa72ea8, 4), (const, 0x46e, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (const, 0x46e, 4) | inferred |
| 268 | 0x493b30 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x46e, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x46e, 4) | inferred |
| 269 | 0x493b30 | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x46e, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x46e, 4) | inferred |
| 270 | 0x493b30 | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x46e, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x46e, 4) | inferred |
| 271 | 0x493b30 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x46e, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x46e, 4) | inferred |
| 272 | 0x493b30 | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x46e, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x46e, 4) | inferred |
| 273 | 0x493b30 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x46e, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x46e, 4) | inferred |
| 274 | 0x493b30 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x46e, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x46e, 4) | inferred |
| 275 | 0x493b30 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x46e, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x46e, 4) | inferred |
| 276 | 0x493b30 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x46e, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x46e, 4) | inferred |
| 277 | 0x493b30 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x46e, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x46e, 4) | inferred |
| 278 | 0x493b30 | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 279 | 0x493b30 | (unique, 0x100004bf, 8) = ptradd((unique, 0x100001e7, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100001e7, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 280 | 0x493b30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004bf, 8), (const, 0x2, 8) | inferred |
| 281 | 0x493b34 | *((unique, 0x100003c7, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100003c7, 8), (unique, 0x74a00, 2) | exact |
| 282 | 0x493b34 | (unique, 0x1000014d, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000014d, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 283 | 0x493b34 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x471, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x471, 4) | inferred |
| 284 | 0x493b34 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x471, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x471, 4) | inferred |
| 285 | 0x493b34 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x471, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x471, 4) | inferred |
| 286 | 0x493b34 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x471, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x471, 4) | inferred |
| 287 | 0x493b34 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x471, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x471, 4) | inferred |
| 288 | 0x493b34 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x471, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x471, 4) | inferred |
| 289 | 0x493b34 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x471, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x471, 4) | inferred |
| 290 | 0x493b34 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x471, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x471, 4) | inferred |
| 291 | 0x493b34 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x471, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x471, 4) | inferred |
| 292 | 0x493b34 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x471, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x471, 4) | inferred |
| 293 | 0x493b34 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x471, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x471, 4) | inferred |
| 294 | 0x493b34 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x471, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x471, 4) | inferred |
| 295 | 0x493b34 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x471, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x471, 4) | inferred |
| 296 | 0x493b34 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x471, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x471, 4) | inferred |
| 297 | 0x493b34 | (ram, 0xa72ea4, 4) = indirect((ram, 0xa72ea4, 4), (const, 0x471, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (const, 0x471, 4) | inferred |
| 298 | 0x493b34 | (ram, 0xa72ea8, 4) = indirect((ram, 0xa72ea8, 4), (const, 0x471, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (const, 0x471, 4) | inferred |
| 299 | 0x493b34 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x471, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x471, 4) | inferred |
| 300 | 0x493b34 | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x471, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x471, 4) | inferred |
| 301 | 0x493b34 | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x471, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x471, 4) | inferred |
| 302 | 0x493b34 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x471, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x471, 4) | inferred |
| 303 | 0x493b34 | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x471, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x471, 4) | inferred |
| 304 | 0x493b34 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x471, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x471, 4) | inferred |
| 305 | 0x493b34 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x471, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x471, 4) | inferred |
| 306 | 0x493b34 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x471, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x471, 4) | inferred |
| 307 | 0x493b34 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x471, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x471, 4) | inferred |
| 308 | 0x493b34 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x471, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x471, 4) | inferred |
| 309 | 0x493b34 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100006a7, 8), (const, 0x0, 8) | inferred |
| 310 | 0x493b38 | (unique, 0x100001a7, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x100001a7, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 311 | 0x493b3c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 312 | 0x493b3c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 313 | 0x493b3c | (unique, 0x100005ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 314 | 0x493b44 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 315 | 0x493b44 | (register, 0x4040, 8) = (unique, 0x100001a7, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x100001a7, 8), (unique, 0x51700, 8) | exact |
| 316 | 0x493b48 | (unique, 0x1000071f, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000071f, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 317 | 0x493b48 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 318 | 0x493b48 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x47b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x47b, 4) | inferred |
| 319 | 0x493b48 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x47b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x47b, 4) | inferred |
| 320 | 0x493b48 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x47b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x47b, 4) | inferred |
| 321 | 0x493b48 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x47b, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x47b, 4) | inferred |
| 322 | 0x493b48 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x47b, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x47b, 4) | inferred |
| 323 | 0x493b48 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x47b, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x47b, 4) | inferred |
| 324 | 0x493b48 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x47b, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x47b, 4) | inferred |
| 325 | 0x493b48 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x47b, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x47b, 4) | inferred |
| 326 | 0x493b48 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x47b, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x47b, 4) | inferred |
| 327 | 0x493b48 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x47b, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x47b, 4) | inferred |
| 328 | 0x493b48 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x47b, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x47b, 4) | inferred |
| 329 | 0x493b48 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x47b, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x47b, 4) | inferred |
| 330 | 0x493b48 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x47b, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x47b, 4) | inferred |
| 331 | 0x493b48 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x47b, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x47b, 4) | inferred |
| 332 | 0x493b48 | (ram, 0xa72ea4, 4) = indirect((ram, 0xa72ea4, 4), (const, 0x47b, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (const, 0x47b, 4) | inferred |
| 333 | 0x493b48 | (ram, 0xa72ea8, 4) = indirect((ram, 0xa72ea8, 4), (const, 0x47b, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (const, 0x47b, 4) | inferred |
| 334 | 0x493b48 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x47b, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x47b, 4) | inferred |
| 335 | 0x493b48 | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x47b, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x47b, 4) | inferred |
| 336 | 0x493b48 | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x47b, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x47b, 4) | inferred |
| 337 | 0x493b48 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x47b, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x47b, 4) | inferred |
| 338 | 0x493b48 | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x47b, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x47b, 4) | inferred |
| 339 | 0x493b48 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x47b, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x47b, 4) | inferred |
| 340 | 0x493b48 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x47b, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x47b, 4) | inferred |
| 341 | 0x493b48 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x47b, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x47b, 4) | inferred |
| 342 | 0x493b48 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x47b, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x47b, 4) | inferred |
| 343 | 0x493b48 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x47b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x47b, 4) | inferred |
| 344 | 0x493b48 | (unique, 0xbe00, 8) = cast((unique, 0x1000071f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000071f, 8) | inferred |
| 345 | 0x493b4c | branch((ram, 0x493b58, 1)) |  | (ram, 0x493b58, 1) | inferred |
| 346 | 0x493b50 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 347 | 0x493b50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 348 | 0x493b50 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 349 | 0x493b50 | if ((unique, 0x30c00, 1)) goto (ram, 0x493b58, 1) |  | (ram, 0x493b58, 1), (unique, 0x30c00, 1) | inferred |
| 350 | 0x493b54 | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 351 | 0x493b54 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x511, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x511, 4) | inferred |
| 352 | 0x493b54 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x511, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x511, 4) | inferred |
| 353 | 0x493b54 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x511, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x511, 4) | inferred |
| 354 | 0x493b54 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x511, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x511, 4) | inferred |
| 355 | 0x493b54 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x511, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x511, 4) | inferred |
| 356 | 0x493b54 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x511, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x511, 4) | inferred |
| 357 | 0x493b54 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x511, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x511, 4) | inferred |
| 358 | 0x493b54 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x511, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x511, 4) | inferred |
| 359 | 0x493b54 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x511, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x511, 4) | inferred |
| 360 | 0x493b54 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x511, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x511, 4) | inferred |
| 361 | 0x493b54 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x511, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x511, 4) | inferred |
| 362 | 0x493b54 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x511, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x511, 4) | inferred |
| 363 | 0x493b54 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x511, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x511, 4) | inferred |
| 364 | 0x493b54 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x511, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x511, 4) | inferred |
| 365 | 0x493b54 | (ram, 0xa72ea4, 4) = indirect((ram, 0xa72ea4, 4), (const, 0x511, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (const, 0x511, 4) | inferred |
| 366 | 0x493b54 | (ram, 0xa72ea8, 4) = indirect((ram, 0xa72ea8, 4), (const, 0x511, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (const, 0x511, 4) | inferred |
| 367 | 0x493b54 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x511, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x511, 4) | inferred |
| 368 | 0x493b54 | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x511, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x511, 4) | inferred |
| 369 | 0x493b54 | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x511, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x511, 4) | inferred |
| 370 | 0x493b54 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x511, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x511, 4) | inferred |
| 371 | 0x493b54 | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x511, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x511, 4) | inferred |
| 372 | 0x493b54 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x511, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x511, 4) | inferred |
| 373 | 0x493b54 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x511, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x511, 4) | inferred |
| 374 | 0x493b54 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x511, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x511, 4) | inferred |
| 375 | 0x493b54 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x511, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x511, 4) | inferred |
| 376 | 0x493b54 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x511, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x511, 4) | inferred |
| 377 | 0x493b58 | (unique, 0x1000072f, 8) = (unique, 0x10000727, 8) + (register, 0x40c8, 8) | (unique, 0x1000072f, 8) | (unique, 0x10000727, 8), (register, 0x40c8, 8) | exact |
| 378 | 0x493b58 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 379 | 0x493b58 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x482, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x482, 4) | inferred |
| 380 | 0x493b58 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 381 | 0x493b58 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x482, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x482, 4) | inferred |
| 382 | 0x493b58 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 383 | 0x493b58 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x482, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x482, 4) | inferred |
| 384 | 0x493b58 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 385 | 0x493b58 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x482, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x482, 4) | inferred |
| 386 | 0x493b58 | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0... | inferred |
| 387 | 0x493b58 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x482, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x482, 4) | inferred |
| 388 | 0x493b58 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0... | inferred |
| 389 | 0x493b58 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x482, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x482, 4) | inferred |
| 390 | 0x493b58 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0... | inferred |
| 391 | 0x493b58 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x482, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x482, 4) | inferred |
| 392 | 0x493b58 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0... | inferred |
| 393 | 0x493b58 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x482, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x482, 4) | inferred |
| 394 | 0x493b58 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0... | inferred |
| 395 | 0x493b58 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x482, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x482, 4) | inferred |
| 396 | 0x493b58 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0... | inferred |
| 397 | 0x493b58 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x482, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x482, 4) | inferred |
| 398 | 0x493b58 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0... | inferred |
| 399 | 0x493b58 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x482, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x482, 4) | inferred |
| 400 | 0x493b58 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0... | inferred |
| 401 | 0x493b58 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x482, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x482, 4) | inferred |
| 402 | 0x493b58 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0... | inferred |
| 403 | 0x493b58 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x482, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x482, 4) | inferred |
| 404 | 0x493b58 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 405 | 0x493b58 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x482, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x482, 4) | inferred |
| 406 | 0x493b58 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0... | inferred |
| 407 | 0x493b58 | (ram, 0xa72ea4, 4) = indirect((ram, 0xa72ea4, 4), (const, 0x482, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (const, 0x482, 4) | inferred |
| 408 | 0x493b58 | (ram, 0xa72ea4, 4) = phi((ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4), (ram, 0... | inferred |
| 409 | 0x493b58 | (ram, 0xa72ea8, 4) = indirect((ram, 0xa72ea8, 4), (const, 0x482, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (const, 0x482, 4) | inferred |
| 410 | 0x493b58 | (ram, 0xa72ea8, 4) = phi((ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4), (ram, 0... | inferred |
| 411 | 0x493b58 | (ram, 0xa72eac, 4) = indirect((ram, 0xa72eac, 4), (const, 0x482, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (const, 0x482, 4) | inferred |
| 412 | 0x493b58 | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0xa72eac, 4), (ram, 0... | inferred |
| 413 | 0x493b58 | (ram, 0xa7690f, 1) = indirect((ram, 0xa7690f, 1), (const, 0x482, 4)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (const, 0x482, 4) | inferred |
| 414 | 0x493b58 | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0xa7690f, 1), (ram, 0... | inferred |
| 415 | 0x493b58 | (ram, 0xa76910, 1) = indirect((ram, 0xa76910, 1), (const, 0x482, 4)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (const, 0x482, 4) | inferred |
| 416 | 0x493b58 | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0xa76910, 1), (ram, 0... | inferred |
| 417 | 0x493b58 | (ram, 0xa76911, 1) = indirect((ram, 0xa76911, 1), (const, 0x482, 4)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (const, 0x482, 4) | inferred |
| 418 | 0x493b58 | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0xa76911, 1), (ram, 0... | inferred |
| 419 | 0x493b58 | (ram, 0xa76912, 1) = indirect((ram, 0xa76912, 1), (const, 0x482, 4)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (const, 0x482, 4) | inferred |
| 420 | 0x493b58 | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0xa76912, 1), (ram, 0... | inferred |
| 421 | 0x493b58 | (ram, 0xa76914, 1) = indirect((ram, 0xa76914, 1), (const, 0x482, 4)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (const, 0x482, 4) | inferred |
| 422 | 0x493b58 | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0xa76914, 1), (ram, 0... | inferred |
| 423 | 0x493b58 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x482, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x482, 4) | inferred |
| 424 | 0x493b58 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0xa76915, 1), (ram, 0... | inferred |
| 425 | 0x493b58 | (ram, 0xa7692e, 1) = indirect((ram, 0xa7692e, 1), (const, 0x482, 4)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (const, 0x482, 4) | inferred |
| 426 | 0x493b58 | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0xa7692e, 1), (ram, 0... | inferred |
| 427 | 0x493b58 | (ram, 0xa76933, 1) = indirect((ram, 0xa76933, 1), (const, 0x482, 4)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (const, 0x482, 4) | inferred |
| 428 | 0x493b58 | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0xa76933, 1), (ram, 0... | inferred |
| 429 | 0x493b58 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x482, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x482, 4) | inferred |
| 430 | 0x493b58 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 431 | 0x493b58 | (unique, 0x100002ef, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x100002ef, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 432 | 0x493b58 | (unique, 0x10000727, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0x10000727, 8) | (unique, 0x100002ef, 8) | inferred |
| 433 | 0x493b58 | (unique, 0xe300, 8) = cast((unique, 0x1000072f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000072f, 8) | inferred |
| 434 | 0x493b5c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | exact |
| 435 | 0x493b5c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 436 | 0x493b5c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 437 | 0x493b5c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 438 | 0x493b5c | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 439 | 0x493b5c | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 440 | 0x493b5c | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 441 | 0x493b5c | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 442 | 0x493b5c | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 443 | 0x493b5c | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 444 | 0x493b5c | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 445 | 0x493b5c | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 446 | 0x493b5c | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 447 | 0x493b5c | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 448 | 0x493b5c | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 449 | 0x493b5c | (ram, 0xa72ea4, 4) = phi((ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4)) | (ram, 0xa72ea4, 4) | (ram, 0xa72ea4, 4), (ram, 0xa72ea4, 4) | inferred |
| 450 | 0x493b5c | (ram, 0xa72ea8, 4) = phi((ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4)) | (ram, 0xa72ea8, 4) | (ram, 0xa72ea8, 4), (ram, 0xa72ea8, 4) | inferred |
| 451 | 0x493b5c | (ram, 0xa72eac, 4) = phi((ram, 0xa72eac, 4), (ram, 0xa72eac, 4)) | (ram, 0xa72eac, 4) | (ram, 0xa72eac, 4), (ram, 0xa72eac, 4) | inferred |
| 452 | 0x493b5c | (ram, 0xa7690f, 1) = phi((ram, 0xa7690f, 1), (ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1), (ram, 0xa7690f, 1) | inferred |
| 453 | 0x493b5c | (ram, 0xa76910, 1) = phi((ram, 0xa76910, 1), (ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1), (ram, 0xa76910, 1) | inferred |
| 454 | 0x493b5c | (ram, 0xa76911, 1) = phi((ram, 0xa76911, 1), (ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1), (ram, 0xa76911, 1) | inferred |
| 455 | 0x493b5c | (ram, 0xa76912, 1) = phi((ram, 0xa76912, 1), (ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1), (ram, 0xa76912, 1) | inferred |
| 456 | 0x493b5c | (ram, 0xa76914, 1) = phi((ram, 0xa76914, 1), (ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1), (ram, 0xa76914, 1) | inferred |
| 457 | 0x493b5c | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 458 | 0x493b5c | (ram, 0xa7692e, 1) = phi((ram, 0xa7692e, 1), (ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1), (ram, 0xa7692e, 1) | inferred |
| 459 | 0x493b5c | (ram, 0xa76933, 1) = phi((ram, 0xa76933, 1), (ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1), (ram, 0xa76933, 1) | inferred |
| 460 | 0x493b5c | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 461 | 0x493b60 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 462 | 0x493b64 | if ((register, 0x108, 1)) goto (ram, 0x493ab8, 1) |  | (ram, 0x493ab8, 1), (register, 0x108, 1) | inferred |
| 463 | 0x493b74 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000737, 8) | exact |
| 464 | 0x493b74 | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 465 | 0x493b74 | (unique, 0x10000737, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000737, 8) | (unique, 0xcb00, 8) | inferred |
| 466 | 0x493b80 | (unique, 0x4100, 1) = int_sless((unique, 0x1000073f, 4), (const, 0x5, 4)) | (unique, 0x4100, 1) | (unique, 0x1000073f, 4), (const, 0x5, 4) | inferred |
| 467 | 0x493b80 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 468 | 0x493b80 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 469 | 0x493b80 | (unique, 0x3b200, 4) = phi((unique, 0x100006bf, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006bf, 4), (unique, 0x3b200, 4) | inferred |
| 470 | 0x493b80 | (unique, 0x1000073f, 4) = cast((unique, 0x100006bf, 4)) | (unique, 0x1000073f, 4) | (unique, 0x100006bf, 4) | inferred |
| 471 | 0x493b88 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 472 | 0x493b88 | (register, 0x4048, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4048, 4) | (unique, 0x4d600, 2) | inferred |
| 473 | 0x493b90 | (ram, 0xa72a7c, 4) = copy((const, 0x0, 4)) | (ram, 0xa72a7c, 4) | (const, 0x0, 4) | inferred |
| 474 | 0x493b94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000743, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000743, 4) | inferred |
| 475 | 0x493b94 | if ((unique, 0x2400, 1)) goto (ram, 0x493bf4, 1) |  | (ram, 0x493bf4, 1), (unique, 0x2400, 1) | inferred |
| 476 | 0x493b94 | (unique, 0x10000743, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000743, 4) | (unique, 0x3b200, 4) | inferred |
| 477 | 0x493b98 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 478 | 0x493b9c | (register, 0x40c0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c0, 8) | (unique, 0x3b200, 4) | inferred |
| 479 | 0x493ba8 | (register, 0x4000, 4) = (ram, 0x31fbb0, 8)() | (register, 0x4000, 4) | (ram, 0x31fbb0, 8) | inferred |
| 480 | 0x493ba8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 481 | 0x493ba8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x4c8, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x4c8, 4) | inferred |
| 482 | 0x493ba8 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 483 | 0x493ba8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x4c8, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x4c8, 4) | inferred |
| 484 | 0x493ba8 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 485 | 0x493ba8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x4c8, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x4c8, 4) | inferred |
| 486 | 0x493ba8 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 487 | 0x493ba8 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x4c8, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x4c8, 4) | inferred |
| 488 | 0x493ba8 | (ram, 0xa72a10, 4) = phi((unique, 0x24300, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (unique, 0x24300, 4), (ram, 0xa72a10, 4) | inferred |
| 489 | 0x493ba8 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x4c8, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x4c8, 4) | inferred |
| 490 | 0x493ba8 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 491 | 0x493ba8 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x4c8, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x4c8, 4) | inferred |
| 492 | 0x493ba8 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 493 | 0x493ba8 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x4c8, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x4c8, 4) | inferred |
| 494 | 0x493ba8 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 495 | 0x493ba8 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x4c8, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x4c8, 4) | inferred |
| 496 | 0x493ba8 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 497 | 0x493ba8 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x4c8, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x4c8, 4) | inferred |
| 498 | 0x493ba8 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 499 | 0x493ba8 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x4c8, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x4c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x4938e4\n0x493910"]
    BB1["Block 1\n0x493e4c\n0x493e68"]
    BB2["Block 2\n0x493914\n0x49395c"]
    BB3["Block 3\n0x493e4c\n0x493e68"]
    BB4["Block 4\n0x493960\n0x493978"]
    BB5["Block 5\n0x493a84\n0x493ab4"]
    BB6["Block 6\n0x493ab8\n0x493abc"]
    BB7["Block 7\n0x493ac0\n0x493ad0"]
    BB8["Block 8\n0x493ad4\n0x493ae0"]
    BB9["Block 9\n0x493b50\n0x493b50"]
    BB10["Block 10\n0x493b54\n0x493b54"]
    BB11["Block 11\n0x493ae4\n0x493aec"]
    BB12["Block 12\n0x493af0\n0x493b4c"]
    BB13["Block 13\n0x493b58\n0x493b58"]
    BB14["Block 14\n0x493b5c\n0x493b64"]
    BB15["Block 15\n0x493b68\n0x493b80"]
    BB16["Block 16\n0x493b80\n0x493b80"]
    BB17["Block 17\n0x493b80\n0x493b94"]
    BB18["Block 18\n0x493b98\n0x493ba4"]
    BB19["Block 19\n0x493ba8\n0x493bb0"]
    BB20["Block 20\n0x493be0\n0x493be0"]
    BB21["Block 21\n0x493bb4\n0x493bdc"]
    BB22["Block 22\n0x493be4\n0x493bf0"]
    BB23["Block 23\n0x493bf4\n0x493c00"]
    BB24["Block 24\n0x49397c\n0x493988"]
    BB25["Block 25\n0x493c04\n0x493c10"]
    BB26["Block 26\n0x49398c\n0x49399c"]
    BB27["Block 27\n0x493e6c\n0x493e74"]
    BB28["Block 28\n0x4939a0\n0x4939b4"]
    BB29["Block 29\n0x493e78\n0x493e7c"]
    BB30["Block 30\n0x4939b8\n0x4939c0"]
    BB31["Block 31\n0x493e80\n0x493e80"]
    BB32["Block 32\n0x4939c4\n0x4939d0"]
    BB33["Block 33\n0x493e84\n0x493e88"]
    BB34["Block 34\n0x4939d4\n0x4939dc"]
    BB35["Block 35\n0x493e8c\n0x493e8c"]
    BB36["Block 36\n0x4939e0\n0x4939ec"]
    BB37["Block 37\n0x493e90\n0x493e94"]
    BB38["Block 38\n0x4939f0\n0x4939f8"]
    BB39["Block 39\n0x493e98\n0x493e98"]
    BB40["Block 40\n0x4939fc\n0x493a08"]
    BB41["Block 41\n0x493e9c\n0x493ea0"]
    BB42["Block 42\n0x493a0c\n0x493a14"]
    BB43["Block 43\n0x493ea4\n0x493ea4"]
    BB44["Block 44\n0x493a18\n0x493a24"]
    BB45["Block 45\n0x493ea8\n0x493eac"]
    BB46["Block 46\n0x493a28\n0x493a30"]
    BB47["Block 47\n0x493eb0\n0x493eb0"]
    BB48["Block 48\n0x493a34\n0x493a40"]
    BB49["Block 49\n0x493eb4\n0x493eb8"]
    BB50["Block 50\n0x493a44\n0x493a4c"]
    BB51["Block 51\n0x493ebc\n0x493ebc"]
    BB52["Block 52\n0x493a50\n0x493a5c"]
    BB53["Block 53\n0x493ec0\n0x493ec0"]
    BB54["Block 54\n0x493a60\n0x493a68"]
    BB55["Block 55\n0x493ffc\n0x494004"]
    BB56["Block 56\n0x493a6c\n0x493a78"]
    BB57["Block 57\n0x493a7c\n0x493a80"]
    BB58["Block 58\n0x493ec4\n0x493ed0"]
    BB59["Block 59\n0x493ed4\n0x493ed4"]
    BB60["Block 60\n0x493ed8\n0x493f14"]
    BB61["Block 61\n0x493fbc\n0x493fc4"]
    BB62["Block 62\n0x493f18\n0x493f28"]
    BB63["Block 63\n0x493f2c\n0x493f40"]
    BB64["Block 64\n0x493fc8\n0x493fc8"]
    BB65["Block 65\n0x493fcc\n0x493fd0"]
    BB66["Block 66\n0x493f44\n0x493f4c"]
    BB67["Block 67\n0x493f50\n0x493fb8"]
    BB68["Block 68\n0x493fd4\n0x493fd8"]
    BB69["Block 69\n0x493fdc\n0x493fe0"]
    BB70["Block 70\n0x493fe4\n0x493fe8"]
    BB71["Block 71\n0x493fec\n0x493ff8"]
    BB72["Block 72\n0x493c14\n0x493c20"]
    BB73["Block 73\n0x493c30\n0x493c84"]
    BB74["Block 74\n0x493c88\n0x493ca4"]
    BB75["Block 75\n0x493ca8\n0x493ccc"]
    BB76["Block 76\n0x493cd0\n0x493ce4"]
    BB77["Block 77\n0x493ce4\n0x493ce4"]
    BB78["Block 78\n0x493ce4\n0x493cf4"]
    BB79["Block 79\n0x493cf4\n0x493cf4"]
    BB80["Block 80\n0x493cf4\n0x493cf8"]
    BB81["Block 81\n0x493cf8\n0x493cf8"]
    BB82["Block 82\n0x493cf8\n0x493cfc"]
    BB83["Block 83\n0x493cfc\n0x493cfc"]
    BB84["Block 84\n0x493cfc\n0x493d0c"]
    BB85["Block 85\n0x493d1c\n0x493d2c"]
    BB86["Block 86\n0x493d30\n0x493d30"]
    BB87["Block 87\n0x493d34\n0x493d38"]
    BB88["Block 88\n0x493dec\n0x493dfc"]
    BB89["Block 89\n0x493e00\n0x493e00"]
    BB90["Block 90\n0x493e04\n0x493e08"]
    BB91["Block 91\n0x493e0c\n0x493e1c"]
    BB92["Block 92\n0x493d3c\n0x493d60"]
    BB93["Block 93\n0x493d64\n0x493d70"]
    BB94["Block 94\n0x493d10\n0x493d10"]
    BB95["Block 95\n0x493d14\n0x493d18"]
    BB96["Block 96\n0x493d74\n0x493d7c"]
    BB97["Block 97\n0x493d80\n0x493de8"]
    BB98["Block 98\n0x493e24\n0x493e3c"]
    BB99["Block 99\n0x493e40\n0x493e48"]
    BB100["Block 100\n0x493c24\n0x493c2c"]
    BB101["Block 101\n0x493e4c\n0x493e68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB101
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB101
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB24
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB72
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB58
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB58
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB58
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB58
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB58
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB58
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB58
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB58
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB58
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB72
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB72
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB72
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB69
    BB62 -->|"branch false"| BB68
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB66
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB70
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB100
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB99
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB99
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB88
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB92
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB98
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB98
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB98
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB98
    BB92 -->|"branch false"| BB98
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB96
    BB94 -->|"branch false"| BB98
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB98
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB85
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB74
    BB100 -->|"fallthrough"| BB101
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4938e4 | 0x493910 | 0 | 2 |
| 1 | 0x493e4c | 0x493e68 | 1 | 0 |
| 2 | 0x493914 | 0x49395c | 1 | 2 |
| 3 | 0x493e4c | 0x493e68 | 1 | 0 |
| 4 | 0x493960 | 0x493978 | 1 | 2 |
| 5 | 0x493a84 | 0x493ab4 | 1 | 1 |
| 6 | 0x493ab8 | 0x493abc | 2 | 2 |
| 7 | 0x493ac0 | 0x493ad0 | 1 | 2 |
| 8 | 0x493ad4 | 0x493ae0 | 1 | 2 |
| 9 | 0x493b50 | 0x493b50 | 1 | 2 |
| 10 | 0x493b54 | 0x493b54 | 1 | 1 |
| 11 | 0x493ae4 | 0x493aec | 1 | 2 |
| 12 | 0x493af0 | 0x493b4c | 1 | 1 |
| 13 | 0x493b58 | 0x493b58 | 5 | 1 |
| 14 | 0x493b5c | 0x493b64 | 2 | 2 |
| 15 | 0x493b68 | 0x493b80 | 1 | 2 |
| 16 | 0x493b80 | 0x493b80 | 1 | 1 |
| 17 | 0x493b80 | 0x493b94 | 2 | 2 |
| 18 | 0x493b98 | 0x493ba4 | 1 | 1 |
| 19 | 0x493ba8 | 0x493bb0 | 2 | 2 |
| 20 | 0x493be0 | 0x493be0 | 1 | 1 |
| 21 | 0x493bb4 | 0x493bdc | 1 | 1 |
| 22 | 0x493be4 | 0x493bf0 | 2 | 2 |
| 23 | 0x493bf4 | 0x493c00 | 2 | 1 |
| 24 | 0x49397c | 0x493988 | 1 | 2 |
| 25 | 0x493c04 | 0x493c10 | 2 | 1 |
| 26 | 0x49398c | 0x49399c | 1 | 2 |
| 27 | 0x493e6c | 0x493e74 | 1 | 1 |
| 28 | 0x4939a0 | 0x4939b4 | 1 | 2 |
| 29 | 0x493e78 | 0x493e7c | 1 | 1 |
| 30 | 0x4939b8 | 0x4939c0 | 1 | 2 |
| 31 | 0x493e80 | 0x493e80 | 1 | 1 |
| 32 | 0x4939c4 | 0x4939d0 | 1 | 2 |
| 33 | 0x493e84 | 0x493e88 | 2 | 1 |
| 34 | 0x4939d4 | 0x4939dc | 1 | 2 |
| 35 | 0x493e8c | 0x493e8c | 1 | 1 |
| 36 | 0x4939e0 | 0x4939ec | 1 | 2 |
| 37 | 0x493e90 | 0x493e94 | 2 | 1 |
| 38 | 0x4939f0 | 0x4939f8 | 1 | 2 |
| 39 | 0x493e98 | 0x493e98 | 1 | 1 |
| 40 | 0x4939fc | 0x493a08 | 1 | 2 |
| 41 | 0x493e9c | 0x493ea0 | 2 | 1 |
| 42 | 0x493a0c | 0x493a14 | 1 | 2 |
| 43 | 0x493ea4 | 0x493ea4 | 1 | 1 |
| 44 | 0x493a18 | 0x493a24 | 1 | 2 |
| 45 | 0x493ea8 | 0x493eac | 2 | 1 |
| 46 | 0x493a28 | 0x493a30 | 1 | 2 |
| 47 | 0x493eb0 | 0x493eb0 | 1 | 1 |
| 48 | 0x493a34 | 0x493a40 | 1 | 2 |
| 49 | 0x493eb4 | 0x493eb8 | 2 | 1 |
| 50 | 0x493a44 | 0x493a4c | 1 | 2 |
| 51 | 0x493ebc | 0x493ebc | 1 | 1 |
| 52 | 0x493a50 | 0x493a5c | 1 | 2 |
| 53 | 0x493ec0 | 0x493ec0 | 2 | 1 |
| 54 | 0x493a60 | 0x493a68 | 1 | 2 |
| 55 | 0x493ffc | 0x494004 | 1 | 1 |
| 56 | 0x493a6c | 0x493a78 | 1 | 2 |
| 57 | 0x493a7c | 0x493a80 | 1 | 1 |
| 58 | 0x493ec4 | 0x493ed0 | 10 | 2 |
| 59 | 0x493ed4 | 0x493ed4 | 1 | 2 |
| 60 | 0x493ed8 | 0x493f14 | 1 | 2 |
| 61 | 0x493fbc | 0x493fc4 | 1 | 1 |
| 62 | 0x493f18 | 0x493f28 | 1 | 2 |
| 63 | 0x493f2c | 0x493f40 | 1 | 2 |
| 64 | 0x493fc8 | 0x493fc8 | 1 | 2 |
| 65 | 0x493fcc | 0x493fd0 | 1 | 1 |
| 66 | 0x493f44 | 0x493f4c | 1 | 2 |
| 67 | 0x493f50 | 0x493fb8 | 1 | 1 |
| 68 | 0x493fd4 | 0x493fd8 | 5 | 1 |
| 69 | 0x493fdc | 0x493fe0 | 2 | 1 |
| 70 | 0x493fe4 | 0x493fe8 | 2 | 2 |
| 71 | 0x493fec | 0x493ff8 | 1 | 1 |
| 72 | 0x493c14 | 0x493c20 | 5 | 2 |
| 73 | 0x493c30 | 0x493c84 | 1 | 1 |
| 74 | 0x493c88 | 0x493ca4 | 2 | 2 |
| 75 | 0x493ca8 | 0x493ccc | 1 | 2 |
| 76 | 0x493cd0 | 0x493ce4 | 1 | 2 |
| 77 | 0x493ce4 | 0x493ce4 | 1 | 1 |
| 78 | 0x493ce4 | 0x493cf4 | 2 | 2 |
| 79 | 0x493cf4 | 0x493cf4 | 1 | 1 |
| 80 | 0x493cf4 | 0x493cf8 | 2 | 2 |
| 81 | 0x493cf8 | 0x493cf8 | 1 | 1 |
| 82 | 0x493cf8 | 0x493cfc | 2 | 2 |
| 83 | 0x493cfc | 0x493cfc | 1 | 1 |
| 84 | 0x493cfc | 0x493d0c | 2 | 1 |
| 85 | 0x493d1c | 0x493d2c | 2 | 2 |
| 86 | 0x493d30 | 0x493d30 | 1 | 2 |
| 87 | 0x493d34 | 0x493d38 | 1 | 2 |
| 88 | 0x493dec | 0x493dfc | 3 | 2 |
| 89 | 0x493e00 | 0x493e00 | 1 | 2 |
| 90 | 0x493e04 | 0x493e08 | 1 | 2 |
| 91 | 0x493e0c | 0x493e1c | 1 | 1 |
| 92 | 0x493d3c | 0x493d60 | 1 | 2 |
| 93 | 0x493d64 | 0x493d70 | 1 | 2 |
| 94 | 0x493d10 | 0x493d10 | 1 | 2 |
| 95 | 0x493d14 | 0x493d18 | 1 | 1 |
| 96 | 0x493d74 | 0x493d7c | 1 | 2 |
| 97 | 0x493d80 | 0x493de8 | 1 | 1 |
| 98 | 0x493e24 | 0x493e3c | 9 | 2 |
| 99 | 0x493e40 | 0x493e48 | 3 | 2 |
| 100 | 0x493c24 | 0x493c2c | 1 | 1 |
| 101 | 0x493e4c | 0x493e68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 91 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x4938e4\n0x493913"]
    BB1["Block 1\n0x493914\n0x49395f"]
    BB2["Block 2\n0x493960\n0x49397b"]
    BB3["Block 3\n0x49397c\n0x49398b"]
    BB4["Block 4\n0x49398c\n0x49399f"]
    BB5["Block 5\n0x4939a0\n0x4939b7"]
    BB6["Block 6\n0x4939b8\n0x4939c3"]
    BB7["Block 7\n0x4939c4\n0x4939d3"]
    BB8["Block 8\n0x4939d4\n0x4939df"]
    BB9["Block 9\n0x4939e0\n0x4939ef"]
    BB10["Block 10\n0x4939f0\n0x4939fb"]
    BB11["Block 11\n0x4939fc\n0x493a0b"]
    BB12["Block 12\n0x493a0c\n0x493a17"]
    BB13["Block 13\n0x493a18\n0x493a27"]
    BB14["Block 14\n0x493a28\n0x493a33"]
    BB15["Block 15\n0x493a34\n0x493a43"]
    BB16["Block 16\n0x493a44\n0x493a4f"]
    BB17["Block 17\n0x493a50\n0x493a5f"]
    BB18["Block 18\n0x493a60\n0x493a6b"]
    BB19["Block 19\n0x493a6c\n0x493a7b"]
    BB20["Block 20\n0x493a7c\n0x493a83"]
    BB21["Block 21\n0x493a84\n0x493ab7"]
    BB22["Block 22\n0x493ab8\n0x493abf"]
    BB23["Block 23\n0x493ac0\n0x493ad3"]
    BB24["Block 24\n0x493ad4\n0x493ae3"]
    BB25["Block 25\n0x493ae4\n0x493aef"]
    BB26["Block 26\n0x493af0\n0x493b4f"]
    BB27["Block 27\n0x493b50\n0x493b53"]
    BB28["Block 28\n0x493b54\n0x493b57"]
    BB29["Block 29\n0x493b58\n0x493b5b"]
    BB30["Block 30\n0x493b5c\n0x493b67"]
    BB31["Block 31\n0x493b68\n0x493b97"]
    BB32["Block 32\n0x493b98\n0x493ba7"]
    BB33["Block 33\n0x493ba8\n0x493bb3"]
    BB34["Block 34\n0x493bb4\n0x493bdf"]
    BB35["Block 35\n0x493be0\n0x493be3"]
    BB36["Block 36\n0x493be4\n0x493bf3"]
    BB37["Block 37\n0x493bf4\n0x493c03"]
    BB38["Block 38\n0x493c04\n0x493c13"]
    BB39["Block 39\n0x493c14\n0x493c23"]
    BB40["Block 40\n0x493c24\n0x493c2f"]
    BB41["Block 41\n0x493c30\n0x493c87"]
    BB42["Block 42\n0x493c88\n0x493ca7"]
    BB43["Block 43\n0x493ca8\n0x493ccf"]
    BB44["Block 44\n0x493cd0\n0x493d0f"]
    BB45["Block 45\n0x493d10\n0x493d13"]
    BB46["Block 46\n0x493d14\n0x493d1b"]
    BB47["Block 47\n0x493d1c\n0x493d2f"]
    BB48["Block 48\n0x493d30\n0x493d33"]
    BB49["Block 49\n0x493d34\n0x493d3b"]
    BB50["Block 50\n0x493d3c\n0x493d63"]
    BB51["Block 51\n0x493d64\n0x493d73"]
    BB52["Block 52\n0x493d74\n0x493d7f"]
    BB53["Block 53\n0x493d80\n0x493deb"]
    BB54["Block 54\n0x493dec\n0x493dff"]
    BB55["Block 55\n0x493e00\n0x493e03"]
    BB56["Block 56\n0x493e04\n0x493e0b"]
    BB57["Block 57\n0x493e0c\n0x493e1f"]
    BB58["Block 58\n0x493e20\n0x493e23"]
    BB59["Block 59\n0x493e24\n0x493e3f"]
    BB60["Block 60\n0x493e40\n0x493e4b"]
    BB61["Block 61\n0x493e4c\n0x493e6b"]
    BB62["Block 62\n0x493e6c\n0x493e77"]
    BB63["Block 63\n0x493e78\n0x493e7f"]
    BB64["Block 64\n0x493e80\n0x493e83"]
    BB65["Block 65\n0x493e84\n0x493e8b"]
    BB66["Block 66\n0x493e8c\n0x493e8f"]
    BB67["Block 67\n0x493e90\n0x493e97"]
    BB68["Block 68\n0x493e98\n0x493e9b"]
    BB69["Block 69\n0x493e9c\n0x493ea3"]
    BB70["Block 70\n0x493ea4\n0x493ea7"]
    BB71["Block 71\n0x493ea8\n0x493eaf"]
    BB72["Block 72\n0x493eb0\n0x493eb3"]
    BB73["Block 73\n0x493eb4\n0x493ebb"]
    BB74["Block 74\n0x493ebc\n0x493ebf"]
    BB75["Block 75\n0x493ec0\n0x493ec3"]
    BB76["Block 76\n0x493ec4\n0x493ed3"]
    BB77["Block 77\n0x493ed4\n0x493ed7"]
    BB78["Block 78\n0x493ed8\n0x493f17"]
    BB79["Block 79\n0x493f18\n0x493f2b"]
    BB80["Block 80\n0x493f2c\n0x493f43"]
    BB81["Block 81\n0x493f44\n0x493f4f"]
    BB82["Block 82\n0x493f50\n0x493fbb"]
    BB83["Block 83\n0x493fbc\n0x493fc7"]
    BB84["Block 84\n0x493fc8\n0x493fcb"]
    BB85["Block 85\n0x493fcc\n0x493fd3"]
    BB86["Block 86\n0x493fd4\n0x493fdb"]
    BB87["Block 87\n0x493fdc\n0x493fe3"]
    BB88["Block 88\n0x493fe4\n0x493feb"]
    BB89["Block 89\n0x493fec\n0x493ffb"]
    BB90["Block 90\n0x493ffc\n0x494007"]
    BB0 -->|"CONDITIONAL JUMP"| BB61
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB61
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB38
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB62
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB63
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB64
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB65
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB66
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB67
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB68
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB69
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB70
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB71
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB72
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB73
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB74
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB75
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB90
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB39
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB76
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB22
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB33
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB61
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB60
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB60
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"CONDITIONAL JUMP"| BB59
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB58
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB45
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB59
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB47
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB42
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"UNCONDITIONAL JUMP"| BB76
    BB63 -->|"UNCONDITIONAL JUMP"| BB76
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB76
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB76
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB76
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB39
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB39
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB83
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB86
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB84
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB86
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB86
    BB83 -->|"UNCONDITIONAL JUMP"| BB87
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB39
    BB90 -->|"UNCONDITIONAL JUMP"| BB76
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4938e4 | 0x493913 | 12 |
| 1 | 0x493914 | 0x49395f | 19 |
| 2 | 0x493960 | 0x49397b | 7 |
| 3 | 0x49397c | 0x49398b | 4 |
| 4 | 0x49398c | 0x49399f | 5 |
| 5 | 0x4939a0 | 0x4939b7 | 6 |
| 6 | 0x4939b8 | 0x4939c3 | 3 |
| 7 | 0x4939c4 | 0x4939d3 | 4 |
| 8 | 0x4939d4 | 0x4939df | 3 |
| 9 | 0x4939e0 | 0x4939ef | 4 |
| 10 | 0x4939f0 | 0x4939fb | 3 |
| 11 | 0x4939fc | 0x493a0b | 4 |
| 12 | 0x493a0c | 0x493a17 | 3 |
| 13 | 0x493a18 | 0x493a27 | 4 |
| 14 | 0x493a28 | 0x493a33 | 3 |
| 15 | 0x493a34 | 0x493a43 | 4 |
| 16 | 0x493a44 | 0x493a4f | 3 |
| 17 | 0x493a50 | 0x493a5f | 4 |
| 18 | 0x493a60 | 0x493a6b | 3 |
| 19 | 0x493a6c | 0x493a7b | 4 |
| 20 | 0x493a7c | 0x493a83 | 2 |
| 21 | 0x493a84 | 0x493ab7 | 13 |
| 22 | 0x493ab8 | 0x493abf | 2 |
| 23 | 0x493ac0 | 0x493ad3 | 5 |
| 24 | 0x493ad4 | 0x493ae3 | 4 |
| 25 | 0x493ae4 | 0x493aef | 3 |
| 26 | 0x493af0 | 0x493b4f | 24 |
| 27 | 0x493b50 | 0x493b53 | 1 |
| 28 | 0x493b54 | 0x493b57 | 1 |
| 29 | 0x493b58 | 0x493b5b | 1 |
| 30 | 0x493b5c | 0x493b67 | 3 |
| 31 | 0x493b68 | 0x493b97 | 12 |
| 32 | 0x493b98 | 0x493ba7 | 4 |
| 33 | 0x493ba8 | 0x493bb3 | 3 |
| 34 | 0x493bb4 | 0x493bdf | 11 |
| 35 | 0x493be0 | 0x493be3 | 1 |
| 36 | 0x493be4 | 0x493bf3 | 4 |
| 37 | 0x493bf4 | 0x493c03 | 4 |
| 38 | 0x493c04 | 0x493c13 | 4 |
| 39 | 0x493c14 | 0x493c23 | 4 |
| 40 | 0x493c24 | 0x493c2f | 3 |
| 41 | 0x493c30 | 0x493c87 | 22 |
| 42 | 0x493c88 | 0x493ca7 | 8 |
| 43 | 0x493ca8 | 0x493ccf | 10 |
| 44 | 0x493cd0 | 0x493d0f | 16 |
| 45 | 0x493d10 | 0x493d13 | 1 |
| 46 | 0x493d14 | 0x493d1b | 2 |
| 47 | 0x493d1c | 0x493d2f | 5 |
| 48 | 0x493d30 | 0x493d33 | 1 |
| 49 | 0x493d34 | 0x493d3b | 2 |
| 50 | 0x493d3c | 0x493d63 | 10 |
| 51 | 0x493d64 | 0x493d73 | 4 |
| 52 | 0x493d74 | 0x493d7f | 3 |
| 53 | 0x493d80 | 0x493deb | 27 |
| 54 | 0x493dec | 0x493dff | 5 |
| 55 | 0x493e00 | 0x493e03 | 1 |
| 56 | 0x493e04 | 0x493e0b | 2 |
| 57 | 0x493e0c | 0x493e1f | 5 |
| 58 | 0x493e20 | 0x493e23 | 1 |
| 59 | 0x493e24 | 0x493e3f | 7 |
| 60 | 0x493e40 | 0x493e4b | 3 |
| 61 | 0x493e4c | 0x493e6b | 8 |
| 62 | 0x493e6c | 0x493e77 | 3 |
| 63 | 0x493e78 | 0x493e7f | 2 |
| 64 | 0x493e80 | 0x493e83 | 1 |
| 65 | 0x493e84 | 0x493e8b | 2 |
| 66 | 0x493e8c | 0x493e8f | 1 |
| 67 | 0x493e90 | 0x493e97 | 2 |
| 68 | 0x493e98 | 0x493e9b | 1 |
| 69 | 0x493e9c | 0x493ea3 | 2 |
| 70 | 0x493ea4 | 0x493ea7 | 1 |
| 71 | 0x493ea8 | 0x493eaf | 2 |
| 72 | 0x493eb0 | 0x493eb3 | 1 |
| 73 | 0x493eb4 | 0x493ebb | 2 |
| 74 | 0x493ebc | 0x493ebf | 1 |
| 75 | 0x493ec0 | 0x493ec3 | 1 |
| 76 | 0x493ec4 | 0x493ed3 | 4 |
| 77 | 0x493ed4 | 0x493ed7 | 1 |
| 78 | 0x493ed8 | 0x493f17 | 16 |
| 79 | 0x493f18 | 0x493f2b | 5 |
| 80 | 0x493f2c | 0x493f43 | 6 |
| 81 | 0x493f44 | 0x493f4f | 3 |
| 82 | 0x493f50 | 0x493fbb | 27 |
| 83 | 0x493fbc | 0x493fc7 | 3 |
| 84 | 0x493fc8 | 0x493fcb | 1 |
| 85 | 0x493fcc | 0x493fd3 | 2 |
| 86 | 0x493fd4 | 0x493fdb | 2 |
| 87 | 0x493fdc | 0x493fe3 | 2 |
| 88 | 0x493fe4 | 0x493feb | 2 |
| 89 | 0x493fec | 0x493ffb | 4 |
| 90 | 0x493ffc | 0x494007 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 7 | 13 |
| 6 | 14 |
| 14 | 15 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 17 | 23 |
| 4 | 24 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 38 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 26 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 63 | 66 |
| 66 | 67 |
| 62 | 68 |
| 60 | 69 |
| 69 | 70 |
| 70 | 71 |
| 72 | 73 |
| 74 | 75 |
| 75 | 76 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 85 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 87 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 93 | 96 |
| 96 | 97 |
| 85 | 98 |
| 72 | 100 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005e7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003c7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fbb0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000061f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000042f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fbb0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000657, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000477, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |

## Call Graph

```mermaid
flowchart LR
    StreamZoneModels["StreamZoneModels"]
    StreamZoneModels_caller["StreamZoneModels"]
    StreamZoneModels_caller --> StreamZoneModels
    Update_caller["Update"]
    Update_caller --> StreamZoneModels
    RemoveModel_callee["RemoveModel"]
    StreamZoneModels -->|"call"| RemoveModel_callee
    PickPedMIToStreamInForCurrentZone_callee["PickPedMIToStreamInForCurrentZone"]
    StreamZoneModels -->|"call"| PickPedMIToStreamInForCurrentZone_callee
    RequestModel_callee["RequestModel"]
    StreamZoneModels -->|"call"| RequestModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamZoneModels -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    StreamZoneModels -->|"call"| RequestModel_callee
    PickPedMIToStreamInForCurrentZone_callee["PickPedMIToStreamInForCurrentZone"]
    StreamZoneModels -->|"call"| PickPedMIToStreamInForCurrentZone_callee
    RequestModel_callee["RequestModel"]
    StreamZoneModels -->|"call"| RequestModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamZoneModels -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamZoneModels` | `CStreaming` | `0x32cd90` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x493b54` | No | No |  |
| `PickPedMIToStreamInForCurrentZone` | `CPopCycle` | `0x31fbb0` | `0x493ba8` | No | Yes | PickPedMIToStreamInForCurrentZone |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x493bbc` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x493d14` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x493e1c` | No | No |  |
| `PickPedMIToStreamInForCurrentZone` | `CPopCycle` | `0x31fbb0` | `0x493ec4` | No | Yes | PickPedMIToStreamInForCurrentZone |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x493ee0` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x493fd0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947778` | — | — | DATA | No | Yes |
| `0x32cd9c` | CStreaming::StreamZoneModels | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870a10` | — | — | INDIRECTION | No | Yes |
| `0x8aff28` | — | — | DATA | No | Yes |
| `0x492760` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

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

