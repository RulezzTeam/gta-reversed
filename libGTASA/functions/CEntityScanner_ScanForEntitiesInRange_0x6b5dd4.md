# Function: `ScanForEntitiesInRange`

> **Qualified Name:** `CEntityScanner::ScanForEntitiesInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b5dd4` |
| **Signature** | `void ScanForEntitiesInRange(CEntityScanner * this, int iScanType, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CEntityScanner` |
| **Class** | `CEntityScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 484 |
| **Body Range** | `0x6b5dd4` .. `0x6b6563` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:275
DWARF DIE: ddb6c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForEntitiesInRange(CEntityScanner * this, int iScanType, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b5dd4
 * Qualified namespace: CEntityScanner
 * Class / struct (namespace): CEntityScanner
 * Signature: void ScanForEntitiesInRange(CEntityScanner * this, int iScanType, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CTickCounter * | CTickCounter
 * TYPE: CPed * | CPed
 * TYPE: CEntityScanner * | CEntityScanner
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:275
   DWARF DIE: ddb6c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForEntitiesInRange(CEntityScanner * this, int iScanType, CPed
   * ped) */

void __thiscall CEntityScanner::ScanForEntitiesInRange(CEntityScanner *this,int iScanType,CPed *ped)

{
  bool bVar1;
  CEntity **ppCVar2;
  CEntity **ppCVar3;
  CEntity **ppCVar4;
  CEntity **ppCVar5;
  CEntity **ppCVar6;
  CEntity **ppCVar7;
  CEntity **ppCVar8;
  CEntity **ppCVar9;
  CEntity **ppCVar10;
  CEntity **ppCVar11;
  CEntity **ppCVar12;
  CEntity **ppCVar13;
  CEntity **ppCVar14;
  CEntity **ppCVar15;
  CEntity **ppCVar16;
  CSimpleTransform *pCVar17;
  CSimpleTransform *pCVar18;
  uint uVar19;
  CPlayerPed *pCVar20;
  CEntity *pCVar21;
  CPtrNode *pCVar22;
  int iVar23;
  CTickCounter *pCVar24;
  long lVar25;
  CEntity **ppCVar26;
  float *pfVar27;
  uint16 uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  CMatrix *pCVar32;
  int iVar33;
  uint uVar34;
  long lVar35;
  CEntity **ppCVar36;
  ulong uVar37;
  CEntity **ppCVar38;
  undefined4 *puVar39;
  uint uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  float fVar46;
  undefined1[16] local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined1[16] local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong local_88;
  
                    /* Unresolved local var: float[16] fDistanceSqr@[DW_OP_fbreg: -176]
                       Unresolved local var: float fMinDistSqr@[???]
                       Unresolved local var: int iNoOfEntities@[???]
                       Unresolved local var: CVector * vCentre@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: int iRight@[???]
                       Unresolved local var: int iTop@[???]
                       Unresolved local var: int iBottom@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: int iLeft@[???]
                       Unresolved local var: bool bIsPlayer@[???] */
                    /* Begin: inline bool Tick(CTickCounter * this)
                       Unresolved local var: bool bReturnValue@[???] */
  iVar33 = (this->m_timer).m_iCount;
  iVar29 = 0;
  if (iVar33 < (this->m_timer).m_iPeriod) {
    iVar29 = iVar33 + 1;
  }
  (this->m_timer).m_iCount = iVar29;
  if (iVar33 == 0) {
    lVar35 = 0;
                    /* Begin: inline void Clear(CEntityScanner * this) */
    do {
      ppCVar36 = (CEntity **)((long)this->m_entities + lVar35);
      if (*ppCVar36 != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(*ppCVar36,ppCVar36);
        *ppCVar36 = (CEntity *)0x0;
      }
      lVar35 = lVar35 + 8;
    } while (lVar35 != 0x80);
    ppCVar36 = &this->m_pClosestEntity;
    if (*ppCVar36 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppCVar36,ppCVar36);
      *ppCVar36 = (CEntity *)0x0;
    }
    pCVar20 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar32 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int i@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
                    /* Begin: inline float GetSenseRange(CPedIntelligence * this) */
    fVar42 = ped->m_pPedIntelligence->m_fHearingRange;
    fVar43 = ped->m_pPedIntelligence->m_fSeeingRange;
    uStack_b8 = 0x7f7fffff7f7fffff;
    local_c0 = 0x7f7fffff7f7fffff;
    local_a8 = 0x7f7fffff7f7fffff;
    local_b0 = 0x7f7fffff7f7fffff;
    uStack_98 = 0x7f7fffff7f7fffff;
    local_a0 = 0x7f7fffff7f7fffff;
    local_88 = 0x7f7fffff7f7fffff;
    local_90 = 0x7f7fffff7f7fffff;
    pCVar17 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar32 != (CMatrix *)0x0) {
      pCVar17 = (CSimpleTransform *)&pCVar32->tx;
    }
    fVar46 = (pCVar17->m_translate).super_RwV3d.x;
    fVar41 = (pCVar17->m_translate).super_RwV3d.y;
    if (fVar42 <= fVar43) {
      fVar42 = fVar43;
    }
    iVar29 = (int)((fVar42 + fVar46) / 50.0 + 60.0);
    iVar33 = (int)((fVar42 + fVar41) / 50.0 + 60.0);
    if (0x76 < iVar29) {
      iVar29 = 0x77;
    }
    uVar30 = (uint)((fVar41 - fVar42) / 50.0 + 60.0);
    if (0x76 < iVar33) {
      iVar33 = 0x77;
    }
    uVar30 = uVar30 & ((int)uVar30 >> 0x1f ^ 0xffffffffU);
    if (CWorld::ms_nCurrentScanCode == 0xffff) {
      CWorld::ClearScanCodes();
      uVar28 = 1;
    }
    else {
      uVar28 = CWorld::ms_nCurrentScanCode + 1;
    }
    CWorld::ms_nCurrentScanCode = uVar28;
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
    (ped->super_CPhysical).super_CEntity.m_nScanCode = uVar28;
    if ((int)uVar30 <= iVar33) {
      uVar34 = (uint)((fVar46 - fVar42) / 50.0 + 60.0);
      uVar34 = uVar34 & ((int)uVar34 >> 0x1f ^ 0xffffffffU);
      uVar31 = 0;
      ppCVar38 = this->m_entities;
      ppCVar2 = this->m_entities + 1;
      ppCVar3 = this->m_entities + 2;
      ppCVar4 = this->m_entities + 3;
      ppCVar5 = this->m_entities + 4;
      ppCVar6 = this->m_entities + 5;
      ppCVar7 = this->m_entities + 6;
      ppCVar8 = this->m_entities + 7;
      ppCVar9 = this->m_entities + 8;
      ppCVar10 = this->m_entities + 9;
      ppCVar11 = this->m_entities + 10;
      ppCVar12 = this->m_entities + 0xb;
      ppCVar13 = this->m_entities + 0xc;
      ppCVar14 = this->m_entities + 0xd;
      ppCVar15 = this->m_entities + 0xe;
      ppCVar16 = this->m_entities + 0xf;
      do {
                    /* Begin: lexical_block_8
                       Unresolved local var: int x@[???] */
        if ((int)uVar34 <= iVar29) {
          uVar40 = uVar34;
          do {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CPtrList * pEntityPtrList@[???]
                       Unresolved local var: CRepeatSector * sector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            uVar19 = uVar40 & 0xf | (uVar30 & 0xf) << 4;
            if (iScanType == 2) {
              pCVar22 = CWorld::ms_aRepeatSectors[uVar19].m_ptrListArray[2].super_CPtrList.m_pHead;
            }
            else if (iScanType == 1) {
              pCVar22 = CWorld::ms_aRepeatSectors[uVar19].m_ptrListArray[1].super_CPtrList.m_pHead;
            }
            else {
              pCVar22 = _Reset;
              if (iScanType == 0) {
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
                pCVar22 = CWorld::ms_aRepeatSectors[uVar19].m_ptrListArray[0].super_CPtrList.m_pHead
                ;
              }
            }
joined_r0x006b60a8:
            if (pCVar22 != (CPtrNode *)0x0) {
              do {
                    /* Begin: lexical_block_8_0_2 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
                pCVar21 = pCVar22->m_pVoid;
                pCVar22 = pCVar22->m_pNext;
                    /* Begin: lexical_block_8_0_2_2 - Disjoint
                       Unresolved local var: float fDistSqr@[???] */
                if ((pCVar21->m_nScanCode != uVar28) &&
                   ((pCVar21->m_nScanCode = uVar28, iScanType != 1 || pCVar20 == (CPlayerPed *)ped
                    || (pCVar21[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y !=
                        7.70714e-44)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pCVar32 = (pCVar21->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                  uVar44 = *(undefined8 *)&(pCVar17->m_translate).super_RwV3d.y;
                  pCVar18 = &(pCVar21->super_CPlaceable).m_transform;
                  if (pCVar32 != (CMatrix *)0x0) {
                    pCVar18 = (CSimpleTransform *)&pCVar32->tx;
                  }
                  uVar45 = *(undefined8 *)&(pCVar18->m_translate).super_RwV3d.y;
                  fVar41 = (float)uVar45 - (float)uVar44;
                  fVar46 = (float)((ulong)uVar45 >> 0x20) - (float)((ulong)uVar44 >> 0x20);
                  fVar43 = (pCVar18->m_translate).super_RwV3d.x -
                           (pCVar17->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar43 = fVar41 * fVar41 + fVar43 * fVar43 + fVar46 * fVar46;
                  if (fVar43 < fVar42 * fVar42) {
                    /* Begin: lexical_block_8_0_2_2_5 - Disjoint
                       Unresolved local var: int nTestDist@[???] */
                    if (*ppCVar38 == (CEntity *)0x0) {
                      lVar35 = 0;
                      ppCVar26 = ppCVar38;
                      goto LAB_006b640c;
                    }
                    if (fVar43 < (float)local_c0) {
                      lVar35 = 0;
                      pfVar27 = (float *)&local_c0;
                      ppCVar26 = ppCVar38;
                    }
                    else {
                      if (*ppCVar2 == (CEntity *)0x0) {
                        lVar35 = 1;
                        ppCVar26 = ppCVar2;
                        goto LAB_006b640c;
                      }
                      if (fVar43 < local_c0._4_4_) {
                        lVar35 = 1;
                        pfVar27 = (float *)((ulong)&local_c0 | 4);
                        ppCVar26 = ppCVar2;
                      }
                      else {
                        if (*ppCVar3 == (CEntity *)0x0) {
                          lVar35 = 2;
                          ppCVar26 = ppCVar3;
                          goto LAB_006b640c;
                        }
                        if (fVar43 < (float)uStack_b8) {
                          lVar35 = 2;
                          pfVar27 = (float *)((ulong)&local_c0 | 8);
                          ppCVar26 = ppCVar3;
                        }
                        else {
                          if (*ppCVar4 == (CEntity *)0x0) {
                            lVar35 = 3;
                            ppCVar26 = ppCVar4;
                            goto LAB_006b640c;
                          }
                          if (fVar43 < uStack_b8._4_4_) {
                            lVar35 = 3;
                            pfVar27 = (float *)((ulong)&local_c0 | 0xc);
                            ppCVar26 = ppCVar4;
                          }
                          else {
                            if (*ppCVar5 == (CEntity *)0x0) {
                              lVar35 = 4;
                              ppCVar26 = ppCVar5;
                              goto LAB_006b640c;
                            }
                            if (fVar43 < (float)local_b0) {
                              lVar35 = 4;
                              pfVar27 = (float *)&local_b0;
                              ppCVar26 = ppCVar5;
                            }
                            else {
                              if (*ppCVar6 == (CEntity *)0x0) {
                                lVar35 = 5;
                                ppCVar26 = ppCVar6;
                                goto LAB_006b640c;
                              }
                              if (fVar43 < local_b0._4_4_) {
                                lVar35 = 5;
                                pfVar27 = (float *)((long)&local_b0 + 4);
                                ppCVar26 = ppCVar6;
                              }
                              else {
                                if (*ppCVar7 == (CEntity *)0x0) {
                                  lVar35 = 6;
                                  ppCVar26 = ppCVar7;
                                  goto LAB_006b640c;
                                }
                                if (fVar43 < (float)local_a8) {
                                  lVar35 = 6;
                                  pfVar27 = (float *)&local_a8;
                                  ppCVar26 = ppCVar7;
                                }
                                else {
                                  if (*ppCVar8 == (CEntity *)0x0) {
                                    lVar35 = 7;
                                    ppCVar26 = ppCVar8;
                                    goto LAB_006b640c;
                                  }
                                  if (fVar43 < local_a8._4_4_) {
                                    lVar35 = 7;
                                    pfVar27 = (float *)((long)&local_a8 + 4);
                                    ppCVar26 = ppCVar8;
                                  }
                                  else {
                                    if (*ppCVar9 == (CEntity *)0x0) {
                                      lVar35 = 8;
                                      ppCVar26 = ppCVar9;
                                      goto LAB_006b640c;
                                    }
                                    if (fVar43 < (float)local_a0) {
                                      lVar35 = 8;
                                      pfVar27 = (float *)&local_a0;
                                      ppCVar26 = ppCVar9;
                                    }
                                    else {
                                      if (*ppCVar10 == (CEntity *)0x0) {
                                        lVar35 = 9;
                                        ppCVar26 = ppCVar10;
                                        goto LAB_006b640c;
                                      }
                                      if (fVar43 < local_a0._4_4_) {
                                        lVar35 = 9;
                                        pfVar27 = (float *)((long)&local_a0 + 4);
                                        ppCVar26 = ppCVar10;
                                      }
                                      else {
                                        if (*ppCVar11 == (CEntity *)0x0) {
                                          lVar35 = 10;
                                          ppCVar26 = ppCVar11;
                                          goto LAB_006b640c;
                                        }
                                        if (fVar43 < (float)uStack_98) {
                                          lVar35 = 10;
                                          pfVar27 = (float *)&uStack_98;
                                          ppCVar26 = ppCVar11;
                                        }
                                        else {
                                          if (*ppCVar12 == (CEntity *)0x0) {
                                            lVar35 = 0xb;
                                            ppCVar26 = ppCVar12;
                                            goto LAB_006b640c;
                                          }
                                          if (fVar43 < uStack_98._4_4_) {
                                            lVar35 = 0xb;
                                            pfVar27 = (float *)((long)&uStack_98 + 4);
                                            ppCVar26 = ppCVar12;
                                          }
                                          else {
                                            if (*ppCVar13 == (CEntity *)0x0) {
                                              lVar35 = 0xc;
                                              ppCVar26 = ppCVar13;
                                              goto LAB_006b640c;
                                            }
                                            if (fVar43 < (float)local_90) {
                                              lVar35 = 0xc;
                                              pfVar27 = (float *)&local_90;
                                              ppCVar26 = ppCVar13;
                                            }
                                            else {
                                              if (*ppCVar14 == (CEntity *)0x0) {
                                                lVar35 = 0xd;
                                                ppCVar26 = ppCVar14;
                                                goto LAB_006b640c;
                                              }
                                              if (fVar43 < local_90._4_4_) {
                                                lVar35 = 0xd;
                                                pfVar27 = (float *)((long)&local_90 + 4);
                                                ppCVar26 = ppCVar14;
                                              }
                                              else {
                                                if (*ppCVar15 == (CEntity *)0x0) {
                                                  lVar35 = 0xe;
                                                  ppCVar26 = ppCVar15;
                                                  goto LAB_006b640c;
                                                }
                                                if (fVar43 < (float)local_88) {
                                                  lVar35 = 0xe;
                                                  pfVar27 = (float *)&local_88;
                                                  ppCVar26 = ppCVar15;
                                                }
                                                else {
                                                  if (*ppCVar16 == (CEntity *)0x0)
                                                  goto LAB_006b6404;
                                                  if (local_88._4_4_ <= fVar43)
                                                  goto joined_r0x006b6498;
                                                  lVar35 = 0xf;
                                                  pfVar27 = (float *)((long)&local_88 + 4);
                                                  ppCVar26 = ppCVar16;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    /* Begin: lexical_block_8_0_2_2_5_0
                       Unresolved local var: int nShuffle@[???] */
                    fVar41 = (float)NEON_fminnm((float)(int)uVar31,0x41700000);
                    iVar23 = (int)fVar41;
                    if ((int)lVar35 < iVar23) {
                      lVar25 = (long)iVar23;
                      pCVar24 = (CTickCounter *)(ppCVar38 + iVar23);
                      puVar39 = (undefined4 *)((long)&local_c0 + (long)iVar23 * 4);
                      do {
                        lVar25 = lVar25 + -1;
                        *pCVar24 = pCVar24[-1];
                        *puVar39 = puVar39[-1];
                        pCVar24 = pCVar24 + -1;
                        puVar39 = puVar39 + -1;
                      } while (lVar35 < lVar25);
                    }
                    *ppCVar26 = pCVar21;
                    *pfVar27 = fVar43;
                    uVar31 = uVar31 + ((int)uVar31 < 0x10);
                  }
                }
joined_r0x006b6498:
                if (pCVar22 == (CPtrNode *)0x0) break;
              } while( true );
            }
            bVar1 = iVar29 <= (int)uVar40;
            uVar40 = uVar40 + 1;
            if (bVar1) break;
          } while( true );
        }
        bVar1 = (int)uVar30 < iVar33;
        uVar30 = uVar30 + 1;
      } while (bVar1);
                    /* Begin: lexical_block_9
                       Unresolved local var: int nReference@[???] */
      if (0 < (int)uVar31) {
        uVar37 = (ulong)uVar31;
        ppCVar38 = this->m_entities;
        do {
          if (*ppCVar38 != (CEntity *)0x0) {
            CEntity::RegisterReference(*ppCVar38,ppCVar38);
          }
          uVar37 = uVar37 - 1;
          ppCVar38 = ppCVar38 + 1;
        } while (uVar37 != 0);
      }
    }
    pCVar21 = this->m_entities[0];
    if (pCVar21 != (CEntity *)0x0) {
      *ppCVar36 = pCVar21;
      CEntity::RegisterReference(pCVar21,ppCVar36);
    }
  }
  return;
LAB_006b6404:
  lVar35 = 0xf;
  ppCVar26 = ppCVar16;
LAB_006b640c:
  *ppCVar26 = pCVar21;
  *(float *)((long)&local_c0 + lVar35 * 4) = fVar43;
  uVar31 = uVar31 + 1;
  goto joined_r0x006b60a8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b5dfc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 1 | `0x6b5dfc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x6b5dfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b5dfc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b5dfc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b5dfc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b5e08` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 7 | `0x6b5e08` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x6b5e08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b5e08` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x6b5e08` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6b5e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 12 | `0x6b5e0c` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6b5e0c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6b5e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b5e0c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b5e10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x6b5e10` | **CBRANCH** | `` | `(ram, 0x6b653c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b5e14` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6b5e24` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6b5e24` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6b5e24` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6b5e24` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b5e24` | **INT_ADD** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000c0d, 8), (register, 0x4098, 8)` | Integer addition |
| 24 | `0x6b5e24` | **CAST** | `(unique, 0x10000c0d, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 25 | `0x6b5e24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c15, 8)` | Type cast without changing bit representation |
| 26 | `0x6b5e28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 27 | `0x6b5e2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6b5e2c` | **CBRANCH** | `` | `(ram, 0x6b5e3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b5e34` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 30 | `0x6b5e34` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6b5e34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6b5e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x6b5e38` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6b5e38` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6b5e3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x6b5e3c` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6b5e3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6b5e40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6b5e44` | **CBRANCH** | `` | `(ram, 0x6b5e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6b5e50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 41 | `0x6b5e50` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b5e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6b5e54` | **CBRANCH** | `` | `(ram, 0x6b5e64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b5e5c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 45 | `0x6b5e5c` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6b5e5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6b5e60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x6b5e60` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6b5e60` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b5e64` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b5e64` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6b5e6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 53 | `0x6b5e6c` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b5e6c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b5e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6b5e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b5e74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6b5e74` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b5e74` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b5e74` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b5e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b5e80` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b5e80` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b5e80` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b5e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b5e8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x6b5e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b5e90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6b5e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6b5e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b5e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x6b5e9c` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 73 | `0x6b5e9c` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 74 | `0x6b5e9c` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 75 | `0x6b5e9c` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 76 | `0x6b5ea0` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 77 | `0x6b5ea0` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 78 | `0x6b5ea0` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 79 | `0x6b5ea0` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x7f7fffff7f7fffff, 8)` | Direct copy/assignment of a value |
| 80 | `0x6b5ea4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6b5ea4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a33, 8), (unique, 0x10000a3b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6b5ea4` | **COPY** | `(unique, 0x10000a33, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 83 | `0x6b5ea4` | **COPY** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000c1d, 8)` | Direct copy/assignment of a value |
| 84 | `0x6b5ea4` | **CAST** | `(unique, 0x10000c1d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x6b5eac` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8)` | Load value from memory address |
| 86 | `0x6b5eac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x6b5eac` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b5eac` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b5eac` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b5eac` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b5eac` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b5eac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b5ebc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 94 | `0x6b5ebc` | **CBRANCH** | `` | `(ram, 0x6b5ec0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6b5ebc` | **COPY** | `(unique, 0x10000bdb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 96 | `0x6b5ebc` | **COPY** | `(unique, 0x10000bdf, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 97 | `0x6b5ec0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 98 | `0x6b5ec0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000bdb, 4), (unique, 0x10000bdf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6b5ec4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 100 | `0x6b5ec8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 101 | `0x6b5ecc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 102 | `0x6b5ed0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 103 | `0x6b5ed4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 104 | `0x6b5edc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 105 | `0x6b5ee4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 106 | `0x6b5ee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 107 | `0x6b5ef0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 108 | `0x6b5ef4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 109 | `0x6b5ef8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 110 | `0x6b5ef8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6b5ef8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 112 | `0x6b5ef8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6b5f08` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 114 | `0x6b5f10` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 115 | `0x6b5f10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6b5f10` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 117 | `0x6b5f10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6b5f14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 119 | `0x6b5f18` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000c25, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 120 | `0x6b5f18` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 121 | `0x6b5f18` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 122 | `0x6b5f18` | **CAST** | `(unique, 0x10000c25, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 123 | `0x6b5f1c` | **CBRANCH** | `` | `(ram, 0x6b5f28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6b5f20` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 125 | `0x6b5f24` | **BRANCH** | `` | `(ram, 0x6b5f30, 1)` | Unconditional jump to target address |
| 126 | `0x6b5f28` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 127 | `0x6b5f28` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6b5f28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6b5f28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b5f28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b5f28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b5f28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b5f28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b5f28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b5f28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b5f28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b5f2c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 138 | `0x6b5f30` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6b5f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6b5f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6b5f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6b5f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6b5f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6b5f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6b5f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6b5f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6b5f30` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6b5f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 149 | `0x6b5f34` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b5f34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000bf3, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b5f34` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6b5f34` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6b5f34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b5f34` | **COPY** | `(unique, 0x10000bf3, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 155 | `0x6b5f40` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000c29, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 156 | `0x6b5f40` | **CBRANCH** | `` | `(ram, 0x6b6528, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6b5f40` | **CAST** | `(unique, 0x10000c29, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 158 | `0x6b5f44` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6b5f48` | **INT_OR** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000c2d, 8), (const, 0x4, 8)` | Bitwise OR |
| 160 | `0x6b5f48` | **CAST** | `(unique, 0x10000c2d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 161 | `0x6b5f48` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000c35, 8)` | Type cast without changing bit representation |
| 162 | `0x6b5f50` | **INT_OR** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000c3d, 8), (const, 0x8, 8)` | Bitwise OR |
| 163 | `0x6b5f50` | **CAST** | `(unique, 0x10000c3d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 164 | `0x6b5f50` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000c45, 8)` | Type cast without changing bit representation |
| 165 | `0x6b5f58` | **INT_OR** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c4d, 8), (const, 0xc, 8)` | Bitwise OR |
| 166 | `0x6b5f58` | **CAST** | `(unique, 0x10000c4d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 167 | `0x6b5f58` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10000c55, 8)` | Type cast without changing bit representation |
| 168 | `0x6b5f60` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b5f68` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6b5f68` | **INT_ADD** | `(unique, 0x10000c65, 8)` | `(unique, 0x10000c5d, 8), (const, 0x4, 8)` | Integer addition |
| 171 | `0x6b5f68` | **CAST** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000975, 8)` | Type cast without changing bit representation |
| 172 | `0x6b5f68` | **CAST** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000c65, 8)` | Type cast without changing bit representation |
| 173 | `0x6b5f70` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6b5f78` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6b5f78` | **INT_ADD** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000c6d, 8), (const, 0x4, 8)` | Integer addition |
| 176 | `0x6b5f78` | **CAST** | `(unique, 0x10000c6d, 8)` | `(unique, 0x1000098d, 8)` | Type cast without changing bit representation |
| 177 | `0x6b5f78` | **CAST** | `(unique, 0x10000600, 8)` | `(unique, 0x10000c75, 8)` | Type cast without changing bit representation |
| 178 | `0x6b5f80` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6b5f88` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6b5f88` | **INT_ADD** | `(unique, 0x10000c85, 8)` | `(unique, 0x10000c7d, 8), (const, 0x4, 8)` | Integer addition |
| 181 | `0x6b5f88` | **CAST** | `(unique, 0x10000c7d, 8)` | `(unique, 0x100009a5, 8)` | Type cast without changing bit representation |
| 182 | `0x6b5f88` | **CAST** | `(unique, 0x10000620, 8)` | `(unique, 0x10000c85, 8)` | Type cast without changing bit representation |
| 183 | `0x6b5f90` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6b5f98` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b5f98` | **INT_ADD** | `(unique, 0x10000c95, 8)` | `(unique, 0x10000c8d, 8), (const, 0x4, 8)` | Integer addition |
| 186 | `0x6b5f98` | **CAST** | `(unique, 0x10000c8d, 8)` | `(unique, 0x100009bd, 8)` | Type cast without changing bit representation |
| 187 | `0x6b5f98` | **CAST** | `(unique, 0x10000640, 8)` | `(unique, 0x10000c95, 8)` | Type cast without changing bit representation |
| 188 | `0x6b5fa0` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6b5fa8` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b5fa8` | **INT_ADD** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000c9d, 8), (const, 0x4, 8)` | Integer addition |
| 191 | `0x6b5fa8` | **CAST** | `(unique, 0x10000c9d, 8)` | `(unique, 0x100009d5, 8)` | Type cast without changing bit representation |
| 192 | `0x6b5fa8` | **CAST** | `(unique, 0x10000660, 8)` | `(unique, 0x10000ca5, 8)` | Type cast without changing bit representation |
| 193 | `0x6b5fac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 194 | `0x6b5fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000cad, 8)` | Integer equality comparison (==) |
| 195 | `0x6b5fb0` | **CAST** | `(unique, 0x10000cad, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 196 | `0x6b5fb8` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6b5fbc` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6b5fbc` | **INT_ADD** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000cb5, 8), (const, 0x4, 8)` | Integer addition |
| 199 | `0x6b5fbc` | **CAST** | `(unique, 0x10000cb5, 8)` | `(unique, 0x100009ed, 8)` | Type cast without changing bit representation |
| 200 | `0x6b5fbc` | **CAST** | `(unique, 0x10000680, 8)` | `(unique, 0x10000cbd, 8)` | Type cast without changing bit representation |
| 201 | `0x6b5fc0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 202 | `0x6b5fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 203 | `0x6b5fd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 204 | `0x6b5fdc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 205 | `0x6b5fe0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000cc5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 206 | `0x6b5fe0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 207 | `0x6b5fe0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 208 | `0x6b5fe0` | **CAST** | `(unique, 0x10000cc5, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 209 | `0x6b5fe8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x6b5fec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 211 | `0x6b5ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6b5ff4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6b5ff4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000033c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x6b5ff8` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b5ff8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000034c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6b5ffc` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6b5ffc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000035c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6b6000` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b6000` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6b6004` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6b6004` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000037c, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x6b6008` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6b6008` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000038c, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x6b600c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6b600c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000039c, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x6b6010` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6b6010` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x6b6014` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6b6014` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003bc, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6b6018` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6b6018` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003cc, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6b601c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6b601c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003dc, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6b6024` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6b6024` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003ec, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6b6028` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6b6028` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003fc, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x6b602c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6b602c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000040c, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x6b6030` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6b6030` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000041c, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x6b6038` | **COPY** | `(unique, 0x10000be3, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 243 | `0x6b603c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000be3, 4), (unique, 0x10000be7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6b603c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6b603c` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6b603c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6b603c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6b603c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6b603c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6b603c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6b603c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6b603c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6b603c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6b603c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6b6048` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000cc9, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 256 | `0x6b6048` | **CBRANCH** | `` | `(ram, 0x6b64e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6b6048` | **CAST** | `(unique, 0x10000cc9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 258 | `0x6b604c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000153, 4), (const, 0x4, 4)` | Left bit shift |
| 259 | `0x6b604c` | **INT_AND** | `(unique, 0x10000153, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 260 | `0x6b6050` | **COPY** | `(unique, 0x10000beb, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 261 | `0x6b6054` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000beb, 4), (unique, 0x10000bef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6b6054` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6b6054` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6b6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6b6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6b6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x6b6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x6b6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6b6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6b6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6b6054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6b6054` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6b6058` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d0, 4), (const, 0xf, 4)` | Bitwise AND |
| 274 | `0x6b605c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 275 | `0x6b6060` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 276 | `0x6b6060` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 277 | `0x6b6060` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x6b6060` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 279 | `0x6b6064` | **CBRANCH** | `` | `(ram, 0x6b6090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6b6068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 281 | `0x6b606c` | **CBRANCH** | `` | `(ram, 0x6b64a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x6b6070` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 283 | `0x6b6070` | **CBRANCH** | `` | `(ram, 0x6b64c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 284 | `0x6b6070` | **COPY** | `(unique, 0x10000c05, 8)` | `(ram, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x6b6080` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6b6080` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100001b4, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x6b6084` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8)` | Load value from memory address |
| 288 | `0x6b6084` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6b6084` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x10000708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6b6084` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6b60a0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6b60a0` | **PTRADD** | `(unique, 0x10000544, 8)` | `(unique, 0x100001cc, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x6b60a0` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6b60a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000054c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6b60a4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000084c, 8)` | Load value from memory address |
| 296 | `0x6b60a4` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6b60a4` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x10000718, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6b60a8` | **INT_NOTEQUAL** | `(unique, 0x1000090d, 1)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x6b60a8` | **CBRANCH** | `` | `(ram, 0x6b64cc, 1), (unique, 0x1000090d, 1)` | Conditional branch based on boolean condition |
| 300 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008b7, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4), (register, 0x4048, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008bb, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008c3, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008cb, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008d3, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008db, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008e3, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008eb, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008f3, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x100008fb, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x10000903, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6b60a8` | **MULTIEQUAL** | `(unique, 0x10000905, 8)` | `(unique, 0x10000bf5, 8), (unique, 0x10000bfd, 8), (unique, 0x10000c05...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6b60a8` | **COPY** | `(unique, 0x10000bfd, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 313 | `0x6b60ac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000720, 8)` | Load value from memory address |
| 314 | `0x6b60ac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 315 | `0x6b60ac` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000905, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6b60ac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100008b7, 4), (unique, 0x1000090e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6b60ac` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(unique, 0x100008bb, 8), (unique, 0x10000913, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6b60ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100008c3, 8), (unique, 0x1000091b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6b60ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100008cb, 8), (unique, 0x10000923, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6b60ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100008d3, 8), (unique, 0x1000092b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6b60ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100008db, 8), (unique, 0x10000933, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6b60ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100008e3, 8), (unique, 0x1000093b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6b60ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100008eb, 8), (unique, 0x10000943, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6b60ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100008f3, 8), (unique, 0x1000094b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6b60ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100008fb, 8), (unique, 0x10000953, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6b60ac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000903, 2), (unique, 0x1000095b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6b60ac` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6b60ac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6b60b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 330 | `0x6b60b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6b60b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 332 | `0x6b60b8` | **CBRANCH** | `` | `(ram, 0x6b625c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x6b60bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 334 | `0x6b60bc` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6b60bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6b60bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6b60c0` | **CBRANCH** | `` | `(ram, 0x6b60d0, 1), (unique, 0x10000a0e, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6b60c0` | **BOOL_OR** | `(unique, 0x10000a0e, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 339 | `0x6b60c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x6b60c4` | **PTRADD** | `(unique, 0x10000454, 8)` | `(unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x6b60c4` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6b60c4` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x1000045c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6b60c4` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6b60c4` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x10000854, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6b60c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6b60c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 347 | `0x6b60cc` | **CBRANCH** | `` | `(ram, 0x6b625c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x6b60d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x6b60d0` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6b60d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6b60d4` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6b60d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000047c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6b60d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ccd, 8)` | Load value from memory address |
| 354 | `0x6b60d8` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6b60d8` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6b60d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000750, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6b60d8` | **CAST** | `(unique, 0x10000ccd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 358 | `0x6b60dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8)` | Load value from memory address |
| 359 | `0x6b60dc` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6b60dc` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6b60dc` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6b60e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6b60e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x6b60e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6b60e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a23, 8), (unique, 0x10000a2b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6b60e8` | **COPY** | `(unique, 0x10000a23, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 367 | `0x6b60e8` | **COPY** | `(unique, 0x10000a2b, 8)` | `(unique, 0x10000cd5, 8)` | Direct copy/assignment of a value |
| 368 | `0x6b60e8` | **CAST** | `(unique, 0x10000cd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 369 | `0x6b60ec` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cdd, 8)` | Load value from memory address |
| 370 | `0x6b60ec` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6b60ec` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6b60ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000768, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6b60ec` | **CAST** | `(unique, 0x10000cdd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 374 | `0x6b60f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087c, 8)` | Load value from memory address |
| 375 | `0x6b60f0` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6b60f0` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6b60f0` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6b60f4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 379 | `0x6b60f4` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x50a4, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 380 | `0x6b60f4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x6b60f4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000a13, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x6b60f4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x6b60f4` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000a1b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x6b60f4` | **INT_RIGHT** | `(unique, 0x10000a13, 8)` | `(unique, 0x10000ce5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x6b60f4` | **INT_RIGHT** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10000ced, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x6b60f4` | **CAST** | `(unique, 0x10000ce5, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 387 | `0x6b60f4` | **CAST** | `(unique, 0x10000ced, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 388 | `0x6b60f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 389 | `0x6b60fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 390 | `0x6b60fc` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 391 | `0x6b6100` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 392 | `0x6b6100` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 393 | `0x6b6108` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 394 | `0x6b610c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 395 | `0x6b6110` | **CBRANCH** | `` | `(ram, 0x6b625c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 396 | `0x6b6114` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 397 | `0x6b6118` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 398 | `0x6b6118` | **CBRANCH** | `` | `(ram, 0x6b6264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 399 | `0x6b611c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x6b6120` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point less-than |
| 401 | `0x6b6124` | **CBRANCH** | `` | `(ram, 0x6b626c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6b6128` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 403 | `0x6b612c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 404 | `0x6b612c` | **CBRANCH** | `` | `(ram, 0x6b627c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6b6130` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x6b6134` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point less-than |
| 407 | `0x6b6138` | **CBRANCH** | `` | `(ram, 0x6b6288, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6b613c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 409 | `0x6b6140` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 410 | `0x6b6140` | **CBRANCH** | `` | `(ram, 0x6b6298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 411 | `0x6b6144` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x6b6148` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point less-than |
| 413 | `0x6b614c` | **CBRANCH** | `` | `(ram, 0x6b62a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 414 | `0x6b6150` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 415 | `0x6b6154` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 416 | `0x6b6154` | **CBRANCH** | `` | `(ram, 0x6b62b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 417 | `0x6b6158` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x6b615c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point less-than |
| 419 | `0x6b6160` | **CBRANCH** | `` | `(ram, 0x6b62c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6b6164` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 421 | `0x6b6168` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 422 | `0x6b6168` | **CBRANCH** | `` | `(ram, 0x6b62d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 423 | `0x6b616c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x6b6170` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| 425 | `0x6b6174` | **CBRANCH** | `` | `(ram, 0x6b62dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 426 | `0x6b6178` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 427 | `0x6b617c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 428 | `0x6b617c` | **CBRANCH** | `` | `(ram, 0x6b62ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 429 | `0x6b6180` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x6b6184` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point less-than |
| 431 | `0x6b6188` | **CBRANCH** | `` | `(ram, 0x6b62f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 432 | `0x6b618c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 433 | `0x6b6190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 434 | `0x6b6190` | **CBRANCH** | `` | `(ram, 0x6b6308, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6b6194` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x6b6198` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than |
| 437 | `0x6b619c` | **CBRANCH** | `` | `(ram, 0x6b6314, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 438 | `0x6b61a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 439 | `0x6b61a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 440 | `0x6b61a4` | **CBRANCH** | `` | `(ram, 0x6b6324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 441 | `0x6b61a8` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x6b61ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point less-than |
| 443 | `0x6b61b0` | **CBRANCH** | `` | `(ram, 0x6b6330, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 444 | `0x6b61b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 445 | `0x6b61b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 446 | `0x6b61b8` | **CBRANCH** | `` | `(ram, 0x6b6340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 447 | `0x6b61bc` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x6b61c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point less-than |
| 449 | `0x6b61c4` | **CBRANCH** | `` | `(ram, 0x6b634c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 450 | `0x6b61c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 451 | `0x6b61cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 452 | `0x6b61cc` | **CBRANCH** | `` | `(ram, 0x6b635c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 453 | `0x6b61d0` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x6b61d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point less-than |
| 455 | `0x6b61d8` | **CBRANCH** | `` | `(ram, 0x6b6368, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 456 | `0x6b61dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 457 | `0x6b61e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 458 | `0x6b61e0` | **CBRANCH** | `` | `(ram, 0x6b6378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 459 | `0x6b61e4` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x6b61e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than |
| 461 | `0x6b61ec` | **CBRANCH** | `` | `(ram, 0x6b6384, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 462 | `0x6b61f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 463 | `0x6b61f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 464 | `0x6b61f4` | **CBRANCH** | `` | `(ram, 0x6b6394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 465 | `0x6b61f8` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 466 | `0x6b61fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point less-than |
| 467 | `0x6b6200` | **CBRANCH** | `` | `(ram, 0x6b63a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 468 | `0x6b6204` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 469 | `0x6b6208` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 470 | `0x6b6208` | **CBRANCH** | `` | `(ram, 0x6b63b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6b620c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x6b6210` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point less-than |
| 473 | `0x6b6214` | **CBRANCH** | `` | `(ram, 0x6b63bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 474 | `0x6b6218` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 475 | `0x6b621c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 476 | `0x6b621c` | **CBRANCH** | `` | `(ram, 0x6b63cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 477 | `0x6b6220` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x6b6224` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point less-than |
| 479 | `0x6b6228` | **CBRANCH** | `` | `(ram, 0x6b63d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 480 | `0x6b6230` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 481 | `0x6b6234` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 482 | `0x6b6234` | **CBRANCH** | `` | `(ram, 0x6b63e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 483 | `0x6b6238` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x6b623c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than |
| 485 | `0x6b6240` | **CBRANCH** | `` | `(ram, 0x6b63f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 486 | `0x6b6248` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 487 | `0x6b624c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 488 | `0x6b624c` | **CBRANCH** | `` | `(ram, 0x6b6404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 489 | `0x6b6250` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 490 | `0x6b6254` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 491 | `0x6b6258` | **CBRANCH** | `` | `(ram, 0x6b6428, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 492 | `0x6b6268` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 493 | `0x6b6268` | **COPY** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 494 | `0x6b6268` | **COPY** | `(unique, 0x10000b43, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 495 | `0x6b626c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 496 | `0x6b6270` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6b6270` | **CAST** | `(register, 0x4038, 8)` | `(unique, 0x10000cf5, 8)` | Type cast without changing bit representation |
| 498 | `0x6b6278` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 499 | `0x6b6278` | **COPY** | `(unique, 0x10000bc3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 500 | `0x6b627c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 501 | `0x6b6284` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 502 | `0x6b6284` | **COPY** | `(unique, 0x10000b3b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 503 | `0x6b628c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 504 | `0x6b6294` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 505 | `0x6b6294` | **COPY** | `(unique, 0x10000ac3, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 506 | `0x6b6294` | **COPY** | `(unique, 0x10000bbb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 507 | `0x6b6298` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 508 | `0x6b62a0` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 509 | `0x6b62a0` | **COPY** | `(unique, 0x10000b33, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 510 | `0x6b62a8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 511 | `0x6b62b0` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 512 | `0x6b62b0` | **COPY** | `(unique, 0x10000abb, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 513 | `0x6b62b0` | **COPY** | `(unique, 0x10000bb3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 514 | `0x6b62b4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 515 | `0x6b62bc` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 516 | `0x6b62bc` | **COPY** | `(unique, 0x10000b2b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 517 | `0x6b62c4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 518 | `0x6b62cc` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 519 | `0x6b62cc` | **COPY** | `(unique, 0x10000ab3, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 520 | `0x6b62cc` | **COPY** | `(unique, 0x10000bab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 521 | `0x6b62d0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 522 | `0x6b62d8` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 523 | `0x6b62d8` | **COPY** | `(unique, 0x10000b23, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 524 | `0x6b62e0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 525 | `0x6b62e8` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 526 | `0x6b62e8` | **COPY** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000cfd, 8)` | Direct copy/assignment of a value |
| 527 | `0x6b62e8` | **COPY** | `(unique, 0x10000ba3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 528 | `0x6b62e8` | **CAST** | `(unique, 0x10000cfd, 8)` | `(unique, 0x100005d0, 8)` | Type cast without changing bit representation |
| 529 | `0x6b62ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 530 | `0x6b62f4` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 531 | `0x6b62f4` | **COPY** | `(unique, 0x10000b1b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 532 | `0x6b62fc` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 533 | `0x6b6304` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 534 | `0x6b6304` | **COPY** | `(unique, 0x10000aa3, 8)` | `(unique, 0x100005e0, 8)` | Direct copy/assignment of a value |
| 535 | `0x6b6304` | **COPY** | `(unique, 0x10000b9b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 536 | `0x6b6308` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 537 | `0x6b6310` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 538 | `0x6b6310` | **COPY** | `(unique, 0x10000b13, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 539 | `0x6b6318` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 540 | `0x6b6320` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 541 | `0x6b6320` | **COPY** | `(unique, 0x10000a9b, 8)` | `(unique, 0x10000d05, 8)` | Direct copy/assignment of a value |
| 542 | `0x6b6320` | **COPY** | `(unique, 0x10000b93, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 543 | `0x6b6320` | **CAST** | `(unique, 0x10000d05, 8)` | `(unique, 0x100005f0, 8)` | Type cast without changing bit representation |
| 544 | `0x6b6324` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 545 | `0x6b632c` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 546 | `0x6b632c` | **COPY** | `(unique, 0x10000b0b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 547 | `0x6b6334` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 548 | `0x6b633c` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 549 | `0x6b633c` | **COPY** | `(unique, 0x10000a93, 8)` | `(unique, 0x10000600, 8)` | Direct copy/assignment of a value |
| 550 | `0x6b633c` | **COPY** | `(unique, 0x10000b8b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 551 | `0x6b6340` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 552 | `0x6b6348` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 553 | `0x6b6348` | **COPY** | `(unique, 0x10000b03, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 554 | `0x6b6350` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 555 | `0x6b6358` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 556 | `0x6b6358` | **COPY** | `(unique, 0x10000a8b, 8)` | `(unique, 0x10000d0d, 8)` | Direct copy/assignment of a value |
| 557 | `0x6b6358` | **COPY** | `(unique, 0x10000b83, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 558 | `0x6b6358` | **CAST** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000610, 8)` | Type cast without changing bit representation |
| 559 | `0x6b635c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 560 | `0x6b6364` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 561 | `0x6b6364` | **COPY** | `(unique, 0x10000afb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 562 | `0x6b636c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 563 | `0x6b6374` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 564 | `0x6b6374` | **COPY** | `(unique, 0x10000a83, 8)` | `(unique, 0x10000620, 8)` | Direct copy/assignment of a value |
| 565 | `0x6b6374` | **COPY** | `(unique, 0x10000b7b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 566 | `0x6b6378` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 567 | `0x6b6380` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 568 | `0x6b6380` | **COPY** | `(unique, 0x10000af3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 569 | `0x6b6388` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 570 | `0x6b6390` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 571 | `0x6b6390` | **COPY** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000d15, 8)` | Direct copy/assignment of a value |
| 572 | `0x6b6390` | **COPY** | `(unique, 0x10000b73, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 573 | `0x6b6390` | **CAST** | `(unique, 0x10000d15, 8)` | `(unique, 0x10000630, 8)` | Type cast without changing bit representation |
| 574 | `0x6b6394` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 575 | `0x6b639c` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 576 | `0x6b639c` | **COPY** | `(unique, 0x10000aeb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 577 | `0x6b63a4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 578 | `0x6b63ac` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 579 | `0x6b63ac` | **COPY** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000640, 8)` | Direct copy/assignment of a value |
| 580 | `0x6b63ac` | **COPY** | `(unique, 0x10000b6b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 581 | `0x6b63b0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 582 | `0x6b63b8` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 583 | `0x6b63b8` | **COPY** | `(unique, 0x10000ae3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 584 | `0x6b63c0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 585 | `0x6b63c8` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 586 | `0x6b63c8` | **COPY** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000d1d, 8)` | Direct copy/assignment of a value |
| 587 | `0x6b63c8` | **COPY** | `(unique, 0x10000b63, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 588 | `0x6b63c8` | **CAST** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000650, 8)` | Type cast without changing bit representation |
| 589 | `0x6b63cc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 590 | `0x6b63d4` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 591 | `0x6b63d4` | **COPY** | `(unique, 0x10000adb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 592 | `0x6b63dc` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 593 | `0x6b63e4` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 594 | `0x6b63e4` | **COPY** | `(unique, 0x10000a63, 8)` | `(unique, 0x10000660, 8)` | Direct copy/assignment of a value |
| 595 | `0x6b63e4` | **COPY** | `(unique, 0x10000b5b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 596 | `0x6b63ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 597 | `0x6b63f0` | **BRANCH** | `` | `(ram, 0x6b640c, 1)` | Unconditional jump to target address |
| 598 | `0x6b63f0` | **COPY** | `(unique, 0x10000ad3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 599 | `0x6b63fc` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 600 | `0x6b6400` | **BRANCH** | `` | `(ram, 0x6b6434, 1)` | Unconditional jump to target address |
| 601 | `0x6b6400` | **COPY** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000d25, 8)` | Direct copy/assignment of a value |
| 602 | `0x6b6400` | **COPY** | `(unique, 0x10000b53, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 603 | `0x6b6400` | **CAST** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000670, 8)` | Type cast without changing bit representation |
| 604 | `0x6b6408` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 605 | `0x6b6408` | **COPY** | `(unique, 0x10000acb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 606 | `0x6b640c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 607 | `0x6b640c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x10000acb, 8), (unique, 0x10000ad3, 8), (unique, 0x10000adb...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6b640c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6b640c` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6b640c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6b6414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 612 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6b6414` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6b6414` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6b6414` | **INT_ADD** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000d2d, 8), (unique, 0x1000095d, 8)` | Integer addition |
| 622 | `0x6b6414` | **INT_MULT** | `(unique, 0x1000095d, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 623 | `0x6b6414` | **CAST** | `(unique, 0x10000d2d, 8)` | `(unique, 0x100004dc, 8)` | Type cast without changing bit representation |
| 624 | `0x6b6414` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000d35, 8)` | Type cast without changing bit representation |
| 625 | `0x6b641c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 626 | `0x6b6420` | **COPY** | `(unique, 0x10000bf5, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 627 | `0x6b6430` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 628 | `0x6b6430` | **COPY** | `(unique, 0x10000a53, 8)` | `(unique, 0x10000680, 8)` | Direct copy/assignment of a value |
| 629 | `0x6b6430` | **COPY** | `(unique, 0x10000b4b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 630 | `0x6b6434` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000d3d, 4)` | P-code operation |
| 631 | `0x6b6434` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x10000a53, 8), (unique, 0x10000a5b, 8), (unique, 0x10000a63...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6b6434` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000b4b, 8), (unique, 0x10000b53, 8), (unique, 0x10000b5b...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x6b6434` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x6b6434` | **CAST** | `(unique, 0x10000d3d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 635 | `0x6b6438` | **CALLOTHER** | `(unique, 0x10000d41, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x41700000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 636 | `0x6b6438` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000d41, 4)` | Type cast without changing bit representation |
| 637 | `0x6b643c` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 638 | `0x6b6440` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x6b6444` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40d8, 4), (register, 0x4028, 4)` | Signed integer less-than (<) |
| 640 | `0x6b6444` | **CBRANCH** | `` | `(ram, 0x6b6484, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 641 | `0x6b644c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4028, 4)` | Sign-extend integer to a larger bit-width |
| 642 | `0x6b644c` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6b644c` | **INT_ADD** | `(unique, 0x10000d4d, 8)` | `(unique, 0x10000d45, 8), (unique, 0x10000965, 8)` | Integer addition |
| 644 | `0x6b644c` | **INT_MULT** | `(unique, 0x10000965, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 645 | `0x6b644c` | **CAST** | `(unique, 0x10000d45, 8)` | `(unique, 0x100004fc, 8)` | Type cast without changing bit representation |
| 646 | `0x6b644c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000d4d, 8)` | Type cast without changing bit representation |
| 647 | `0x6b6450` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4028, 4)` | Sign-extend integer to a larger bit-width |
| 648 | `0x6b6450` | **PTRADD** | `(unique, 0x10000d55, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x6b6450` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000d55, 8)` | Type cast without changing bit representation |
| 650 | `0x6b6454` | **INT_SEXT** | `(register, 0x4030, 8)` | `(register, 0x4028, 4)` | Sign-extend integer to a larger bit-width |
| 651 | `0x6b645c` | **COPY** | `(unique, 0x10000a43, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 652 | `0x6b645c` | **COPY** | `(unique, 0x10000bcb, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 653 | `0x6b6460` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 654 | `0x6b6460` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x10000a43, 8), (unique, 0x10000a4b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6b6460` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6b6460` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000bcb, 8), (unique, 0x10000bd3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6b6460` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6b6460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6b6460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6b6460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6b6460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6b6460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6b6460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6b6460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6b6460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6b6460` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6b6460` | **PTRADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x6b6464` | **INT_ADD** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 669 | `0x6b646c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 670 | `0x6b646c` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6b646c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6b6470` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 673 | `0x6b6470` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x6b6474` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 675 | `0x6b6474` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6b6474` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6b6474` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6b6474` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6b6474` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6b6474` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6b6474` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6b6474` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6b6480` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40d8, 8), (register, 0x4030, 8)` | Signed integer less-than (<) |
| 684 | `0x6b6480` | **CBRANCH** | `` | `(ram, 0x6b6460, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 685 | `0x6b6480` | **COPY** | `(unique, 0x10000a4b, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 686 | `0x6b6480` | **COPY** | `(unique, 0x10000bd3, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 687 | `0x6b6484` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6b6484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x6b6484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x6b6484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x6b6484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x6b6484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x6b6484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x6b6484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x6b6484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x6b6484` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x6b6488` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 698 | `0x6b6488` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6b6488` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6b648c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5040, 4)` | Store value to memory address |
| 701 | `0x6b648c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6b648c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6b648c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6b648c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6b648c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6b648c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6b648c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6b648c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6b6490` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x10000d5d, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 710 | `0x6b6490` | **CAST** | `(unique, 0x10000d5d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 711 | `0x6b6494` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 712 | `0x6b6494` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x5600, 1)` | Zero-extend integer to a larger bit-width |
| 713 | `0x6b6498` | **INT_EQUAL** | `(unique, 0x10000912, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 714 | `0x6b6498` | **CBRANCH** | `` | `(ram, 0x6b60ac, 1), (unique, 0x10000912, 1)` | Conditional branch based on boolean condition |
| 715 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x1000090e, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4), (register, 0x4048, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x10000913, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x1000091b, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x10000923, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x1000092b, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x10000933, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x1000093b, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x10000943, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x1000094b, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x10000953, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x6b6498` | **MULTIEQUAL** | `(unique, 0x1000095b, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x6b64b0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x6b64b0` | **PTRADD** | `(unique, 0x1000055c, 8)` | `(unique, 0x100001bc, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x6b64b0` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x6b64b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x6b64b4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000884, 8)` | Load value from memory address |
| 731 | `0x6b64b4` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6b64b4` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6b64cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100008b7, 4), (unique, 0x1000090e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6b64cc` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(unique, 0x100008bb, 8), (unique, 0x10000913, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x6b64cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100008c3, 8), (unique, 0x1000091b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x6b64cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100008cb, 8), (unique, 0x10000923, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6b64cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100008d3, 8), (unique, 0x1000092b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6b64cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100008db, 8), (unique, 0x10000933, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6b64cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100008e3, 8), (unique, 0x1000093b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6b64cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100008eb, 8), (unique, 0x10000943, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6b64cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100008f3, 8), (unique, 0x1000094b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6b64cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100008fb, 8), (unique, 0x10000953, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6b64cc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000903, 2), (unique, 0x1000095b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6b64d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 745 | `0x6b64dc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x3b200, 4), (unique, 0x10000d61, 4)` | Signed integer less-than-or-equal (<=) |
| 746 | `0x6b64dc` | **CBRANCH** | `` | `(ram, 0x6b6054, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 747 | `0x6b64dc` | **COPY** | `(unique, 0x10000bef, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 748 | `0x6b64dc` | **CAST** | `(unique, 0x10000d61, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 749 | `0x6b64e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6b64e0` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6b64e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6b64e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6b64e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6b64e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x6b64e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6b64e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6b64e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6b64e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6b64e0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x6b64ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 761 | `0x6b64f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d65, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 762 | `0x6b64f4` | **CBRANCH** | `` | `(ram, 0x6b603c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 763 | `0x6b64f4` | **COPY** | `(unique, 0x10000be7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 764 | `0x6b64f4` | **CAST** | `(unique, 0x10000d65, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 765 | `0x6b6500` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000d69, 4)` | Signed integer less-than (<) |
| 766 | `0x6b6500` | **CBRANCH** | `` | `(ram, 0x6b6528, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 767 | `0x6b6500` | **CAST** | `(unique, 0x10000d69, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 768 | `0x6b6504` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 769 | `0x6b6508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6b650c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 771 | `0x6b650c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x6b650c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6b650c` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x6b650c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x6b650c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x6b650c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6b650c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6b650c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x6b650c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x6b650c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x6b650c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x6b650c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x6b6510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 784 | `0x6b6510` | **CBRANCH** | `` | `(ram, 0x6b651c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 785 | `0x6b6518` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 786 | `0x6b6518` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6b6518` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6b6518` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6b6518` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6b6518` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6b6518` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6b6518` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6b6518` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6b6518` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6b6518` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6b651c` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer subtraction |
| 797 | `0x6b651c` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6b651c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6b651c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6b651c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6b651c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6b651c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x6b651c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x6b651c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x6b651c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x6b651c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x6b6520` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x6b6524` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 809 | `0x6b6524` | **CBRANCH** | `` | `(ram, 0x6b650c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 810 | `0x6b6528` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 811 | `0x6b6528` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x6b6528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x6b6528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6b6528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6b6528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x6b6528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x6b6528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x6b6528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x6b6528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x6b6528` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x6b6528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x6b652c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 823 | `0x6b652c` | **CBRANCH** | `` | `(ram, 0x6b653c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 824 | `0x6b6534` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 825 | `0x6b6534` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6b6534` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6b6538` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 828 | `0x6b6538` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6b6538` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6b6538` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6b6538` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6b6538` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6b6538` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6b6538` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6b6538` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6b6538` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6b6538` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6b653c` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x6b653c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x6b6560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 841 | `0x6b6560` | **COPY** | `(ram, 0x0, 8)` | `(ram, 0x0, 8)` | Direct copy/assignment of a value |
| 842 | `0x6b6560` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar20 | (register, 0x4000, 8) | ? | — | 145 | 489 | 344 |
| uVar19 | (unique, 0x5a100, 4) | ? | — | 728 | 6067 | 5339 |
| pCVar22 | (unique, 0x48700, 8) | ? | — | 928 | 6132 | 5204 |
| pCVar22 | (unique, 0x10000905, 8) | ? | — | 1760 | 6016 | 4256 |
| pCVar22 | (unique, 0x10000bf5, 8) | ? | — | 6016 | 6132 | 116 |
| pCVar22 | (unique, 0x10000bfd, 8) | ? | — | 6016 | 6133 | 117 |
| pCVar22 | (unique, 0x10000c05, 8) | ? | — | 6016 | 6134 | 118 |
| pCVar22 | (register, 0x4020, 8) | ? | — | 2743 | 5949 | 3206 |
| pCVar22 | (register, 0x4020, 8) | ? | — | 1739 | 6016 | 4277 |
| pCVar22 | (register, 0x4020, 8) | ? | — | 753 | 6016 | 5263 |
| pCVar21 | (unique, 0x48400, 8) | ? | — | 926 | 5860 | 4934 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 851 | 859 | 8 |
| ppCVar16 | (unique, 0x23700, 8) | ? | — | 1428 | 6107 | 4679 |
| ppCVar15 | (unique, 0x23700, 8) | ? | — | 1402 | 6108 | 4706 |
| pCVar18 | (unique, 0x3b500, 8) | ? | — | 2202 | 5868 | 3666 |
| pCVar18 | (unique, 0x10000a23, 8) | ? | — | 2202 | 6070 | 3868 |
| pCVar18 | (unique, 0x10000a2b, 8) | ? | — | 2202 | 6071 | 3869 |
| pCVar17 | (unique, 0x3b500, 8) | ? | — | 2211 | 5864 | 3653 |
| pCVar17 | (unique, 0x10000a33, 8) | ? | — | 2211 | 6072 | 3861 |
| pCVar17 | (unique, 0x10000a3b, 8) | ? | — | 2211 | 6073 | 3862 |
| ppCVar12 | (unique, 0x23700, 8) | ? | — | 1328 | 6111 | 4783 |
| ppCVar11 | (unique, 0x23700, 8) | ? | — | 1304 | 6112 | 4808 |
| ppCVar14 | (unique, 0x23700, 8) | ? | — | 1376 | 6109 | 4733 |
| ppCVar13 | (unique, 0x23700, 8) | ? | — | 1352 | 6110 | 4758 |
| ppCVar8 | (unique, 0x23700, 8) | ? | — | 1232 | 6115 | 4883 |
| ppCVar7 | (unique, 0x23700, 8) | ? | — | 1208 | 6116 | 4908 |
| ppCVar10 | (unique, 0x23700, 8) | ? | — | 1280 | 6113 | 4833 |
| ppCVar9 | (unique, 0x23700, 8) | ? | — | 1256 | 6114 | 4858 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 1136 | 6119 | 4983 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 1112 | 6120 | 5008 |
| ppCVar6 | (unique, 0x23700, 8) | ? | — | 1184 | 6117 | 4933 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 1160 | 6118 | 4958 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 1088 | 6121 | 5033 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 779 | 780 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 809 | 810 | 1 |
| uStack_98 | (unique, 0x100008eb, 8) | ? | — | 5148 | 6012 | 864 |
| uStack_98 | (unique, 0x10000943, 8) | ? | — | 5148 | 6026 | 878 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1784 | 5157 | 3373 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5137 | 5157 | 20 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5151 | 5157 | 6 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5153 | 5155 | 2 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5154 | 6012 | 858 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5132 | 6026 | 894 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5144 | 6012 | 868 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5142 | 5147 | 5 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5142 | 5147 | 5 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5143 | 5146 | 3 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5143 | 6026 | 883 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5149 | 5154 | 5 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5151 | 5155 | 4 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5138 | 5152 | 14 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5138 | 5150 | 12 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5150 | 5152 | 2 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5139 | 5151 | 12 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5139 | 5139 | 0 |
| uStack_b8 | (unique, 0x100008cb, 8) | ? | — | 5032 | 6008 | 976 |
| uStack_b8 | (unique, 0x10000923, 8) | ? | — | 5032 | 6022 | 990 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1778 | 5041 | 3263 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5021 | 5041 | 20 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5035 | 5041 | 6 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5037 | 5039 | 2 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5038 | 6008 | 970 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5016 | 6022 | 1006 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5028 | 6008 | 980 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5026 | 5031 | 5 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5026 | 5031 | 5 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5027 | 5030 | 3 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5027 | 6022 | 995 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5033 | 5038 | 5 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5035 | 5039 | 4 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5022 | 5036 | 14 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5022 | 5034 | 12 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5034 | 5036 | 2 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5023 | 5035 | 12 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5023 | 5023 | 0 |
| uVar44 | (register, 0x5060, 8) | ? | — | 980 | 6164 | 5184 |
| fVar43 | (register, 0x5040, 4) | ? | — | 174 | 6126 | 5952 |
| fVar43 | (register, 0x5040, 4) | ? | — | 1027 | 1037 | 10 |
| fVar43 | (register, 0x5040, 4) | ? | — | 1044 | 4246 | 3202 |
| fVar46 | (register, 0x5064, 4) | ? | — | 1023 | 1033 | 10 |
| fVar46 | (register, 0x5160, 4) | ? | — | 210 | 480 | 270 |
| uVar45 | (register, 0x50a0, 8) | ? | — | 1012 | 6165 | 5153 |
| uVar40 | (unique, 0x10000beb, 4) | ? | — | 4123 | 6129 | 2006 |
| uVar40 | (unique, 0x10000bef, 4) | ? | — | 4123 | 6130 | 2007 |
| uVar40 | (register, 0x40d0, 4) | ? | — | 716 | 6181 | 5465 |
| puVar39 | (unique, 0x10000bcb, 8) | ? | — | 3129 | 6123 | 2994 |
| puVar39 | (unique, 0x10000bd3, 8) | ? | — | 3129 | 6124 | 2995 |
| puVar39 | (register, 0x40c8, 8) | ? | — | 1522 | 5880 | 4358 |
| fVar42 | (unique, 0x10000bdb, 4) | ? | — | 4088 | 6125 | 2037 |
| fVar42 | (unique, 0x10000bdf, 4) | ? | — | 4088 | 6126 | 2038 |
| fVar42 | (register, 0x5020, 4) | ? | — | 168 | 6125 | 5957 |
| fVar42 | (register, 0x5140, 4) | ? | — | 246 | 4088 | 3842 |
| fVar41 | (register, 0x5000, 4) | ? | — | 216 | 268 | 52 |
| fVar41 | (register, 0x5060, 4) | ? | — | 1022 | 1032 | 10 |
| fVar41 | (register, 0x5060, 4) | ? | — | 1467 | 6176 | 4709 |
| ppCVar36 | (unique, 0x24100, 8) | ? | — | 100 | 6136 | 6036 |
| ppCVar36 | (register, 0x4098, 8) | ? | — | 132 | 5786 | 5654 |
| lVar35 | (unique, 0x23700, 8) | ? | — | 112 | 3092 | 2980 |
| lVar35 | (unique, 0x100001a9, 8) | ? | — | 2951 | 5732 | 2781 |
| lVar35 | (register, 0x4050, 8) | ? | — | 2951 | 6030 | 3079 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1559 | 2951 | 1392 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1589 | 2951 | 1362 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1596 | 2951 | 1355 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1608 | 2951 | 1343 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1616 | 2951 | 1335 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1624 | 2951 | 1327 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1632 | 2951 | 1319 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1640 | 2951 | 1311 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1652 | 2951 | 1299 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1664 | 2951 | 1287 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1672 | 2951 | 1279 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1680 | 2951 | 1271 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1692 | 2951 | 1259 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1700 | 2951 | 1251 |
| lVar35 | (register, 0x4050, 8) | ? | — | 1708 | 2951 | 1243 |
| lVar35 | (register, 0x4098, 8) | ? | — | 112 | 5785 | 5673 |
| lVar35 | (register, 0x4098, 8) | ? | — | 80 | 3092 | 3012 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1527 | 3156 | 1629 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1460 | 3156 | 1696 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1583 | 3156 | 1573 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1593 | 3156 | 1563 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1603 | 3156 | 1553 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1613 | 3156 | 1543 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1621 | 3156 | 1535 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1629 | 3156 | 1527 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1637 | 3156 | 1519 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1647 | 3156 | 1509 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1659 | 3156 | 1497 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1669 | 3156 | 1487 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1677 | 3156 | 1479 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1687 | 3156 | 1469 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1697 | 3156 | 1459 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1705 | 3156 | 1451 |
| lVar35 | (register, 0x40d8, 8) | ? | — | 1712 | 3156 | 1444 |
| ppCVar38 | (unique, 0x23700, 8) | ? | — | 1064 | 6122 | 5058 |
| ppCVar38 | (unique, 0x23700, 8) | ? | — | 3106 | 5882 | 2776 |
| ppCVar38 | (unique, 0x23700, 8) | ? | — | 3106 | 5883 | 2777 |
| ppCVar38 | (register, 0x40a8, 8) | ? | — | 834 | 5883 | 5049 |
| uVar37 | (register, 0x4098, 8) | ? | — | 840 | 3090 | 2250 |
| uVar37 | (register, 0x4098, 8) | ? | — | 825 | 3090 | 2265 |
| uVar37 | (register, 0x4098, 8) | ? | — | 840 | 3090 | 2250 |
| pCVar32 | (register, 0x4048, 8) | ? | — | 149 | 5794 | 5645 |
| pCVar32 | (register, 0x4050, 8) | ? | — | 971 | 5865 | 4894 |
| uVar31 | (unique, 0x23d00, 4) | ? | — | 1570 | 6005 | 4435 |
| uVar31 | (unique, 0x23d00, 4) | ? | — | 1548 | 6018 | 4470 |
| uVar31 | (unique, 0x100008b7, 4) | ? | — | 4130 | 6005 | 1875 |
| uVar31 | (unique, 0x1000090e, 4) | ? | — | 4130 | 6018 | 1888 |
| uVar31 | (register, 0x4048, 4) | ? | — | 4129 | 6005 | 1876 |
| uVar31 | (register, 0x4048, 4) | ? | — | 4128 | 4134 | 6 |
| uVar31 | (register, 0x4048, 4) | ? | — | 4127 | 4128 | 1 |
| uVar31 | (register, 0x4048, 4) | ? | — | 825 | 6183 | 5358 |
| uVar31 | (register, 0x4048, 4) | ? | — | 4129 | 4134 | 5 |
| uVar31 | (register, 0x4048, 4) | ? | — | 1548 | 6180 | 4632 |
| uVar34 | (unique, 0x2b900, 4) | ? | — | 546 | 6160 | 5614 |
| uVar34 | (register, 0x4050, 4) | ? | — | 541 | 6159 | 5618 |
| iVar33 | (unique, 0x3b200, 4) | ? | — | 380 | 2199 | 1819 |
| iVar33 | (unique, 0x3b200, 4) | ? | — | 335 | 2199 | 1864 |
| iVar33 | (unique, 0x47c00, 4) | ? | — | 53 | 78 | 25 |
| iVar33 | (register, 0x4050, 4) | ? | — | 307 | 2199 | 1892 |
| uVar28 | (unique, 0x22f00, 2) | ? | — | 5660 | 5661 | 1 |
| uVar28 | (register, 0x4040, 2) | ? | — | 365 | 6131 | 5766 |
| uVar28 | (register, 0x4040, 2) | ? | — | 5661 | 5664 | 3 |
| pfVar27 | (unique, 0x10000a53, 8) | ? | — | 2813 | 6076 | 3263 |
| pfVar27 | (unique, 0x10000a5b, 8) | ? | — | 2813 | 6077 | 3264 |
| pfVar27 | (unique, 0x10000a63, 8) | ? | — | 2813 | 6078 | 3265 |
| pfVar27 | (unique, 0x10000a6b, 8) | ? | — | 2813 | 6079 | 3266 |
| pfVar27 | (unique, 0x10000a73, 8) | ? | — | 2813 | 6080 | 3267 |
| pfVar27 | (unique, 0x10000a7b, 8) | ? | — | 2813 | 6081 | 3268 |
| pfVar27 | (unique, 0x10000a83, 8) | ? | — | 2813 | 6082 | 3269 |
| pfVar27 | (unique, 0x10000a8b, 8) | ? | — | 2813 | 6083 | 3270 |
| pfVar27 | (unique, 0x10000a93, 8) | ? | — | 2813 | 6084 | 3271 |
| pfVar27 | (unique, 0x10000a9b, 8) | ? | — | 2813 | 6085 | 3272 |
| pfVar27 | (unique, 0x10000aa3, 8) | ? | — | 2813 | 6086 | 3273 |
| pfVar27 | (unique, 0x10000aab, 8) | ? | — | 2813 | 6087 | 3274 |
| pfVar27 | (unique, 0x10000ab3, 8) | ? | — | 2813 | 6088 | 3275 |
| pfVar27 | (unique, 0x10000abb, 8) | ? | — | 2813 | 6089 | 3276 |
| pfVar27 | (unique, 0x10000ac3, 8) | ? | — | 2813 | 6090 | 3277 |
| pfVar27 | (register, 0x4038, 8) | ? | — | 1542 | 2813 | 1271 |
| pfVar27 | (register, 0x4038, 8) | ? | — | 2813 | 6166 | 3353 |
| uVar30 | (unique, 0x2b900, 4) | ? | — | 349 | 6139 | 5790 |
| uVar30 | (unique, 0x10000be3, 4) | ? | — | 4104 | 6127 | 2023 |
| uVar30 | (unique, 0x10000be7, 4) | ? | — | 4104 | 6128 | 2024 |
| uVar30 | (register, 0x4048, 4) | ? | — | 329 | 6138 | 5809 |
| uVar30 | (register, 0x40c8, 4) | ? | — | 804 | 6182 | 5378 |
| iVar29 | (unique, 0x3b200, 4) | ? | — | 701 | 2201 | 1500 |
| iVar29 | (unique, 0x3b200, 4) | ? | — | 312 | 2201 | 1889 |
| iVar29 | (unique, 0x3c500, 4) | ? | — | 77 | 2212 | 2135 |
| iVar29 | (unique, 0x3c500, 4) | ? | — | 72 | 2212 | 2140 |
| iVar29 | (unique, 0x3c500, 4) | ? | — | 74 | 2212 | 2138 |
| iVar29 | (register, 0x4048, 4) | ? | — | 261 | 2201 | 1940 |
| pCVar24 | (unique, 0x10000a43, 8) | ? | — | 2770 | 6074 | 3304 |
| pCVar24 | (unique, 0x10000a4b, 8) | ? | — | 2770 | 6075 | 3305 |
| pCVar24 | (register, 0x4028, 8) | ? | — | 1517 | 5879 | 4362 |
| iVar23 | (register, 0x4028, 4) | ? | — | 1467 | 1501 | 34 |
| ppCVar26 | (unique, 0x10000acb, 8) | ? | — | 2814 | 6091 | 3277 |
| ppCVar26 | (unique, 0x10000ad3, 8) | ? | — | 2814 | 6092 | 3278 |
| ppCVar26 | (unique, 0x10000adb, 8) | ? | — | 2814 | 6093 | 3279 |
| ppCVar26 | (unique, 0x10000ae3, 8) | ? | — | 2814 | 6094 | 3280 |
| ppCVar26 | (unique, 0x10000aeb, 8) | ? | — | 2814 | 6095 | 3281 |
| ppCVar26 | (unique, 0x10000af3, 8) | ? | — | 2814 | 6096 | 3282 |
| ppCVar26 | (unique, 0x10000afb, 8) | ? | — | 2814 | 6097 | 3283 |
| ppCVar26 | (unique, 0x10000b03, 8) | ? | — | 2814 | 6098 | 3284 |
| ppCVar26 | (unique, 0x10000b0b, 8) | ? | — | 2814 | 6099 | 3285 |
| ppCVar26 | (unique, 0x10000b13, 8) | ? | — | 2814 | 6100 | 3286 |
| ppCVar26 | (unique, 0x10000b1b, 8) | ? | — | 2814 | 6101 | 3287 |
| ppCVar26 | (unique, 0x10000b23, 8) | ? | — | 2814 | 6102 | 3288 |
| ppCVar26 | (unique, 0x10000b2b, 8) | ? | — | 2814 | 6103 | 3289 |
| ppCVar26 | (unique, 0x10000b33, 8) | ? | — | 2814 | 6104 | 3290 |
| ppCVar26 | (unique, 0x10000b3b, 8) | ? | — | 2814 | 6105 | 3291 |
| ppCVar26 | (unique, 0x10000b43, 8) | ? | — | 2814 | 6106 | 3292 |
| ppCVar26 | (unique, 0x10000b4b, 8) | ? | — | 2950 | 6107 | 3157 |
| ppCVar26 | (unique, 0x10000b53, 8) | ? | — | 2950 | 6108 | 3158 |
| ppCVar26 | (unique, 0x10000b5b, 8) | ? | — | 2950 | 6109 | 3159 |
| ppCVar26 | (unique, 0x10000b63, 8) | ? | — | 2950 | 6110 | 3160 |
| ppCVar26 | (unique, 0x10000b6b, 8) | ? | — | 2950 | 6111 | 3161 |
| ppCVar26 | (unique, 0x10000b73, 8) | ? | — | 2950 | 6112 | 3162 |
| ppCVar26 | (unique, 0x10000b7b, 8) | ? | — | 2950 | 6113 | 3163 |
| ppCVar26 | (unique, 0x10000b83, 8) | ? | — | 2950 | 6114 | 3164 |
| ppCVar26 | (unique, 0x10000b8b, 8) | ? | — | 2950 | 6115 | 3165 |
| ppCVar26 | (unique, 0x10000b93, 8) | ? | — | 2950 | 6116 | 3166 |
| ppCVar26 | (unique, 0x10000b9b, 8) | ? | — | 2950 | 6117 | 3167 |
| ppCVar26 | (unique, 0x10000ba3, 8) | ? | — | 2950 | 6118 | 3168 |
| ppCVar26 | (unique, 0x10000bab, 8) | ? | — | 2950 | 6119 | 3169 |
| ppCVar26 | (unique, 0x10000bb3, 8) | ? | — | 2950 | 6120 | 3170 |
| ppCVar26 | (unique, 0x10000bbb, 8) | ? | — | 2950 | 6121 | 3171 |
| ppCVar26 | (unique, 0x10000bc3, 8) | ? | — | 2950 | 6122 | 3172 |
| ppCVar26 | (register, 0x4038, 8) | ? | — | 1561 | 2814 | 1253 |
| ppCVar26 | (register, 0x4050, 8) | ? | — | 1540 | 2950 | 1410 |
| lVar25 | (register, 0x4030, 8) | ? | — | 1506 | 2792 | 1286 |
| lVar25 | (register, 0x4030, 8) | ? | — | 1501 | 2792 | 1291 |
| lVar25 | (register, 0x4030, 8) | ? | — | 1506 | 2792 | 1286 |
| ped | (register, 0x4010, 8) | ? | — | 5787 | 6156 | 369 |
| iScanType | (register, 0x4008, 4) | ? | — | 527 | 742 | 215 |
| this | (register, 0x4000, 8) | ? | — | 5776 | 5884 | 108 |
| local_b0 | (unique, 0x100008d3, 8) | ? | — | 5061 | 6009 | 948 |
| local_b0 | (unique, 0x1000092b, 8) | ? | — | 5061 | 6023 | 962 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1782 | 5070 | 3288 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5050 | 5070 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5064 | 5070 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5066 | 5068 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5067 | 6009 | 942 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5045 | 6023 | 978 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5057 | 6009 | 952 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5055 | 5060 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5055 | 5060 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5056 | 5059 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5056 | 6023 | 967 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5062 | 5067 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5064 | 5068 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5051 | 5065 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5051 | 5063 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5063 | 5065 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5052 | 5064 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5052 | 5052 | 0 |
| local_c0 | (unique, 0x100008c3, 8) | ? | — | 5003 | 6007 | 1004 |
| local_c0 | (unique, 0x1000091b, 8) | ? | — | 5003 | 6021 | 1018 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1779 | 5012 | 3233 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4992 | 5012 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5006 | 5012 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5008 | 5010 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5009 | 6007 | 998 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4987 | 6021 | 1034 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4999 | 6007 | 1008 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4997 | 5002 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4997 | 5002 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4998 | 5001 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4998 | 6021 | 1023 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5004 | 5009 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5006 | 5010 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4993 | 5007 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4993 | 5005 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5005 | 5007 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4994 | 5006 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 4994 | 4994 | 0 |
| local_a0 | (unique, 0x100008e3, 8) | ? | — | 5119 | 6011 | 892 |
| local_a0 | (unique, 0x1000093b, 8) | ? | — | 5119 | 6025 | 906 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1785 | 5128 | 3343 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5108 | 5128 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5122 | 5128 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5124 | 5126 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5125 | 6011 | 886 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5103 | 6025 | 922 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5115 | 6011 | 896 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5113 | 5118 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5113 | 5118 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5114 | 5117 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5114 | 6025 | 911 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5120 | 5125 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5122 | 5126 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5109 | 5123 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5109 | 5121 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5121 | 5123 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5110 | 5122 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5110 | 5110 | 0 |
| local_90 | (unique, 0x100008f3, 8) | ? | — | 5177 | 6013 | 836 |
| local_90 | (unique, 0x1000094b, 8) | ? | — | 5177 | 6027 | 850 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1788 | 5186 | 3398 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5166 | 5186 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5180 | 5186 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5182 | 5184 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5183 | 6013 | 830 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5161 | 6027 | 866 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5173 | 6013 | 840 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5171 | 5176 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5171 | 5176 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5172 | 5175 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5172 | 6027 | 855 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5178 | 5183 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5180 | 5184 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5167 | 5181 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5167 | 5179 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5179 | 5181 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5168 | 5180 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5168 | 5168 | 0 |
| local_a8 | (unique, 0x100008db, 8) | ? | — | 5090 | 6010 | 920 |
| local_a8 | (unique, 0x10000933, 8) | ? | — | 5090 | 6024 | 934 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1781 | 5099 | 3318 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5079 | 5099 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5093 | 5099 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5095 | 5097 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5096 | 6010 | 914 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5074 | 6024 | 950 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5086 | 6010 | 924 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5084 | 5089 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5084 | 5089 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5085 | 5088 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5085 | 6024 | 939 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5091 | 5096 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5093 | 5097 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5080 | 5094 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5080 | 5092 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5092 | 5094 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5081 | 5093 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5081 | 5081 | 0 |
| local_88 | (unique, 0x100008fb, 8) | ? | — | 5206 | 6014 | 808 |
| local_88 | (unique, 0x10000953, 8) | ? | — | 5206 | 6028 | 822 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1787 | 5215 | 3428 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5195 | 5215 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5209 | 5215 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5211 | 5213 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5212 | 6014 | 802 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5190 | 6028 | 838 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5202 | 6014 | 812 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5200 | 5205 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5200 | 5205 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5201 | 5204 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5201 | 6028 | 827 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5207 | 5212 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5209 | 5213 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5196 | 5210 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5196 | 5208 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5208 | 5210 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5197 | 5209 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5197 | 5197 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| iScanType | int | 1 |
| this | CEntityScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar22 | (unique, 0x10000905, 8) | 0x6b60a8 | INT_NOTEQUAL@0x6b60a8, MULTIEQUAL@0x6b60ac |
| pCVar22 | (register, 0x4020, 8) | 0x6b60ac | PTRSUB@0x6b60ac, PTRSUB@0x6b60ac |
| pCVar18 | (unique, 0x3b500, 8) | 0x6b60e8 | PTRSUB@0x6b60ec, PTRSUB@0x6b60f0 |
| pCVar17 | (unique, 0x3b500, 8) | 0x6b5ea4 | PTRSUB@0x6b5eac, PTRSUB@0x6b5eac, PTRSUB@0x6b60d8, PTRSUB@0x6b60dc |
| uStack_98 | (unique, 0x100008eb, 8) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| uStack_98 | (unique, 0x10000943, 8) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b5f30 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b6528 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b60ac | SUBPIECE@0x6b61e4, SUBPIECE@0x6b61f8, INDIRECT@0x6b6414, MULTIEQUAL@0x6b6460, MULTIEQUA... |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b6460 | INDIRECT@0x6b6474 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b6484 | INDIRECT@0x6b648c |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b64e0 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b650c | INDIRECT@0x6b6518, MULTIEQUAL@0x6b651c |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b651c | MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | 0x6b6528 | INDIRECT@0x6b6538 |
| uStack_b8 | (unique, 0x100008cb, 8) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| uStack_b8 | (unique, 0x10000923, 8) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b5f30 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b6528 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b60ac | SUBPIECE@0x6b6144, SUBPIECE@0x6b6158, INDIRECT@0x6b6414, MULTIEQUAL@0x6b6460, MULTIEQUA... |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b6460 | INDIRECT@0x6b6474 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b6484 | INDIRECT@0x6b648c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b64e0 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b650c | INDIRECT@0x6b6518, MULTIEQUAL@0x6b651c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b651c | MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x6b6528 | INDIRECT@0x6b6538 |
| uVar40 | (register, 0x40d0, 4) | 0x6b6054 | INT_AND@0x6b6058, INT_ADD@0x6b64d8, CAST@0x6b64dc |
| puVar39 | (register, 0x40c8, 8) | 0x6b6460 | PTRADD@0x6b6470, STORE@0x6b6474 |
| fVar42 | (register, 0x5140, 4) | 0x6b5ec0 | FLOAT_ADD@0x6b5ec0, FLOAT_SUB@0x6b5ed0, FLOAT_ADD@0x6b5ed4, FLOAT_SUB@0x6b5fac, FLOAT_M... |
| lVar35 | (register, 0x4050, 8) | 0x6b640c | INT_MULT@0x6b6414 |
| lVar35 | (register, 0x4098, 8) | 0x6b5e24 | INT_ADD@0x6b5e24, INT_ADD@0x6b5e3c |
| lVar35 | (register, 0x40d8, 8) | 0x6b6434 | SUBPIECE@0x6b6440, INT_SLESS@0x6b6480 |
| ppCVar38 | (register, 0x40a8, 8) | 0x6b650c | LOAD@0x6b650c, CALL@0x6b6518, PTRADD@0x6b6520 |
| uVar37 | (register, 0x4098, 8) | 0x6b650c | INT_SUB@0x6b651c |
| uVar31 | (unique, 0x100008b7, 4) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| uVar31 | (unique, 0x1000090e, 4) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| uVar31 | (register, 0x4048, 4) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| uVar31 | (register, 0x4048, 4) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| uVar31 | (register, 0x4048, 4) | 0x6b64e0 | MULTIEQUAL@0x6b603c, CAST@0x6b6500, INT_ZEXT@0x6b6504 |
| uVar31 | (register, 0x4048, 4) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| uVar31 | (register, 0x4048, 4) | 0x6b60ac | INT_ADD@0x6b641c, CAST@0x6b6434, CAST@0x6b6490, INT_ADD@0x6b6494, MULTIEQUAL@0x6b6498, ... |
| iVar33 | (unique, 0x3b200, 4) | 0x6b5f10 | INT_SLESSEQUAL@0x6b5f40, INT_SLESS@0x6b64f4 |
| uVar28 | (register, 0x4040, 2) | 0x6b5f30 | COPY@0x6b5f34, STORE@0x6b5f34, INT_NOTEQUAL@0x6b60b4, STORE@0x6b60bc |
| pfVar27 | (register, 0x4038, 8) | 0x6b6434 | STORE@0x6b648c |
| uVar30 | (register, 0x40c8, 4) | 0x6b603c | INT_AND@0x6b604c, INT_ADD@0x6b64ec, CAST@0x6b64f4 |
| iVar29 | (unique, 0x3b200, 4) | 0x6b5ef8 | INT_SLESSEQUAL@0x6b6048, INT_SLESSEQUAL@0x6b64dc |
| iVar29 | (unique, 0x3c500, 4) | 0x6b5e08 | STORE@0x6b5e0c |
| pCVar24 | (register, 0x4028, 8) | 0x6b6460 | PTRADD@0x6b6460, STORE@0x6b646c |
| ppCVar26 | (register, 0x4038, 8) | 0x6b640c | STORE@0x6b640c |
| ppCVar26 | (register, 0x4050, 8) | 0x6b6434 | STORE@0x6b6488 |
| lVar25 | (register, 0x4030, 8) | 0x6b6460 | INT_ADD@0x6b6464 |
| local_b0 | (unique, 0x100008d3, 8) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_b0 | (unique, 0x1000092b, 8) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b5f30 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b6528 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b60ac | SUBPIECE@0x6b616c, SUBPIECE@0x6b6180, INDIRECT@0x6b6414, MULTIEQUAL@0x6b6460, MULTIEQUA... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b6460 | INDIRECT@0x6b6474 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b6484 | INDIRECT@0x6b648c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b64e0 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b650c | INDIRECT@0x6b6518, MULTIEQUAL@0x6b651c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b651c | MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b6528 | INDIRECT@0x6b6538 |
| local_c0 | (unique, 0x100008c3, 8) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_c0 | (unique, 0x1000091b, 8) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b5f30 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b6528 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b60ac | SUBPIECE@0x6b611c, SUBPIECE@0x6b6130, INDIRECT@0x6b6414, MULTIEQUAL@0x6b6460, MULTIEQUA... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b6460 | INDIRECT@0x6b6474 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b6484 | INDIRECT@0x6b648c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b64e0 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b650c | INDIRECT@0x6b6518, MULTIEQUAL@0x6b651c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b651c | MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b6528 | INDIRECT@0x6b6538 |
| local_a0 | (unique, 0x100008e3, 8) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_a0 | (unique, 0x1000093b, 8) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b5f30 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b6528 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b60ac | SUBPIECE@0x6b61bc, SUBPIECE@0x6b61d0, INDIRECT@0x6b6414, MULTIEQUAL@0x6b6460, MULTIEQUA... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b6460 | INDIRECT@0x6b6474 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b6484 | INDIRECT@0x6b648c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b64e0 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b650c | INDIRECT@0x6b6518, MULTIEQUAL@0x6b651c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b651c | MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b6528 | INDIRECT@0x6b6538 |
| local_90 | (unique, 0x100008f3, 8) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_90 | (unique, 0x1000094b, 8) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b5f30 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b6528 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b60ac | SUBPIECE@0x6b620c, SUBPIECE@0x6b6220, INDIRECT@0x6b6414, MULTIEQUAL@0x6b6460, MULTIEQUA... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b6460 | INDIRECT@0x6b6474 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b6484 | INDIRECT@0x6b648c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b64e0 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b650c | INDIRECT@0x6b6518, MULTIEQUAL@0x6b651c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b651c | MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6b6528 | INDIRECT@0x6b6538 |
| local_a8 | (unique, 0x100008db, 8) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_a8 | (unique, 0x10000933, 8) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b5f30 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b6528 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b60ac | SUBPIECE@0x6b6194, SUBPIECE@0x6b61a8, INDIRECT@0x6b6414, MULTIEQUAL@0x6b6460, MULTIEQUA... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b6460 | INDIRECT@0x6b6474 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b6484 | INDIRECT@0x6b648c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b64e0 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b650c | INDIRECT@0x6b6518, MULTIEQUAL@0x6b651c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b651c | MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b6528 | INDIRECT@0x6b6538 |
| local_88 | (unique, 0x100008fb, 8) | 0x6b60a8 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_88 | (unique, 0x10000953, 8) | 0x6b6498 | MULTIEQUAL@0x6b60ac, MULTIEQUAL@0x6b64cc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b5f30 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b6528 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b603c | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b6054 | MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8, MULTIEQUAL@0x6b60a8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b60ac | SUBPIECE@0x6b6238, INDIRECT@0x6b6414, SUBPIECE@0x6b6250, MULTIEQUAL@0x6b6460, MULTIEQUA... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b6460 | INDIRECT@0x6b6474 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b6484 | INDIRECT@0x6b648c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b64cc | MULTIEQUAL@0x6b6054, MULTIEQUAL@0x6b64e0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b64e0 | MULTIEQUAL@0x6b603c, MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b650c | INDIRECT@0x6b6518, MULTIEQUAL@0x6b651c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b651c | MULTIEQUAL@0x6b650c, MULTIEQUAL@0x6b6528 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b6528 | INDIRECT@0x6b6538 |

### SSA Def-Use Graph

Nodes: 354 | Edges: 1038

## Decompiler AST

Nodes: 1804 | Edges: 1803

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b5dd4 | — |
| block_1 | BlockNode | B1 | 0x6b5e08 | — |
| block_2 | BlockNode | B2 | 0x6b5e08 | — |
| block_3 | BlockNode | B3 | 0x6b5e14 | — |
| block_4 | BlockNode | B4 | 0x6b5e24 | — |
| block_5 | BlockNode | B5 | 0x6b5e30 | — |
| block_6 | BlockNode | B6 | 0x6b5e3c | — |
| block_7 | BlockNode | B7 | 0x6b5e48 | — |
| block_8 | BlockNode | B8 | 0x6b5e58 | — |
| block_9 | BlockNode | B9 | 0x6b5e64 | — |
| block_10 | BlockNode | B10 | 0x6b5ea4 | — |
| block_11 | BlockNode | B11 | 0x6b5ea4 | — |
| block_12 | BlockNode | B12 | 0x6b5ebc | — |
| block_13 | BlockNode | B13 | 0x6b5ec0 | — |
| block_14 | BlockNode | B14 | 0x6b5ef8 | — |
| block_15 | BlockNode | B15 | 0x6b5ef8 | — |
| block_16 | BlockNode | B16 | 0x6b5f10 | — |
| block_17 | BlockNode | B17 | 0x6b5f10 | — |
| block_18 | BlockNode | B18 | 0x6b5f28 | — |
| block_19 | BlockNode | B19 | 0x6b5f20 | — |
| block_20 | BlockNode | B20 | 0x6b5f30 | — |
| block_21 | BlockNode | B21 | 0x6b5f44 | — |
| block_22 | BlockNode | B22 | 0x6b603c | — |
| block_23 | BlockNode | B23 | 0x6b604c | — |
| block_24 | BlockNode | B24 | 0x6b6054 | — |
| block_25 | BlockNode | B25 | 0x6b6090 | — |
| block_26 | BlockNode | B26 | 0x6b6068 | — |
| block_27 | BlockNode | B27 | 0x6b64a0 | — |
| block_28 | BlockNode | B28 | 0x6b6070 | — |
| block_29 | BlockNode | B29 | 0x6b6074 | — |
| block_30 | BlockNode | B30 | 0x6b60a8 | — |
| block_31 | BlockNode | B31 | 0x6b60ac | — |
| block_32 | BlockNode | B32 | 0x6b60bc | — |
| block_33 | BlockNode | B33 | 0x6b60c4 | — |
| block_34 | BlockNode | B34 | 0x6b60d0 | — |
| block_35 | BlockNode | B35 | 0x6b60e8 | — |
| block_36 | BlockNode | B36 | 0x6b60e8 | — |
| block_37 | BlockNode | B37 | 0x6b6114 | — |
| block_38 | BlockNode | B38 | 0x6b6264 | — |
| block_39 | BlockNode | B39 | 0x6b611c | — |
| block_40 | BlockNode | B40 | 0x6b626c | — |
| block_41 | BlockNode | B41 | 0x6b6128 | — |
| block_42 | BlockNode | B42 | 0x6b627c | — |
| block_43 | BlockNode | B43 | 0x6b6130 | — |
| block_44 | BlockNode | B44 | 0x6b6288 | — |
| block_45 | BlockNode | B45 | 0x6b613c | — |
| block_46 | BlockNode | B46 | 0x6b6298 | — |
| block_47 | BlockNode | B47 | 0x6b6144 | — |
| block_48 | BlockNode | B48 | 0x6b62a4 | — |
| block_49 | BlockNode | B49 | 0x6b6150 | — |
| block_50 | BlockNode | B50 | 0x6b62b4 | — |
| block_51 | BlockNode | B51 | 0x6b6158 | — |
| block_52 | BlockNode | B52 | 0x6b62c0 | — |
| block_53 | BlockNode | B53 | 0x6b6164 | — |
| block_54 | BlockNode | B54 | 0x6b62d0 | — |
| block_55 | BlockNode | B55 | 0x6b616c | — |
| block_56 | BlockNode | B56 | 0x6b62dc | — |
| block_57 | BlockNode | B57 | 0x6b6178 | — |
| block_58 | BlockNode | B58 | 0x6b62ec | — |
| block_59 | BlockNode | B59 | 0x6b6180 | — |
| block_60 | BlockNode | B60 | 0x6b62f8 | — |
| block_61 | BlockNode | B61 | 0x6b618c | — |
| block_62 | BlockNode | B62 | 0x6b6308 | — |
| block_63 | BlockNode | B63 | 0x6b6194 | — |
| block_64 | BlockNode | B64 | 0x6b6314 | — |
| block_65 | BlockNode | B65 | 0x6b61a0 | — |
| block_66 | BlockNode | B66 | 0x6b6324 | — |
| block_67 | BlockNode | B67 | 0x6b61a8 | — |
| block_68 | BlockNode | B68 | 0x6b6330 | — |
| block_69 | BlockNode | B69 | 0x6b61b4 | — |
| block_70 | BlockNode | B70 | 0x6b6340 | — |
| block_71 | BlockNode | B71 | 0x6b61bc | — |
| block_72 | BlockNode | B72 | 0x6b634c | — |
| block_73 | BlockNode | B73 | 0x6b61c8 | — |
| block_74 | BlockNode | B74 | 0x6b635c | — |
| block_75 | BlockNode | B75 | 0x6b61d0 | — |
| block_76 | BlockNode | B76 | 0x6b6368 | — |
| block_77 | BlockNode | B77 | 0x6b61dc | — |
| block_78 | BlockNode | B78 | 0x6b6378 | — |
| block_79 | BlockNode | B79 | 0x6b61e4 | — |
| block_80 | BlockNode | B80 | 0x6b6384 | — |
| block_81 | BlockNode | B81 | 0x6b61f0 | — |
| block_82 | BlockNode | B82 | 0x6b6394 | — |
| block_83 | BlockNode | B83 | 0x6b61f8 | — |
| block_84 | BlockNode | B84 | 0x6b63a0 | — |
| block_85 | BlockNode | B85 | 0x6b6204 | — |
| block_86 | BlockNode | B86 | 0x6b63b0 | — |
| block_87 | BlockNode | B87 | 0x6b620c | — |
| block_88 | BlockNode | B88 | 0x6b63bc | — |
| block_89 | BlockNode | B89 | 0x6b6218 | — |
| block_90 | BlockNode | B90 | 0x6b63cc | — |
| block_91 | BlockNode | B91 | 0x6b6220 | — |
| block_92 | BlockNode | B92 | 0x6b63d8 | — |
| block_93 | BlockNode | B93 | 0x6b622c | — |
| block_94 | BlockNode | B94 | 0x6b63e8 | — |
| block_95 | BlockNode | B95 | 0x6b6238 | — |
| block_96 | BlockNode | B96 | 0x6b63f4 | — |
| block_97 | BlockNode | B97 | 0x6b6244 | — |
| block_98 | BlockNode | B98 | 0x6b6404 | — |
| block_99 | BlockNode | B99 | 0x6b640c | — |
| block_100 | BlockNode | B100 | 0x6b6250 | — |
| block_101 | BlockNode | B101 | 0x6b6428 | — |
| block_102 | BlockNode | B102 | 0x6b6434 | — |
| block_103 | BlockNode | B103 | 0x6b6448 | — |
| block_104 | BlockNode | B104 | 0x6b6460 | — |
| block_105 | BlockNode | B105 | 0x6b6484 | — |
| block_106 | BlockNode | B106 | 0x6b6498 | — |
| block_107 | BlockNode | B107 | 0x6b64cc | — |
| block_108 | BlockNode | B108 | 0x6b64e0 | — |
| block_109 | BlockNode | B109 | 0x6b64f8 | — |
| block_110 | BlockNode | B110 | 0x6b6504 | — |
| block_111 | BlockNode | B111 | 0x6b650c | — |
| block_112 | BlockNode | B112 | 0x6b6514 | — |
| block_113 | BlockNode | B113 | 0x6b651c | — |
| block_114 | BlockNode | B114 | 0x6b6528 | — |
| block_115 | BlockNode | B115 | 0x6b6530 | — |
| block_116 | BlockNode | B116 | 0x6b653c | — |
| stmt_0 | StmtNode | load | 0x6b5dfc | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6b5dfc | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b5dfc | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b5dfc | 3 |
| expr_7 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b5dfc | 4 |
| expr_9 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b5dfc | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b5e08 | 6 |
| expr_13 | ExprNode | (unique, 0x3b00, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b5e08 | 7 |
| expr_15 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6b5e08 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b5e08 | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b5e08 | 10 |
| expr_21 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_22 | StmtNode | store | 0x6b5e0c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x3c500, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b5e0c | 12 |
| expr_25 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b5e0c | 13 |
| expr_27 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b5e0c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b5e0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000204, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b5e10 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6b5e10 | 17 |
| expr_35 | ExprNode | None (ram, 0x6b653c, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b5e14 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b5e24 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b5e24 | 20 |
| expr_41 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b5e24 | 21 |
| expr_43 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b5e24 | 22 |
| expr_45 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b5e24 | 23 |
| expr_47 | ExprNode | (unique, 0x10000c15, 8) (unique, 0x10000c0d, 8), (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b5e24 | 24 |
| expr_49 | ExprNode | (unique, 0x10000c0d, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b5e24 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000c15, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6b5e28 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b5e2c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6b5e2c | 28 |
| expr_57 | ExprNode | None (ram, 0x6b5e3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6b5e34 | 29 |
| expr_59 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b5e34 | 30 |
| expr_61 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b5e34 | 31 |
| expr_63 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x69, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6b5e38 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b5e38 | 33 |
| expr_67 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x6c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b5e38 | 34 |
| expr_69 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b5e3c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b5e3c | 36 |
| expr_73 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b5e3c | 37 |
| expr_75 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b5e40 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b5e44 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b5e24, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6b5e50 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b5e50 | 41 |
| expr_83 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b5e54 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6b5e54 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b5e64, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6b5e5c | 44 |
| expr_89 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b5e5c | 45 |
| expr_91 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x89, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b5e5c | 46 |
| expr_93 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6b5e60 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b5e60 | 48 |
| expr_97 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x8c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b5e60 | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x8c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b5e64 | 50 |
| expr_101 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b5e64 | 51 |
| expr_103 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_104 | StmtNode | call | 0x6b5e6c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b5e6c | 53 |
| expr_107 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x91, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b5e6c | 54 |
| expr_109 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x91, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6b5e70 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b5e70 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6b5e74 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b5e74 | 58 |
| expr_117 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b5e74 | 59 |
| expr_119 | ExprNode | (unique, 0x10000588, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b5e74 | 60 |
| expr_121 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x10000588, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b5e74 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007ac, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b5e80 | 62 |
| expr_125 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b5e80 | 63 |
| expr_127 | ExprNode | (unique, 0x10000598, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b5e80 | 64 |
| expr_129 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x10000598, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b5e80 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007bc, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6b5e8c | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b5e8c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6b5e90 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b5e90 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x16c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b5e94 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b5e98 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b5e9c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff48, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b5e9c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b5e9c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b5e9c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b5ea0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b5ea0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b5ea0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b5ea0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x7f7fffff7f7fffff, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6b5ea4 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b5ea4 | 81 |
| expr_163 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a33, 8), (unique, 0x10000a3b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b5ea4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000a33, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b5ea4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000a3b, 8) (unique, 0x10000c1d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b5ea4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000c1d, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6b5eac | 85 |
| expr_171 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100007cc, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6b5eac | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b5eac | 87 |
| expr_175 | ExprNode | (unique, 0x10000274, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b5eac | 88 |
| expr_177 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b5eac | 89 |
| expr_179 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b5eac | 90 |
| expr_181 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b5eac | 91 |
| expr_183 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x100005a8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b5eac | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005b0, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b5ebc | 93 |
| expr_187 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6b5ebc | 94 |
| expr_189 | ExprNode | None (ram, 0x6b5ec0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b5ebc | 95 |
| expr_191 | ExprNode | (unique, 0x10000bdb, 4) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b5ebc | 96 |
| expr_193 | ExprNode | (unique, 0x10000bdf, 4) (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b5ec0 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b5ec0 | 98 |
| expr_197 | ExprNode | (register, 0x5140, 4) (unique, 0x10000bdb, 4), (unique, 0x10000bdf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b5ec4 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b5ec8 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b5ecc | 101 |
| expr_203 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b5ed0 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b5ed4 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b5edc | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b5ee4 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b5ee8 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b5ef0 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b5ef4 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b5ef8 | 109 |
| expr_219 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x6b5ef8 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b5ef8 | 111 |
| expr_223 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b5ef8 | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b5f08 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b5f10 | 114 |
| expr_229 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6b5f10 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b5f10 | 116 |
| expr_233 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b5f10 | 117 |
| expr_235 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b5f14 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b5f18 | 119 |
| expr_239 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000c25, 4), (const, 0x1f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b5f18 | 120 |
| expr_241 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b5f18 | 121 |
| expr_243 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b5f18 | 122 |
| expr_245 | ExprNode | (unique, 0x10000c25, 4) (register, 0x4048, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6b5f1c | 123 |
| expr_247 | ExprNode | None (ram, 0x6b5f28, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b5f20 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x6b5f24 | 125 |
| expr_251 | ExprNode | None (ram, 0x6b5f30, 1) | — | — |
| stmt_252 | StmtNode | call | 0x6b5f28 | 126 |
| expr_253 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b5f28 | 127 |
| expr_255 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x6e3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b5f28 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6e3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b5f28 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x6e3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b5f28 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x6e3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b5f28 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x6e3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b5f28 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x6e3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b5f28 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x6e3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b5f28 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x6e3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b5f28 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x6e3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b5f28 | 136 |
| expr_273 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6e3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b5f2c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b5f30 | 138 |
| expr_277 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b5f30 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x6b5f30 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x6b5f30 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x6b5f30 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x6b5f30 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x6b5f30 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x6b5f30 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x6b5f30 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x6b5f30 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_296 | StmtNode | store | 0x6b5f34 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b5f34 | 149 |
| expr_299 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x16d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b5f34 | 150 |
| expr_301 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000bf3, 2), (const, 0x16d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b5f34 | 151 |
| expr_303 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b5f34 | 152 |
| expr_305 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b5f34 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005c0, 8), (const, 0x48, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b5f34 | 154 |
| expr_309 | ExprNode | (unique, 0x10000bf3, 2) (register, 0x4040, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b5f40 | 155 |
| expr_311 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000c29, 4), (unique, 0x3b200, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x6b5f40 | 156 |
| expr_313 | ExprNode | None (ram, 0x6b6528, 1), (unique, 0x2800, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b5f40 | 157 |
| expr_315 | ExprNode | (unique, 0x10000c29, 4) (unique, 0x2b900, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b5f44 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b5f48 | 159 |
| expr_319 | ExprNode | (unique, 0x10000c35, 8) (unique, 0x10000c2d, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b5f48 | 160 |
| expr_321 | ExprNode | (unique, 0x10000c2d, 8) (register, 0x4050, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b5f48 | 161 |
| expr_323 | ExprNode | (register, 0x4018, 8) (unique, 0x10000c35, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b5f50 | 162 |
| expr_325 | ExprNode | (unique, 0x10000c45, 8) (unique, 0x10000c3d, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b5f50 | 163 |
| expr_327 | ExprNode | (unique, 0x10000c3d, 8) (register, 0x4050, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b5f50 | 164 |
| expr_329 | ExprNode | (register, 0x4018, 8) (unique, 0x10000c45, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b5f58 | 165 |
| expr_331 | ExprNode | (unique, 0x10000c55, 8) (unique, 0x10000c4d, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b5f58 | 166 |
| expr_333 | ExprNode | (unique, 0x10000c4d, 8) (register, 0x4050, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b5f58 | 167 |
| expr_335 | ExprNode | (register, 0x4018, 8) (unique, 0x10000c55, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b5f60 | 168 |
| expr_337 | ExprNode | (unique, 0x100005d0, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b5f68 | 169 |
| expr_339 | ExprNode | (unique, 0x10000975, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b5f68 | 170 |
| expr_341 | ExprNode | (unique, 0x10000c65, 8) (unique, 0x10000c5d, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b5f68 | 171 |
| expr_343 | ExprNode | (unique, 0x10000c5d, 8) (unique, 0x10000975, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b5f68 | 172 |
| expr_345 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000c65, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b5f70 | 173 |
| expr_347 | ExprNode | (unique, 0x100005f0, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b5f78 | 174 |
| expr_349 | ExprNode | (unique, 0x1000098d, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b5f78 | 175 |
| expr_351 | ExprNode | (unique, 0x10000c75, 8) (unique, 0x10000c6d, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b5f78 | 176 |
| expr_353 | ExprNode | (unique, 0x10000c6d, 8) (unique, 0x1000098d, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b5f78 | 177 |
| expr_355 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000c75, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b5f80 | 178 |
| expr_357 | ExprNode | (unique, 0x10000610, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b5f88 | 179 |
| expr_359 | ExprNode | (unique, 0x100009a5, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b5f88 | 180 |
| expr_361 | ExprNode | (unique, 0x10000c85, 8) (unique, 0x10000c7d, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b5f88 | 181 |
| expr_363 | ExprNode | (unique, 0x10000c7d, 8) (unique, 0x100009a5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b5f88 | 182 |
| expr_365 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000c85, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b5f90 | 183 |
| expr_367 | ExprNode | (unique, 0x10000630, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b5f98 | 184 |
| expr_369 | ExprNode | (unique, 0x100009bd, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b5f98 | 185 |
| expr_371 | ExprNode | (unique, 0x10000c95, 8) (unique, 0x10000c8d, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b5f98 | 186 |
| expr_373 | ExprNode | (unique, 0x10000c8d, 8) (unique, 0x100009bd, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b5f98 | 187 |
| expr_375 | ExprNode | (unique, 0x10000640, 8) (unique, 0x10000c95, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b5fa0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000650, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b5fa8 | 189 |
| expr_379 | ExprNode | (unique, 0x100009d5, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b5fa8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000ca5, 8) (unique, 0x10000c9d, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b5dfc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 1 | 0x6b5dfc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x6b5dfc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6b5dfc | (unique, 0x100001e4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b5dfc | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6b5dfc | (unique, 0x47f00, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6b5e08 | (unique, 0x3b00, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x3b00, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 7 | 0x6b5e08 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x6b5e08 | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 9 | 0x6b5e08 | (unique, 0x3c500, 4) = (unique, 0x47c00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 10 | 0x6b5e08 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 11 | 0x6b5e0c | *((unique, 0x10000204, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x3c500, 4) | exact |
| 12 | 0x6b5e0c | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x4d, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x4d, 4) | inferred |
| 13 | 0x6b5e0c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4d, 4) | inferred |
| 14 | 0x6b5e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6b5e0c | (unique, 0x10000204, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6b5e10 | (unique, 0x31300, 1) = int_equal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6b5e10 | if ((unique, 0x31300, 1)) goto (ram, 0x6b653c, 1) |  | (ram, 0x6b653c, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x6b5e14 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6b5e24 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6b5e24 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 21 | 0x6b5e24 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 22 | 0x6b5e24 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6b5e24 | (unique, 0x10000c15, 8) = (unique, 0x10000c0d, 8) + (register, 0x4098, 8) | (unique, 0x10000c15, 8) | (unique, 0x10000c0d, 8), (register, 0x4098, 8) | exact |
| 24 | 0x6b5e24 | (unique, 0x10000c0d, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x10000c0d, 8) | (unique, 0x1000021c, 8) | inferred |
| 25 | 0x6b5e24 | (unique, 0x24100, 8) = cast((unique, 0x10000c15, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c15, 8) | inferred |
| 26 | 0x6b5e28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 27 | 0x6b5e2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b5e2c | if ((unique, 0x31600, 1)) goto (ram, 0x6b5e3c, 1) |  | (ram, 0x6b5e3c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6b5e34 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 30 | 0x6b5e34 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x69, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x69, 4) | inferred |
| 31 | 0x6b5e34 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x69, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x69, 4) | inferred |
| 32 | 0x6b5e38 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 33 | 0x6b5e38 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x6c, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x6c, 4) | inferred |
| 34 | 0x6b5e38 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6c, 4) | inferred |
| 35 | 0x6b5e3c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 36 | 0x6b5e3c | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 37 | 0x6b5e3c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 38 | 0x6b5e40 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 39 | 0x6b5e44 | if ((register, 0x108, 1)) goto (ram, 0x6b5e24, 1) |  | (ram, 0x6b5e24, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6b5e50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 41 | 0x6b5e50 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 42 | 0x6b5e54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6b5e54 | if ((unique, 0x31600, 1)) goto (ram, 0x6b5e64, 1) |  | (ram, 0x6b5e64, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6b5e5c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 45 | 0x6b5e5c | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x89, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x89, 4) | inferred |
| 46 | 0x6b5e5c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x89, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x89, 4) | inferred |
| 47 | 0x6b5e60 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 48 | 0x6b5e60 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x8c, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x8c, 4) | inferred |
| 49 | 0x6b5e60 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x8c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x8c, 4) | inferred |
| 50 | 0x6b5e64 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 51 | 0x6b5e64 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 52 | 0x6b5e6c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 53 | 0x6b5e6c | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x91, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x91, 4) | inferred |
| 54 | 0x6b5e6c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x91, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x91, 4) | inferred |
| 55 | 0x6b5e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6b5e70 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 57 | 0x6b5e74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6b5e74 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6b5e74 | (unique, 0x10000588, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b5e74 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x0, 8)) | (unique, 0x100007ac, 8) | (unique, 0x10000588, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b5e74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ac, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6b5e80 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6b5e80 | (unique, 0x10000598, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b5e80 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (unique, 0x10000598, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b5e80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007bc, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6b5e8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x6b5e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 68 | 0x6b5e90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6b5e90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x16c, 8) | inferred |
| 70 | 0x6b5e94 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 71 | 0x6b5e98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6b5e9c | (stack, 0xffffffffffffff48, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xffffffffffffff48, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 73 | 0x6b5e9c | (stack, 0xffffffffffffff40, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 74 | 0x6b5e9c | (stack, 0xffffffffffffff58, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 75 | 0x6b5e9c | (stack, 0xffffffffffffff50, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 76 | 0x6b5ea0 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 77 | 0x6b5ea0 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 78 | 0x6b5ea0 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 79 | 0x6b5ea0 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x7f7fffff7f7fffff, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x7f7fffff7f7fffff, 8) | inferred |
| 80 | 0x6b5ea4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6b5ea4 | (unique, 0x3b500, 8) = phi((unique, 0x10000a33, 8), (unique, 0x10000a3b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a33, 8), (unique, 0x10000a3b, 8) | inferred |
| 82 | 0x6b5ea4 | (unique, 0x10000a33, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a33, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x6b5ea4 | (unique, 0x10000a3b, 8) = copy((unique, 0x10000c1d, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x10000c1d, 8) | inferred |
| 84 | 0x6b5ea4 | (unique, 0x10000c1d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c1d, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x6b5eac | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100007cc, 8) | exact |
| 86 | 0x6b5eac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x6b5eac | (unique, 0x10000274, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6b5eac | (unique, 0x1000027c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6b5eac | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6b5eac | (unique, 0x100005b0, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6b5eac | (unique, 0x100007cc, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6b5eac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005b0, 8), (const, 0x4, 8) | inferred |
| 93 | 0x6b5ebc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x6b5ebc | if ((unique, 0x177b00, 1)) goto (ram, 0x6b5ec0, 1) |  | (ram, 0x6b5ec0, 1), (unique, 0x177b00, 1) | inferred |
| 95 | 0x6b5ebc | (unique, 0x10000bdb, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000bdb, 4) | (register, 0x5020, 4) | inferred |
| 96 | 0x6b5ebc | (unique, 0x10000bdf, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000bdf, 4) | (register, 0x5040, 4) | inferred |
| 97 | 0x6b5ec0 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 98 | 0x6b5ec0 | (register, 0x5140, 4) = phi((unique, 0x10000bdb, 4), (unique, 0x10000bdf, 4)) | (register, 0x5140, 4) | (unique, 0x10000bdb, 4), (unique, 0x10000bdf, 4) | inferred |
| 99 | 0x6b5ec4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 100 | 0x6b5ec8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 101 | 0x6b5ecc | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 102 | 0x6b5ed0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 103 | 0x6b5ed4 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x6b5edc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 105 | 0x6b5ee4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 106 | 0x6b5ee8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 107 | 0x6b5ef0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 108 | 0x6b5ef4 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x6b5ef8 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 110 | 0x6b5ef8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 111 | 0x6b5ef8 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 112 | 0x6b5ef8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 113 | 0x6b5f08 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 114 | 0x6b5f10 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 115 | 0x6b5f10 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 116 | 0x6b5f10 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 117 | 0x6b5f10 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 118 | 0x6b5f14 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 119 | 0x6b5f18 | (unique, 0x8100, 4) = int_sright((unique, 0x10000c25, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000c25, 4), (const, 0x1f, 4) | inferred |
| 120 | 0x6b5f18 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 121 | 0x6b5f18 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 122 | 0x6b5f18 | (unique, 0x10000c25, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000c25, 4) | (register, 0x4048, 4) | inferred |
| 123 | 0x6b5f1c | if ((register, 0x108, 1)) goto (ram, 0x6b5f28, 1) |  | (ram, 0x6b5f28, 1), (register, 0x108, 1) | inferred |
| 124 | 0x6b5f20 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 125 | 0x6b5f24 | branch((ram, 0x6b5f30, 1)) |  | (ram, 0x6b5f30, 1) | inferred |
| 126 | 0x6b5f28 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 127 | 0x6b5f28 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x6e3, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x6e3, 4) | inferred |
| 128 | 0x6b5f28 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6e3, 4) | inferred |
| 129 | 0x6b5f28 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6e3, 4) | inferred |
| 130 | 0x6b5f28 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6e3, 4) | inferred |
| 131 | 0x6b5f28 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x6e3, 4) | inferred |
| 132 | 0x6b5f28 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6e3, 4) | inferred |
| 133 | 0x6b5f28 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x6e3, 4) | inferred |
| 134 | 0x6b5f28 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6e3, 4) | inferred |
| 135 | 0x6b5f28 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x6e3, 4) | inferred |
| 136 | 0x6b5f28 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6e3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6e3, 4) | inferred |
| 137 | 0x6b5f2c | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 138 | 0x6b5f30 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 139 | 0x6b5f30 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 140 | 0x6b5f30 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 141 | 0x6b5f30 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 142 | 0x6b5f30 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 143 | 0x6b5f30 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 144 | 0x6b5f30 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 145 | 0x6b5f30 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 146 | 0x6b5f30 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 147 | 0x6b5f30 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 148 | 0x6b5f34 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 149 | 0x6b5f34 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x16d, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x16d, 4) | inferred |
| 150 | 0x6b5f34 | (ram, 0xd18350, 2) = indirect((unique, 0x10000bf3, 2), (const, 0x16d, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000bf3, 2), (const, 0x16d, 4) | inferred |
| 151 | 0x6b5f34 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6b5f34 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6b5f34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c0, 8), (const, 0x48, 8) | inferred |
| 154 | 0x6b5f34 | (unique, 0x10000bf3, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000bf3, 2) | (register, 0x4040, 2) | inferred |
| 155 | 0x6b5f40 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000c29, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000c29, 4), (unique, 0x3b200, 4) | inferred |
| 156 | 0x6b5f40 | if ((unique, 0x2800, 1)) goto (ram, 0x6b6528, 1) |  | (ram, 0x6b6528, 1), (unique, 0x2800, 1) | inferred |
| 157 | 0x6b5f40 | (unique, 0x10000c29, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000c29, 4) | (unique, 0x2b900, 4) | inferred |
| 158 | 0x6b5f44 | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 159 | 0x6b5f48 | (unique, 0x10000c35, 8) = int_or((unique, 0x10000c2d, 8), (const, 0x4, 8)) | (unique, 0x10000c35, 8) | (unique, 0x10000c2d, 8), (const, 0x4, 8) | inferred |
| 160 | 0x6b5f48 | (unique, 0x10000c2d, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000c2d, 8) | (register, 0x4050, 8) | inferred |
| 161 | 0x6b5f48 | (register, 0x4018, 8) = cast((unique, 0x10000c35, 8)) | (register, 0x4018, 8) | (unique, 0x10000c35, 8) | inferred |
| 162 | 0x6b5f50 | (unique, 0x10000c45, 8) = int_or((unique, 0x10000c3d, 8), (const, 0x8, 8)) | (unique, 0x10000c45, 8) | (unique, 0x10000c3d, 8), (const, 0x8, 8) | inferred |
| 163 | 0x6b5f50 | (unique, 0x10000c3d, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000c3d, 8) | (register, 0x4050, 8) | inferred |
| 164 | 0x6b5f50 | (register, 0x4018, 8) = cast((unique, 0x10000c45, 8)) | (register, 0x4018, 8) | (unique, 0x10000c45, 8) | inferred |
| 165 | 0x6b5f58 | (unique, 0x10000c55, 8) = int_or((unique, 0x10000c4d, 8), (const, 0xc, 8)) | (unique, 0x10000c55, 8) | (unique, 0x10000c4d, 8), (const, 0xc, 8) | inferred |
| 166 | 0x6b5f58 | (unique, 0x10000c4d, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000c4d, 8) | (register, 0x4050, 8) | inferred |
| 167 | 0x6b5f58 | (register, 0x4018, 8) = cast((unique, 0x10000c55, 8)) | (register, 0x4018, 8) | (unique, 0x10000c55, 8) | inferred |
| 168 | 0x6b5f60 | (unique, 0x100005d0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100005d0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 169 | 0x6b5f68 | (unique, 0x10000975, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10000975, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 170 | 0x6b5f68 | (unique, 0x10000c65, 8) = (unique, 0x10000c5d, 8) + (const, 0x4, 8) | (unique, 0x10000c65, 8) | (unique, 0x10000c5d, 8), (const, 0x4, 8) | exact |
| 171 | 0x6b5f68 | (unique, 0x10000c5d, 8) = cast((unique, 0x10000975, 8)) | (unique, 0x10000c5d, 8) | (unique, 0x10000975, 8) | inferred |
| 172 | 0x6b5f68 | (unique, 0x100005e0, 8) = cast((unique, 0x10000c65, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000c65, 8) | inferred |
| 173 | 0x6b5f70 | (unique, 0x100005f0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x100005f0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 174 | 0x6b5f78 | (unique, 0x1000098d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x1000098d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 175 | 0x6b5f78 | (unique, 0x10000c75, 8) = (unique, 0x10000c6d, 8) + (const, 0x4, 8) | (unique, 0x10000c75, 8) | (unique, 0x10000c6d, 8), (const, 0x4, 8) | exact |
| 176 | 0x6b5f78 | (unique, 0x10000c6d, 8) = cast((unique, 0x1000098d, 8)) | (unique, 0x10000c6d, 8) | (unique, 0x1000098d, 8) | inferred |
| 177 | 0x6b5f78 | (unique, 0x10000600, 8) = cast((unique, 0x10000c75, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000c75, 8) | inferred |
| 178 | 0x6b5f80 | (unique, 0x10000610, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000610, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 179 | 0x6b5f88 | (unique, 0x100009a5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x100009a5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 180 | 0x6b5f88 | (unique, 0x10000c85, 8) = (unique, 0x10000c7d, 8) + (const, 0x4, 8) | (unique, 0x10000c85, 8) | (unique, 0x10000c7d, 8), (const, 0x4, 8) | exact |
| 181 | 0x6b5f88 | (unique, 0x10000c7d, 8) = cast((unique, 0x100009a5, 8)) | (unique, 0x10000c7d, 8) | (unique, 0x100009a5, 8) | inferred |
| 182 | 0x6b5f88 | (unique, 0x10000620, 8) = cast((unique, 0x10000c85, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000c85, 8) | inferred |
| 183 | 0x6b5f90 | (unique, 0x10000630, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000630, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 184 | 0x6b5f98 | (unique, 0x100009bd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x100009bd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 185 | 0x6b5f98 | (unique, 0x10000c95, 8) = (unique, 0x10000c8d, 8) + (const, 0x4, 8) | (unique, 0x10000c95, 8) | (unique, 0x10000c8d, 8), (const, 0x4, 8) | exact |
| 186 | 0x6b5f98 | (unique, 0x10000c8d, 8) = cast((unique, 0x100009bd, 8)) | (unique, 0x10000c8d, 8) | (unique, 0x100009bd, 8) | inferred |
| 187 | 0x6b5f98 | (unique, 0x10000640, 8) = cast((unique, 0x10000c95, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000c95, 8) | inferred |
| 188 | 0x6b5fa0 | (unique, 0x10000650, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000650, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 189 | 0x6b5fa8 | (unique, 0x100009d5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100009d5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 190 | 0x6b5fa8 | (unique, 0x10000ca5, 8) = (unique, 0x10000c9d, 8) + (const, 0x4, 8) | (unique, 0x10000ca5, 8) | (unique, 0x10000c9d, 8), (const, 0x4, 8) | exact |
| 191 | 0x6b5fa8 | (unique, 0x10000c9d, 8) = cast((unique, 0x100009d5, 8)) | (unique, 0x10000c9d, 8) | (unique, 0x100009d5, 8) | inferred |
| 192 | 0x6b5fa8 | (unique, 0x10000660, 8) = cast((unique, 0x10000ca5, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000ca5, 8) | inferred |
| 193 | 0x6b5fac | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 194 | 0x6b5fb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000cad, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000cad, 8) | inferred |
| 195 | 0x6b5fb0 | (unique, 0x10000cad, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000cad, 8) | (register, 0x4010, 8) | inferred |
| 196 | 0x6b5fb8 | (unique, 0x10000670, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x10000670, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 197 | 0x6b5fbc | (unique, 0x100009ed, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100009ed, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 198 | 0x6b5fbc | (unique, 0x10000cbd, 8) = (unique, 0x10000cb5, 8) + (const, 0x4, 8) | (unique, 0x10000cbd, 8) | (unique, 0x10000cb5, 8), (const, 0x4, 8) | exact |
| 199 | 0x6b5fbc | (unique, 0x10000cb5, 8) = cast((unique, 0x100009ed, 8)) | (unique, 0x10000cb5, 8) | (unique, 0x100009ed, 8) | inferred |
| 200 | 0x6b5fbc | (unique, 0x10000680, 8) = cast((unique, 0x10000cbd, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000cbd, 8) | inferred |
| 201 | 0x6b5fc0 | (register, 0x5040, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 202 | 0x6b5fcc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 203 | 0x6b5fd0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 204 | 0x6b5fdc | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 205 | 0x6b5fe0 | (unique, 0x8100, 4) = int_sright((unique, 0x10000cc5, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000cc5, 4), (const, 0x1f, 4) | inferred |
| 206 | 0x6b5fe0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 207 | 0x6b5fe0 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 208 | 0x6b5fe0 | (unique, 0x10000cc5, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000cc5, 4) | (register, 0x4050, 4) | inferred |
| 209 | 0x6b5fe8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 210 | 0x6b5fec | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 211 | 0x6b5ff0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 212 | 0x6b5ff4 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 213 | 0x6b5ff4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000033c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 214 | 0x6b5ff8 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 215 | 0x6b5ff8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000034c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6b5ffc | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 217 | 0x6b5ffc | (unique, 0x23700, 8) = ptradd((unique, 0x1000035c, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035c, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 218 | 0x6b6000 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 219 | 0x6b6000 | (unique, 0x23700, 8) = ptradd((unique, 0x1000036c, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 220 | 0x6b6004 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 221 | 0x6b6004 | (unique, 0x23700, 8) = ptradd((unique, 0x1000037c, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037c, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 222 | 0x6b6008 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 223 | 0x6b6008 | (unique, 0x23700, 8) = ptradd((unique, 0x1000038c, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038c, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 224 | 0x6b600c | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 225 | 0x6b600c | (unique, 0x23700, 8) = ptradd((unique, 0x1000039c, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039c, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 226 | 0x6b6010 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 227 | 0x6b6010 | (unique, 0x23700, 8) = ptradd((unique, 0x100003ac, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 228 | 0x6b6014 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 229 | 0x6b6014 | (unique, 0x23700, 8) = ptradd((unique, 0x100003bc, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bc, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 230 | 0x6b6018 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 231 | 0x6b6018 | (unique, 0x23700, 8) = ptradd((unique, 0x100003cc, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cc, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 232 | 0x6b601c | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 233 | 0x6b601c | (unique, 0x23700, 8) = ptradd((unique, 0x100003dc, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003dc, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 234 | 0x6b6024 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 235 | 0x6b6024 | (unique, 0x23700, 8) = ptradd((unique, 0x100003ec, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ec, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 236 | 0x6b6028 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 237 | 0x6b6028 | (unique, 0x23700, 8) = ptradd((unique, 0x100003fc, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fc, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 238 | 0x6b602c | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 239 | 0x6b602c | (unique, 0x23700, 8) = ptradd((unique, 0x1000040c, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040c, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 240 | 0x6b6030 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 241 | 0x6b6030 | (unique, 0x23700, 8) = ptradd((unique, 0x1000041c, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041c, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 242 | 0x6b6038 | (unique, 0x10000be3, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000be3, 4) | (unique, 0x2b900, 4) | inferred |
| 243 | 0x6b603c | (register, 0x40c8, 4) = phi((unique, 0x10000be3, 4), (unique, 0x10000be7, 4)) | (register, 0x40c8, 4) | (unique, 0x10000be3, 4), (unique, 0x10000be7, 4) | inferred |
| 244 | 0x6b603c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 245 | 0x6b603c | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 246 | 0x6b603c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 247 | 0x6b603c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 248 | 0x6b603c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 249 | 0x6b603c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 250 | 0x6b603c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 251 | 0x6b603c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 252 | 0x6b603c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 253 | 0x6b603c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 254 | 0x6b603c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 255 | 0x6b6048 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000cc9, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000cc9, 4), (unique, 0x3b200, 4) | inferred |
| 256 | 0x6b6048 | if ((unique, 0x2800, 1)) goto (ram, 0x6b64e0, 1) |  | (ram, 0x6b64e0, 1), (unique, 0x2800, 1) | inferred |
| 257 | 0x6b6048 | (unique, 0x10000cc9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000cc9, 4) | (unique, 0x2b900, 4) | inferred |
| 258 | 0x6b604c | (unique, 0x7f400, 4) = int_left((unique, 0x10000153, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000153, 4), (const, 0x4, 4) | inferred |
| 259 | 0x6b604c | (unique, 0x10000153, 4) = int_and((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x10000153, 4) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 260 | 0x6b6050 | (unique, 0x10000beb, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000beb, 4) | (unique, 0x2b900, 4) | inferred |
| 261 | 0x6b6054 | (register, 0x40d0, 4) = phi((unique, 0x10000beb, 4), (unique, 0x10000bef, 4)) | (register, 0x40d0, 4) | (unique, 0x10000beb, 4), (unique, 0x10000bef, 4) | inferred |
| 262 | 0x6b6054 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 263 | 0x6b6054 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 264 | 0x6b6054 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 265 | 0x6b6054 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 266 | 0x6b6054 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 267 | 0x6b6054 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 268 | 0x6b6054 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 269 | 0x6b6054 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 270 | 0x6b6054 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 271 | 0x6b6054 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 272 | 0x6b6054 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 273 | 0x6b6058 | (unique, 0x24300, 4) = int_and((register, 0x40d0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d0, 4), (const, 0xf, 4) | inferred |
| 274 | 0x6b605c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 275 | 0x6b6060 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 276 | 0x6b6060 | (register, 0x4050, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4050, 8) | (unique, 0x5a100, 4) | inferred |
| 277 | 0x6b6060 | (register, 0x4050, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4050, 8) | (unique, 0x5a100, 4) | inferred |
| 278 | 0x6b6060 | (register, 0x4050, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4050, 8) | (unique, 0x5a100, 4) | inferred |
| 279 | 0x6b6064 | if ((register, 0x108, 1)) goto (ram, 0x6b6090, 1) |  | (ram, 0x6b6090, 1), (register, 0x108, 1) | inferred |
| 280 | 0x6b6068 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 281 | 0x6b606c | if ((register, 0x108, 1)) goto (ram, 0x6b64a0, 1) |  | (ram, 0x6b64a0, 1), (register, 0x108, 1) | inferred |
| 282 | 0x6b6070 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 283 | 0x6b6070 | if ((unique, 0x31300, 1)) goto (ram, 0x6b64c0, 1) |  | (ram, 0x6b64c0, 1), (unique, 0x31300, 1) | inferred |
| 284 | 0x6b6070 | (unique, 0x10000c05, 8) = copy((ram, 0x0, 8)) | (unique, 0x10000c05, 8) | (ram, 0x0, 8) | inferred |
| 285 | 0x6b6080 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 286 | 0x6b6080 | (register, 0x4050, 8) = ptradd((unique, 0x100001b4, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (unique, 0x100001b4, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 287 | 0x6b6084 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x1000089f, 8) | exact |
| 288 | 0x6b6084 | (unique, 0x10000708, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6b6084 | (unique, 0x10000844, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x0, 8)) | (unique, 0x10000844, 8) | (unique, 0x10000708, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6b6084 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x10000844, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (unique, 0x10000844, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6b60a0 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 292 | 0x6b60a0 | (unique, 0x10000544, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x10000544, 8) | (unique, 0x100001cc, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 293 | 0x6b60a0 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6b60a0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000054c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000054c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 295 | 0x6b60a4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x1000084c, 8) | exact |
| 296 | 0x6b60a4 | (unique, 0x10000718, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6b60a4 | (unique, 0x1000084c, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x0, 8)) | (unique, 0x1000084c, 8) | (unique, 0x10000718, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6b60a8 | (unique, 0x1000090d, 1) = int_notequal((unique, 0x10000905, 8), (const, 0x0, 8)) | (unique, 0x1000090d, 1) | (unique, 0x10000905, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6b60a8 | if ((unique, 0x1000090d, 1)) goto (ram, 0x6b64cc, 1) |  | (ram, 0x6b64cc, 1), (unique, 0x1000090d, 1) | inferred |
| 300 | 0x6b60a8 | (unique, 0x100008b7, 4) = phi((unique, 0x23d00, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x100008b7, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4), (register, 0x4048, 4),... | inferred |
| 301 | 0x6b60a8 | (unique, 0x100008bb, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)) | (unique, 0x100008bb, 8) | (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0... | inferred |
| 302 | 0x6b60a8 | (unique, 0x100008c3, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x100008c3, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 303 | 0x6b60a8 | (unique, 0x100008cb, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x100008cb, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 304 | 0x6b60a8 | (unique, 0x100008d3, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x100008d3, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 305 | 0x6b60a8 | (unique, 0x100008db, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x100008db, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 306 | 0x6b60a8 | (unique, 0x100008e3, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x100008e3, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 307 | 0x6b60a8 | (unique, 0x100008eb, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x100008eb, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 308 | 0x6b60a8 | (unique, 0x100008f3, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x100008f3, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 309 | 0x6b60a8 | (unique, 0x100008fb, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x100008fb, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 310 | 0x6b60a8 | (unique, 0x10000903, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000903, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 311 | 0x6b60a8 | (unique, 0x10000905, 8) = phi((unique, 0x10000bf5, 8), (unique, 0x10000bfd, 8), (unique, 0x10000c05, 8), (register, 0x4020, 8), (register, 0x4020, 8)) | (unique, 0x10000905, 8) | (unique, 0x10000bf5, 8), (unique, 0x10000bfd, 8), (unique, 0x10000c... | inferred |
| 312 | 0x6b60a8 | (unique, 0x10000bfd, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000bfd, 8) | (register, 0x4020, 8) | inferred |
| 313 | 0x6b60ac | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000720, 8) | exact |
| 314 | 0x6b60ac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 315 | 0x6b60ac | (register, 0x4020, 8) = phi((unique, 0x10000905, 8), (unique, 0x48700, 8)) | (register, 0x4020, 8) | (unique, 0x10000905, 8), (unique, 0x48700, 8) | inferred |
| 316 | 0x6b60ac | (register, 0x4048, 4) = phi((unique, 0x100008b7, 4), (unique, 0x1000090e, 4)) | (register, 0x4048, 4) | (unique, 0x100008b7, 4), (unique, 0x1000090e, 4) | inferred |
| 317 | 0x6b60ac | (ram, 0x0, 8) = phi((unique, 0x100008bb, 8), (unique, 0x10000913, 8)) | (ram, 0x0, 8) | (unique, 0x100008bb, 8), (unique, 0x10000913, 8) | inferred |
| 318 | 0x6b60ac | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x100008c3, 8), (unique, 0x1000091b, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100008c3, 8), (unique, 0x1000091b, 8) | inferred |
| 319 | 0x6b60ac | (stack, 0xffffffffffffff48, 8) = phi((unique, 0x100008cb, 8), (unique, 0x10000923, 8)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x100008cb, 8), (unique, 0x10000923, 8) | inferred |
| 320 | 0x6b60ac | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x100008d3, 8), (unique, 0x1000092b, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x100008d3, 8), (unique, 0x1000092b, 8) | inferred |
| 321 | 0x6b60ac | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x100008db, 8), (unique, 0x10000933, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100008db, 8), (unique, 0x10000933, 8) | inferred |
| 322 | 0x6b60ac | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x100008e3, 8), (unique, 0x1000093b, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100008e3, 8), (unique, 0x1000093b, 8) | inferred |
| 323 | 0x6b60ac | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x100008eb, 8), (unique, 0x10000943, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x100008eb, 8), (unique, 0x10000943, 8) | inferred |
| 324 | 0x6b60ac | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x100008f3, 8), (unique, 0x1000094b, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100008f3, 8), (unique, 0x1000094b, 8) | inferred |
| 325 | 0x6b60ac | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x100008fb, 8), (unique, 0x10000953, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100008fb, 8), (unique, 0x10000953, 8) | inferred |
| 326 | 0x6b60ac | (ram, 0xd18350, 2) = phi((unique, 0x10000903, 2), (unique, 0x1000095b, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000903, 2), (unique, 0x1000095b, 2) | inferred |
| 327 | 0x6b60ac | (unique, 0x10000720, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6b60ac | (unique, 0x48500, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 329 | 0x6b60b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 330 | 0x6b60b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 331 | 0x6b60b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 332 | 0x6b60b8 | if ((register, 0x108, 1)) goto (ram, 0x6b625c, 1) |  | (ram, 0x6b625c, 1), (register, 0x108, 1) | inferred |
| 333 | 0x6b60bc | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 334 | 0x6b60bc | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x3b6, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x3b6, 4) | inferred |
| 335 | 0x6b60bc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3b6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3b6, 4) | inferred |
| 336 | 0x6b60bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 337 | 0x6b60c0 | if ((unique, 0x10000a0e, 1)) goto (ram, 0x6b60d0, 1) |  | (ram, 0x6b60d0, 1), (unique, 0x10000a0e, 1) | inferred |
| 338 | 0x6b60c0 | (unique, 0x10000a0e, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000a0e, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 339 | 0x6b60c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x6b60c4 | (unique, 0x10000454, 8) = ptradd((unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000454, 8) | (unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 341 | 0x6b60c4 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 342 | 0x6b60c4 | (unique, 0x10000730, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x8, 8)) | (unique, 0x10000730, 8) | (unique, 0x1000045c, 8), (const, 0x8, 8) | inferred |
| 343 | 0x6b60c4 | (unique, 0x10000854, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x0, 8)) | (unique, 0x10000854, 8) | (unique, 0x10000730, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6b60c4 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x10000854, 8), (const, 0x0, 8) | inferred |
| 345 | 0x6b60c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a7, 8), (const, 0x4, 8) | inferred |
| 346 | 0x6b60c8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 347 | 0x6b60cc | if ((register, 0x108, 1)) goto (ram, 0x6b625c, 1) |  | (ram, 0x6b625c, 1), (register, 0x108, 1) | inferred |
| 348 | 0x6b60d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x6b60d0 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6b60d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046c, 8), (const, 0x18, 8) | inferred |
| 351 | 0x6b60d4 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6b60d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047c, 8), (const, 0x8, 8) | inferred |
| 353 | 0x6b60d8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000ccd, 8) | exact |
| 354 | 0x6b60d8 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 355 | 0x6b60d8 | (unique, 0x10000750, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6b60d8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000750, 8), (const, 0x4, 8) | inferred |
| 357 | 0x6b60d8 | (unique, 0x10000ccd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000ccd, 8) | (unique, 0xcb00, 8) | inferred |
| 358 | 0x6b60dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000086c, 8) | exact |
| 359 | 0x6b60dc | (unique, 0x1000049c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6b60dc | (unique, 0x10000760, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 361 | 0x6b60dc | (unique, 0x1000086c, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 362 | 0x6b60e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 363 | 0x6b60e4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6b60e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 365 | 0x6b60e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000a23, 8), (unique, 0x10000a2b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a23, 8), (unique, 0x10000a2b, 8) | inferred |
| 366 | 0x6b60e8 | (unique, 0x10000a23, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a23, 8) | (unique, 0x23700, 8) | inferred |
| 367 | 0x6b60e8 | (unique, 0x10000a2b, 8) = copy((unique, 0x10000cd5, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x10000cd5, 8) | inferred |
| 368 | 0x6b60e8 | (unique, 0x10000cd5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cd5, 8) | (unique, 0x23700, 8) | inferred |
| 369 | 0x6b60ec | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000cdd, 8) | exact |
| 370 | 0x6b60ec | (unique, 0x100004ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6b60ec | (unique, 0x10000768, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 372 | 0x6b60ec | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000768, 8), (const, 0x4, 8) | inferred |
| 373 | 0x6b60ec | (unique, 0x10000cdd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000cdd, 8) | (unique, 0xcb00, 8) | inferred |
| 374 | 0x6b60f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000087c, 8) | exact |
| 375 | 0x6b60f0 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6b60f0 | (unique, 0x10000778, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 377 | 0x6b60f0 | (unique, 0x1000087c, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x0, 8)) | (unique, 0x1000087c, 8) | (unique, 0x10000778, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6b60f4 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 379 | 0x6b60f4 | (register, 0x5064, 4) = float_sub((register, 0x50a4, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x50a4, 4), (register, 0x5064, 4) | inferred |
| 380 | 0x6b60f4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 381 | 0x6b60f4 | (register, 0x5064, 4) = subpiece((unique, 0x10000a13, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000a13, 8), (const, 0x0, 4) | inferred |
| 382 | 0x6b60f4 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 383 | 0x6b60f4 | (register, 0x50a4, 4) = subpiece((unique, 0x10000a1b, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000a1b, 8), (const, 0x0, 4) | inferred |
| 384 | 0x6b60f4 | (unique, 0x10000a13, 8) = int_right((unique, 0x10000ce5, 8), (const, 0x20, 4)) | (unique, 0x10000a13, 8) | (unique, 0x10000ce5, 8), (const, 0x20, 4) | inferred |
| 385 | 0x6b60f4 | (unique, 0x10000a1b, 8) = int_right((unique, 0x10000ced, 8), (const, 0x20, 4)) | (unique, 0x10000a1b, 8) | (unique, 0x10000ced, 8), (const, 0x20, 4) | inferred |
| 386 | 0x6b60f4 | (unique, 0x10000ce5, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ce5, 8) | (register, 0x5060, 8) | inferred |
| 387 | 0x6b60f4 | (unique, 0x10000ced, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000ced, 8) | (register, 0x50a0, 8) | inferred |
| 388 | 0x6b60f8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 389 | 0x6b60fc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 390 | 0x6b60fc | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 391 | 0x6b6100 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 392 | 0x6b6100 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 393 | 0x6b6108 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 394 | 0x6b610c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x6b6110 | if ((register, 0x100, 1)) goto (ram, 0x6b625c, 1) |  | (ram, 0x6b625c, 1), (register, 0x100, 1) | inferred |
| 396 | 0x6b6114 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 397 | 0x6b6118 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 398 | 0x6b6118 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6264, 1) |  | (ram, 0x6b6264, 1), (unique, 0x31600, 1) | inferred |
| 399 | 0x6b611c | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | inferred |
| 400 | 0x6b6120 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 401 | 0x6b6124 | if ((register, 0x100, 1)) goto (ram, 0x6b626c, 1) |  | (ram, 0x6b626c, 1), (register, 0x100, 1) | inferred |
| 402 | 0x6b6128 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 403 | 0x6b612c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6b612c | if ((unique, 0x31600, 1)) goto (ram, 0x6b627c, 1) |  | (ram, 0x6b627c, 1), (unique, 0x31600, 1) | inferred |
| 405 | 0x6b6130 | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | inferred |
| 406 | 0x6b6134 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 407 | 0x6b6138 | if ((register, 0x100, 1)) goto (ram, 0x6b6288, 1) |  | (ram, 0x6b6288, 1), (register, 0x100, 1) | inferred |
| 408 | 0x6b613c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 409 | 0x6b6140 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6b6140 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6298, 1) |  | (ram, 0x6b6298, 1), (unique, 0x31600, 1) | inferred |
| 411 | 0x6b6144 | (stack, 0xffffffffffffff48, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x0, 8) | inferred |
| 412 | 0x6b6148 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 413 | 0x6b614c | if ((register, 0x100, 1)) goto (ram, 0x6b62a4, 1) |  | (ram, 0x6b62a4, 1), (register, 0x100, 1) | inferred |
| 414 | 0x6b6150 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 415 | 0x6b6154 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 416 | 0x6b6154 | if ((unique, 0x31600, 1)) goto (ram, 0x6b62b4, 1) |  | (ram, 0x6b62b4, 1), (unique, 0x31600, 1) | inferred |
| 417 | 0x6b6158 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | inferred |
| 418 | 0x6b615c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 419 | 0x6b6160 | if ((register, 0x100, 1)) goto (ram, 0x6b62c0, 1) |  | (ram, 0x6b62c0, 1), (register, 0x100, 1) | inferred |
| 420 | 0x6b6164 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 421 | 0x6b6168 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 422 | 0x6b6168 | if ((unique, 0x31600, 1)) goto (ram, 0x6b62d0, 1) |  | (ram, 0x6b62d0, 1), (unique, 0x31600, 1) | inferred |
| 423 | 0x6b616c | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 424 | 0x6b6170 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 425 | 0x6b6174 | if ((register, 0x100, 1)) goto (ram, 0x6b62dc, 1) |  | (ram, 0x6b62dc, 1), (register, 0x100, 1) | inferred |
| 426 | 0x6b6178 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 427 | 0x6b617c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 428 | 0x6b617c | if ((unique, 0x31600, 1)) goto (ram, 0x6b62ec, 1) |  | (ram, 0x6b62ec, 1), (unique, 0x31600, 1) | inferred |
| 429 | 0x6b6180 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 430 | 0x6b6184 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 431 | 0x6b6188 | if ((register, 0x100, 1)) goto (ram, 0x6b62f8, 1) |  | (ram, 0x6b62f8, 1), (register, 0x100, 1) | inferred |
| 432 | 0x6b618c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 433 | 0x6b6190 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 434 | 0x6b6190 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6308, 1) |  | (ram, 0x6b6308, 1), (unique, 0x31600, 1) | inferred |
| 435 | 0x6b6194 | (stack, 0xffffffffffffff58, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | inferred |
| 436 | 0x6b6198 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 437 | 0x6b619c | if ((register, 0x100, 1)) goto (ram, 0x6b6314, 1) |  | (ram, 0x6b6314, 1), (register, 0x100, 1) | inferred |
| 438 | 0x6b61a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 439 | 0x6b61a4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 440 | 0x6b61a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6324, 1) |  | (ram, 0x6b6324, 1), (unique, 0x31600, 1) | inferred |
| 441 | 0x6b61a8 | (stack, 0xffffffffffffff5c, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x4, 8) | inferred |
| 442 | 0x6b61ac | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 443 | 0x6b61b0 | if ((register, 0x100, 1)) goto (ram, 0x6b6330, 1) |  | (ram, 0x6b6330, 1), (register, 0x100, 1) | inferred |
| 444 | 0x6b61b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 445 | 0x6b61b8 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 446 | 0x6b61b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6340, 1) |  | (ram, 0x6b6340, 1), (unique, 0x31600, 1) | inferred |
| 447 | 0x6b61bc | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 448 | 0x6b61c0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 449 | 0x6b61c4 | if ((register, 0x100, 1)) goto (ram, 0x6b634c, 1) |  | (ram, 0x6b634c, 1), (register, 0x100, 1) | inferred |
| 450 | 0x6b61c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 451 | 0x6b61cc | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 452 | 0x6b61cc | if ((unique, 0x31600, 1)) goto (ram, 0x6b635c, 1) |  | (ram, 0x6b635c, 1), (unique, 0x31600, 1) | inferred |
| 453 | 0x6b61d0 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 454 | 0x6b61d4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 455 | 0x6b61d8 | if ((register, 0x100, 1)) goto (ram, 0x6b6368, 1) |  | (ram, 0x6b6368, 1), (register, 0x100, 1) | inferred |
| 456 | 0x6b61dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 457 | 0x6b61e0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 458 | 0x6b61e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6378, 1) |  | (ram, 0x6b6378, 1), (unique, 0x31600, 1) | inferred |
| 459 | 0x6b61e4 | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 460 | 0x6b61e8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 461 | 0x6b61ec | if ((register, 0x100, 1)) goto (ram, 0x6b6384, 1) |  | (ram, 0x6b6384, 1), (register, 0x100, 1) | inferred |
| 462 | 0x6b61f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 463 | 0x6b61f4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6b61f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6394, 1) |  | (ram, 0x6b6394, 1), (unique, 0x31600, 1) | inferred |
| 465 | 0x6b61f8 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | inferred |
| 466 | 0x6b61fc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff6c, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 467 | 0x6b6200 | if ((register, 0x100, 1)) goto (ram, 0x6b63a0, 1) |  | (ram, 0x6b63a0, 1), (register, 0x100, 1) | inferred |
| 468 | 0x6b6204 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 469 | 0x6b6208 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 470 | 0x6b6208 | if ((unique, 0x31600, 1)) goto (ram, 0x6b63b0, 1) |  | (ram, 0x6b63b0, 1), (unique, 0x31600, 1) | inferred |
| 471 | 0x6b620c | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 472 | 0x6b6210 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 473 | 0x6b6214 | if ((register, 0x100, 1)) goto (ram, 0x6b63bc, 1) |  | (ram, 0x6b63bc, 1), (register, 0x100, 1) | inferred |
| 474 | 0x6b6218 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 475 | 0x6b621c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 476 | 0x6b621c | if ((unique, 0x31600, 1)) goto (ram, 0x6b63cc, 1) |  | (ram, 0x6b63cc, 1), (unique, 0x31600, 1) | inferred |
| 477 | 0x6b6220 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 478 | 0x6b6224 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 479 | 0x6b6228 | if ((register, 0x100, 1)) goto (ram, 0x6b63d8, 1) |  | (ram, 0x6b63d8, 1), (register, 0x100, 1) | inferred |
| 480 | 0x6b6230 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 481 | 0x6b6234 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 482 | 0x6b6234 | if ((unique, 0x31600, 1)) goto (ram, 0x6b63e8, 1) |  | (ram, 0x6b63e8, 1), (unique, 0x31600, 1) | inferred |
| 483 | 0x6b6238 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 484 | 0x6b623c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 485 | 0x6b6240 | if ((register, 0x100, 1)) goto (ram, 0x6b63f4, 1) |  | (ram, 0x6b63f4, 1), (register, 0x100, 1) | inferred |
| 486 | 0x6b6248 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 487 | 0x6b624c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 488 | 0x6b624c | if ((unique, 0x31600, 1)) goto (ram, 0x6b6404, 1) |  | (ram, 0x6b6404, 1), (unique, 0x31600, 1) | inferred |
| 489 | 0x6b6250 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 490 | 0x6b6254 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffff7c, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff7c, 4), (register, 0x5040, 4) | inferred |
| 491 | 0x6b6258 | if ((register, 0x100, 1)) goto (ram, 0x6b6428, 1) |  | (ram, 0x6b6428, 1), (register, 0x100, 1) | inferred |
| 492 | 0x6b6268 | branch((ram, 0x6b640c, 1)) |  | (ram, 0x6b640c, 1) | inferred |
| 493 | 0x6b6268 | (unique, 0x100001a9, 8) = copy((const, 0x0, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8) | inferred |
| 494 | 0x6b6268 | (unique, 0x10000b43, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b43, 8) | (unique, 0x23700, 8) | inferred |
| 495 | 0x6b626c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 496 | 0x6b6270 | (unique, 0x10000cf5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000cf5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 497 | 0x6b6270 | (register, 0x4038, 8) = cast((unique, 0x10000cf5, 8)) | (register, 0x4038, 8) | (unique, 0x10000cf5, 8) | inferred |
| 498 | 0x6b6278 | branch((ram, 0x6b6434, 1)) |  | (ram, 0x6b6434, 1) | inferred |
| 499 | 0x6b6278 | (unique, 0x10000bc3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bc3, 8) | (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 117 | **Edges:** 178

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5dd4\n0x6b5e08"]
    BB1["Block 1\n0x6b5e08\n0x6b5e08"]
    BB2["Block 2\n0x6b5e08\n0x6b5e10"]
    BB3["Block 3\n0x6b5e14\n0x6b5e20"]
    BB4["Block 4\n0x6b5e24\n0x6b5e2c"]
    BB5["Block 5\n0x6b5e30\n0x6b5e38"]
    BB6["Block 6\n0x6b5e3c\n0x6b5e44"]
    BB7["Block 7\n0x6b5e48\n0x6b5e54"]
    BB8["Block 8\n0x6b5e58\n0x6b5e60"]
    BB9["Block 9\n0x6b5e64\n0x6b5ea4"]
    BB10["Block 10\n0x6b5ea4\n0x6b5ea4"]
    BB11["Block 11\n0x6b5ea4\n0x6b5ebc"]
    BB12["Block 12\n0x6b5ebc\n0x6b5ebc"]
    BB13["Block 13\n0x6b5ec0\n0x6b5ef8"]
    BB14["Block 14\n0x6b5ef8\n0x6b5ef8"]
    BB15["Block 15\n0x6b5ef8\n0x6b5f10"]
    BB16["Block 16\n0x6b5f10\n0x6b5f10"]
    BB17["Block 17\n0x6b5f10\n0x6b5f1c"]
    BB18["Block 18\n0x6b5f28\n0x6b5f2c"]
    BB19["Block 19\n0x6b5f20\n0x6b5f24"]
    BB20["Block 20\n0x6b5f30\n0x6b5f40"]
    BB21["Block 21\n0x6b5f44\n0x6b6038"]
    BB22["Block 22\n0x6b603c\n0x6b6048"]
    BB23["Block 23\n0x6b604c\n0x6b6050"]
    BB24["Block 24\n0x6b6054\n0x6b6064"]
    BB25["Block 25\n0x6b6090\n0x6b60a8"]
    BB26["Block 26\n0x6b6068\n0x6b606c"]
    BB27["Block 27\n0x6b64a0\n0x6b64b8"]
    BB28["Block 28\n0x6b6070\n0x6b6070"]
    BB29["Block 29\n0x6b6074\n0x6b6088"]
    BB30["Block 30\n0x6b60a8\n0x6b60a8"]
    BB31["Block 31\n0x6b60ac\n0x6b60b8"]
    BB32["Block 32\n0x6b60bc\n0x6b60c0"]
    BB33["Block 33\n0x6b60c4\n0x6b60cc"]
    BB34["Block 34\n0x6b60d0\n0x6b60e8"]
    BB35["Block 35\n0x6b60e8\n0x6b60e8"]
    BB36["Block 36\n0x6b60e8\n0x6b6110"]
    BB37["Block 37\n0x6b6114\n0x6b6118"]
    BB38["Block 38\n0x6b6264\n0x6b6268"]
    BB39["Block 39\n0x6b611c\n0x6b6124"]
    BB40["Block 40\n0x6b626c\n0x6b6278"]
    BB41["Block 41\n0x6b6128\n0x6b612c"]
    BB42["Block 42\n0x6b627c\n0x6b6284"]
    BB43["Block 43\n0x6b6130\n0x6b6138"]
    BB44["Block 44\n0x6b6288\n0x6b6294"]
    BB45["Block 45\n0x6b613c\n0x6b6140"]
    BB46["Block 46\n0x6b6298\n0x6b62a0"]
    BB47["Block 47\n0x6b6144\n0x6b614c"]
    BB48["Block 48\n0x6b62a4\n0x6b62b0"]
    BB49["Block 49\n0x6b6150\n0x6b6154"]
    BB50["Block 50\n0x6b62b4\n0x6b62bc"]
    BB51["Block 51\n0x6b6158\n0x6b6160"]
    BB52["Block 52\n0x6b62c0\n0x6b62cc"]
    BB53["Block 53\n0x6b6164\n0x6b6168"]
    BB54["Block 54\n0x6b62d0\n0x6b62d8"]
    BB55["Block 55\n0x6b616c\n0x6b6174"]
    BB56["Block 56\n0x6b62dc\n0x6b62e8"]
    BB57["Block 57\n0x6b6178\n0x6b617c"]
    BB58["Block 58\n0x6b62ec\n0x6b62f4"]
    BB59["Block 59\n0x6b6180\n0x6b6188"]
    BB60["Block 60\n0x6b62f8\n0x6b6304"]
    BB61["Block 61\n0x6b618c\n0x6b6190"]
    BB62["Block 62\n0x6b6308\n0x6b6310"]
    BB63["Block 63\n0x6b6194\n0x6b619c"]
    BB64["Block 64\n0x6b6314\n0x6b6320"]
    BB65["Block 65\n0x6b61a0\n0x6b61a4"]
    BB66["Block 66\n0x6b6324\n0x6b632c"]
    BB67["Block 67\n0x6b61a8\n0x6b61b0"]
    BB68["Block 68\n0x6b6330\n0x6b633c"]
    BB69["Block 69\n0x6b61b4\n0x6b61b8"]
    BB70["Block 70\n0x6b6340\n0x6b6348"]
    BB71["Block 71\n0x6b61bc\n0x6b61c4"]
    BB72["Block 72\n0x6b634c\n0x6b6358"]
    BB73["Block 73\n0x6b61c8\n0x6b61cc"]
    BB74["Block 74\n0x6b635c\n0x6b6364"]
    BB75["Block 75\n0x6b61d0\n0x6b61d8"]
    BB76["Block 76\n0x6b6368\n0x6b6374"]
    BB77["Block 77\n0x6b61dc\n0x6b61e0"]
    BB78["Block 78\n0x6b6378\n0x6b6380"]
    BB79["Block 79\n0x6b61e4\n0x6b61ec"]
    BB80["Block 80\n0x6b6384\n0x6b6390"]
    BB81["Block 81\n0x6b61f0\n0x6b61f4"]
    BB82["Block 82\n0x6b6394\n0x6b639c"]
    BB83["Block 83\n0x6b61f8\n0x6b6200"]
    BB84["Block 84\n0x6b63a0\n0x6b63ac"]
    BB85["Block 85\n0x6b6204\n0x6b6208"]
    BB86["Block 86\n0x6b63b0\n0x6b63b8"]
    BB87["Block 87\n0x6b620c\n0x6b6214"]
    BB88["Block 88\n0x6b63bc\n0x6b63c8"]
    BB89["Block 89\n0x6b6218\n0x6b621c"]
    BB90["Block 90\n0x6b63cc\n0x6b63d4"]
    BB91["Block 91\n0x6b6220\n0x6b6228"]
    BB92["Block 92\n0x6b63d8\n0x6b63e4"]
    BB93["Block 93\n0x6b622c\n0x6b6234"]
    BB94["Block 94\n0x6b63e8\n0x6b63f0"]
    BB95["Block 95\n0x6b6238\n0x6b6240"]
    BB96["Block 96\n0x6b63f4\n0x6b6400"]
    BB97["Block 97\n0x6b6244\n0x6b624c"]
    BB98["Block 98\n0x6b6404\n0x6b6408"]
    BB99["Block 99\n0x6b640c\n0x6b6420"]
    BB100["Block 100\n0x6b6250\n0x6b6258"]
    BB101["Block 101\n0x6b6428\n0x6b6430"]
    BB102["Block 102\n0x6b6434\n0x6b6444"]
    BB103["Block 103\n0x6b6448\n0x6b645c"]
    BB104["Block 104\n0x6b6460\n0x6b6480"]
    BB105["Block 105\n0x6b6484\n0x6b6498"]
    BB106["Block 106\n0x6b6498\n0x6b6498"]
    BB107["Block 107\n0x6b64cc\n0x6b64dc"]
    BB108["Block 108\n0x6b64e0\n0x6b64f4"]
    BB109["Block 109\n0x6b64f8\n0x6b6500"]
    BB110["Block 110\n0x6b6504\n0x6b6508"]
    BB111["Block 111\n0x6b650c\n0x6b6510"]
    BB112["Block 112\n0x6b6514\n0x6b6518"]
    BB113["Block 113\n0x6b651c\n0x6b6524"]
    BB114["Block 114\n0x6b6528\n0x6b652c"]
    BB115["Block 115\n0x6b6530\n0x6b6538"]
    BB116["Block 116\n0x6b653c\n0x6b6560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB116
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB114
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB108
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB107
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB106
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB106
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB106
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB99
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB102
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB99
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB102
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB99
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB102
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB99
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB102
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB99
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB102
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB99
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB102
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB99
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB102
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB99
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB102
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB99
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB102
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB99
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB102
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB99
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB102
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB99
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB102
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB99
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB102
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB99
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB102
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB99
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB102
    BB97 -->|"branch false"| BB100
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB30
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB106
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB104
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB31
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB24
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB22
    BB109 -->|"branch false"| BB114
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB111
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b5dd4 | 0x6b5e08 | 0 | 2 |
| 1 | 0x6b5e08 | 0x6b5e08 | 1 | 1 |
| 2 | 0x6b5e08 | 0x6b5e10 | 2 | 2 |
| 3 | 0x6b5e14 | 0x6b5e20 | 1 | 1 |
| 4 | 0x6b5e24 | 0x6b5e2c | 2 | 2 |
| 5 | 0x6b5e30 | 0x6b5e38 | 1 | 1 |
| 6 | 0x6b5e3c | 0x6b5e44 | 2 | 2 |
| 7 | 0x6b5e48 | 0x6b5e54 | 1 | 2 |
| 8 | 0x6b5e58 | 0x6b5e60 | 1 | 1 |
| 9 | 0x6b5e64 | 0x6b5ea4 | 2 | 2 |
| 10 | 0x6b5ea4 | 0x6b5ea4 | 1 | 1 |
| 11 | 0x6b5ea4 | 0x6b5ebc | 2 | 2 |
| 12 | 0x6b5ebc | 0x6b5ebc | 1 | 1 |
| 13 | 0x6b5ec0 | 0x6b5ef8 | 2 | 2 |
| 14 | 0x6b5ef8 | 0x6b5ef8 | 1 | 1 |
| 15 | 0x6b5ef8 | 0x6b5f10 | 2 | 2 |
| 16 | 0x6b5f10 | 0x6b5f10 | 1 | 1 |
| 17 | 0x6b5f10 | 0x6b5f1c | 2 | 2 |
| 18 | 0x6b5f28 | 0x6b5f2c | 1 | 1 |
| 19 | 0x6b5f20 | 0x6b5f24 | 1 | 1 |
| 20 | 0x6b5f30 | 0x6b5f40 | 2 | 2 |
| 21 | 0x6b5f44 | 0x6b6038 | 1 | 1 |
| 22 | 0x6b603c | 0x6b6048 | 2 | 2 |
| 23 | 0x6b604c | 0x6b6050 | 1 | 1 |
| 24 | 0x6b6054 | 0x6b6064 | 2 | 2 |
| 25 | 0x6b6090 | 0x6b60a8 | 1 | 1 |
| 26 | 0x6b6068 | 0x6b606c | 1 | 2 |
| 27 | 0x6b64a0 | 0x6b64b8 | 1 | 1 |
| 28 | 0x6b6070 | 0x6b6070 | 1 | 2 |
| 29 | 0x6b6074 | 0x6b6088 | 1 | 1 |
| 30 | 0x6b60a8 | 0x6b60a8 | 5 | 2 |
| 31 | 0x6b60ac | 0x6b60b8 | 2 | 2 |
| 32 | 0x6b60bc | 0x6b60c0 | 1 | 2 |
| 33 | 0x6b60c4 | 0x6b60cc | 1 | 2 |
| 34 | 0x6b60d0 | 0x6b60e8 | 2 | 2 |
| 35 | 0x6b60e8 | 0x6b60e8 | 1 | 1 |
| 36 | 0x6b60e8 | 0x6b6110 | 2 | 2 |
| 37 | 0x6b6114 | 0x6b6118 | 1 | 2 |
| 38 | 0x6b6264 | 0x6b6268 | 1 | 1 |
| 39 | 0x6b611c | 0x6b6124 | 1 | 2 |
| 40 | 0x6b626c | 0x6b6278 | 1 | 1 |
| 41 | 0x6b6128 | 0x6b612c | 1 | 2 |
| 42 | 0x6b627c | 0x6b6284 | 1 | 1 |
| 43 | 0x6b6130 | 0x6b6138 | 1 | 2 |
| 44 | 0x6b6288 | 0x6b6294 | 1 | 1 |
| 45 | 0x6b613c | 0x6b6140 | 1 | 2 |
| 46 | 0x6b6298 | 0x6b62a0 | 1 | 1 |
| 47 | 0x6b6144 | 0x6b614c | 1 | 2 |
| 48 | 0x6b62a4 | 0x6b62b0 | 1 | 1 |
| 49 | 0x6b6150 | 0x6b6154 | 1 | 2 |
| 50 | 0x6b62b4 | 0x6b62bc | 1 | 1 |
| 51 | 0x6b6158 | 0x6b6160 | 1 | 2 |
| 52 | 0x6b62c0 | 0x6b62cc | 1 | 1 |
| 53 | 0x6b6164 | 0x6b6168 | 1 | 2 |
| 54 | 0x6b62d0 | 0x6b62d8 | 1 | 1 |
| 55 | 0x6b616c | 0x6b6174 | 1 | 2 |
| 56 | 0x6b62dc | 0x6b62e8 | 1 | 1 |
| 57 | 0x6b6178 | 0x6b617c | 1 | 2 |
| 58 | 0x6b62ec | 0x6b62f4 | 1 | 1 |
| 59 | 0x6b6180 | 0x6b6188 | 1 | 2 |
| 60 | 0x6b62f8 | 0x6b6304 | 1 | 1 |
| 61 | 0x6b618c | 0x6b6190 | 1 | 2 |
| 62 | 0x6b6308 | 0x6b6310 | 1 | 1 |
| 63 | 0x6b6194 | 0x6b619c | 1 | 2 |
| 64 | 0x6b6314 | 0x6b6320 | 1 | 1 |
| 65 | 0x6b61a0 | 0x6b61a4 | 1 | 2 |
| 66 | 0x6b6324 | 0x6b632c | 1 | 1 |
| 67 | 0x6b61a8 | 0x6b61b0 | 1 | 2 |
| 68 | 0x6b6330 | 0x6b633c | 1 | 1 |
| 69 | 0x6b61b4 | 0x6b61b8 | 1 | 2 |
| 70 | 0x6b6340 | 0x6b6348 | 1 | 1 |
| 71 | 0x6b61bc | 0x6b61c4 | 1 | 2 |
| 72 | 0x6b634c | 0x6b6358 | 1 | 1 |
| 73 | 0x6b61c8 | 0x6b61cc | 1 | 2 |
| 74 | 0x6b635c | 0x6b6364 | 1 | 1 |
| 75 | 0x6b61d0 | 0x6b61d8 | 1 | 2 |
| 76 | 0x6b6368 | 0x6b6374 | 1 | 1 |
| 77 | 0x6b61dc | 0x6b61e0 | 1 | 2 |
| 78 | 0x6b6378 | 0x6b6380 | 1 | 1 |
| 79 | 0x6b61e4 | 0x6b61ec | 1 | 2 |
| 80 | 0x6b6384 | 0x6b6390 | 1 | 1 |
| 81 | 0x6b61f0 | 0x6b61f4 | 1 | 2 |
| 82 | 0x6b6394 | 0x6b639c | 1 | 1 |
| 83 | 0x6b61f8 | 0x6b6200 | 1 | 2 |
| 84 | 0x6b63a0 | 0x6b63ac | 1 | 1 |
| 85 | 0x6b6204 | 0x6b6208 | 1 | 2 |
| 86 | 0x6b63b0 | 0x6b63b8 | 1 | 1 |
| 87 | 0x6b620c | 0x6b6214 | 1 | 2 |
| 88 | 0x6b63bc | 0x6b63c8 | 1 | 1 |
| 89 | 0x6b6218 | 0x6b621c | 1 | 2 |
| 90 | 0x6b63cc | 0x6b63d4 | 1 | 1 |
| 91 | 0x6b6220 | 0x6b6228 | 1 | 2 |
| 92 | 0x6b63d8 | 0x6b63e4 | 1 | 1 |
| 93 | 0x6b622c | 0x6b6234 | 1 | 2 |
| 94 | 0x6b63e8 | 0x6b63f0 | 1 | 1 |
| 95 | 0x6b6238 | 0x6b6240 | 1 | 2 |
| 96 | 0x6b63f4 | 0x6b6400 | 1 | 1 |
| 97 | 0x6b6244 | 0x6b624c | 1 | 2 |
| 98 | 0x6b6404 | 0x6b6408 | 1 | 1 |
| 99 | 0x6b640c | 0x6b6420 | 16 | 1 |
| 100 | 0x6b6250 | 0x6b6258 | 1 | 2 |
| 101 | 0x6b6428 | 0x6b6430 | 1 | 1 |
| 102 | 0x6b6434 | 0x6b6444 | 16 | 2 |
| 103 | 0x6b6448 | 0x6b645c | 1 | 1 |
| 104 | 0x6b6460 | 0x6b6480 | 2 | 2 |
| 105 | 0x6b6484 | 0x6b6498 | 2 | 1 |
| 106 | 0x6b6498 | 0x6b6498 | 5 | 2 |
| 107 | 0x6b64cc | 0x6b64dc | 2 | 2 |
| 108 | 0x6b64e0 | 0x6b64f4 | 2 | 2 |
| 109 | 0x6b64f8 | 0x6b6500 | 1 | 2 |
| 110 | 0x6b6504 | 0x6b6508 | 1 | 1 |
| 111 | 0x6b650c | 0x6b6510 | 2 | 2 |
| 112 | 0x6b6514 | 0x6b6518 | 1 | 1 |
| 113 | 0x6b651c | 0x6b6524 | 2 | 2 |
| 114 | 0x6b6528 | 0x6b652c | 3 | 2 |
| 115 | 0x6b6530 | 0x6b6538 | 1 | 1 |
| 116 | 0x6b653c | 0x6b6560 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 110 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5dd4\n0x6b5e13"]
    BB1["Block 1\n0x6b5e14\n0x6b5e23"]
    BB2["Block 2\n0x6b5e24\n0x6b5e2f"]
    BB3["Block 3\n0x6b5e30\n0x6b5e3b"]
    BB4["Block 4\n0x6b5e3c\n0x6b5e47"]
    BB5["Block 5\n0x6b5e48\n0x6b5e57"]
    BB6["Block 6\n0x6b5e58\n0x6b5e63"]
    BB7["Block 7\n0x6b5e64\n0x6b5f1f"]
    BB8["Block 8\n0x6b5f20\n0x6b5f27"]
    BB9["Block 9\n0x6b5f28\n0x6b5f2f"]
    BB10["Block 10\n0x6b5f30\n0x6b5f43"]
    BB11["Block 11\n0x6b5f44\n0x6b603b"]
    BB12["Block 12\n0x6b603c\n0x6b604b"]
    BB13["Block 13\n0x6b604c\n0x6b6053"]
    BB14["Block 14\n0x6b6054\n0x6b6067"]
    BB15["Block 15\n0x6b6068\n0x6b606f"]
    BB16["Block 16\n0x6b6070\n0x6b6073"]
    BB17["Block 17\n0x6b6074\n0x6b608b"]
    BB18["Block 18\n0x6b608c\n0x6b608f"]
    BB19["Block 19\n0x6b6090\n0x6b60ab"]
    BB20["Block 20\n0x6b60ac\n0x6b60bb"]
    BB21["Block 21\n0x6b60bc\n0x6b60c3"]
    BB22["Block 22\n0x6b60c4\n0x6b60cf"]
    BB23["Block 23\n0x6b60d0\n0x6b6113"]
    BB24["Block 24\n0x6b6114\n0x6b611b"]
    BB25["Block 25\n0x6b611c\n0x6b6127"]
    BB26["Block 26\n0x6b6128\n0x6b612f"]
    BB27["Block 27\n0x6b6130\n0x6b613b"]
    BB28["Block 28\n0x6b613c\n0x6b6143"]
    BB29["Block 29\n0x6b6144\n0x6b614f"]
    BB30["Block 30\n0x6b6150\n0x6b6157"]
    BB31["Block 31\n0x6b6158\n0x6b6163"]
    BB32["Block 32\n0x6b6164\n0x6b616b"]
    BB33["Block 33\n0x6b616c\n0x6b6177"]
    BB34["Block 34\n0x6b6178\n0x6b617f"]
    BB35["Block 35\n0x6b6180\n0x6b618b"]
    BB36["Block 36\n0x6b618c\n0x6b6193"]
    BB37["Block 37\n0x6b6194\n0x6b619f"]
    BB38["Block 38\n0x6b61a0\n0x6b61a7"]
    BB39["Block 39\n0x6b61a8\n0x6b61b3"]
    BB40["Block 40\n0x6b61b4\n0x6b61bb"]
    BB41["Block 41\n0x6b61bc\n0x6b61c7"]
    BB42["Block 42\n0x6b61c8\n0x6b61cf"]
    BB43["Block 43\n0x6b61d0\n0x6b61db"]
    BB44["Block 44\n0x6b61dc\n0x6b61e3"]
    BB45["Block 45\n0x6b61e4\n0x6b61ef"]
    BB46["Block 46\n0x6b61f0\n0x6b61f7"]
    BB47["Block 47\n0x6b61f8\n0x6b6203"]
    BB48["Block 48\n0x6b6204\n0x6b620b"]
    BB49["Block 49\n0x6b620c\n0x6b6217"]
    BB50["Block 50\n0x6b6218\n0x6b621f"]
    BB51["Block 51\n0x6b6220\n0x6b622b"]
    BB52["Block 52\n0x6b622c\n0x6b6237"]
    BB53["Block 53\n0x6b6238\n0x6b6243"]
    BB54["Block 54\n0x6b6244\n0x6b624f"]
    BB55["Block 55\n0x6b6250\n0x6b625b"]
    BB56["Block 56\n0x6b625c\n0x6b625f"]
    BB57["Block 57\n0x6b6260\n0x6b6263"]
    BB58["Block 58\n0x6b6264\n0x6b626b"]
    BB59["Block 59\n0x6b626c\n0x6b627b"]
    BB60["Block 60\n0x6b627c\n0x6b6287"]
    BB61["Block 61\n0x6b6288\n0x6b6297"]
    BB62["Block 62\n0x6b6298\n0x6b62a3"]
    BB63["Block 63\n0x6b62a4\n0x6b62b3"]
    BB64["Block 64\n0x6b62b4\n0x6b62bf"]
    BB65["Block 65\n0x6b62c0\n0x6b62cf"]
    BB66["Block 66\n0x6b62d0\n0x6b62db"]
    BB67["Block 67\n0x6b62dc\n0x6b62eb"]
    BB68["Block 68\n0x6b62ec\n0x6b62f7"]
    BB69["Block 69\n0x6b62f8\n0x6b6307"]
    BB70["Block 70\n0x6b6308\n0x6b6313"]
    BB71["Block 71\n0x6b6314\n0x6b6323"]
    BB72["Block 72\n0x6b6324\n0x6b632f"]
    BB73["Block 73\n0x6b6330\n0x6b633f"]
    BB74["Block 74\n0x6b6340\n0x6b634b"]
    BB75["Block 75\n0x6b634c\n0x6b635b"]
    BB76["Block 76\n0x6b635c\n0x6b6367"]
    BB77["Block 77\n0x6b6368\n0x6b6377"]
    BB78["Block 78\n0x6b6378\n0x6b6383"]
    BB79["Block 79\n0x6b6384\n0x6b6393"]
    BB80["Block 80\n0x6b6394\n0x6b639f"]
    BB81["Block 81\n0x6b63a0\n0x6b63af"]
    BB82["Block 82\n0x6b63b0\n0x6b63bb"]
    BB83["Block 83\n0x6b63bc\n0x6b63cb"]
    BB84["Block 84\n0x6b63cc\n0x6b63d7"]
    BB85["Block 85\n0x6b63d8\n0x6b63e7"]
    BB86["Block 86\n0x6b63e8\n0x6b63f3"]
    BB87["Block 87\n0x6b63f4\n0x6b6403"]
    BB88["Block 88\n0x6b6404\n0x6b640b"]
    BB89["Block 89\n0x6b640c\n0x6b6423"]
    BB90["Block 90\n0x6b6424\n0x6b6427"]
    BB91["Block 91\n0x6b6428\n0x6b6433"]
    BB92["Block 92\n0x6b6434\n0x6b6447"]
    BB93["Block 93\n0x6b6448\n0x6b645f"]
    BB94["Block 94\n0x6b6460\n0x6b6483"]
    BB95["Block 95\n0x6b6484\n0x6b649b"]
    BB96["Block 96\n0x6b649c\n0x6b649f"]
    BB97["Block 97\n0x6b64a0\n0x6b64bb"]
    BB98["Block 98\n0x6b64bc\n0x6b64bf"]
    BB99["Block 99\n0x6b64c0\n0x6b64cb"]
    BB100["Block 100\n0x6b64cc\n0x6b64df"]
    BB101["Block 101\n0x6b64e0\n0x6b64f7"]
    BB102["Block 102\n0x6b64f8\n0x6b6503"]
    BB103["Block 103\n0x6b6504\n0x6b650b"]
    BB104["Block 104\n0x6b650c\n0x6b6513"]
    BB105["Block 105\n0x6b6514\n0x6b651b"]
    BB106["Block 106\n0x6b651c\n0x6b6527"]
    BB107["Block 107\n0x6b6528\n0x6b652f"]
    BB108["Block 108\n0x6b6530\n0x6b653b"]
    BB109["Block 109\n0x6b653c\n0x6b6563"]
    BB0 -->|"CONDITIONAL JUMP"| BB109
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB107
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB101
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB97
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB99
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB100
    BB19 -->|"CONDITIONAL JUMP"| BB100
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB56
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB56
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB56
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB58
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB59
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB60
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB61
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB62
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB63
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB64
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB65
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB66
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB67
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB68
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB69
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB70
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB71
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB72
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB73
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB74
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB75
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB76
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB77
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB78
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB79
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB80
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB81
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB82
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB83
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB84
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB85
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB86
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB87
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB88
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB91
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB20
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB100
    BB58 -->|"UNCONDITIONAL JUMP"| BB89
    BB59 -->|"UNCONDITIONAL JUMP"| BB92
    BB60 -->|"UNCONDITIONAL JUMP"| BB89
    BB61 -->|"UNCONDITIONAL JUMP"| BB92
    BB62 -->|"UNCONDITIONAL JUMP"| BB89
    BB63 -->|"UNCONDITIONAL JUMP"| BB92
    BB64 -->|"UNCONDITIONAL JUMP"| BB89
    BB65 -->|"UNCONDITIONAL JUMP"| BB92
    BB66 -->|"UNCONDITIONAL JUMP"| BB89
    BB67 -->|"UNCONDITIONAL JUMP"| BB92
    BB68 -->|"UNCONDITIONAL JUMP"| BB89
    BB69 -->|"UNCONDITIONAL JUMP"| BB92
    BB70 -->|"UNCONDITIONAL JUMP"| BB89
    BB71 -->|"UNCONDITIONAL JUMP"| BB92
    BB72 -->|"UNCONDITIONAL JUMP"| BB89
    BB73 -->|"UNCONDITIONAL JUMP"| BB92
    BB74 -->|"UNCONDITIONAL JUMP"| BB89
    BB75 -->|"UNCONDITIONAL JUMP"| BB92
    BB76 -->|"UNCONDITIONAL JUMP"| BB89
    BB77 -->|"UNCONDITIONAL JUMP"| BB92
    BB78 -->|"UNCONDITIONAL JUMP"| BB89
    BB79 -->|"UNCONDITIONAL JUMP"| BB92
    BB80 -->|"UNCONDITIONAL JUMP"| BB89
    BB81 -->|"UNCONDITIONAL JUMP"| BB92
    BB82 -->|"UNCONDITIONAL JUMP"| BB89
    BB83 -->|"UNCONDITIONAL JUMP"| BB92
    BB84 -->|"UNCONDITIONAL JUMP"| BB89
    BB85 -->|"UNCONDITIONAL JUMP"| BB92
    BB86 -->|"UNCONDITIONAL JUMP"| BB89
    BB87 -->|"UNCONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB20
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB100
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB20
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB100
    BB97 -->|"CONDITIONAL JUMP"| BB20
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB100
    BB99 -->|"CONDITIONAL JUMP"| BB20
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB14
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB12
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB107
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB104
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b5dd4 | 0x6b5e13 | 16 |
| 1 | 0x6b5e14 | 0x6b5e23 | 4 |
| 2 | 0x6b5e24 | 0x6b5e2f | 3 |
| 3 | 0x6b5e30 | 0x6b5e3b | 3 |
| 4 | 0x6b5e3c | 0x6b5e47 | 3 |
| 5 | 0x6b5e48 | 0x6b5e57 | 4 |
| 6 | 0x6b5e58 | 0x6b5e63 | 3 |
| 7 | 0x6b5e64 | 0x6b5f1f | 47 |
| 8 | 0x6b5f20 | 0x6b5f27 | 2 |
| 9 | 0x6b5f28 | 0x6b5f2f | 2 |
| 10 | 0x6b5f30 | 0x6b5f43 | 5 |
| 11 | 0x6b5f44 | 0x6b603b | 62 |
| 12 | 0x6b603c | 0x6b604b | 4 |
| 13 | 0x6b604c | 0x6b6053 | 2 |
| 14 | 0x6b6054 | 0x6b6067 | 5 |
| 15 | 0x6b6068 | 0x6b606f | 2 |
| 16 | 0x6b6070 | 0x6b6073 | 1 |
| 17 | 0x6b6074 | 0x6b608b | 6 |
| 18 | 0x6b608c | 0x6b608f | 1 |
| 19 | 0x6b6090 | 0x6b60ab | 7 |
| 20 | 0x6b60ac | 0x6b60bb | 4 |
| 21 | 0x6b60bc | 0x6b60c3 | 2 |
| 22 | 0x6b60c4 | 0x6b60cf | 3 |
| 23 | 0x6b60d0 | 0x6b6113 | 17 |
| 24 | 0x6b6114 | 0x6b611b | 2 |
| 25 | 0x6b611c | 0x6b6127 | 3 |
| 26 | 0x6b6128 | 0x6b612f | 2 |
| 27 | 0x6b6130 | 0x6b613b | 3 |
| 28 | 0x6b613c | 0x6b6143 | 2 |
| 29 | 0x6b6144 | 0x6b614f | 3 |
| 30 | 0x6b6150 | 0x6b6157 | 2 |
| 31 | 0x6b6158 | 0x6b6163 | 3 |
| 32 | 0x6b6164 | 0x6b616b | 2 |
| 33 | 0x6b616c | 0x6b6177 | 3 |
| 34 | 0x6b6178 | 0x6b617f | 2 |
| 35 | 0x6b6180 | 0x6b618b | 3 |
| 36 | 0x6b618c | 0x6b6193 | 2 |
| 37 | 0x6b6194 | 0x6b619f | 3 |
| 38 | 0x6b61a0 | 0x6b61a7 | 2 |
| 39 | 0x6b61a8 | 0x6b61b3 | 3 |
| 40 | 0x6b61b4 | 0x6b61bb | 2 |
| 41 | 0x6b61bc | 0x6b61c7 | 3 |
| 42 | 0x6b61c8 | 0x6b61cf | 2 |
| 43 | 0x6b61d0 | 0x6b61db | 3 |
| 44 | 0x6b61dc | 0x6b61e3 | 2 |
| 45 | 0x6b61e4 | 0x6b61ef | 3 |
| 46 | 0x6b61f0 | 0x6b61f7 | 2 |
| 47 | 0x6b61f8 | 0x6b6203 | 3 |
| 48 | 0x6b6204 | 0x6b620b | 2 |
| 49 | 0x6b620c | 0x6b6217 | 3 |
| 50 | 0x6b6218 | 0x6b621f | 2 |
| 51 | 0x6b6220 | 0x6b622b | 3 |
| 52 | 0x6b622c | 0x6b6237 | 3 |
| 53 | 0x6b6238 | 0x6b6243 | 3 |
| 54 | 0x6b6244 | 0x6b624f | 3 |
| 55 | 0x6b6250 | 0x6b625b | 3 |
| 56 | 0x6b625c | 0x6b625f | 1 |
| 57 | 0x6b6260 | 0x6b6263 | 1 |
| 58 | 0x6b6264 | 0x6b626b | 2 |
| 59 | 0x6b626c | 0x6b627b | 4 |
| 60 | 0x6b627c | 0x6b6287 | 3 |
| 61 | 0x6b6288 | 0x6b6297 | 4 |
| 62 | 0x6b6298 | 0x6b62a3 | 3 |
| 63 | 0x6b62a4 | 0x6b62b3 | 4 |
| 64 | 0x6b62b4 | 0x6b62bf | 3 |
| 65 | 0x6b62c0 | 0x6b62cf | 4 |
| 66 | 0x6b62d0 | 0x6b62db | 3 |
| 67 | 0x6b62dc | 0x6b62eb | 4 |
| 68 | 0x6b62ec | 0x6b62f7 | 3 |
| 69 | 0x6b62f8 | 0x6b6307 | 4 |
| 70 | 0x6b6308 | 0x6b6313 | 3 |
| 71 | 0x6b6314 | 0x6b6323 | 4 |
| 72 | 0x6b6324 | 0x6b632f | 3 |
| 73 | 0x6b6330 | 0x6b633f | 4 |
| 74 | 0x6b6340 | 0x6b634b | 3 |
| 75 | 0x6b634c | 0x6b635b | 4 |
| 76 | 0x6b635c | 0x6b6367 | 3 |
| 77 | 0x6b6368 | 0x6b6377 | 4 |
| 78 | 0x6b6378 | 0x6b6383 | 3 |
| 79 | 0x6b6384 | 0x6b6393 | 4 |
| 80 | 0x6b6394 | 0x6b639f | 3 |
| 81 | 0x6b63a0 | 0x6b63af | 4 |
| 82 | 0x6b63b0 | 0x6b63bb | 3 |
| 83 | 0x6b63bc | 0x6b63cb | 4 |
| 84 | 0x6b63cc | 0x6b63d7 | 3 |
| 85 | 0x6b63d8 | 0x6b63e7 | 4 |
| 86 | 0x6b63e8 | 0x6b63f3 | 3 |
| 87 | 0x6b63f4 | 0x6b6403 | 4 |
| 88 | 0x6b6404 | 0x6b640b | 2 |
| 89 | 0x6b640c | 0x6b6423 | 6 |
| 90 | 0x6b6424 | 0x6b6427 | 1 |
| 91 | 0x6b6428 | 0x6b6433 | 3 |
| 92 | 0x6b6434 | 0x6b6447 | 5 |
| 93 | 0x6b6448 | 0x6b645f | 6 |
| 94 | 0x6b6460 | 0x6b6483 | 9 |
| 95 | 0x6b6484 | 0x6b649b | 6 |
| 96 | 0x6b649c | 0x6b649f | 1 |
| 97 | 0x6b64a0 | 0x6b64bb | 7 |
| 98 | 0x6b64bc | 0x6b64bf | 1 |
| 99 | 0x6b64c0 | 0x6b64cb | 3 |
| 100 | 0x6b64cc | 0x6b64df | 5 |
| 101 | 0x6b64e0 | 0x6b64f7 | 6 |
| 102 | 0x6b64f8 | 0x6b6503 | 3 |
| 103 | 0x6b6504 | 0x6b650b | 2 |
| 104 | 0x6b650c | 0x6b6513 | 2 |
| 105 | 0x6b6514 | 0x6b651b | 2 |
| 106 | 0x6b651c | 0x6b6527 | 3 |
| 107 | 0x6b6528 | 0x6b652f | 2 |
| 108 | 0x6b6530 | 0x6b653b | 3 |
| 109 | 0x6b653c | 0x6b6563 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 11 | 13 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 22 | 23 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 37 | 99 |
| 97 | 100 |
| 100 | 101 |
| 39 | 102 |
| 102 | 103 |
| 103 | 104 |
| 102 | 105 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 111 | 113 |
| 114 | 115 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | iScanType | int |
| parameter | this | CEntityScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000204, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4038, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForEntitiesInRange["ScanForEntitiesInRange"]
    ScanForObjectsInRange_caller["ScanForObjectsInRange"]
    ScanForObjectsInRange_caller --> ScanForEntitiesInRange
    Process_caller["Process"]
    Process_caller --> ScanForEntitiesInRange
    ScanForObjectPotentialCollisionEvents_caller["ScanForObjectPotentialCollisionEvents"]
    ScanForObjectPotentialCollisionEvents_caller --> ScanForEntitiesInRange
    ScanForPedsInRange_caller["ScanForPedsInRange"]
    ScanForPedsInRange_caller --> ScanForEntitiesInRange
    ScanForVehiclesInRange_caller["ScanForVehiclesInRange"]
    ScanForVehiclesInRange_caller --> ScanForEntitiesInRange
    CleanUpOldReference_callee["CleanUpOldReference"]
    ScanForEntitiesInRange -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ScanForEntitiesInRange -->|"call"| CleanUpOldReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForEntitiesInRange -->|"call"| FindPlayerPed_callee
    ClearScanCodes_callee["ClearScanCodes"]
    ScanForEntitiesInRange -->|"call"| ClearScanCodes_callee
    None_callee[""]
    ScanForEntitiesInRange -->|"call"| None_callee
    RegisterReference_callee["RegisterReference"]
    ScanForEntitiesInRange -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    ScanForEntitiesInRange -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForObjectsInRange` | `CObjectScanner` | `0x6b6654` |
| `Process` | `CPedIntelligence` | `0x6bd87c` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `ScanForPedsInRange` | `CPedScanner` | `0x6b6608` |
| `ScanForVehiclesInRange` | `CVehicleScanner` | `0x6b6564` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b5e34` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b5e5c` | No | Yes | CleanUpOldReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b5e6c` | No | Yes | FindPlayerPed |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x6b5f28` | No | Yes | ClearScanCodes |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6b6438` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6b6518` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6b6538` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d8c0` | — | — | INDIRECTION | No | Yes |
| `0x8e5ad8` | — | — | DATA | No | Yes |
| `0x6b65c4` | CVehicleScanner::ScanForVehiclesInRange | CVehicleScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7be8` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd8c4` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b65a8` | CVehicleScanner::ScanForVehiclesInRange | CVehicleScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b663c` | CPedScanner::ScanForPedsInRange | CPedScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6698` | CObjectScanner::ScanForObjectsInRange | CObjectScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x932898` | — | — | DATA | No | Yes |
| `0x932f80` | — | — | DATA | No | Yes |
| `0x9330c8` | — | — | DATA | No | Yes |
| `0x9330e0` | — | — | DATA | No | Yes |

## Class Context: `CEntityScanner`

```mermaid
classDiagram
    class CEntityScanner {
        _func_int * * _vptr$CEntityScanner
        CTickCounter m_timer
        CEntity *[16] m_entities
        CEntity * m_pClosestEntity
        CEntityScanner()
        Clear()
        virtual ScanForEntitiesInRange()
        ~CEntityScanner()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932888`
