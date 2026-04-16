# Function: `Buy`

> **Qualified Name:** `CShopping::Buy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f65c` |
| **Signature** | `void Buy(uint32 key, int32 extraInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 472 |
| **Body Range** | `0x52f65c` .. `0x52fdbb` |

## Function Metadata

**Comment:**

shopping.cpp:962
DWARF DIE: 74a291
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f65c
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void Buy(uint32 key, int32 extraInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ModifyStat @ 0x327f50 | CStats
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: AddVehicleUpgrade @ 0x325900 | CVehicle
 * CALLEE: FixTyre @ 0x31d9d0 | CAutomobile
 * CALLEE: SetTextureAndModel @ 0x331450 | CPedClothesDesc
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetWeaponSlot @ 0x31b020 | CPed
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * CALLEE: GetTextureDependency @ 0x327ff0 | CClothes
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: ClearWantedLevelAndGoOnParole @ 0x32c9f0 | CWanted
 * CALLEE: FixPanel @ 0x3305b0 | CAutomobile
 * CALLEE: FixDoor @ 0x31c810 | CAutomobile
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ItemPrice * | ItemPrice
 * TYPE: uint | uint
 * TYPE: eDoors | eDoors
 * TYPE: ePanels | ePanels
 * TYPE: CWanted * | CWanted
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: ePlayerClothesModels | ePlayerClothesModels
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: char | char
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int32 * | int32
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* shopping.cpp:962
   DWARF DIE: 74a291
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::Buy(uint32 key,int32 extraInfo)

{
  bool bVar1;
  long lVar2;
  CPedClothesDesc *pCVar3;
  int iVar4;
  char cVar5;
  UInt16 index;
  int32 iVar6;
  ePlayerClothesModels eVar7;
  CAutomobile *this;
  CWanted *this_00;
  ePanels iPanel;
  eDoors iDoor;
  int iVar8;
  uint uVar9;
  int iVar10;
  ItemPrice *pIVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  CPlayerPed *this_01;
  CBaseModelInfo *pCVar16;
  int iVar17;
  CBaseModelInfo *pCVar18;
  int32 *piVar19;
  float fVar20;
  
                    /* Unresolved local var: CPedClothesDesc * pOldClothes@[???]
                       Unresolved local var: int32 price@[???]
                       Unresolved local var: uint32 oldKey@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 keyIndex@[???]
                       Unresolved local var: CPlayerPed * pPlayer@[???]
                       Unresolved local var: int32 level@[???] */
                    /* Begin: inline int32 FindItem(uint32 key)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numPrices) {
    pIVar11 = ms_prices;
    lVar13 = 0;
    do {
      if (pIVar11->key == key) goto LAB_0052f6c0;
      lVar13 = lVar13 + 1;
      pIVar11 = pIVar11 + 1;
    } while (lVar13 < ms_numPrices);
  }
  lVar13 = -1;
LAB_0052f6c0:
  iVar12 = (int)lVar13;
  lVar13 = 0;
  do {
                    /* Begin: inline int32 GetItemIndex(uint32 key)
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
    if (ms_keys[lVar13] == ms_prices[iVar12].key) goto LAB_0052f700;
    bVar1 = lVar13 < 0x22f;
    lVar13 = lVar13 + 1;
  } while (bVar1);
  lVar13 = -1;
LAB_0052f700:
  uVar14 = (ulong)CWorld::PlayerInFocus;
  this_01 = CWorld::Players[uVar14].pPed;
  pCVar3 = &gStoredClothesState;
  if (gClothesHaveBeenStored == '\0') {
    pCVar3 = ((this_01->super_CPed).m_pPlayerData)->m_pClothes;
  }
                    /* Begin: inline int32 GetPrice(uint32 key)
                       Begin: inline int32 FindItem(uint32 key)
                       Begin: lexical_block_3_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numPrices) {
    pIVar11 = ms_prices;
    lVar15 = 0;
    do {
      if (pIVar11->key == key) goto LAB_0052f774;
      lVar15 = lVar15 + 1;
      pIVar11 = pIVar11 + 1;
    } while (lVar15 < ms_numPrices);
  }
  lVar15 = -1;
LAB_0052f774:
                    /* Begin: inline eLevelName GetLevelPlayerIsIn(void) */
  lVar2 = (lVar13 << 0x20) >> 0x1e;
  cVar5 = (&ms_statModifiers[0].stat1)[lVar2];
  iVar17 = (int)(gPriceMultipliers[(int)CTheZones::m_CurrLevel] *
                (float)(int)ms_prices[(int)lVar15].price);
                    /* Begin: inline void UpdateStats(int32 index, bool bIncrement)
                       Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
  iVar10 = (int)lVar13;
  CWorld::Players[uVar14].Score = CWorld::Players[uVar14].Score - iVar17;
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
  if (((long)cVar5 != -1) && (iVar4 = *(int *)(&DAT_008441dc + (long)cVar5 * 4), iVar4 != -1)) {
    iVar8 = (int)(&ms_statModifiers[0].stat1Change)[lVar2];
    if ((iVar4 == 0x50) || (iVar4 == 0x42)) {
      iVar8 = (&ms_statModifiers[0].stat1Change)[lVar2] * 10;
    }
    CStats::ModifyStat((UInt16)iVar4,(float)iVar8);
  }
                    /* Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
  if (((long)ms_statModifiers[iVar10].stat2 != -1) &&
     (iVar4 = *(int *)(&DAT_008441dc + (long)ms_statModifiers[iVar10].stat2 * 4), iVar4 != -1)) {
    iVar8 = (int)ms_statModifiers[iVar10].stat2Change;
    if ((iVar4 == 0x50) || (iVar4 == 0x42)) {
      iVar8 = ms_statModifiers[iVar10].stat2Change * 10;
    }
    CStats::ModifyStat((UInt16)iVar4,(float)iVar8);
  }
  fVar20 = (float)iVar17;
  CStats::ModifyStat(0x3e,fVar20);
  iVar6 = ms_priceSectionLoaded;
  ms_bHasBought[iVar10] = true;
  switch(iVar6) {
  case 1:
    CStats::ModifyStat(0x37,fVar20);
                    /* Begin: inline void BuyCarMod(uint32 modelId)
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo@[???] */
    this = (CAutomobile *)FindPlayerVehicle(-1,false);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar16 = CModelInfo::ms_modelInfoPtrs
              [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
    pCVar18 = CModelInfo::ms_modelInfoPtrs[(int)key];
    CVehicle::AddVehicleUpgrade((CVehicle *)this,key);
    if ((this->super_CVehicle).m_baseVehicleType != 0) {
      return;
    }
                    /* Begin: lexical_block_5_3 - Disjoint
                       Unresolved local var: int32 comp@[???] */
    uVar9 = pCVar18->m_flags >> 10 & 0x1f;
    if ((pCVar18->m_flags >> 8 & 1) == 0) {
      uVar9 = *(uint *)(pCVar16[2]._vptr_CBaseModelInfo + (ulong)uVar9 * 4 + 0x1a);
    }
    switch(uVar9) {
    case 2:
      CAutomobile::FixTyre(this,FRONT_LEFT_WHEEL);
      CAutomobile::FixTyre(this,FRONT_RIGHT_WHEEL);
      CAutomobile::FixTyre(this,REAR_LEFT_WHEEL);
      CAutomobile::FixTyre(this,REAR_RIGHT_WHEEL);
      return;
    default:
      goto switchD_0052f8a4_caseD_3;
    case 0xc:
      iVar6 = 0xc;
      iPanel = FRONT_BUMPER;
      break;
    case 0xd:
      iVar6 = 0xd;
      iPanel = REAR_BUMPER;
      break;
    case 0x10:
      iVar6 = 0x10;
      iDoor = BONNET;
      goto LAB_0052fd9c;
    case 0x11:
      iVar6 = 0x11;
      iDoor = BOOT;
LAB_0052fd9c:
      CAutomobile::FixDoor(this,iVar6,iDoor);
      return;
    }
    CAutomobile::FixPanel(this,iVar6,iPanel);
    return;
  case 2:
    index = 0x37;
    goto LAB_0052fb38;
  case 4:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int32 modelType@[???] */
    CStats::ModifyStat(0xe,fVar20);
    piVar19 = &ms_prices[iVar12].field_2.general.extra2;
                    /* Begin: inline uint32 GetTexture(CPedClothesDesc * this, int32 tex) */
    if (pCVar3->texturesKeyArray[*piVar19] != 0) {
      lVar13 = 0;
      do {
                    /* Begin: inline int32 GetItemIndex(uint32 key) */
        if (ms_keys[lVar13] == pCVar3->texturesKeyArray[*piVar19]) goto LAB_0052f9c0;
        bVar1 = lVar13 < 0x22f;
        lVar13 = lVar13 + 1;
      } while (bVar1);
      lVar13 = -1;
LAB_0052f9c0:
      lVar15 = (lVar13 << 0x20) >> 0x1e;
                    /* Begin: inline void UpdateStats(int32 index, bool bIncrement)
                       Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
      if (((long)(&ms_statModifiers[0].stat1)[lVar15] != -1) &&
         (iVar10 = *(int *)(&DAT_008441dc + (long)(&ms_statModifiers[0].stat1)[lVar15] * 4),
         iVar10 != -1)) {
        if ((iVar10 == 0x50) || (iVar10 == 0x42)) {
          iVar17 = (&ms_statModifiers[0].stat1Change)[lVar15] * -10;
        }
        else {
          iVar17 = -(int)(&ms_statModifiers[0].stat1Change)[lVar15];
        }
        CStats::ModifyStat((UInt16)iVar10,(float)iVar17);
      }
                    /* Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
      if (((long)ms_statModifiers[(int)lVar13].stat2 != -1) &&
         (iVar10 = *(int *)(&DAT_008441dc + (long)ms_statModifiers[(int)lVar13].stat2 * 4),
         iVar10 != -1)) {
        if ((iVar10 == 0x50) || (iVar10 == 0x42)) {
          iVar17 = ms_statModifiers[(int)lVar13].stat2Change * -10;
        }
        else {
          iVar17 = -(int)ms_statModifiers[(int)lVar13].stat2Change;
        }
        CStats::ModifyStat((UInt16)iVar10,(float)iVar17);
      }
    }
    CPedClothesDesc::SetTextureAndModel
              (((this_01->super_CPed).m_pPlayerData)->m_pClothes,key,
               ms_prices[iVar12].field_2.clothes.modelKey,*piVar19);
    eVar7 = CClothes::GetTextureDependency(*piVar19);
    if ((eVar7 < CLOTHES_EXTRA1) && ((1 << (ulong)(eVar7 & 0x1f) & 0x18bU) != 0)) goto LAB_0052fd20;
    break;
  case 5:
    CStats::ModifyStat(0x1f,fVar20);
    piVar19 = &ms_prices[iVar12].field_2.general.extra2;
                    /* Begin: inline uint32 GetTexture(CPedClothesDesc * this, int32 tex) */
    if (pCVar3->texturesKeyArray[*piVar19] != 0) {
      lVar13 = 0;
      do {
                    /* Begin: inline int32 GetItemIndex(uint32 key) */
        if (ms_keys[lVar13] == pCVar3->texturesKeyArray[*piVar19]) goto LAB_0052fa58;
        bVar1 = lVar13 < 0x22f;
        lVar13 = lVar13 + 1;
      } while (bVar1);
      lVar13 = -1;
LAB_0052fa58:
      lVar15 = (lVar13 << 0x20) >> 0x1e;
                    /* Begin: inline void UpdateStats(int32 index, bool bIncrement)
                       Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
      if (((long)(&ms_statModifiers[0].stat1)[lVar15] != -1) &&
         (iVar10 = *(int *)(&DAT_008441dc + (long)(&ms_statModifiers[0].stat1)[lVar15] * 4),
         iVar10 != -1)) {
        if ((iVar10 == 0x50) || (iVar10 == 0x42)) {
          iVar17 = (&ms_statModifiers[0].stat1Change)[lVar15] * -10;
        }
        else {
          iVar17 = -(int)(&ms_statModifiers[0].stat1Change)[lVar15];
        }
        CStats::ModifyStat((UInt16)iVar10,(float)iVar17);
      }
                    /* Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
      if (((long)ms_statModifiers[(int)lVar13].stat2 != -1) &&
         (iVar10 = *(int *)(&DAT_008441dc + (long)ms_statModifiers[(int)lVar13].stat2 * 4),
         iVar10 != -1)) {
        if ((iVar10 == 0x50) || (iVar10 == 0x42)) {
          iVar17 = ms_statModifiers[(int)lVar13].stat2Change * -10;
        }
        else {
          iVar17 = -(int)ms_statModifiers[(int)lVar13].stat2Change;
        }
        CStats::ModifyStat((UInt16)iVar10,(float)iVar17);
      }
    }
    CPedClothesDesc::SetTextureAndModel
              (((this_01->super_CPed).m_pPlayerData)->m_pClothes,key,
               ms_prices[iVar12].field_2.clothes.modelKey,*piVar19);
LAB_0052fd20:
    this_00 = FindPlayerWanted(-1);
    CWanted::ClearWantedLevelAndGoOnParole(this_00);
    return;
  case 6:
    CStats::ModifyStat(0x1e,fVar20);
    CPedClothesDesc::SetTextureAndModel
              (((this_01->super_CPed).m_pPlayerData)->m_pClothes,key,0,
               ms_prices[iVar12].field_2.general.extra1);
    return;
  case 7:
    CPed::GiveWeapon(&this_01->super_CPed,WEAPONTYPE_FLOWERS,0,false);
    return;
  case 8:
    CStats::ModifyStat(200,1.0);
    index = 0x14;
LAB_0052fb38:
    CStats::ModifyStat(index,fVar20);
    return;
  case 9:
    CStats::ModifyStat(0xd,fVar20);
    if (key != 0x30) {
      CPed::GiveWeapon(&this_01->super_CPed,key,ms_prices[iVar12].field_2.clothes.modelKey,false);
      iVar6 = CPed::GetWeaponSlot(&this_01->super_CPed,key);
      CPed::SetCurrentWeapon(&this_01->super_CPed,iVar6);
      return;
    }
    fVar20 = (float)NEON_ucvtf((uint)CWorld::Players[CWorld::PlayerInFocus].MaxArmour);
    (this_01->super_CPed).m_nArmour = fVar20;
  }
switchD_0052f8a4_caseD_3:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f688` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52f690` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 2 | `0x52f690` | **CBRANCH** | `` | `(ram, 0x52f6bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52f698` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52f69c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x52f6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b7, 8)` | Load value from memory address |
| 6 | `0x52f6a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x52f6a0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52f6a0` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52f6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x52f6a8` | **CBRANCH** | `` | `(ram, 0x52f6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52f6ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x52f6b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x52f6b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 14 | `0x52f6b8` | **CBRANCH** | `` | `(ram, 0x52f6a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52f6bc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x52f6c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x52f6c8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x52f6c8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x52f6c8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x52f6c8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x52f6c8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x52f6c8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x52f6c8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x52f6d0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x52f6d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c7, 8)` | Load value from memory address |
| 26 | `0x52f6d8` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x52f6d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000217, 8), (unique, 0x70200, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x52f6d8` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x52f6e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x52f6e0` | **COPY** | `(unique, 0x1000083b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 31 | `0x52f6e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x52f6e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000083b, 8), (unique, 0x10000843, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x52f6e4` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x52f6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x52f6e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 36 | `0x52f6ec` | **CBRANCH** | `` | `(ram, 0x52f700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x52f6f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x52f6f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x22f, 8)` | Signed integer less-than (<) |
| 39 | `0x52f6f8` | **CBRANCH** | `` | `(ram, 0x52f6e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x52f6f8` | **COPY** | `(unique, 0x10000843, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x52f6fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 42 | `0x52f700` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x52f714` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x52f728` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8)` | Load value from memory address |
| 45 | `0x52f728` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x52f728` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000367, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x52f728` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x52f72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xb057e8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x52f730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb05860, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 50 | `0x52f734` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x52f734` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x52f734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000757, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x52f738` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x52f738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x52f73c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x52f73c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000080b, 8), (unique, 0x10000813, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x52f73c` | **COPY** | `(unique, 0x1000080b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 58 | `0x52f73c` | **COPY** | `(unique, 0x10000813, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 59 | `0x52f744` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 60 | `0x52f744` | **CBRANCH** | `` | `(ram, 0x52f770, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x52f74c` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x52f750` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x52f754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8)` | Load value from memory address |
| 64 | `0x52f754` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x52f754` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x52f754` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x52f758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 68 | `0x52f75c` | **CBRANCH** | `` | `(ram, 0x52f774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x52f760` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x52f768` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x52f76c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 72 | `0x52f76c` | **CBRANCH** | `` | `(ram, 0x52f754, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x52f770` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 74 | `0x52f774` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x52f780` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x52f780` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x52f788` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x1000084b, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x52f788` | **CAST** | `(unique, 0x1000084b, 4)` | `(ram, 0xd1de24, 4)` | Type cast without changing bit representation |
| 79 | `0x52f798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x52f798` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x52f798` | **PTRADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x1000021f, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x52f798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x52f7a0` | **INT_LEFT** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Left bit shift |
| 84 | `0x52f7a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 85 | `0x52f7a4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0x8442a0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x52f7a4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000020f, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x52f7b0` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4060, 8), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 88 | `0x52f7b0` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x52f7b0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x52f7b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003e7, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x52f7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x52f7b4` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x52f7b4` | **PTRADD** | `(unique, 0x1000056f, 8)` | `(unique, 0x1000036f, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x52f7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056f, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x52f7b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 96 | `0x52f7b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 97 | `0x52f7bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000084f, 4)` | P-code operation |
| 98 | `0x52f7bc` | **CAST** | `(unique, 0x1000084f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 99 | `0x52f7c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 100 | `0x52f7c4` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 101 | `0x52f7c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 102 | `0x52f7cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 103 | `0x52f7d0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x52f7d0` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x52f7d0` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x52f7d0` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x52f7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 108 | `0x52f7d4` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x52f7d4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x52f7d4` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x52f7d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x52f7d4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x52f7d4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x52f7d4` | **PTRADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x1000037f, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x52f7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057f, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x52f7d8` | **CBRANCH** | `` | `(ram, 0x52f814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x52f7e4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 118 | `0x52f7e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001df, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x52f7e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000853, 8)` | Load value from memory address |
| 120 | `0x52f7e4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x52f7e4` | **CAST** | `(unique, 0x10000853, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x52f7e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 123 | `0x52f7ec` | **CBRANCH** | `` | `(ram, 0x52f814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x52f7f0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x52f7f0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 126 | `0x52f7f0` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x52f7f0` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x100002bf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x52f7f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000597, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x52f7f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 130 | `0x52f7f8` | **CBRANCH** | `` | `(ram, 0x52f804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x52f7fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 132 | `0x52f800` | **CBRANCH** | `` | `(ram, 0x52f80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x52f804` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 134 | `0x52f808` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer multiplication |
| 135 | `0x52f80c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 136 | `0x52f80c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x52f810` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 138 | `0x52f810` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x52f810` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x52f810` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x52f810` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x52f810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x52f810` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x52f814` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x52f814` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x52f814` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x52f814` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x52f814` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x52f818` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x52f818` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 151 | `0x52f818` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x52f818` | **PTRADD** | `(unique, 0x100005a7, 8)` | `(unique, 0x100002ef, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x52f818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x52f81c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 155 | `0x52f820` | **CBRANCH** | `` | `(ram, 0x52f85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x52f82c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 157 | `0x52f82c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e7, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x52f82c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085b, 8)` | Load value from memory address |
| 159 | `0x52f82c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x52f82c` | **CAST** | `(unique, 0x1000085b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 161 | `0x52f830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 162 | `0x52f834` | **CBRANCH** | `` | `(ram, 0x52f85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x52f838` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x52f838` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 165 | `0x52f838` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x52f838` | **PTRADD** | `(unique, 0x100005b7, 8)` | `(unique, 0x1000031f, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x52f838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x52f83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 169 | `0x52f840` | **CBRANCH** | `` | `(ram, 0x52f84c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x52f844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 171 | `0x52f848` | **CBRANCH** | `` | `(ram, 0x52f854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x52f84c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 173 | `0x52f850` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer multiplication |
| 174 | `0x52f854` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 175 | `0x52f854` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x52f858` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 177 | `0x52f858` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x52f858` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x52f858` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x52f858` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x52f858` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x52f858` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x52f85c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 184 | `0x52f85c` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x52f85c` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x52f85c` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x52f85c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x52f85c` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x52f868` | **CALL** | `` | `(ram, 0x327f50, 8), (const, 0x3e, 2), (register, 0x5100, 4)` | Direct function call |
| 190 | `0x52f868` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x52f868` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x52f868` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x52f868` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x52f868` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x52f868` | **COPY** | `(unique, 0x10000807, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 196 | `0x52f88c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000034f, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x52f88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 198 | `0x52f88c` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x52f88c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x52f88c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x52f88c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x52f88c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x52f88c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x52f8a4` | **BRANCHIND** | `` | `(unique, 0x10000807, 4)` | Indirect (computed) branch; target from register/memory |
| 205 | `0x52f8b0` | **CALL** | `` | `(ram, 0x327f50, 8), (const, 0x37, 2), (register, 0x5100, 4)` | Direct function call |
| 206 | `0x52f8b0` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x52f8b0` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x52f8b0` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x52f8b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x52f8b0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x52f8bc` | **CALL** | `(unique, 0x100008d7, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 212 | `0x52f8bc` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x52f8bc` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x52f8bc` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x52f8bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x52f8bc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x52f8bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008d7, 8)` | Type cast without changing bit representation |
| 218 | `0x52f8c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x52f8c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x52f8c8` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x52f8c8` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x52f8c8` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x52f8c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000767, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x52f8d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 225 | `0x52f8d4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x52f8d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x52f8d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100008df, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x52f8d8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 229 | `0x52f8d8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x52f8d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000035f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x52f8d8` | **CAST** | `(unique, 0x100008df, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 232 | `0x52f8dc` | **CALL** | `` | `(ram, 0x325900, 8), (unique, 0x100008e3, 8), (register, 0x4000, 4)` | Direct function call |
| 233 | `0x52f8dc` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x52f8dc` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x52f8dc` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x52f8dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x52f8dc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x52f8dc` | **CAST** | `(unique, 0x100008e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 239 | `0x52f8e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x52f8e0` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x52f8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043f, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x52f8e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x52f8e4` | **CBRANCH** | `` | `(ram, 0x52fb88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x52f8e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 245 | `0x52f8e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x52f8ec` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100001c4, 2)` | Zero-extend integer to a larger bit-width |
| 247 | `0x52f8ec` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 248 | `0x52f8ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x52f8ec` | **INT_RIGHT** | `(unique, 0x100001c4, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x52f8f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000172, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 251 | `0x52f8f0` | **CBRANCH** | `` | `(ram, 0x52f900, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x52f8f0` | **INT_RIGHT** | `(unique, 0x10000170, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x52f8f0` | **INT_AND** | `(unique, 0x10000172, 2)` | `(unique, 0x10000170, 2), (const, 0x1, 2)` | Bitwise AND |
| 254 | `0x52f8f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070f, 8)` | Load value from memory address |
| 255 | `0x52f8f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x52f8f4` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x52f8fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8)` | Load value from memory address |
| 258 | `0x52f8fc` | **INT_MULT** | `(unique, 0x1000077f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 259 | `0x52f8fc` | **INT_ADD** | `(unique, 0x10000787, 8)` | `(unique, 0x1000077f, 8), (const, 0x1a, 8)` | Integer addition |
| 260 | `0x52f8fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (unique, 0x10000787, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x52f8fc` | **CAST** | `(unique, 0x100008eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 262 | `0x52f900` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x81f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x52f91c` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 264 | `0x52f928` | **CALL** | `` | `(ram, 0x31d9d0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 265 | `0x52f928` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x52f928` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x52f928` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x52f928` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x52f928` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x52f934` | **CALL** | `` | `(ram, 0x31d9d0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 271 | `0x52f934` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x52f934` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x52f934` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x52f934` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x52f934` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x52f940` | **CALL** | `` | `(ram, 0x31d9d0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 277 | `0x52f940` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x52f940` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x52f940` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x52f940` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x52f940` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x52f968` | **CALL** | `` | `(ram, 0x31d9d0, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 283 | `0x52f968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 284 | `0x52f968` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x52f968` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 286 | `0x52f968` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x52f968` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 288 | `0x52f968` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x52f968` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 290 | `0x52f968` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x52f968` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 292 | `0x52f968` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x52f968` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 294 | `0x52f96c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x37, 2)` | Direct copy/assignment of a value |
| 295 | `0x52f970` | **BRANCH** | `` | `(ram, 0x52fb38, 1)` | Unconditional jump to target address |
| 296 | `0x52f97c` | **CALL** | `` | `(ram, 0x327f50, 8), (const, 0xe, 2), (register, 0x5100, 4)` | Direct function call |
| 297 | `0x52f97c` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x52f97c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x52f97c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x52f97c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x52f97c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x52f990` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 303 | `0x52f990` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 304 | `0x52f990` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x52f990` | **PTRADD** | `(unique, 0x100005c7, 8)` | `(unique, 0x1000026f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x52f990` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x100005c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x52f990` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100008b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x52f990` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x52f998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x52f998` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x52f998` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x52f99c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 313 | `0x52f99c` | **CBRANCH** | `` | `(ram, 0x52fcac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 314 | `0x52f9a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 315 | `0x52f9a0` | **COPY** | `(unique, 0x1000082b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 316 | `0x52f9a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 317 | `0x52f9a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000082b, 8), (unique, 0x10000833, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x52f9a4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x52f9a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000297, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x52f9a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 321 | `0x52f9ac` | **CBRANCH** | `` | `(ram, 0x52f9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x52f9b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 323 | `0x52f9b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x22f, 8)` | Signed integer less-than (<) |
| 324 | `0x52f9b8` | **CBRANCH** | `` | `(ram, 0x52f9a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 325 | `0x52f9b8` | **COPY** | `(unique, 0x10000833, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 326 | `0x52f9bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 327 | `0x52f9c0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 328 | `0x52f9c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x52f9c4` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4048, 8), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 330 | `0x52f9c4` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x52f9c4` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x52f9c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000047f, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x52f9c8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 334 | `0x52f9c8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 335 | `0x52f9cc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x52f9cc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 337 | `0x52f9cc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 338 | `0x52f9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 339 | `0x52f9d4` | **CBRANCH** | `` | `(ram, 0x52fc0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x52f9e0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 341 | `0x52f9e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ef, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x52f9e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008bf, 8)` | Load value from memory address |
| 343 | `0x52f9e0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x52f9e0` | **CAST** | `(unique, 0x100008bf, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 345 | `0x52f9e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 346 | `0x52f9e8` | **CBRANCH** | `` | `(ram, 0x52fc0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x52f9ec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x52f9ec` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x52f9ec` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x100002cf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x52f9ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e7, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x52f9f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 352 | `0x52f9f4` | **CBRANCH** | `` | `(ram, 0x52fa00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x52f9f4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 354 | `0x52f9f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 355 | `0x52f9fc` | **CBRANCH** | `` | `(ram, 0x52fc00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x52fa04` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xfffffff6, 4)` | Integer multiplication |
| 357 | `0x52fa08` | **BRANCH** | `` | `(ram, 0x52fc04, 1)` | Unconditional jump to target address |
| 358 | `0x52fa14` | **CALL** | `` | `(ram, 0x327f50, 8), (const, 0x1f, 2), (register, 0x5100, 4)` | Direct function call |
| 359 | `0x52fa14` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x52fa14` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x52fa14` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x52fa14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x52fa14` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x52fa28` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 365 | `0x52fa28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 366 | `0x52fa28` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x52fa28` | **PTRADD** | `(unique, 0x100005f7, 8)` | `(unique, 0x1000027f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x52fa28` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100005f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x52fa28` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000897, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x52fa28` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x100005ff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x52fa30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x52fa30` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x52fa30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x52fa34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 375 | `0x52fa34` | **CBRANCH** | `` | `(ram, 0x52fd00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 376 | `0x52fa38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 377 | `0x52fa38` | **COPY** | `(unique, 0x1000081b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 378 | `0x52fa3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 379 | `0x52fa3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000081b, 8), (unique, 0x10000823, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x52fa3c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x52fa3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x52fa40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 383 | `0x52fa44` | **CBRANCH** | `` | `(ram, 0x52fa58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x52fa4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 385 | `0x52fa50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x22f, 8)` | Signed integer less-than (<) |
| 386 | `0x52fa50` | **CBRANCH** | `` | `(ram, 0x52fa3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 387 | `0x52fa50` | **COPY** | `(unique, 0x10000823, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 388 | `0x52fa54` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 389 | `0x52fa58` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 390 | `0x52fa58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x52fa5c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4048, 8), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 392 | `0x52fa5c` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x52fa5c` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x52fa5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004c7, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x52fa60` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 396 | `0x52fa60` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 397 | `0x52fa64` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x52fa64` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 399 | `0x52fa64` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 400 | `0x52fa68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 401 | `0x52fa6c` | **CBRANCH** | `` | `(ram, 0x52fc5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x52fa78` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 403 | `0x52fa78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f7, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x52fa78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8)` | Load value from memory address |
| 405 | `0x52fa78` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x52fa78` | **CAST** | `(unique, 0x1000089f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 407 | `0x52fa7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 408 | `0x52fa80` | **CBRANCH** | `` | `(ram, 0x52fc5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x52fa84` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 410 | `0x52fa84` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x52fa84` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x100002df, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x52fa84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000617, 8), (unique, 0x8c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x52fa88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 414 | `0x52fa8c` | **CBRANCH** | `` | `(ram, 0x52fa98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x52fa8c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 416 | `0x52fa90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 417 | `0x52fa94` | **CBRANCH** | `` | `(ram, 0x52fc50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x52fa9c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xfffffff6, 4)` | Integer multiplication |
| 419 | `0x52faa0` | **BRANCH** | `` | `(ram, 0x52fc54, 1)` | Unconditional jump to target address |
| 420 | `0x52faac` | **CALL** | `` | `(ram, 0x327f50, 8), (const, 0x1e, 2), (register, 0x5100, 4)` | Direct function call |
| 421 | `0x52faac` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x52faac` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x52faac` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x52faac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x52faac` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x52fab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x52fab4` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x52fab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000797, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x52fac4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x52fac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x52fad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000737, 8)` | Load value from memory address |
| 432 | `0x52fad0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x52fad0` | **PTRADD** | `(unique, 0x10000627, 8)` | `(unique, 0x1000022f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x52fad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000627, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x52fad0` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x52fad0` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x52faf4` | **CALL** | `` | `(ram, 0x331450, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 438 | `0x52faf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 439 | `0x52faf4` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x52faf4` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 441 | `0x52faf4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x52faf4` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 443 | `0x52faf4` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x52faf4` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 445 | `0x52faf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x52faf4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 447 | `0x52faf4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x52faf4` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 449 | `0x52fb24` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000887, 8), (const, 0xe, 4), (const,...` | Direct function call |
| 450 | `0x52fb24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 451 | `0x52fb24` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x52fb24` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 453 | `0x52fb24` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x52fb24` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 455 | `0x52fb24` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x52fb24` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 457 | `0x52fb24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x52fb24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 459 | `0x52fb24` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x52fb24` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 461 | `0x52fb24` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 462 | `0x52fb30` | **CALL** | `` | `(ram, 0x327f50, 8), (const, 0xc8, 2), (const, 0x3f800000, 4)` | Direct function call |
| 463 | `0x52fb30` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x52fb30` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x52fb30` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x52fb30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x52fb30` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x52fb34` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x14, 2)` | Direct copy/assignment of a value |
| 469 | `0x52fb38` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x52fb38` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x52fb38` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x52fb38` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x52fb38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x52fb38` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x52fb58` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5100, 4)` | Direct function call |
| 476 | `0x52fb58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 477 | `0x52fb58` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x52fb58` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 479 | `0x52fb58` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x52fb58` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 481 | `0x52fb58` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x52fb58` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 483 | `0x52fb58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x52fb58` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 485 | `0x52fb58` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x52fb58` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 487 | `0x52fb64` | **CALL** | `` | `(ram, 0x327f50, 8), (const, 0xd, 2), (register, 0x5100, 4)` | Direct function call |
| 488 | `0x52fb64` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x52fb64` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x52fb64` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x52fb64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x52fb64` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x52fb68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x30, 4)` | Integer inequality comparison (!=) |
| 494 | `0x52fb6c` | **CBRANCH** | `` | `(ram, 0x52fba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x52fb70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 496 | `0x52fb7c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 497 | `0x52fb7c` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x52fb7c` | **PTRADD** | `(unique, 0x10000637, 8)` | `(unique, 0x1000038f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x52fb7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000637, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x52fb80` | **CALLOTHER** | `(unique, 0x10000883, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 501 | `0x52fb80` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 502 | `0x52fb80` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| 503 | `0x52fb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 504 | `0x52fb84` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x52fb84` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x52fb84` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x52fb84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x52fb84` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x52fb84` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x52fb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a7, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x52fb88` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x52fb88` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x52fb88` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x52fb88` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x52fb88` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x52fba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 517 | `0x52fba4` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 518 | `0x52fba4` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 519 | `0x52fba4` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 520 | `0x52fba4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 521 | `0x52fba4` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 522 | `0x52fba4` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 523 | `0x52fba4` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 524 | `0x52fba4` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 525 | `0x52fba4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 526 | `0x52fba4` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 527 | `0x52fba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 528 | `0x52fbc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073f, 8)` | Load value from memory address |
| 529 | `0x52fbc0` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x52fbc0` | **PTRADD** | `(unique, 0x10000647, 8)` | `(unique, 0x1000023f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x52fbc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000647, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x52fbc0` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x52fbc0` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 534 | `0x52fbc8` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000086b, 8), (register, 0x4000, 4), (...` | Direct function call |
| 535 | `0x52fbc8` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x52fbc8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x52fbc8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x52fbc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x52fbc8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x52fbc8` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 541 | `0x52fbd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b020, 8), (unique, 0x10000873, 8), (register, 0x4000, 4)` | Direct function call |
| 542 | `0x52fbd4` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x52fbd4` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x52fbd4` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x52fbd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x52fbd4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x52fbd4` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 548 | `0x52fbfc` | **CALL** | `` | `(ram, 0x32ea80, 8), (unique, 0x1000087b, 8), (register, 0x4000, 4)` | Direct function call |
| 549 | `0x52fbfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 550 | `0x52fbfc` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x52fbfc` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 552 | `0x52fbfc` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x52fbfc` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 554 | `0x52fbfc` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x52fbfc` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 556 | `0x52fbfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x52fbfc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 558 | `0x52fbfc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x52fbfc` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 560 | `0x52fbfc` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 561 | `0x52fc00` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 562 | `0x52fc04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 563 | `0x52fc04` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x52fc08` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 565 | `0x52fc08` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 566 | `0x52fc08` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x52fc08` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x52fc08` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x52fc08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x52fc08` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x52fc0c` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x52fc0c` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x52fc0c` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x52fc0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x52fc0c` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x52fc10` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 577 | `0x52fc10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 578 | `0x52fc10` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x52fc10` | **PTRADD** | `(unique, 0x10000657, 8)` | `(unique, 0x100002ff, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x52fc10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000657, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x52fc14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 582 | `0x52fc18` | **CBRANCH** | `` | `(ram, 0x52fcac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x52fc24` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 584 | `0x52fc24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ff, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x52fc24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c7, 8)` | Load value from memory address |
| 586 | `0x52fc24` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x52fc24` | **CAST** | `(unique, 0x100008c7, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 588 | `0x52fc28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 589 | `0x52fc2c` | **CBRANCH** | `` | `(ram, 0x52fcac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 590 | `0x52fc30` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 591 | `0x52fc30` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x52fc30` | **PTRADD** | `(unique, 0x10000667, 8)` | `(unique, 0x1000032f, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x52fc30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000667, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x52fc34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 595 | `0x52fc38` | **CBRANCH** | `` | `(ram, 0x52fc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 596 | `0x52fc38` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 597 | `0x52fc3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 598 | `0x52fc40` | **CBRANCH** | `` | `(ram, 0x52fca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 599 | `0x52fc48` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xfffffff6, 4)` | Integer multiplication |
| 600 | `0x52fc4c` | **BRANCH** | `` | `(ram, 0x52fca4, 1)` | Unconditional jump to target address |
| 601 | `0x52fc50` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 602 | `0x52fc54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 603 | `0x52fc54` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x52fc58` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 605 | `0x52fc58` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 606 | `0x52fc58` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x52fc58` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x52fc58` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x52fc58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x52fc58` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x52fc5c` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x52fc5c` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x52fc5c` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x52fc5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x52fc5c` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x52fc60` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 617 | `0x52fc60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 618 | `0x52fc60` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x52fc60` | **PTRADD** | `(unique, 0x10000677, 8)` | `(unique, 0x1000030f, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x52fc60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000677, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x52fc64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 622 | `0x52fc68` | **CBRANCH** | `` | `(ram, 0x52fd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 623 | `0x52fc74` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 624 | `0x52fc74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000207, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x52fc74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a7, 8)` | Load value from memory address |
| 626 | `0x52fc74` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x52fc74` | **CAST** | `(unique, 0x100008a7, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 628 | `0x52fc78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 629 | `0x52fc7c` | **CBRANCH** | `` | `(ram, 0x52fd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 630 | `0x52fc80` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 631 | `0x52fc80` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x52fc80` | **PTRADD** | `(unique, 0x10000687, 8)` | `(unique, 0x1000033f, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x52fc80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000687, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x52fc84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 635 | `0x52fc88` | **CBRANCH** | `` | `(ram, 0x52fc94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 636 | `0x52fc88` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 637 | `0x52fc8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 638 | `0x52fc90` | **CBRANCH** | `` | `(ram, 0x52fcf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x52fc98` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xfffffff6, 4)` | Integer multiplication |
| 640 | `0x52fc9c` | **BRANCH** | `` | `(ram, 0x52fcf8, 1)` | Unconditional jump to target address |
| 641 | `0x52fca0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 642 | `0x52fca4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 643 | `0x52fca4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x52fca8` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 645 | `0x52fca8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x52fca8` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x52fca8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x52fca8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x52fca8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x52fca8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x52fcac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 652 | `0x52fcac` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x52fcac` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x52fcac` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x52fcac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x52fcac` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x52fcac` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x52fcac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b7, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x52fcb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 660 | `0x52fcb8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x52fcb8` | **PTRADD** | `(unique, 0x10000697, 8)` | `(unique, 0x1000024f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x52fcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000697, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x52fcb8` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x100008cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x52fcb8` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 665 | `0x52fcbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x52fcbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x52fcc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 668 | `0x52fcc8` | **CALL** | `` | `(ram, 0x331450, 8), (register, 0x4000, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 669 | `0x52fcc8` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x52fcc8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x52fcc8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x52fcc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x52fcc8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x52fccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 675 | `0x52fcd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327ff0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 676 | `0x52fcd0` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x52fcd0` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x52fcd0` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x52fcd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x52fcd0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x52fcd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 682 | `0x52fcd8` | **CBRANCH** | `` | `(ram, 0x52fb88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 683 | `0x52fce0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 684 | `0x52fce0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 685 | `0x52fce0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 686 | `0x52fce8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x18b, 4)` | Bitwise AND |
| 687 | `0x52fcec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 688 | `0x52fcec` | **CBRANCH** | `` | `(ram, 0x52fd20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 689 | `0x52fcf4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 690 | `0x52fcf8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 691 | `0x52fcf8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x52fcfc` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 693 | `0x52fcfc` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 694 | `0x52fcfc` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x52fcfc` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x52fcfc` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x52fcfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x52fcfc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x52fd00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 700 | `0x52fd00` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x52fd00` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x52fd00` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x52fd00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x52fd00` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x52fd00` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x52fd00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c7, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x52fd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8)` | Load value from memory address |
| 708 | `0x52fd0c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x52fd0c` | **PTRADD** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000025f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x52fd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x52fd0c` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x100008af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x52fd0c` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 713 | `0x52fd10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 714 | `0x52fd10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x52fd14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 716 | `0x52fd1c` | **CALL** | `` | `(ram, 0x331450, 8), (register, 0x4000, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 717 | `0x52fd1c` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x52fd1c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x52fd1c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x52fd1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x52fd1c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x52fd20` | **MULTIEQUAL** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (ram, 0xb05860, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x52fd20` | **MULTIEQUAL** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (ram, 0xb02298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x52fd20` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x52fd20` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x52fd20` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x52fd24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 728 | `0x52fd24` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x52fd24` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x52fd24` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x52fd24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x52fd24` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x52fd44` | **CALL** | `` | `(ram, 0x32c9f0, 8), (register, 0x4000, 8)` | Direct function call |
| 734 | `0x52fd44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 735 | `0x52fd44` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x52fd44` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 737 | `0x52fd44` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x52fd44` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 739 | `0x52fd44` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x52fd44` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 741 | `0x52fd44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x52fd44` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 743 | `0x52fd44` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x52fd44` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 745 | `0x52fd48` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 746 | `0x52fd4c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 747 | `0x52fd50` | **BRANCH** | `` | `(ram, 0x52fd5c, 1)` | Unconditional jump to target address |
| 748 | `0x52fd54` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 749 | `0x52fd58` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 750 | `0x52fd5c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x52fd5c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x52fd7c` | **CALL** | `` | `(ram, 0x3305b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 753 | `0x52fd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 754 | `0x52fd7c` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x52fd7c` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 756 | `0x52fd7c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x52fd7c` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 758 | `0x52fd7c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x52fd7c` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 760 | `0x52fd7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x52fd7c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 762 | `0x52fd7c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x52fd7c` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 764 | `0x52fd80` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 765 | `0x52fd88` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 766 | `0x52fd8c` | **BRANCH** | `` | `(ram, 0x52fd9c, 1)` | Unconditional jump to target address |
| 767 | `0x52fd90` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 768 | `0x52fd94` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 769 | `0x52fd9c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x52fd9c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x52fdb8` | **CALL** | `` | `(ram, 0x31c810, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 772 | `0x52fdb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 773 | `0x52fdb8` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x52fdb8` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 775 | `0x52fdb8` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x52fdb8` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 777 | `0x52fdb8` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x52fdb8` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 779 | `0x52fdb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x52fdb8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 781 | `0x52fdb8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x52fdb8` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar14 | (register, 0x4050, 8) | ? | — | 171 | 5251 | 5080 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 84 | 3300 | 3216 |
| lVar13 | (unique, 0x1000081b, 8) | ? | — | 3167 | 5359 | 2192 |
| lVar13 | (unique, 0x10000823, 8) | ? | — | 3167 | 5360 | 2193 |
| lVar13 | (unique, 0x1000082b, 8) | ? | — | 3168 | 5361 | 2193 |
| lVar13 | (unique, 0x10000833, 8) | ? | — | 3168 | 5362 | 2194 |
| lVar13 | (unique, 0x1000083b, 8) | ? | — | 3240 | 5363 | 2123 |
| lVar13 | (unique, 0x10000843, 8) | ? | — | 3240 | 5364 | 2124 |
| lVar13 | (register, 0x4040, 8) | ? | — | 964 | 3165 | 2201 |
| lVar13 | (register, 0x4040, 8) | ? | — | 957 | 5227 | 4270 |
| lVar13 | (register, 0x4040, 8) | ? | — | 963 | 3165 | 2202 |
| lVar13 | (register, 0x4040, 8) | ? | — | 1272 | 3166 | 1894 |
| lVar13 | (register, 0x4040, 8) | ? | — | 1265 | 5218 | 3953 |
| lVar13 | (register, 0x4040, 8) | ? | — | 1271 | 3166 | 1895 |
| lVar13 | (register, 0x4048, 8) | ? | — | 296 | 3239 | 2943 |
| lVar13 | (register, 0x4048, 8) | ? | — | 156 | 5193 | 5037 |
| lVar13 | (register, 0x4048, 8) | ? | — | 162 | 3239 | 3077 |
| lVar13 | (register, 0x4050, 8) | ? | — | 3244 | 3301 | 57 |
| lVar13 | (register, 0x4050, 8) | ? | — | 84 | 3301 | 3217 |
| lVar13 | (register, 0x4050, 8) | ? | — | 67 | 3300 | 3233 |
| lVar13 | (register, 0x4050, 8) | ? | — | 106 | 3301 | 3195 |
| extraInfo | (register, 0x4008, 4) | ? | — | — | — | — |
| iVar12 | (register, 0x4050, 4) | ? | — | 114 | 5348 | 5234 |
| key | (register, 0x4000, 4) | ? | — | 75 | 5385 | 5310 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 3242 | 5291 | 2049 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 3405 | 5295 | 1890 |
| pIVar11 | (register, 0x4048, 8) | ? | — | 3242 | 5291 | 2049 |
| pIVar11 | (register, 0x4048, 8) | ? | — | 66 | 3242 | 3176 |
| pIVar11 | (register, 0x4060, 8) | ? | — | 3405 | 5295 | 1890 |
| pIVar11 | (register, 0x4060, 8) | ? | — | 224 | 3405 | 3181 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 1000 | 2801 | 1801 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 1084 | 2802 | 1718 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 1308 | 2804 | 1496 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 1392 | 2805 | 1413 |
| iVar10 | (register, 0x4048, 4) | ? | — | 3177 | 5351 | 2174 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 1558 | 4212 | 2654 |
| uVar9 | (unique, 0x81f00, 4) | ? | — | 1540 | 4212 | 2672 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1597 | 4212 | 2615 |
| iVar8 | (unique, 0x4fd00, 4) | ? | — | 407 | 4175 | 3768 |
| iVar8 | (unique, 0x4fd00, 4) | ? | — | 497 | 4184 | 3687 |
| iVar8 | (register, 0x4040, 4) | ? | — | 409 | 4175 | 3766 |
| iVar8 | (register, 0x4040, 4) | ? | — | 375 | 4175 | 3800 |
| iVar8 | (register, 0x4040, 4) | ? | — | 499 | 4184 | 3685 |
| iVar8 | (register, 0x4040, 4) | ? | — | 465 | 4184 | 3719 |
| iDoor | (register, 0x4010, 4) | ? | — | 1643 | 4296 | 2653 |
| iDoor | (register, 0x4010, 4) | ? | — | 4296 | 4297 | 1 |
| iDoor | (register, 0x4010, 4) | ? | — | 4295 | 4296 | 1 |
| iPanel | (register, 0x4010, 4) | ? | — | 1697 | 4293 | 2596 |
| iPanel | (register, 0x4010, 4) | ? | — | 4292 | 4293 | 1 |
| iPanel | (register, 0x4010, 4) | ? | — | 4293 | 4294 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 1154 | 1197 | 43 |
| this | (register, 0x4000, 8) | ? | — | 1643 | 5386 | 3743 |
| eVar7 | (register, 0x4000, 4) | ? | — | 1464 | 1479 | 15 |
| iVar6 | (unique, 0x10000807, 4) | ? | — | 572 | 5356 | 4784 |
| iVar6 | (register, 0x4000, 4) | ? | — | 670 | 715 | 45 |
| iVar6 | (register, 0x4008, 4) | ? | — | 1643 | 4300 | 2657 |
| iVar6 | (register, 0x4008, 4) | ? | — | 4298 | 4300 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 4299 | 4300 | 1 |
| iVar6 | (register, 0x4008, 4) | ? | — | 1697 | 4290 | 2593 |
| iVar6 | (register, 0x4008, 4) | ? | — | 4290 | 4291 | 1 |
| iVar6 | (register, 0x4008, 4) | ? | — | 4289 | 4290 | 1 |
| index | (register, 0x4000, 2) | ? | — | 771 | 4249 | 3478 |
| index | (register, 0x4000, 2) | ? | — | 4247 | 4249 | 2 |
| index | (register, 0x4000, 2) | ? | — | 4248 | 4249 | 1 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 318 | 319 | 1 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 360 | 2794 | 2434 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 450 | 2795 | 2345 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2144 | 5225 | 3081 |
| pCVar3 | (unique, 0x1000080b, 8) | ? | — | 2144 | 5357 | 3213 |
| pCVar3 | (unique, 0x10000813, 8) | ? | — | 2144 | 5358 | 3214 |
| lVar2 | (unique, 0x8c00, 8) | ? | — | 306 | 5255 | 4949 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 160 | 161 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 961 | 962 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1269 | 1270 | 1 |
| fVar20 | (register, 0x5000, 4) | ? | — | 649 | 5373 | 4724 |
| fVar20 | (register, 0x5100, 4) | ? | — | 506 | 1500 | 994 |
| piVar19 | (register, 0x40c8, 8) | ? | — | 912 | 5304 | 4392 |
| piVar19 | (register, 0x40c8, 8) | ? | — | 1220 | 5302 | 4082 |
| pCVar18 | (register, 0x40b0, 8) | ? | — | 1523 | 5299 | 3776 |
| iVar17 | (unique, 0x55e00, 4) | ? | — | 1040 | 4237 | 3197 |
| iVar17 | (unique, 0x55e00, 4) | ? | — | 1124 | 4272 | 3148 |
| iVar17 | (unique, 0x55e00, 4) | ? | — | 1348 | 4225 | 2877 |
| iVar17 | (unique, 0x55e00, 4) | ? | — | 1432 | 4263 | 2831 |
| iVar17 | (unique, 0x56900, 4) | ? | — | 1201 | 4237 | 3036 |
| iVar17 | (unique, 0x56900, 4) | ? | — | 1199 | 4272 | 3073 |
| iVar17 | (unique, 0x56900, 4) | ? | — | 1491 | 4225 | 2734 |
| iVar17 | (unique, 0x56900, 4) | ? | — | 1489 | 4263 | 2774 |
| iVar17 | (register, 0x4040, 4) | ? | — | 1043 | 4237 | 3194 |
| iVar17 | (register, 0x4040, 4) | ? | — | 1127 | 4272 | 3145 |
| iVar17 | (register, 0x4040, 4) | ? | — | 1351 | 4225 | 2874 |
| iVar17 | (register, 0x4040, 4) | ? | — | 1435 | 4263 | 2828 |
| iVar17 | (register, 0x40b0, 4) | ? | — | 330 | 506 | 176 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 1518 | 5300 | 3782 |
| this_01 | (register, 0x40a0, 8) | ? | — | 183 | 5374 | 5191 |
| lVar15 | (unique, 0x8c00, 8) | ? | — | 965 | 5271 | 4306 |
| lVar15 | (unique, 0x8c00, 8) | ? | — | 1273 | 5265 | 3992 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 242 | 3353 | 3111 |
| lVar15 | (register, 0x4058, 8) | ? | — | 3308 | 3354 | 46 |
| lVar15 | (register, 0x4058, 8) | ? | — | 242 | 3354 | 3112 |
| lVar15 | (register, 0x4058, 8) | ? | — | 225 | 3353 | 3128 |
| lVar15 | (register, 0x4058, 8) | ? | — | 264 | 3354 | 3090 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| extraInfo | typedef int32 sdword | 1 |
| key | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar13 | (register, 0x4040, 8) | 0x52fa58 | INT_LEFT@0x52fa58, SUBPIECE@0x52fa64 |
| lVar13 | (register, 0x4040, 8) | 0x52fa3c | PTRADD@0x52fa3c, INT_ADD@0x52fa4c, INT_SLESS@0x52fa50, MULTIEQUAL@0x52fa58 |
| lVar13 | (register, 0x4040, 8) | 0x52f9c0 | INT_LEFT@0x52f9c0, SUBPIECE@0x52f9cc |
| lVar13 | (register, 0x4040, 8) | 0x52f9a4 | PTRADD@0x52f9a4, INT_ADD@0x52f9b4, INT_SLESS@0x52f9b8, MULTIEQUAL@0x52f9c0 |
| lVar13 | (register, 0x4048, 8) | 0x52f700 | INT_LEFT@0x52f7a0, SUBPIECE@0x52f7d0 |
| lVar13 | (register, 0x4048, 8) | 0x52f6e4 | PTRADD@0x52f6e4, INT_ADD@0x52f6f4, INT_SLESS@0x52f6f8, MULTIEQUAL@0x52f700 |
| lVar13 | (register, 0x4050, 8) | 0x52f6c0 | SUBPIECE@0x52f6c8 |
| lVar13 | (register, 0x4050, 8) | 0x52f6a0 | INT_ADD@0x52f6ac, MULTIEQUAL@0x52f6c0 |
| pIVar11 | (register, 0x4048, 8) | 0x52f6a0 | PTRSUB@0x52f6a0, PTRADD@0x52f6b4 |
| pIVar11 | (register, 0x4060, 8) | 0x52f754 | PTRSUB@0x52f754, PTRADD@0x52f768 |
| uVar9 | (register, 0x4040, 4) | 0x52f900 | BRANCHIND@0x52f91c |
| iVar8 | (register, 0x4040, 4) | 0x52f80c | INT2FLOAT@0x52f80c |
| iVar8 | (register, 0x4040, 4) | 0x52f854 | INT2FLOAT@0x52f854 |
| iDoor | (register, 0x4010, 4) | 0x52fd9c | CALL@0x52fdb8 |
| iPanel | (register, 0x4010, 4) | 0x52fd5c | CALL@0x52fd7c |
| iVar6 | (register, 0x4008, 4) | 0x52fd9c | CALL@0x52fdb8 |
| iVar6 | (register, 0x4008, 4) | 0x52fd5c | CALL@0x52fd7c |
| index | (register, 0x4000, 2) | 0x52fb38 | CALL@0x52fb58 |
| pCVar3 | (unique, 0x3b500, 8) | 0x52f73c | PTRSUB@0x52fa30, PTRSUB@0x52f998 |
| iVar17 | (register, 0x4040, 4) | 0x52fc54 | INT2FLOAT@0x52fc54 |
| iVar17 | (register, 0x4040, 4) | 0x52fcf8 | INT2FLOAT@0x52fcf8 |
| iVar17 | (register, 0x4040, 4) | 0x52fc04 | INT2FLOAT@0x52fc04 |
| iVar17 | (register, 0x4040, 4) | 0x52fca4 | INT2FLOAT@0x52fca4 |
| lVar15 | (register, 0x4058, 8) | 0x52f774 | SUBPIECE@0x52f780 |
| lVar15 | (register, 0x4058, 8) | 0x52f754 | INT_ADD@0x52f760, MULTIEQUAL@0x52f774 |

### SSA Def-Use Graph

Nodes: 101 | Edges: 286

## Decompiler AST

Nodes: 1659 | Edges: 1658

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f65c | — |
| block_1 | BlockNode | B1 | 0x52f694 | — |
| block_2 | BlockNode | B2 | 0x52f6a0 | — |
| block_3 | BlockNode | B3 | 0x52f6ac | — |
| block_4 | BlockNode | B4 | 0x52f6bc | — |
| block_5 | BlockNode | B5 | 0x52f6c0 | — |
| block_6 | BlockNode | B6 | 0x52f6e4 | — |
| block_7 | BlockNode | B7 | 0x52f6f0 | — |
| block_8 | BlockNode | B8 | 0x52f6fc | — |
| block_9 | BlockNode | B9 | 0x52f700 | — |
| block_10 | BlockNode | B10 | 0x52f73c | — |
| block_11 | BlockNode | B11 | 0x52f73c | — |
| block_12 | BlockNode | B12 | 0x52f748 | — |
| block_13 | BlockNode | B13 | 0x52f754 | — |
| block_14 | BlockNode | B14 | 0x52f760 | — |
| block_15 | BlockNode | B15 | 0x52f770 | — |
| block_16 | BlockNode | B16 | 0x52f774 | — |
| block_17 | BlockNode | B17 | 0x52f7dc | — |
| block_18 | BlockNode | B18 | 0x52f7f0 | — |
| block_19 | BlockNode | B19 | 0x52f7fc | — |
| block_20 | BlockNode | B20 | 0x52f804 | — |
| block_21 | BlockNode | B21 | 0x52f80c | — |
| block_22 | BlockNode | B22 | 0x52f814 | — |
| block_23 | BlockNode | B23 | 0x52f824 | — |
| block_24 | BlockNode | B24 | 0x52f838 | — |
| block_25 | BlockNode | B25 | 0x52f844 | — |
| block_26 | BlockNode | B26 | 0x52f84c | — |
| block_27 | BlockNode | B27 | 0x52f854 | — |
| block_28 | BlockNode | B28 | 0x52f85c | — |
| block_29 | BlockNode | B29 | 0x52fb5c | — |
| block_30 | BlockNode | B30 | 0x52fba8 | — |
| block_31 | BlockNode | B31 | 0x52fb70 | — |
| block_32 | BlockNode | B32 | 0x52fb28 | — |
| block_33 | BlockNode | B33 | 0x52faf8 | — |
| block_34 | BlockNode | B34 | 0x52faa4 | — |
| block_35 | BlockNode | B35 | 0x52fa0c | — |
| block_36 | BlockNode | B36 | 0x52fa38 | — |
| block_37 | BlockNode | B37 | 0x52fa3c | — |
| block_38 | BlockNode | B38 | 0x52fa48 | — |
| block_39 | BlockNode | B39 | 0x52fa54 | — |
| block_40 | BlockNode | B40 | 0x52fa58 | — |
| block_41 | BlockNode | B41 | 0x52fa70 | — |
| block_42 | BlockNode | B42 | 0x52fa84 | — |
| block_43 | BlockNode | B43 | 0x52fa90 | — |
| block_44 | BlockNode | B44 | 0x52fa98 | — |
| block_45 | BlockNode | B45 | 0x52fc50 | — |
| block_46 | BlockNode | B46 | 0x52fc54 | — |
| block_47 | BlockNode | B47 | 0x52fc5c | — |
| block_48 | BlockNode | B48 | 0x52fc6c | — |
| block_49 | BlockNode | B49 | 0x52fc80 | — |
| block_50 | BlockNode | B50 | 0x52fc8c | — |
| block_51 | BlockNode | B51 | 0x52fc94 | — |
| block_52 | BlockNode | B52 | 0x52fcf4 | — |
| block_53 | BlockNode | B53 | 0x52fcf8 | — |
| block_54 | BlockNode | B54 | 0x52fd00 | — |
| block_55 | BlockNode | B55 | 0x52f974 | — |
| block_56 | BlockNode | B56 | 0x52f9a0 | — |
| block_57 | BlockNode | B57 | 0x52f9a4 | — |
| block_58 | BlockNode | B58 | 0x52f9b0 | — |
| block_59 | BlockNode | B59 | 0x52f9bc | — |
| block_60 | BlockNode | B60 | 0x52f9c0 | — |
| block_61 | BlockNode | B61 | 0x52f9d8 | — |
| block_62 | BlockNode | B62 | 0x52f9ec | — |
| block_63 | BlockNode | B63 | 0x52f9f8 | — |
| block_64 | BlockNode | B64 | 0x52fa00 | — |
| block_65 | BlockNode | B65 | 0x52fc00 | — |
| block_66 | BlockNode | B66 | 0x52fc04 | — |
| block_67 | BlockNode | B67 | 0x52fc0c | — |
| block_68 | BlockNode | B68 | 0x52fc1c | — |
| block_69 | BlockNode | B69 | 0x52fc30 | — |
| block_70 | BlockNode | B70 | 0x52fc3c | — |
| block_71 | BlockNode | B71 | 0x52fc44 | — |
| block_72 | BlockNode | B72 | 0x52fca0 | — |
| block_73 | BlockNode | B73 | 0x52fca4 | — |
| block_74 | BlockNode | B74 | 0x52fcac | — |
| block_75 | BlockNode | B75 | 0x52fcdc | — |
| block_76 | BlockNode | B76 | 0x52fd20 | — |
| block_77 | BlockNode | B77 | 0x52f96c | — |
| block_78 | BlockNode | B78 | 0x52fb38 | — |
| block_79 | BlockNode | B79 | 0x52f8a8 | — |
| block_80 | BlockNode | B80 | 0x52fb88 | — |
| block_81 | BlockNode | B81 | 0x52f8e8 | — |
| block_82 | BlockNode | B82 | 0x52f8f4 | — |
| block_83 | BlockNode | B83 | 0x52f900 | — |
| block_84 | BlockNode | B84 | 0x52fd90 | — |
| block_85 | BlockNode | B85 | 0x52fd80 | — |
| block_86 | BlockNode | B86 | 0x52fd9c | — |
| block_87 | BlockNode | B87 | 0x52fd54 | — |
| block_88 | BlockNode | B88 | 0x52fd48 | — |
| block_89 | BlockNode | B89 | 0x52fd5c | — |
| block_90 | BlockNode | B90 | 0x52fb88 | — |
| block_91 | BlockNode | B91 | 0x52f920 | — |
| stmt_0 | StmtNode | assignment | 0x52f688 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f690 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x52f690 | 2 |
| expr_5 | ExprNode | None (ram, 0x52f6bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f698 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f69c | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x52f6a0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006b7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f6a0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f6a0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f6a0 | 8 |
| expr_17 | ExprNode | (unique, 0x100006b7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52f6a4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52f6a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x52f6c0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52f6ac | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f6b4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f6b8 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x52f6b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x52f6a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52f6bc | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f6c0 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52f6c8 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52f6c8 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f6c8 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52f6c8 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52f6c8 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52f6c8 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52f6c8 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52f6d0 | 24 |
| expr_49 | ExprNode | (unique, 0x70200, 8) (register, 0x4050, 4) | — | — |
| stmt_50 | StmtNode | load | 0x52f6d8 | 25 |
| expr_51 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100006c7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52f6d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000217, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52f6d8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000217, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x52f6d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100006c7, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52f6e0 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x52f6e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000083b, 8) (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | load | 0x52f6e4 | 31 |
| expr_63 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52f6e4 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x1000083b, 8), (unique, 0x10000843, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x52f6e4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000028f, 8) (const, 0x0, 8), (const, 0xb03f68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52f6e4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x52f6e8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x52f6ec | 36 |
| expr_73 | ExprNode | None (ram, 0x52f700, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x52f6f4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52f6f8 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x22f, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x52f6f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x52f6e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x52f6f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000843, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52f6fc | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52f700 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52f714 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_88 | StmtNode | load | 0x52f728 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100006cf, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x52f728 | 45 |
| expr_91 | ExprNode | (unique, 0x10000367, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x52f728 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000367, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x52f728 | 47 |
| expr_95 | ExprNode | (unique, 0x100006cf, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x52f72c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xb057e8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x52f730 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0xb05860, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | load | 0x52f734 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x52f734 | 51 |
| expr_103 | ExprNode | (unique, 0x10000757, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x52f734 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000757, 8), (const, 0x540, 8) | — | — |
| stmt_106 | StmtNode | load | 0x52f738 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x52f738 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x52f73c | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x52f73c | 56 |
| expr_113 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000080b, 8), (unique, 0x10000813, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x52f73c | 57 |
| expr_115 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x52f73c | 58 |
| expr_117 | ExprNode | (unique, 0x10000813, 8) (register, 0x4058, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x52f744 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x52f744 | 60 |
| expr_121 | ExprNode | None (ram, 0x52f770, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x52f74c | 61 |
| expr_123 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x52f750 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x52f754 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006d7, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52f754 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x52f754 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x52f754 | 66 |
| expr_133 | ExprNode | (unique, 0x100006d7, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x52f758 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x52f75c | 68 |
| expr_137 | ExprNode | None (ram, 0x52f774, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x52f760 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52f768 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52f76c | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x52f76c | 72 |
| expr_145 | ExprNode | None (ram, 0x52f754, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x52f770 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x52f774 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x52f780 | 75 |
| expr_151 | ExprNode | (unique, 0x6db00, 8) (register, 0x4058, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x52f780 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x52f788 | 77 |
| expr_155 | ExprNode | (register, 0x4078, 8) (unique, 0x1000084b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x52f788 | 78 |
| expr_157 | ExprNode | (unique, 0x1000084b, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_158 | StmtNode | load | 0x52f798 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x52f798 | 80 |
| expr_161 | ExprNode | (unique, 0x1000021f, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52f798 | 81 |
| expr_163 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x1000021f, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_164 | StmtNode | assignment | 0x52f798 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055f, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x52f7a0 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | load | 0x52f7a4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x52f7a4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000020f, 8) (const, 0x0, 8), (const, 0x8442a0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x52f7a4 | 86 |
| expr_173 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000020f, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x52f7b0 | 87 |
| expr_175 | ExprNode | (unique, 0x8c00, 8) (register, 0x4060, 8), (const, 0x1e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x52f7b0 | 88 |
| expr_177 | ExprNode | (unique, 0x100002a7, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52f7b0 | 89 |
| expr_179 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x52f7b0 | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003e7, 8), (unique, 0x8c00, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | load | 0x52f7b4 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x52f7b4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000036f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x52f7b4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x1000036f, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x52f7b4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056f, 8), (const, 0xf0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x52f7b8 | 95 |
| expr_191 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x52f7b8 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (unique, 0x4b100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x52f7bc | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x1000084f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x52f7bc | 98 |
| expr_197 | ExprNode | (unique, 0x1000084f, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x52f7c0 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x52f7c4 | 100 |
| expr_201 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x52f7c8 | 101 |
| expr_203 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x52f7cc | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x52f7d0 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x52f7d0 | 104 |
| expr_209 | ExprNode | (register, 0x40e0, 8) (register, 0x4048, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x52f7d0 | 105 |
| expr_211 | ExprNode | (register, 0x40e0, 8) (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x52f7d0 | 106 |
| expr_213 | ExprNode | (register, 0x40e0, 8) (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | store | 0x52f7d4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x52f7d4 | 108 |
| expr_217 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x15a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x52f7d4 | 109 |
| expr_219 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x15a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x52f7d4 | 110 |
| expr_221 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x15a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x52f7d4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x52f7d4 | 112 |
| expr_225 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x15a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x52f7d4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000037f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x52f7d4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x1000037f, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x52f7d4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057f, 8), (const, 0xf0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x52f7d8 | 116 |
| expr_233 | ExprNode | None (ram, 0x52f814, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x52f7e4 | 117 |
| expr_235 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x52f7e4 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001df, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | load | 0x52f7e4 | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000853, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x52f7e4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001df, 8) (const, 0x0, 8), (const, 0x8441dc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x52f7e4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000853, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x52f7e8 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x52f7ec | 123 |
| expr_247 | ExprNode | None (ram, 0x52f814, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x52f7f0 | 124 |
| expr_249 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x52f7f0 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x52f7f0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002bf, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x52f7f0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000597, 8) (unique, 0x100002bf, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x52f7f0 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000597, 8), (unique, 0x8c00, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x52f7f4 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x50, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x52f7f8 | 130 |
| expr_261 | ExprNode | None (ram, 0x52f804, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x52f7fc | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x42, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x52f800 | 132 |
| expr_265 | ExprNode | None (ram, 0x52f80c, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x52f804 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x52f808 | 134 |
| expr_269 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x52f80c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x52f80c | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_274 | StmtNode | call | 0x52f810 | 137 |
| expr_275 | ExprNode | None (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x52f810 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x52f810 | 139 |
| expr_279 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x19f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x52f810 | 140 |
| expr_281 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x19f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x52f810 | 141 |
| expr_283 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x19f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x52f810 | 142 |
| expr_285 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x19f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x52f810 | 143 |
| expr_287 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x19f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x52f814 | 144 |
| expr_289 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x52f814 | 145 |
| expr_291 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x52f814 | 146 |
| expr_293 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x52f814 | 147 |
| expr_295 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x52f814 | 148 |
| expr_297 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | — | — |
| stmt_298 | StmtNode | load | 0x52f818 | 149 |
| expr_299 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x52f818 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x52f818 | 151 |
| expr_303 | ExprNode | (unique, 0x100002ef, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x52f818 | 152 |
| expr_305 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x100002ef, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_306 | StmtNode | assignment | 0x52f818 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a7, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x52f81c | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x52f820 | 155 |
| expr_311 | ExprNode | None (ram, 0x52f85c, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x52f82c | 156 |
| expr_313 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x52f82c | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e7, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_316 | StmtNode | load | 0x52f82c | 158 |
| expr_317 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000085b, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x52f82c | 159 |
| expr_319 | ExprNode | (unique, 0x100001e7, 8) (const, 0x0, 8), (const, 0x8441dc, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x52f82c | 160 |
| expr_321 | ExprNode | (unique, 0x1000085b, 8) (unique, 0xe300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x52f830 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x52f834 | 162 |
| expr_325 | ExprNode | None (ram, 0x52f85c, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x52f838 | 163 |
| expr_327 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x52f838 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x52f838 | 165 |
| expr_331 | ExprNode | (unique, 0x1000031f, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x52f838 | 166 |
| expr_333 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x1000031f, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x52f838 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b7, 8), (const, 0x3, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x52f83c | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x50, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x52f840 | 169 |
| expr_339 | ExprNode | None (ram, 0x52f84c, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x52f844 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x42, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x52f848 | 171 |
| expr_343 | ExprNode | None (ram, 0x52f854, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x52f84c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x52f850 | 173 |
| expr_347 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x52f854 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x52f854 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_352 | StmtNode | call | 0x52f858 | 176 |
| expr_353 | ExprNode | None (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x52f858 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x52f858 | 178 |
| expr_357 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x1f9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x52f858 | 179 |
| expr_359 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x1f9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x52f858 | 180 |
| expr_361 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x1f9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x52f858 | 181 |
| expr_363 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1f9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x52f858 | 182 |
| expr_365 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x1f9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x52f85c | 183 |
| expr_367 | ExprNode | (register, 0x5100, 4) (register, 0x40b0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x52f85c | 184 |
| expr_369 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x52f85c | 185 |
| expr_371 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x52f85c | 186 |
| expr_373 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x52f85c | 187 |
| expr_375 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x52f85c | 188 |
| expr_377 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | — | — |
| stmt_378 | StmtNode | call | 0x52f868 | 189 |
| expr_379 | ExprNode | None (ram, 0x327f50, 8), (const, 0x3e, 2), (register, 0x5100, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x52f868 | 190 |
| expr_381 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x206, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x52f868 | 191 |
| expr_383 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x206, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x52f868 | 192 |
| expr_385 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x206, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x52f868 | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x206, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x52f868 | 194 |
| expr_389 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x206, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x52f868 | 195 |
| expr_391 | ExprNode | (unique, 0x10000807, 4) (ram, 0xb02298, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x52f88c | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000034f, 8), (register, 0x40e0, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | store | 0x52f88c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x52f88c | 198 |
| expr_397 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x222, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x52f88c | 199 |
| expr_399 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x222, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x52f88c | 200 |
| expr_401 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x222, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x52f88c | 201 |
| expr_403 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x222, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x52f88c | 202 |
| expr_405 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x222, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x52f88c | 203 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f688 | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 1 | 0x52f690 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 2 | 0x52f690 | if ((unique, 0x2400, 1)) goto (ram, 0x52f6bc, 1) |  | (ram, 0x52f6bc, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x52f698 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 4 | 0x52f69c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x52f6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006b7, 8) | exact |
| 6 | 0x52f6a0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x52f6a0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x52f6a0 | (unique, 0x100006b7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52f6a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x52f6a8 | if ((register, 0x108, 1)) goto (ram, 0x52f6c0, 1) |  | (ram, 0x52f6c0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52f6ac | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 12 | 0x52f6b4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x52f6b8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x52f6b8 | if ((unique, 0x2400, 1)) goto (ram, 0x52f6a0, 1) |  | (ram, 0x52f6a0, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x52f6bc | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 16 | 0x52f6c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 17 | 0x52f6c8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 18 | 0x52f6c8 | (register, 0x40a8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40a8, 8) | (register, 0x4050, 4) | inferred |
| 19 | 0x52f6c8 | (register, 0x40a8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40a8, 8) | (register, 0x4050, 4) | inferred |
| 20 | 0x52f6c8 | (register, 0x40a8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40a8, 8) | (register, 0x4050, 4) | inferred |
| 21 | 0x52f6c8 | (register, 0x40a8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40a8, 8) | (register, 0x4050, 4) | inferred |
| 22 | 0x52f6c8 | (register, 0x40a8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40a8, 8) | (register, 0x4050, 4) | inferred |
| 23 | 0x52f6c8 | (register, 0x40a8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40a8, 8) | (register, 0x4050, 4) | inferred |
| 24 | 0x52f6d0 | (unique, 0x70200, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x70200, 8) | (register, 0x4050, 4) | inferred |
| 25 | 0x52f6d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100006c7, 8) | exact |
| 26 | 0x52f6d8 | (unique, 0x10000217, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x10000217, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 27 | 0x52f6d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000217, 8), (unique, 0x70200, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000217, 8), (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 28 | 0x52f6d8 | (unique, 0x100006c7, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 29 | 0x52f6e0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x52f6e0 | (unique, 0x1000083b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000083b, 8) | (register, 0x4048, 8) | inferred |
| 31 | 0x52f6e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x52f6e4 | (register, 0x4048, 8) = phi((unique, 0x1000083b, 8), (unique, 0x10000843, 8)) | (register, 0x4048, 8) | (unique, 0x1000083b, 8), (unique, 0x10000843, 8) | inferred |
| 33 | 0x52f6e4 | (unique, 0x1000028f, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x1000028f, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 34 | 0x52f6e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 35 | 0x52f6e8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 36 | 0x52f6ec | if ((register, 0x108, 1)) goto (ram, 0x52f700, 1) |  | (ram, 0x52f700, 1), (register, 0x108, 1) | inferred |
| 37 | 0x52f6f4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 38 | 0x52f6f8 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x22f, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x22f, 8) | inferred |
| 39 | 0x52f6f8 | if ((unique, 0x2400, 1)) goto (ram, 0x52f6e4, 1) |  | (ram, 0x52f6e4, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x52f6f8 | (unique, 0x10000843, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000843, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x52f6fc | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 42 | 0x52f700 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x52f714 | (register, 0x4050, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4050, 8) | (ram, 0xcdcae8, 1) | inferred |
| 44 | 0x52f728 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100006cf, 8) | exact |
| 45 | 0x52f728 | (unique, 0x10000367, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000367, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 46 | 0x52f728 | (unique, 0xe300, 8) = ptradd((unique, 0x10000367, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000367, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 47 | 0x52f728 | (unique, 0x100006cf, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 48 | 0x52f72c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xb057e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xb057e8, 8) | inferred |
| 49 | 0x52f730 | (register, 0x108, 1) = int_equal((ram, 0xb05860, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xb05860, 1), (const, 0x0, 1) | inferred |
| 50 | 0x52f734 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x52f734 | (unique, 0x10000757, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x52f734 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000757, 8), (const, 0x540, 8) | inferred |
| 53 | 0x52f738 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x52f738 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 55 | 0x52f73c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x52f73c | (unique, 0x3b500, 8) = phi((unique, 0x1000080b, 8), (unique, 0x10000813, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000080b, 8), (unique, 0x10000813, 8) | inferred |
| 57 | 0x52f73c | (unique, 0x1000080b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000080b, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x52f73c | (unique, 0x10000813, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000813, 8) | (register, 0x4058, 8) | inferred |
| 59 | 0x52f744 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 60 | 0x52f744 | if ((unique, 0x2400, 1)) goto (ram, 0x52f770, 1) |  | (ram, 0x52f770, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x52f74c | (register, 0x4060, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (register, 0x4060, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 62 | 0x52f750 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x52f754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006d7, 8) | exact |
| 64 | 0x52f754 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x52f754 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x52f754 | (unique, 0x100006d7, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 67 | 0x52f758 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x52f75c | if ((register, 0x108, 1)) goto (ram, 0x52f774, 1) |  | (ram, 0x52f774, 1), (register, 0x108, 1) | inferred |
| 69 | 0x52f760 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 70 | 0x52f768 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 71 | 0x52f76c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x52f76c | if ((unique, 0x2400, 1)) goto (ram, 0x52f754, 1) |  | (ram, 0x52f754, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x52f770 | (register, 0x4058, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4058, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 74 | 0x52f774 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 75 | 0x52f780 | (unique, 0x6db00, 8) = int_sext((register, 0x4058, 4)) | (unique, 0x6db00, 8) | (register, 0x4058, 4) | inferred |
| 76 | 0x52f780 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 77 | 0x52f788 | (register, 0x4078, 8) = int_sext((unique, 0x1000084b, 4)) | (register, 0x4078, 8) | (unique, 0x1000084b, 4) | inferred |
| 78 | 0x52f788 | (unique, 0x1000084b, 4) = cast((ram, 0xd1de24, 4)) | (unique, 0x1000084b, 4) | (ram, 0xd1de24, 4) | inferred |
| 79 | 0x52f798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x52f798 | (unique, 0x1000021f, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000021f, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 81 | 0x52f798 | (unique, 0x1000055f, 8) = ptradd((unique, 0x1000021f, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x1000055f, 8) | (unique, 0x1000021f, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 82 | 0x52f798 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055f, 8), (const, 0x4, 8) | inferred |
| 83 | 0x52f7a0 | (register, 0x4060, 8) = int_left((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 84 | 0x52f7a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 85 | 0x52f7a4 | (unique, 0x1000020f, 8) = ptrsub((const, 0x0, 8), (const, 0x8442a0, 8)) | (unique, 0x1000020f, 8) | (const, 0x0, 8), (const, 0x8442a0, 8) | inferred |
| 86 | 0x52f7a4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000020f, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000020f, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 87 | 0x52f7b0 | (unique, 0x8c00, 8) = int_sright((register, 0x4060, 8), (const, 0x1e, 4)) | (unique, 0x8c00, 8) | (register, 0x4060, 8), (const, 0x1e, 4) | inferred |
| 88 | 0x52f7b0 | (unique, 0x100002a7, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100002a7, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 89 | 0x52f7b0 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 90 | 0x52f7b0 | (unique, 0x24100, 8) = ptradd((unique, 0x100003e7, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100003e7, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 91 | 0x52f7b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x52f7b4 | (unique, 0x1000036f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000036f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 93 | 0x52f7b4 | (unique, 0x1000056f, 8) = ptradd((unique, 0x1000036f, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0x1000056f, 8) | (unique, 0x1000036f, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 94 | 0x52f7b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056f, 8), (const, 0xf0, 8) | inferred |
| 95 | 0x52f7b8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 96 | 0x52f7b8 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 97 | 0x52f7bc | (register, 0x5000, 4) = int2float((unique, 0x1000084f, 4)) | (register, 0x5000, 4) | (unique, 0x1000084f, 4) | inferred |
| 98 | 0x52f7bc | (unique, 0x1000084f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000084f, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x52f7c0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x52f7c4 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x52f7c8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 102 | 0x52f7cc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 103 | 0x52f7d0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 104 | 0x52f7d0 | (register, 0x40e0, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40e0, 8) | (register, 0x4048, 4) | inferred |
| 105 | 0x52f7d0 | (register, 0x40e0, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40e0, 8) | (register, 0x4048, 4) | inferred |
| 106 | 0x52f7d0 | (register, 0x40e0, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40e0, 8) | (register, 0x4048, 4) | inferred |
| 107 | 0x52f7d4 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 108 | 0x52f7d4 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x15a, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x15a, 4) | inferred |
| 109 | 0x52f7d4 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x15a, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x15a, 4) | inferred |
| 110 | 0x52f7d4 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x15a, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x15a, 4) | inferred |
| 111 | 0x52f7d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15a, 4) | inferred |
| 112 | 0x52f7d4 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x15a, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x15a, 4) | inferred |
| 113 | 0x52f7d4 | (unique, 0x1000037f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000037f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 114 | 0x52f7d4 | (unique, 0x1000057f, 8) = ptradd((unique, 0x1000037f, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0x1000057f, 8) | (unique, 0x1000037f, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 115 | 0x52f7d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057f, 8), (const, 0xf0, 8) | inferred |
| 116 | 0x52f7d8 | if ((register, 0x108, 1)) goto (ram, 0x52f814, 1) |  | (ram, 0x52f814, 1), (register, 0x108, 1) | inferred |
| 117 | 0x52f7e4 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 118 | 0x52f7e4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001df, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001df, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 119 | 0x52f7e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000853, 8) | exact |
| 120 | 0x52f7e4 | (unique, 0x100001df, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x100001df, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 121 | 0x52f7e4 | (unique, 0x10000853, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000853, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x52f7e8 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 123 | 0x52f7ec | if ((register, 0x108, 1)) goto (ram, 0x52f814, 1) |  | (ram, 0x52f814, 1), (register, 0x108, 1) | inferred |
| 124 | 0x52f7f0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x52f7f0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 126 | 0x52f7f0 | (unique, 0x100002bf, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100002bf, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 127 | 0x52f7f0 | (unique, 0x10000597, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x1, 8)) | (unique, 0x10000597, 8) | (unique, 0x100002bf, 8), (const, 0x1, 8) | inferred |
| 128 | 0x52f7f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000597, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000597, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 129 | 0x52f7f4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 130 | 0x52f7f8 | if ((register, 0x108, 1)) goto (ram, 0x52f804, 1) |  | (ram, 0x52f804, 1), (register, 0x108, 1) | inferred |
| 131 | 0x52f7fc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 132 | 0x52f800 | if ((register, 0x108, 1)) goto (ram, 0x52f80c, 1) |  | (ram, 0x52f80c, 1), (register, 0x108, 1) | inferred |
| 133 | 0x52f804 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 134 | 0x52f808 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 135 | 0x52f80c | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 136 | 0x52f80c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x4fd00, 4) | inferred |
| 137 | 0x52f810 | (ram, 0x327f50, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 138 | 0x52f810 | (register, 0x4000, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 139 | 0x52f810 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x19f, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x19f, 4) | inferred |
| 140 | 0x52f810 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x19f, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x19f, 4) | inferred |
| 141 | 0x52f810 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x19f, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x19f, 4) | inferred |
| 142 | 0x52f810 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19f, 4) | inferred |
| 143 | 0x52f810 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x19f, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x19f, 4) | inferred |
| 144 | 0x52f814 | (ram, 0xb05860, 1) = phi((ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1) | inferred |
| 145 | 0x52f814 | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 146 | 0x52f814 | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 147 | 0x52f814 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 148 | 0x52f814 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 149 | 0x52f818 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x52f818 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 151 | 0x52f818 | (unique, 0x100002ef, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100002ef, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 152 | 0x52f818 | (unique, 0x100005a7, 8) = ptradd((unique, 0x100002ef, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x100005a7, 8) | (unique, 0x100002ef, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 153 | 0x52f818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a7, 8), (const, 0x2, 8) | inferred |
| 154 | 0x52f81c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 155 | 0x52f820 | if ((register, 0x108, 1)) goto (ram, 0x52f85c, 1) |  | (ram, 0x52f85c, 1), (register, 0x108, 1) | inferred |
| 156 | 0x52f82c | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 157 | 0x52f82c | (unique, 0xe300, 8) = ptradd((unique, 0x100001e7, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e7, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 158 | 0x52f82c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000085b, 8) | exact |
| 159 | 0x52f82c | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 160 | 0x52f82c | (unique, 0x1000085b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000085b, 8) | (unique, 0xe300, 8) | inferred |
| 161 | 0x52f830 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 162 | 0x52f834 | if ((register, 0x108, 1)) goto (ram, 0x52f85c, 1) |  | (ram, 0x52f85c, 1), (register, 0x108, 1) | inferred |
| 163 | 0x52f838 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x52f838 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 165 | 0x52f838 | (unique, 0x1000031f, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x1000031f, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 166 | 0x52f838 | (unique, 0x100005b7, 8) = ptradd((unique, 0x1000031f, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x100005b7, 8) | (unique, 0x1000031f, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 167 | 0x52f838 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b7, 8), (const, 0x3, 8) | inferred |
| 168 | 0x52f83c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 169 | 0x52f840 | if ((register, 0x108, 1)) goto (ram, 0x52f84c, 1) |  | (ram, 0x52f84c, 1), (register, 0x108, 1) | inferred |
| 170 | 0x52f844 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 171 | 0x52f848 | if ((register, 0x108, 1)) goto (ram, 0x52f854, 1) |  | (ram, 0x52f854, 1), (register, 0x108, 1) | inferred |
| 172 | 0x52f84c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 173 | 0x52f850 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 174 | 0x52f854 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 175 | 0x52f854 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x4fd00, 4) | inferred |
| 176 | 0x52f858 | (ram, 0x327f50, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 177 | 0x52f858 | (register, 0x4000, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 178 | 0x52f858 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x1f9, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x1f9, 4) | inferred |
| 179 | 0x52f858 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x1f9, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x1f9, 4) | inferred |
| 180 | 0x52f858 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x1f9, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x1f9, 4) | inferred |
| 181 | 0x52f858 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f9, 4) | inferred |
| 182 | 0x52f858 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1f9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1f9, 4) | inferred |
| 183 | 0x52f85c | (register, 0x5100, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5100, 4) | (register, 0x40b0, 4) | inferred |
| 184 | 0x52f85c | (ram, 0xb05860, 1) = phi((ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (ram, 0xb05860, 1), (ram, 0xb05860, 1) | inferred |
| 185 | 0x52f85c | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 186 | 0x52f85c | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 187 | 0x52f85c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 188 | 0x52f85c | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 189 | 0x52f868 | (ram, 0x327f50, 8)((const, 0x3e, 2), (register, 0x5100, 4)) |  | (ram, 0x327f50, 8), (const, 0x3e, 2), (register, 0x5100, 4) | inferred |
| 190 | 0x52f868 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x206, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x206, 4) | inferred |
| 191 | 0x52f868 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x206, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x206, 4) | inferred |
| 192 | 0x52f868 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x206, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x206, 4) | inferred |
| 193 | 0x52f868 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x206, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x206, 4) | inferred |
| 194 | 0x52f868 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x206, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x206, 4) | inferred |
| 195 | 0x52f868 | (unique, 0x10000807, 4) = copy((ram, 0xb02298, 4)) | (unique, 0x10000807, 4) | (ram, 0xb02298, 4) | inferred |
| 196 | 0x52f88c | (unique, 0xe300, 8) = ptradd((unique, 0x1000034f, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000034f, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 197 | 0x52f88c | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 198 | 0x52f88c | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x222, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x222, 4) | inferred |
| 199 | 0x52f88c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x222, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x222, 4) | inferred |
| 200 | 0x52f88c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x222, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x222, 4) | inferred |
| 201 | 0x52f88c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x222, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x222, 4) | inferred |
| 202 | 0x52f88c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x222, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x222, 4) | inferred |
| 203 | 0x52f88c | (unique, 0x1000034f, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x1000034f, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 204 | 0x52f8a4 | goto *((unique, 0x10000807, 4)) |  | (unique, 0x10000807, 4) | inferred |
| 205 | 0x52f8b0 | (ram, 0x327f50, 8)((const, 0x37, 2), (register, 0x5100, 4)) |  | (ram, 0x327f50, 8), (const, 0x37, 2), (register, 0x5100, 4) | inferred |
| 206 | 0x52f8b0 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x5dc, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x5dc, 4) | inferred |
| 207 | 0x52f8b0 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x5dc, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x5dc, 4) | inferred |
| 208 | 0x52f8b0 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x5dc, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x5dc, 4) | inferred |
| 209 | 0x52f8b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5dc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5dc, 4) | inferred |
| 210 | 0x52f8b0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x5dc, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x5dc, 4) | inferred |
| 211 | 0x52f8bc | (unique, 0x100008d7, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x100008d7, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 212 | 0x52f8bc | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x5e1, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x5e1, 4) | inferred |
| 213 | 0x52f8bc | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x5e1, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x5e1, 4) | inferred |
| 214 | 0x52f8bc | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x5e1, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x5e1, 4) | inferred |
| 215 | 0x52f8bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5e1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5e1, 4) | inferred |
| 216 | 0x52f8bc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x5e1, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x5e1, 4) | inferred |
| 217 | 0x52f8bc | (register, 0x4000, 8) = cast((unique, 0x100008d7, 8)) | (register, 0x4000, 8) | (unique, 0x100008d7, 8) | inferred |
| 218 | 0x52f8c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x52f8c8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 220 | 0x52f8c8 | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x52f8c8 | (unique, 0x100006e7, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x100006e7, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 222 | 0x52f8c8 | (unique, 0x10000767, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x100006e7, 8), (const, 0x0, 8) | inferred |
| 223 | 0x52f8c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000767, 8), (const, 0x32, 8) | inferred |
| 224 | 0x52f8d4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 225 | 0x52f8d4 | (unique, 0x10000357, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000357, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 226 | 0x52f8d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 227 | 0x52f8d8 | (unique, 0xb700, 8) = int_sext((unique, 0x100008df, 4)) | (unique, 0xb700, 8) | (unique, 0x100008df, 4) | inferred |
| 228 | 0x52f8d8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 229 | 0x52f8d8 | (unique, 0x1000035f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000035f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 230 | 0x52f8d8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000035f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000035f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 231 | 0x52f8d8 | (unique, 0x100008df, 4) = cast((register, 0x4000, 4)) | (unique, 0x100008df, 4) | (register, 0x4000, 4) | inferred |
| 232 | 0x52f8dc | (ram, 0x325900, 8)((unique, 0x100008e3, 8), (register, 0x4000, 4)) |  | (ram, 0x325900, 8), (unique, 0x100008e3, 8), (register, 0x4000, 4) | inferred |
| 233 | 0x52f8dc | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x5f5, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x5f5, 4) | inferred |
| 234 | 0x52f8dc | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x5f5, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x5f5, 4) | inferred |
| 235 | 0x52f8dc | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x5f5, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x5f5, 4) | inferred |
| 236 | 0x52f8dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5f5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5f5, 4) | inferred |
| 237 | 0x52f8dc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x5f5, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x5f5, 4) | inferred |
| 238 | 0x52f8dc | (unique, 0x100008e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008e3, 8) | (register, 0x4000, 8) | inferred |
| 239 | 0x52f8e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x52f8e0 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x52f8e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043f, 8), (const, 0x734, 8) | inferred |
| 242 | 0x52f8e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 243 | 0x52f8e4 | if ((unique, 0x31300, 1)) goto (ram, 0x52fb88, 1) |  | (ram, 0x52fb88, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x52f8e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 245 | 0x52f8e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 246 | 0x52f8ec | (unique, 0x81900, 4) = int_zext((unique, 0x100001c4, 2)) | (unique, 0x81900, 4) | (unique, 0x100001c4, 2) | inferred |
| 247 | 0x52f8ec | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 248 | 0x52f8ec | (register, 0x4040, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4040, 8) | (unique, 0x81f00, 4) | inferred |
| 249 | 0x52f8ec | (unique, 0x100001c4, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x100001c4, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 250 | 0x52f8f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000172, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000172, 2), (const, 0x0, 2) | inferred |
| 251 | 0x52f8f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x52f900, 1) |  | (ram, 0x52f900, 1), (unique, 0x30c00, 1) | inferred |
| 252 | 0x52f8f0 | (unique, 0x10000170, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000170, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 253 | 0x52f8f0 | (unique, 0x10000172, 2) = int_and((unique, 0x10000170, 2), (const, 0x1, 2)) | (unique, 0x10000172, 2) | (unique, 0x10000170, 2), (const, 0x1, 2) | inferred |
| 254 | 0x52f8f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000070f, 8) | exact |
| 255 | 0x52f8f4 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 256 | 0x52f8f4 | (unique, 0x1000070f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 257 | 0x52f8fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008eb, 8) | exact |
| 258 | 0x52f8fc | (unique, 0x1000077f, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000077f, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 259 | 0x52f8fc | (unique, 0x10000787, 8) = (unique, 0x1000077f, 8) + (const, 0x1a, 8) | (unique, 0x10000787, 8) | (unique, 0x1000077f, 8), (const, 0x1a, 8) | exact |
| 260 | 0x52f8fc | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000787, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (unique, 0x10000787, 8), (const, 0x8, 8) | inferred |
| 261 | 0x52f8fc | (unique, 0x100008eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008eb, 8) | (unique, 0xc000, 8) | inferred |
| 262 | 0x52f900 | (register, 0x4040, 4) = phi((unique, 0x81f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x81f00, 4), (unique, 0x48f00, 4) | inferred |
| 263 | 0x52f91c | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 264 | 0x52f928 | (ram, 0x31d9d0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31d9d0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 265 | 0x52f928 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x6ac, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x6ac, 4) | inferred |
| 266 | 0x52f928 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x6ac, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x6ac, 4) | inferred |
| 267 | 0x52f928 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x6ac, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x6ac, 4) | inferred |
| 268 | 0x52f928 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6ac, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6ac, 4) | inferred |
| 269 | 0x52f928 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x6ac, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x6ac, 4) | inferred |
| 270 | 0x52f934 | (ram, 0x31d9d0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x31d9d0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 271 | 0x52f934 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x6b0, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x6b0, 4) | inferred |
| 272 | 0x52f934 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x6b0, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x6b0, 4) | inferred |
| 273 | 0x52f934 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x6b0, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x6b0, 4) | inferred |
| 274 | 0x52f934 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b0, 4) | inferred |
| 275 | 0x52f934 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x6b0, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x6b0, 4) | inferred |
| 276 | 0x52f940 | (ram, 0x31d9d0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x31d9d0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 277 | 0x52f940 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x6b4, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x6b4, 4) | inferred |
| 278 | 0x52f940 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x6b4, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x6b4, 4) | inferred |
| 279 | 0x52f940 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x6b4, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x6b4, 4) | inferred |
| 280 | 0x52f940 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b4, 4) | inferred |
| 281 | 0x52f940 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x6b4, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x6b4, 4) | inferred |
| 282 | 0x52f968 | (ram, 0x31d9d0, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x31d9d0, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 283 | 0x52f968 | return  |  | (const, 0x0, 8) | inferred |
| 284 | 0x52f968 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x6e3, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x6e3, 4) | inferred |
| 285 | 0x52f968 | (ram, 0xb05860, 1) = copy((ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1) | inferred |
| 286 | 0x52f968 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x6e3, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x6e3, 4) | inferred |
| 287 | 0x52f968 | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |
| 288 | 0x52f968 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x6e3, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x6e3, 4) | inferred |
| 289 | 0x52f968 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 290 | 0x52f968 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6e3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6e3, 4) | inferred |
| 291 | 0x52f968 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 292 | 0x52f968 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x6e3, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x6e3, 4) | inferred |
| 293 | 0x52f968 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 294 | 0x52f96c | (register, 0x4000, 2) = copy((const, 0x37, 2)) | (register, 0x4000, 2) | (const, 0x37, 2) | inferred |
| 295 | 0x52f970 | branch((ram, 0x52fb38, 1)) |  | (ram, 0x52fb38, 1) | inferred |
| 296 | 0x52f97c | (ram, 0x327f50, 8)((const, 0xe, 2), (register, 0x5100, 4)) |  | (ram, 0x327f50, 8), (const, 0xe, 2), (register, 0x5100, 4) | inferred |
| 297 | 0x52f97c | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x4ba, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x4ba, 4) | inferred |
| 298 | 0x52f97c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x4ba, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x4ba, 4) | inferred |
| 299 | 0x52f97c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x4ba, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x4ba, 4) | inferred |
| 300 | 0x52f97c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4ba, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4ba, 4) | inferred |
| 301 | 0x52f97c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x4ba, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x4ba, 4) | inferred |
| 302 | 0x52f990 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 303 | 0x52f990 | (register, 0x4040, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4040, 8) | (unique, 0x4cb00, 4) | inferred |
| 304 | 0x52f990 | (unique, 0x1000026f, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000026f, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 305 | 0x52f990 | (unique, 0x100005c7, 8) = ptradd((unique, 0x1000026f, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100005c7, 8) | (unique, 0x1000026f, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 306 | 0x52f990 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x8, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100005c7, 8), (const, 0x8, 8) | inferred |
| 307 | 0x52f990 | (register, 0x40c8, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x100008b7, 8), (const, 0x4, 8) | inferred |
| 308 | 0x52f990 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 4)) | (unique, 0x100008b7, 8) | (unique, 0x100005cf, 8), (const, 0x0, 4) | inferred |
| 309 | 0x52f998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x52f998 | (unique, 0x10000467, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x10000467, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 311 | 0x52f998 | (unique, 0xc000, 8) = ptradd((unique, 0x10000467, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 312 | 0x52f99c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 313 | 0x52f99c | if ((unique, 0x31500, 1)) goto (ram, 0x52fcac, 1) |  | (ram, 0x52fcac, 1), (unique, 0x31500, 1) | inferred |
| 314 | 0x52f9a0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 315 | 0x52f9a0 | (unique, 0x1000082b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000082b, 8) | (register, 0x4040, 8) | inferred |
| 316 | 0x52f9a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 317 | 0x52f9a4 | (register, 0x4040, 8) = phi((unique, 0x1000082b, 8), (unique, 0x10000833, 8)) | (register, 0x4040, 8) | (unique, 0x1000082b, 8), (unique, 0x10000833, 8) | inferred |
| 318 | 0x52f9a4 | (unique, 0x10000297, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x10000297, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 319 | 0x52f9a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000297, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000297, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 320 | 0x52f9a8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 321 | 0x52f9ac | if ((register, 0x108, 1)) goto (ram, 0x52f9c0, 1) |  | (ram, 0x52f9c0, 1), (register, 0x108, 1) | inferred |
| 322 | 0x52f9b4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 323 | 0x52f9b8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x22f, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x22f, 8) | inferred |
| 324 | 0x52f9b8 | if ((unique, 0x2400, 1)) goto (ram, 0x52f9a4, 1) |  | (ram, 0x52f9a4, 1), (unique, 0x2400, 1) | inferred |
| 325 | 0x52f9b8 | (unique, 0x10000833, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000833, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x52f9bc | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 327 | 0x52f9c0 | (register, 0x4048, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 328 | 0x52f9c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 329 | 0x52f9c4 | (unique, 0x8c00, 8) = int_sright((register, 0x4048, 8), (const, 0x1e, 4)) | (unique, 0x8c00, 8) | (register, 0x4048, 8), (const, 0x1e, 4) | inferred |
| 330 | 0x52f9c4 | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 331 | 0x52f9c4 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 332 | 0x52f9c4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000047f, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000047f, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 333 | 0x52f9c8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 334 | 0x52f9c8 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 335 | 0x52f9cc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 336 | 0x52f9cc | (register, 0x40b0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 337 | 0x52f9cc | (register, 0x40b0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 338 | 0x52f9d0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 339 | 0x52f9d4 | if ((register, 0x108, 1)) goto (ram, 0x52fc0c, 1) |  | (ram, 0x52fc0c, 1), (register, 0x108, 1) | inferred |
| 340 | 0x52f9e0 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 341 | 0x52f9e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ef, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ef, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 342 | 0x52f9e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100008bf, 8) | exact |
| 343 | 0x52f9e0 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 344 | 0x52f9e0 | (unique, 0x100008bf, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100008bf, 8) | (unique, 0xe300, 8) | inferred |
| 345 | 0x52f9e4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 346 | 0x52f9e8 | if ((register, 0x108, 1)) goto (ram, 0x52fc0c, 1) |  | (ram, 0x52fc0c, 1), (register, 0x108, 1) | inferred |
| 347 | 0x52f9ec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 348 | 0x52f9ec | (unique, 0x100002cf, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100002cf, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 349 | 0x52f9ec | (unique, 0x100005e7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x1, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100002cf, 8), (const, 0x1, 8) | inferred |
| 350 | 0x52f9ec | (unique, 0xbc00, 8) = ptradd((unique, 0x100005e7, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e7, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 351 | 0x52f9f0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 352 | 0x52f9f4 | if ((register, 0x108, 1)) goto (ram, 0x52fa00, 1) |  | (ram, 0x52fa00, 1), (register, 0x108, 1) | inferred |
| 353 | 0x52f9f4 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 354 | 0x52f9f8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 355 | 0x52f9fc | if ((register, 0x108, 1)) goto (ram, 0x52fc00, 1) |  | (ram, 0x52fc00, 1), (register, 0x108, 1) | inferred |
| 356 | 0x52fa04 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xfffffff6, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xfffffff6, 4) | inferred |
| 357 | 0x52fa08 | branch((ram, 0x52fc04, 1)) |  | (ram, 0x52fc04, 1) | inferred |
| 358 | 0x52fa14 | (ram, 0x327f50, 8)((const, 0x1f, 2), (register, 0x5100, 4)) |  | (ram, 0x327f50, 8), (const, 0x1f, 2), (register, 0x5100, 4) | inferred |
| 359 | 0x52fa14 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x386, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x386, 4) | inferred |
| 360 | 0x52fa14 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x386, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x386, 4) | inferred |
| 361 | 0x52fa14 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x386, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x386, 4) | inferred |
| 362 | 0x52fa14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x386, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x386, 4) | inferred |
| 363 | 0x52fa14 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x386, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x386, 4) | inferred |
| 364 | 0x52fa28 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 365 | 0x52fa28 | (register, 0x4040, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4040, 8) | (unique, 0x4cb00, 4) | inferred |
| 366 | 0x52fa28 | (unique, 0x1000027f, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000027f, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 367 | 0x52fa28 | (unique, 0x100005f7, 8) = ptradd((unique, 0x1000027f, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100005f7, 8) | (unique, 0x1000027f, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 368 | 0x52fa28 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x8, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100005f7, 8), (const, 0x8, 8) | inferred |
| 369 | 0x52fa28 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x10000897, 8), (const, 0x4, 8) | inferred |
| 370 | 0x52fa28 | (unique, 0x10000897, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x0, 4)) | (unique, 0x10000897, 8) | (unique, 0x100005ff, 8), (const, 0x0, 4) | inferred |
| 371 | 0x52fa30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x52fa30 | (unique, 0x100004af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x100004af, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 373 | 0x52fa30 | (unique, 0xc000, 8) = ptradd((unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 374 | 0x52fa34 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 375 | 0x52fa34 | if ((unique, 0x31500, 1)) goto (ram, 0x52fd00, 1) |  | (ram, 0x52fd00, 1), (unique, 0x31500, 1) | inferred |
| 376 | 0x52fa38 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 377 | 0x52fa38 | (unique, 0x1000081b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000081b, 8) | (register, 0x4040, 8) | inferred |
| 378 | 0x52fa3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 379 | 0x52fa3c | (register, 0x4040, 8) = phi((unique, 0x1000081b, 8), (unique, 0x10000823, 8)) | (register, 0x4040, 8) | (unique, 0x1000081b, 8), (unique, 0x10000823, 8) | inferred |
| 380 | 0x52fa3c | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 381 | 0x52fa3c | (unique, 0xe300, 8) = ptradd((unique, 0x1000029f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 382 | 0x52fa40 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 383 | 0x52fa44 | if ((register, 0x108, 1)) goto (ram, 0x52fa58, 1) |  | (ram, 0x52fa58, 1), (register, 0x108, 1) | inferred |
| 384 | 0x52fa4c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 385 | 0x52fa50 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x22f, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x22f, 8) | inferred |
| 386 | 0x52fa50 | if ((unique, 0x2400, 1)) goto (ram, 0x52fa3c, 1) |  | (ram, 0x52fa3c, 1), (unique, 0x2400, 1) | inferred |
| 387 | 0x52fa50 | (unique, 0x10000823, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000823, 8) | (unique, 0x23700, 8) | inferred |
| 388 | 0x52fa54 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 389 | 0x52fa58 | (register, 0x4048, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 390 | 0x52fa58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 391 | 0x52fa5c | (unique, 0x8c00, 8) = int_sright((register, 0x4048, 8), (const, 0x1e, 4)) | (unique, 0x8c00, 8) | (register, 0x4048, 8), (const, 0x1e, 4) | inferred |
| 392 | 0x52fa5c | (unique, 0x100002b7, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100002b7, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 393 | 0x52fa5c | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 394 | 0x52fa5c | (unique, 0x24100, 8) = ptradd((unique, 0x100004c7, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100004c7, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 395 | 0x52fa60 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 396 | 0x52fa60 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 397 | 0x52fa64 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 398 | 0x52fa64 | (register, 0x40b0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 399 | 0x52fa64 | (register, 0x40b0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 400 | 0x52fa68 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 401 | 0x52fa6c | if ((register, 0x108, 1)) goto (ram, 0x52fc5c, 1) |  | (ram, 0x52fc5c, 1), (register, 0x108, 1) | inferred |
| 402 | 0x52fa78 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 403 | 0x52fa78 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f7, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f7, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 404 | 0x52fa78 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000089f, 8) | exact |
| 405 | 0x52fa78 | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 406 | 0x52fa78 | (unique, 0x1000089f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000089f, 8) | (unique, 0xe300, 8) | inferred |
| 407 | 0x52fa7c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 408 | 0x52fa80 | if ((register, 0x108, 1)) goto (ram, 0x52fc5c, 1) |  | (ram, 0x52fc5c, 1), (register, 0x108, 1) | inferred |
| 409 | 0x52fa84 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 410 | 0x52fa84 | (unique, 0x100002df, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100002df, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 411 | 0x52fa84 | (unique, 0x10000617, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x1, 8)) | (unique, 0x10000617, 8) | (unique, 0x100002df, 8), (const, 0x1, 8) | inferred |
| 412 | 0x52fa84 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000617, 8), (unique, 0x8c00, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000617, 8), (unique, 0x8c00, 8), (const, 0x1, 8) | inferred |
| 413 | 0x52fa88 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 414 | 0x52fa8c | if ((register, 0x108, 1)) goto (ram, 0x52fa98, 1) |  | (ram, 0x52fa98, 1), (register, 0x108, 1) | inferred |
| 415 | 0x52fa8c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 416 | 0x52fa90 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 417 | 0x52fa94 | if ((register, 0x108, 1)) goto (ram, 0x52fc50, 1) |  | (ram, 0x52fc50, 1), (register, 0x108, 1) | inferred |
| 418 | 0x52fa9c | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xfffffff6, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xfffffff6, 4) | inferred |
| 419 | 0x52faa0 | branch((ram, 0x52fc54, 1)) |  | (ram, 0x52fc54, 1) | inferred |
| 420 | 0x52faac | (ram, 0x327f50, 8)((const, 0x1e, 2), (register, 0x5100, 4)) |  | (ram, 0x327f50, 8), (const, 0x1e, 2), (register, 0x5100, 4) | inferred |
| 421 | 0x52faac | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x340, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x340, 4) | inferred |
| 422 | 0x52faac | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x340, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x340, 4) | inferred |
| 423 | 0x52faac | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x340, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x340, 4) | inferred |
| 424 | 0x52faac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x340, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x340, 4) | inferred |
| 425 | 0x52faac | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x340, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x340, 4) | inferred |
| 426 | 0x52fab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x52fab4 | (unique, 0x10000797, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 428 | 0x52fab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000797, 8), (const, 0x540, 8) | inferred |
| 429 | 0x52fac4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x52fac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 431 | 0x52fad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000737, 8) | exact |
| 432 | 0x52fad0 | (unique, 0x1000022f, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000022f, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 433 | 0x52fad0 | (unique, 0x10000627, 8) = ptradd((unique, 0x1000022f, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x10000627, 8) | (unique, 0x1000022f, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 434 | 0x52fad0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000627, 8), (const, 0x8, 8) | inferred |
| 435 | 0x52fad0 | (unique, 0x10000737, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x1000088f, 8), (const, 0x0, 8) | inferred |
| 436 | 0x52fad0 | (unique, 0x1000088f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000088f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 437 | 0x52faf4 | (ram, 0x331450, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x331450, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 438 | 0x52faf4 | return  |  | (const, 0x0, 8) | inferred |
| 439 | 0x52faf4 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x37d, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x37d, 4) | inferred |
| 440 | 0x52faf4 | (ram, 0xb05860, 1) = copy((ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1) | inferred |
| 441 | 0x52faf4 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x37d, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x37d, 4) | inferred |
| 442 | 0x52faf4 | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |
| 443 | 0x52faf4 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x37d, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x37d, 4) | inferred |
| 444 | 0x52faf4 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 445 | 0x52faf4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x37d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x37d, 4) | inferred |
| 446 | 0x52faf4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 447 | 0x52faf4 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x37d, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x37d, 4) | inferred |
| 448 | 0x52faf4 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 449 | 0x52fb24 | (ram, 0x324800, 8)((unique, 0x10000887, 8), (const, 0xe, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000887, 8), (const, 0xe, 4), (cons... | inferred |
| 450 | 0x52fb24 | return  |  | (const, 0x0, 8) | inferred |
| 451 | 0x52fb24 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x337, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x337, 4) | inferred |
| 452 | 0x52fb24 | (ram, 0xb05860, 1) = copy((ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1) | inferred |
| 453 | 0x52fb24 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x337, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x337, 4) | inferred |
| 454 | 0x52fb24 | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |
| 455 | 0x52fb24 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x337, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x337, 4) | inferred |
| 456 | 0x52fb24 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 457 | 0x52fb24 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x337, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x337, 4) | inferred |
| 458 | 0x52fb24 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 459 | 0x52fb24 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x337, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x337, 4) | inferred |
| 460 | 0x52fb24 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 461 | 0x52fb24 | (unique, 0x10000887, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000887, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 462 | 0x52fb30 | (ram, 0x327f50, 8)((const, 0xc8, 2), (const, 0x3f800000, 4)) |  | (ram, 0x327f50, 8), (const, 0xc8, 2), (const, 0x3f800000, 4) | inferred |
| 463 | 0x52fb30 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x2d4, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x2d4, 4) | inferred |
| 464 | 0x52fb30 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x2d4, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x2d4, 4) | inferred |
| 465 | 0x52fb30 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x2d4, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x2d4, 4) | inferred |
| 466 | 0x52fb30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d4, 4) | inferred |
| 467 | 0x52fb30 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x2d4, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x2d4, 4) | inferred |
| 468 | 0x52fb34 | (register, 0x4000, 2) = copy((const, 0x14, 2)) | (register, 0x4000, 2) | (const, 0x14, 2) | inferred |
| 469 | 0x52fb38 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 470 | 0x52fb38 | (ram, 0xb05860, 1) = phi((ram, 0xb05860, 1), (ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (ram, 0xb05860, 1) | inferred |
| 471 | 0x52fb38 | (ram, 0xb02298, 4) = phi((ram, 0xb02298, 4), (ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (ram, 0xb02298, 4) | inferred |
| 472 | 0x52fb38 | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 473 | 0x52fb38 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 474 | 0x52fb38 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 475 | 0x52fb58 | (ram, 0x327f50, 8)((register, 0x4000, 2), (register, 0x5100, 4)) |  | (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5100, 4) | inferred |
| 476 | 0x52fb58 | return  |  | (const, 0x0, 8) | inferred |
| 477 | 0x52fb58 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x303, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x303, 4) | inferred |
| 478 | 0x52fb58 | (ram, 0xb05860, 1) = copy((ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1) | inferred |
| 479 | 0x52fb58 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x303, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x303, 4) | inferred |
| 480 | 0x52fb58 | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |
| 481 | 0x52fb58 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x303, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x303, 4) | inferred |
| 482 | 0x52fb58 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 483 | 0x52fb58 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x303, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x303, 4) | inferred |
| 484 | 0x52fb58 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 485 | 0x52fb58 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x303, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x303, 4) | inferred |
| 486 | 0x52fb58 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 487 | 0x52fb64 | (ram, 0x327f50, 8)((const, 0xd, 2), (register, 0x5100, 4)) |  | (ram, 0x327f50, 8), (const, 0xd, 2), (register, 0x5100, 4) | inferred |
| 488 | 0x52fb64 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x26e, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x26e, 4) | inferred |
| 489 | 0x52fb64 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x26e, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x26e, 4) | inferred |
| 490 | 0x52fb64 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x26e, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x26e, 4) | inferred |
| 491 | 0x52fb64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x26e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x26e, 4) | inferred |
| 492 | 0x52fb64 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x26e, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x26e, 4) | inferred |
| 493 | 0x52fb68 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x30, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x30, 4) | inferred |
| 494 | 0x52fb6c | if ((register, 0x108, 1)) goto (ram, 0x52fba8, 1) |  | (ram, 0x52fba8, 1), (register, 0x108, 1) | inferred |
| 495 | 0x52fb70 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 496 | 0x52fb7c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 497 | 0x52fb7c | (unique, 0x1000038f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000038f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 498 | 0x52fb7c | (unique, 0x10000637, 8) = ptradd((unique, 0x1000038f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000637, 8) | (unique, 0x1000038f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 499 | 0x52fb7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x18c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000637, 8), (const, 0x18c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 92 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x52f65c\n0x52f690"]
    BB1["Block 1\n0x52f694\n0x52f69c"]
    BB2["Block 2\n0x52f6a0\n0x52f6a8"]
    BB3["Block 3\n0x52f6ac\n0x52f6b8"]
    BB4["Block 4\n0x52f6bc\n0x52f6bc"]
    BB5["Block 5\n0x52f6c0\n0x52f6e0"]
    BB6["Block 6\n0x52f6e4\n0x52f6ec"]
    BB7["Block 7\n0x52f6f0\n0x52f6f8"]
    BB8["Block 8\n0x52f6fc\n0x52f6fc"]
    BB9["Block 9\n0x52f700\n0x52f73c"]
    BB10["Block 10\n0x52f73c\n0x52f73c"]
    BB11["Block 11\n0x52f73c\n0x52f744"]
    BB12["Block 12\n0x52f748\n0x52f750"]
    BB13["Block 13\n0x52f754\n0x52f75c"]
    BB14["Block 14\n0x52f760\n0x52f76c"]
    BB15["Block 15\n0x52f770\n0x52f770"]
    BB16["Block 16\n0x52f774\n0x52f7d8"]
    BB17["Block 17\n0x52f7dc\n0x52f7ec"]
    BB18["Block 18\n0x52f7f0\n0x52f7f8"]
    BB19["Block 19\n0x52f7fc\n0x52f800"]
    BB20["Block 20\n0x52f804\n0x52f808"]
    BB21["Block 21\n0x52f80c\n0x52f810"]
    BB22["Block 22\n0x52f814\n0x52f820"]
    BB23["Block 23\n0x52f824\n0x52f834"]
    BB24["Block 24\n0x52f838\n0x52f840"]
    BB25["Block 25\n0x52f844\n0x52f848"]
    BB26["Block 26\n0x52f84c\n0x52f850"]
    BB27["Block 27\n0x52f854\n0x52f858"]
    BB28["Block 28\n0x52f85c\n0x52f8a4"]
    BB29["Block 29\n0x52fb5c\n0x52fb6c"]
    BB30["Block 30\n0x52fba8\n0x52fbfc"]
    BB31["Block 31\n0x52fb70\n0x52fb84"]
    BB32["Block 32\n0x52fb28\n0x52fb34"]
    BB33["Block 33\n0x52faf8\n0x52fb24"]
    BB34["Block 34\n0x52faa4\n0x52faf4"]
    BB35["Block 35\n0x52fa0c\n0x52fa34"]
    BB36["Block 36\n0x52fa38\n0x52fa38"]
    BB37["Block 37\n0x52fa3c\n0x52fa44"]
    BB38["Block 38\n0x52fa48\n0x52fa50"]
    BB39["Block 39\n0x52fa54\n0x52fa54"]
    BB40["Block 40\n0x52fa58\n0x52fa6c"]
    BB41["Block 41\n0x52fa70\n0x52fa80"]
    BB42["Block 42\n0x52fa84\n0x52fa8c"]
    BB43["Block 43\n0x52fa90\n0x52fa94"]
    BB44["Block 44\n0x52fa98\n0x52faa0"]
    BB45["Block 45\n0x52fc50\n0x52fc50"]
    BB46["Block 46\n0x52fc54\n0x52fc58"]
    BB47["Block 47\n0x52fc5c\n0x52fc68"]
    BB48["Block 48\n0x52fc6c\n0x52fc7c"]
    BB49["Block 49\n0x52fc80\n0x52fc88"]
    BB50["Block 50\n0x52fc8c\n0x52fc90"]
    BB51["Block 51\n0x52fc94\n0x52fc9c"]
    BB52["Block 52\n0x52fcf4\n0x52fcf4"]
    BB53["Block 53\n0x52fcf8\n0x52fcfc"]
    BB54["Block 54\n0x52fd00\n0x52fd1c"]
    BB55["Block 55\n0x52f974\n0x52f99c"]
    BB56["Block 56\n0x52f9a0\n0x52f9a0"]
    BB57["Block 57\n0x52f9a4\n0x52f9ac"]
    BB58["Block 58\n0x52f9b0\n0x52f9b8"]
    BB59["Block 59\n0x52f9bc\n0x52f9bc"]
    BB60["Block 60\n0x52f9c0\n0x52f9d4"]
    BB61["Block 61\n0x52f9d8\n0x52f9e8"]
    BB62["Block 62\n0x52f9ec\n0x52f9f4"]
    BB63["Block 63\n0x52f9f8\n0x52f9fc"]
    BB64["Block 64\n0x52fa00\n0x52fa08"]
    BB65["Block 65\n0x52fc00\n0x52fc00"]
    BB66["Block 66\n0x52fc04\n0x52fc08"]
    BB67["Block 67\n0x52fc0c\n0x52fc18"]
    BB68["Block 68\n0x52fc1c\n0x52fc2c"]
    BB69["Block 69\n0x52fc30\n0x52fc38"]
    BB70["Block 70\n0x52fc3c\n0x52fc40"]
    BB71["Block 71\n0x52fc44\n0x52fc4c"]
    BB72["Block 72\n0x52fca0\n0x52fca0"]
    BB73["Block 73\n0x52fca4\n0x52fca8"]
    BB74["Block 74\n0x52fcac\n0x52fcd8"]
    BB75["Block 75\n0x52fcdc\n0x52fcec"]
    BB76["Block 76\n0x52fd20\n0x52fd44"]
    BB77["Block 77\n0x52f96c\n0x52f970"]
    BB78["Block 78\n0x52fb38\n0x52fb58"]
    BB79["Block 79\n0x52f8a8\n0x52f8e4"]
    BB80["Block 80\n0x52fb88\n0x52fba4"]
    BB81["Block 81\n0x52f8e8\n0x52f8f0"]
    BB82["Block 82\n0x52f8f4\n0x52f8fc"]
    BB83["Block 83\n0x52f900\n0x52f91c"]
    BB84["Block 84\n0x52fd90\n0x52fd98"]
    BB85["Block 85\n0x52fd80\n0x52fd8c"]
    BB86["Block 86\n0x52fd9c\n0x52fdb8"]
    BB87["Block 87\n0x52fd54\n0x52fd58"]
    BB88["Block 88\n0x52fd48\n0x52fd50"]
    BB89["Block 89\n0x52fd5c\n0x52fd7c"]
    BB90["Block 90\n0x52fb88\n0x52fba4"]
    BB91["Block 91\n0x52f920\n0x52f968"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"switch case"| BB79
    BB28 -->|"switch case"| BB77
    BB28 -->|"switch case"| BB90
    BB28 -->|"switch case"| BB55
    BB28 -->|"switch case"| BB35
    BB28 -->|"switch case"| BB34
    BB28 -->|"switch case"| BB33
    BB28 -->|"switch case"| BB32
    BB28 -->|"switch case"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB90
    BB32 -->|"fallthrough"| BB78
    BB35 -->|"branch false"| BB54
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB37
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB76
    BB55 -->|"branch false"| BB74
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB57
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB67
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB74
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB90
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB90
    BB75 -->|"branch true"| BB76
    BB77 -->|"fallthrough"| BB78
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB90
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"switch case"| BB91
    BB83 -->|"switch case"| BB90
    BB83 -->|"switch case"| BB88
    BB83 -->|"switch case"| BB87
    BB83 -->|"switch case"| BB85
    BB83 -->|"switch case"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f65c | 0x52f690 | 0 | 2 |
| 1 | 0x52f694 | 0x52f69c | 1 | 1 |
| 2 | 0x52f6a0 | 0x52f6a8 | 2 | 2 |
| 3 | 0x52f6ac | 0x52f6b8 | 1 | 2 |
| 4 | 0x52f6bc | 0x52f6bc | 2 | 1 |
| 5 | 0x52f6c0 | 0x52f6e0 | 2 | 1 |
| 6 | 0x52f6e4 | 0x52f6ec | 2 | 2 |
| 7 | 0x52f6f0 | 0x52f6f8 | 1 | 2 |
| 8 | 0x52f6fc | 0x52f6fc | 1 | 1 |
| 9 | 0x52f700 | 0x52f73c | 2 | 2 |
| 10 | 0x52f73c | 0x52f73c | 1 | 1 |
| 11 | 0x52f73c | 0x52f744 | 2 | 2 |
| 12 | 0x52f748 | 0x52f750 | 1 | 1 |
| 13 | 0x52f754 | 0x52f75c | 2 | 2 |
| 14 | 0x52f760 | 0x52f76c | 1 | 2 |
| 15 | 0x52f770 | 0x52f770 | 2 | 1 |
| 16 | 0x52f774 | 0x52f7d8 | 2 | 2 |
| 17 | 0x52f7dc | 0x52f7ec | 1 | 2 |
| 18 | 0x52f7f0 | 0x52f7f8 | 1 | 2 |
| 19 | 0x52f7fc | 0x52f800 | 1 | 2 |
| 20 | 0x52f804 | 0x52f808 | 2 | 1 |
| 21 | 0x52f80c | 0x52f810 | 2 | 1 |
| 22 | 0x52f814 | 0x52f820 | 3 | 2 |
| 23 | 0x52f824 | 0x52f834 | 1 | 2 |
| 24 | 0x52f838 | 0x52f840 | 1 | 2 |
| 25 | 0x52f844 | 0x52f848 | 1 | 2 |
| 26 | 0x52f84c | 0x52f850 | 2 | 1 |
| 27 | 0x52f854 | 0x52f858 | 2 | 1 |
| 28 | 0x52f85c | 0x52f8a4 | 3 | 9 |
| 29 | 0x52fb5c | 0x52fb6c | 1 | 2 |
| 30 | 0x52fba8 | 0x52fbfc | 1 | 0 |
| 31 | 0x52fb70 | 0x52fb84 | 1 | 1 |
| 32 | 0x52fb28 | 0x52fb34 | 1 | 1 |
| 33 | 0x52faf8 | 0x52fb24 | 1 | 0 |
| 34 | 0x52faa4 | 0x52faf4 | 1 | 0 |
| 35 | 0x52fa0c | 0x52fa34 | 1 | 2 |
| 36 | 0x52fa38 | 0x52fa38 | 1 | 1 |
| 37 | 0x52fa3c | 0x52fa44 | 2 | 2 |
| 38 | 0x52fa48 | 0x52fa50 | 1 | 2 |
| 39 | 0x52fa54 | 0x52fa54 | 1 | 1 |
| 40 | 0x52fa58 | 0x52fa6c | 2 | 2 |
| 41 | 0x52fa70 | 0x52fa80 | 1 | 2 |
| 42 | 0x52fa84 | 0x52fa8c | 1 | 2 |
| 43 | 0x52fa90 | 0x52fa94 | 1 | 2 |
| 44 | 0x52fa98 | 0x52faa0 | 2 | 1 |
| 45 | 0x52fc50 | 0x52fc50 | 1 | 1 |
| 46 | 0x52fc54 | 0x52fc58 | 2 | 1 |
| 47 | 0x52fc5c | 0x52fc68 | 3 | 2 |
| 48 | 0x52fc6c | 0x52fc7c | 1 | 2 |
| 49 | 0x52fc80 | 0x52fc88 | 1 | 2 |
| 50 | 0x52fc8c | 0x52fc90 | 1 | 2 |
| 51 | 0x52fc94 | 0x52fc9c | 2 | 1 |
| 52 | 0x52fcf4 | 0x52fcf4 | 1 | 1 |
| 53 | 0x52fcf8 | 0x52fcfc | 2 | 1 |
| 54 | 0x52fd00 | 0x52fd1c | 4 | 1 |
| 55 | 0x52f974 | 0x52f99c | 1 | 2 |
| 56 | 0x52f9a0 | 0x52f9a0 | 1 | 1 |
| 57 | 0x52f9a4 | 0x52f9ac | 2 | 2 |
| 58 | 0x52f9b0 | 0x52f9b8 | 1 | 2 |
| 59 | 0x52f9bc | 0x52f9bc | 1 | 1 |
| 60 | 0x52f9c0 | 0x52f9d4 | 2 | 2 |
| 61 | 0x52f9d8 | 0x52f9e8 | 1 | 2 |
| 62 | 0x52f9ec | 0x52f9f4 | 1 | 2 |
| 63 | 0x52f9f8 | 0x52f9fc | 1 | 2 |
| 64 | 0x52fa00 | 0x52fa08 | 2 | 1 |
| 65 | 0x52fc00 | 0x52fc00 | 1 | 1 |
| 66 | 0x52fc04 | 0x52fc08 | 2 | 1 |
| 67 | 0x52fc0c | 0x52fc18 | 3 | 2 |
| 68 | 0x52fc1c | 0x52fc2c | 1 | 2 |
| 69 | 0x52fc30 | 0x52fc38 | 1 | 2 |
| 70 | 0x52fc3c | 0x52fc40 | 1 | 2 |
| 71 | 0x52fc44 | 0x52fc4c | 2 | 1 |
| 72 | 0x52fca0 | 0x52fca0 | 1 | 1 |
| 73 | 0x52fca4 | 0x52fca8 | 2 | 1 |
| 74 | 0x52fcac | 0x52fcd8 | 4 | 2 |
| 75 | 0x52fcdc | 0x52fcec | 1 | 2 |
| 76 | 0x52fd20 | 0x52fd44 | 2 | 0 |
| 77 | 0x52f96c | 0x52f970 | 1 | 1 |
| 78 | 0x52fb38 | 0x52fb58 | 2 | 0 |
| 79 | 0x52f8a8 | 0x52f8e4 | 1 | 2 |
| 80 | 0x52fb88 | 0x52fba4 | 1 | 0 |
| 81 | 0x52f8e8 | 0x52f8f0 | 1 | 2 |
| 82 | 0x52f8f4 | 0x52f8fc | 1 | 1 |
| 83 | 0x52f900 | 0x52f91c | 2 | 6 |
| 84 | 0x52fd90 | 0x52fd98 | 1 | 1 |
| 85 | 0x52fd80 | 0x52fd8c | 1 | 1 |
| 86 | 0x52fd9c | 0x52fdb8 | 2 | 0 |
| 87 | 0x52fd54 | 0x52fd58 | 1 | 1 |
| 88 | 0x52fd48 | 0x52fd50 | 1 | 1 |
| 89 | 0x52fd5c | 0x52fd7c | 2 | 0 |
| 90 | 0x52fb88 | 0x52fba4 | 5 | 0 |
| 91 | 0x52f920 | 0x52f968 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 94 | **Edges:** 143

```mermaid
flowchart TD
    BB0["Block 0\n0x52f65c\n0x52f693"]
    BB1["Block 1\n0x52f694\n0x52f69f"]
    BB2["Block 2\n0x52f6a0\n0x52f6ab"]
    BB3["Block 3\n0x52f6ac\n0x52f6bb"]
    BB4["Block 4\n0x52f6bc\n0x52f6bf"]
    BB5["Block 5\n0x52f6c0\n0x52f6e3"]
    BB6["Block 6\n0x52f6e4\n0x52f6ef"]
    BB7["Block 7\n0x52f6f0\n0x52f6fb"]
    BB8["Block 8\n0x52f6fc\n0x52f6ff"]
    BB9["Block 9\n0x52f700\n0x52f747"]
    BB10["Block 10\n0x52f748\n0x52f753"]
    BB11["Block 11\n0x52f754\n0x52f75f"]
    BB12["Block 12\n0x52f760\n0x52f76f"]
    BB13["Block 13\n0x52f770\n0x52f773"]
    BB14["Block 14\n0x52f774\n0x52f7db"]
    BB15["Block 15\n0x52f7dc\n0x52f7ef"]
    BB16["Block 16\n0x52f7f0\n0x52f7fb"]
    BB17["Block 17\n0x52f7fc\n0x52f803"]
    BB18["Block 18\n0x52f804\n0x52f80b"]
    BB19["Block 19\n0x52f80c\n0x52f813"]
    BB20["Block 20\n0x52f814\n0x52f823"]
    BB21["Block 21\n0x52f824\n0x52f837"]
    BB22["Block 22\n0x52f838\n0x52f843"]
    BB23["Block 23\n0x52f844\n0x52f84b"]
    BB24["Block 24\n0x52f84c\n0x52f853"]
    BB25["Block 25\n0x52f854\n0x52f85b"]
    BB26["Block 26\n0x52f85c\n0x52f893"]
    BB27["Block 27\n0x52f894\n0x52f8a3"]
    BB28["Block 28\n0x52f8a4\n0x52f8a7"]
    BB29["Block 29\n0x52f8a8\n0x52f8e7"]
    BB30["Block 30\n0x52f8e8\n0x52f8f3"]
    BB31["Block 31\n0x52f8f4\n0x52f8ff"]
    BB32["Block 32\n0x52f900\n0x52f90b"]
    BB33["Block 33\n0x52f90c\n0x52f91b"]
    BB34["Block 34\n0x52f91c\n0x52f91f"]
    BB35["Block 35\n0x52f920\n0x52f96b"]
    BB36["Block 36\n0x52f96c\n0x52f973"]
    BB37["Block 37\n0x52f974\n0x52f99f"]
    BB38["Block 38\n0x52f9a0\n0x52f9a3"]
    BB39["Block 39\n0x52f9a4\n0x52f9af"]
    BB40["Block 40\n0x52f9b0\n0x52f9bb"]
    BB41["Block 41\n0x52f9bc\n0x52f9bf"]
    BB42["Block 42\n0x52f9c0\n0x52f9d7"]
    BB43["Block 43\n0x52f9d8\n0x52f9eb"]
    BB44["Block 44\n0x52f9ec\n0x52f9f7"]
    BB45["Block 45\n0x52f9f8\n0x52f9ff"]
    BB46["Block 46\n0x52fa00\n0x52fa0b"]
    BB47["Block 47\n0x52fa0c\n0x52fa37"]
    BB48["Block 48\n0x52fa38\n0x52fa3b"]
    BB49["Block 49\n0x52fa3c\n0x52fa47"]
    BB50["Block 50\n0x52fa48\n0x52fa53"]
    BB51["Block 51\n0x52fa54\n0x52fa57"]
    BB52["Block 52\n0x52fa58\n0x52fa6f"]
    BB53["Block 53\n0x52fa70\n0x52fa83"]
    BB54["Block 54\n0x52fa84\n0x52fa8f"]
    BB55["Block 55\n0x52fa90\n0x52fa97"]
    BB56["Block 56\n0x52fa98\n0x52faa3"]
    BB57["Block 57\n0x52faa4\n0x52faf7"]
    BB58["Block 58\n0x52faf8\n0x52fb27"]
    BB59["Block 59\n0x52fb28\n0x52fb37"]
    BB60["Block 60\n0x52fb38\n0x52fb5b"]
    BB61["Block 61\n0x52fb5c\n0x52fb6f"]
    BB62["Block 62\n0x52fb70\n0x52fb87"]
    BB63["Block 63\n0x52fb88\n0x52fba7"]
    BB64["Block 64\n0x52fba8\n0x52fbff"]
    BB65["Block 65\n0x52fc00\n0x52fc03"]
    BB66["Block 66\n0x52fc04\n0x52fc0b"]
    BB67["Block 67\n0x52fc0c\n0x52fc1b"]
    BB68["Block 68\n0x52fc1c\n0x52fc2f"]
    BB69["Block 69\n0x52fc30\n0x52fc3b"]
    BB70["Block 70\n0x52fc3c\n0x52fc43"]
    BB71["Block 71\n0x52fc44\n0x52fc4f"]
    BB72["Block 72\n0x52fc50\n0x52fc53"]
    BB73["Block 73\n0x52fc54\n0x52fc5b"]
    BB74["Block 74\n0x52fc5c\n0x52fc6b"]
    BB75["Block 75\n0x52fc6c\n0x52fc7f"]
    BB76["Block 76\n0x52fc80\n0x52fc8b"]
    BB77["Block 77\n0x52fc8c\n0x52fc93"]
    BB78["Block 78\n0x52fc94\n0x52fc9f"]
    BB79["Block 79\n0x52fca0\n0x52fca3"]
    BB80["Block 80\n0x52fca4\n0x52fcab"]
    BB81["Block 81\n0x52fcac\n0x52fcdb"]
    BB82["Block 82\n0x52fcdc\n0x52fcef"]
    BB83["Block 83\n0x52fcf0\n0x52fcf3"]
    BB84["Block 84\n0x52fcf4\n0x52fcf7"]
    BB85["Block 85\n0x52fcf8\n0x52fcff"]
    BB86["Block 86\n0x52fd00\n0x52fd1f"]
    BB87["Block 87\n0x52fd20\n0x52fd47"]
    BB88["Block 88\n0x52fd48\n0x52fd53"]
    BB89["Block 89\n0x52fd54\n0x52fd5b"]
    BB90["Block 90\n0x52fd5c\n0x52fd7f"]
    BB91["Block 91\n0x52fd80\n0x52fd8f"]
    BB92["Block 92\n0x52fd90\n0x52fd9b"]
    BB93["Block 93\n0x52fd9c\n0x52fdbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB63
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"COMPUTED JUMP"| BB29
    BB28 -->|"COMPUTED JUMP"| BB36
    BB28 -->|"COMPUTED JUMP"| BB63
    BB28 -->|"COMPUTED JUMP"| BB37
    BB28 -->|"COMPUTED JUMP"| BB47
    BB28 -->|"COMPUTED JUMP"| BB57
    BB28 -->|"COMPUTED JUMP"| BB58
    BB28 -->|"COMPUTED JUMP"| BB59
    BB28 -->|"COMPUTED JUMP"| BB61
    BB29 -->|"CONDITIONAL JUMP"| BB63
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB63
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"COMPUTED JUMP"| BB35
    BB34 -->|"COMPUTED JUMP"| BB63
    BB34 -->|"COMPUTED JUMP"| BB88
    BB34 -->|"COMPUTED JUMP"| BB89
    BB34 -->|"COMPUTED JUMP"| BB91
    BB34 -->|"COMPUTED JUMP"| BB92
    BB36 -->|"UNCONDITIONAL JUMP"| BB60
    BB37 -->|"CONDITIONAL JUMP"| BB81
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB67
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB67
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB65
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB66
    BB47 -->|"CONDITIONAL JUMP"| BB86
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB74
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB74
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB72
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB73
    BB59 -->|"FALL THROUGH"| BB60
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB81
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB81
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB79
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB80
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB86
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB86
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB84
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB85
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB63
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB63
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB88 -->|"UNCONDITIONAL JUMP"| BB90
    BB89 -->|"FALL THROUGH"| BB90
    BB91 -->|"UNCONDITIONAL JUMP"| BB93
    BB92 -->|"FALL THROUGH"| BB93
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f65c | 0x52f693 | 14 |
| 1 | 0x52f694 | 0x52f69f | 3 |
| 2 | 0x52f6a0 | 0x52f6ab | 3 |
| 3 | 0x52f6ac | 0x52f6bb | 4 |
| 4 | 0x52f6bc | 0x52f6bf | 1 |
| 5 | 0x52f6c0 | 0x52f6e3 | 9 |
| 6 | 0x52f6e4 | 0x52f6ef | 3 |
| 7 | 0x52f6f0 | 0x52f6fb | 3 |
| 8 | 0x52f6fc | 0x52f6ff | 1 |
| 9 | 0x52f700 | 0x52f747 | 18 |
| 10 | 0x52f748 | 0x52f753 | 3 |
| 11 | 0x52f754 | 0x52f75f | 3 |
| 12 | 0x52f760 | 0x52f76f | 4 |
| 13 | 0x52f770 | 0x52f773 | 1 |
| 14 | 0x52f774 | 0x52f7db | 26 |
| 15 | 0x52f7dc | 0x52f7ef | 5 |
| 16 | 0x52f7f0 | 0x52f7fb | 3 |
| 17 | 0x52f7fc | 0x52f803 | 2 |
| 18 | 0x52f804 | 0x52f80b | 2 |
| 19 | 0x52f80c | 0x52f813 | 2 |
| 20 | 0x52f814 | 0x52f823 | 4 |
| 21 | 0x52f824 | 0x52f837 | 5 |
| 22 | 0x52f838 | 0x52f843 | 3 |
| 23 | 0x52f844 | 0x52f84b | 2 |
| 24 | 0x52f84c | 0x52f853 | 2 |
| 25 | 0x52f854 | 0x52f85b | 2 |
| 26 | 0x52f85c | 0x52f893 | 14 |
| 27 | 0x52f894 | 0x52f8a3 | 4 |
| 28 | 0x52f8a4 | 0x52f8a7 | 1 |
| 29 | 0x52f8a8 | 0x52f8e7 | 16 |
| 30 | 0x52f8e8 | 0x52f8f3 | 3 |
| 31 | 0x52f8f4 | 0x52f8ff | 3 |
| 32 | 0x52f900 | 0x52f90b | 3 |
| 33 | 0x52f90c | 0x52f91b | 4 |
| 34 | 0x52f91c | 0x52f91f | 1 |
| 35 | 0x52f920 | 0x52f96b | 19 |
| 36 | 0x52f96c | 0x52f973 | 2 |
| 37 | 0x52f974 | 0x52f99f | 11 |
| 38 | 0x52f9a0 | 0x52f9a3 | 1 |
| 39 | 0x52f9a4 | 0x52f9af | 3 |
| 40 | 0x52f9b0 | 0x52f9bb | 3 |
| 41 | 0x52f9bc | 0x52f9bf | 1 |
| 42 | 0x52f9c0 | 0x52f9d7 | 6 |
| 43 | 0x52f9d8 | 0x52f9eb | 5 |
| 44 | 0x52f9ec | 0x52f9f7 | 3 |
| 45 | 0x52f9f8 | 0x52f9ff | 2 |
| 46 | 0x52fa00 | 0x52fa0b | 3 |
| 47 | 0x52fa0c | 0x52fa37 | 11 |
| 48 | 0x52fa38 | 0x52fa3b | 1 |
| 49 | 0x52fa3c | 0x52fa47 | 3 |
| 50 | 0x52fa48 | 0x52fa53 | 3 |
| 51 | 0x52fa54 | 0x52fa57 | 1 |
| 52 | 0x52fa58 | 0x52fa6f | 6 |
| 53 | 0x52fa70 | 0x52fa83 | 5 |
| 54 | 0x52fa84 | 0x52fa8f | 3 |
| 55 | 0x52fa90 | 0x52fa97 | 2 |
| 56 | 0x52fa98 | 0x52faa3 | 3 |
| 57 | 0x52faa4 | 0x52faf7 | 21 |
| 58 | 0x52faf8 | 0x52fb27 | 12 |
| 59 | 0x52fb28 | 0x52fb37 | 4 |
| 60 | 0x52fb38 | 0x52fb5b | 9 |
| 61 | 0x52fb5c | 0x52fb6f | 5 |
| 62 | 0x52fb70 | 0x52fb87 | 6 |
| 63 | 0x52fb88 | 0x52fba7 | 8 |
| 64 | 0x52fba8 | 0x52fbff | 22 |
| 65 | 0x52fc00 | 0x52fc03 | 1 |
| 66 | 0x52fc04 | 0x52fc0b | 2 |
| 67 | 0x52fc0c | 0x52fc1b | 4 |
| 68 | 0x52fc1c | 0x52fc2f | 5 |
| 69 | 0x52fc30 | 0x52fc3b | 3 |
| 70 | 0x52fc3c | 0x52fc43 | 2 |
| 71 | 0x52fc44 | 0x52fc4f | 3 |
| 72 | 0x52fc50 | 0x52fc53 | 1 |
| 73 | 0x52fc54 | 0x52fc5b | 2 |
| 74 | 0x52fc5c | 0x52fc6b | 4 |
| 75 | 0x52fc6c | 0x52fc7f | 5 |
| 76 | 0x52fc80 | 0x52fc8b | 3 |
| 77 | 0x52fc8c | 0x52fc93 | 2 |
| 78 | 0x52fc94 | 0x52fc9f | 3 |
| 79 | 0x52fca0 | 0x52fca3 | 1 |
| 80 | 0x52fca4 | 0x52fcab | 2 |
| 81 | 0x52fcac | 0x52fcdb | 12 |
| 82 | 0x52fcdc | 0x52fcef | 5 |
| 83 | 0x52fcf0 | 0x52fcf3 | 1 |
| 84 | 0x52fcf4 | 0x52fcf7 | 1 |
| 85 | 0x52fcf8 | 0x52fcff | 2 |
| 86 | 0x52fd00 | 0x52fd1f | 8 |
| 87 | 0x52fd20 | 0x52fd47 | 10 |
| 88 | 0x52fd48 | 0x52fd53 | 3 |
| 89 | 0x52fd54 | 0x52fd5b | 2 |
| 90 | 0x52fd5c | 0x52fd7f | 9 |
| 91 | 0x52fd80 | 0x52fd8f | 4 |
| 92 | 0x52fd90 | 0x52fd9b | 3 |
| 93 | 0x52fd9c | 0x52fdbb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 22 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 28 | 33 |
| 28 | 34 |
| 28 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 43 | 45 |
| 42 | 46 |
| 40 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 50 | 52 |
| 49 | 53 |
| 35 | 54 |
| 28 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 63 | 65 |
| 62 | 66 |
| 60 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 70 | 72 |
| 69 | 73 |
| 55 | 74 |
| 74 | 75 |
| 28 | 76 |
| 28 | 77 |
| 28 | 78 |
| 28 | 79 |
| 79 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 83 | 86 |
| 83 | 87 |
| 83 | 88 |
| 83 | 89 |
| 28 | 90 |
| 83 | 91 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 28 | — | 9 | 0..8 | 79, 77, 90, 55, 35, 34, 33, 32, 29 | out_edges=9 |
| cfg_multiway | 83 | — | 6 | 0..5 | 91, 90, 88, 87, 85, 84 | out_edges=6 |
| jump_table_candidate | 28 | 0x52f8a4 | None | unknown |  | PTRADD |
| jump_table_candidate | 83 | 0x52f91c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | extraInfo | typedef int32 sdword |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (ram, 0x327f50, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x325900, 8) |
| call_arg | callee: (ram, 0x31d9d0, 8) |
| call_arg | callee: (ram, 0x31d9d0, 8) |
| call_arg | callee: (ram, 0x31d9d0, 8) |
| call_arg | callee: (ram, 0x31d9d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (ram, 0x331450, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (ram, 0x327f50, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x31b020, 8) |

## Call Graph

```mermaid
flowchart LR
    Buy["Buy"]
    Buy_caller["Buy"]
    Buy_caller --> Buy
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Buy -->|"call"| FindPlayerVehicle_callee
    AddVehicleUpgrade_callee["AddVehicleUpgrade"]
    Buy -->|"call"| AddVehicleUpgrade_callee
    FixTyre_callee["FixTyre"]
    Buy -->|"call"| FixTyre_callee
    FixTyre_callee["FixTyre"]
    Buy -->|"call"| FixTyre_callee
    FixTyre_callee["FixTyre"]
    Buy -->|"call"| FixTyre_callee
    FixTyre_callee["FixTyre"]
    Buy -->|"call"| FixTyre_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    Buy -->|"call"| SetTextureAndModel_callee
    GiveWeapon_callee["GiveWeapon"]
    Buy -->|"call"| GiveWeapon_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    None_callee[""]
    Buy -->|"call"| None_callee
    GiveWeapon_callee["GiveWeapon"]
    Buy -->|"call"| GiveWeapon_callee
    GetWeaponSlot_callee["GetWeaponSlot"]
    Buy -->|"call"| GetWeaponSlot_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    Buy -->|"call"| SetCurrentWeapon_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    Buy -->|"call"| SetTextureAndModel_callee
    GetTextureDependency_callee["GetTextureDependency"]
    Buy -->|"call"| GetTextureDependency_callee
    ModifyStat_callee["ModifyStat"]
    Buy -->|"call"| ModifyStat_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    Buy -->|"call"| SetTextureAndModel_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    Buy -->|"call"| FindPlayerWanted_callee
    ClearWantedLevelAndGoOnParole_callee["ClearWantedLevelAndGoOnParole"]
    Buy -->|"call"| ClearWantedLevelAndGoOnParole_callee
    FixPanel_callee["FixPanel"]
    Buy -->|"call"| FixPanel_callee
    FixDoor_callee["FixDoor"]
    Buy -->|"call"| FixDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Buy` | `CShopping` | `0x328100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f810` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f858` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f868` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f8b0` | No | Yes | ModifyStat |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52f8bc` | No | Yes | FindPlayerVehicle |
| `AddVehicleUpgrade` | `CVehicle` | `0x325900` | `0x52f8dc` | No | Yes | AddVehicleUpgrade |
| `FixTyre` | `CAutomobile` | `0x31d9d0` | `0x52f928` | No | Yes | FixTyre |
| `FixTyre` | `CAutomobile` | `0x31d9d0` | `0x52f934` | No | Yes | FixTyre |
| `FixTyre` | `CAutomobile` | `0x31d9d0` | `0x52f940` | No | Yes | FixTyre |
| `FixTyre` | `CAutomobile` | `0x31d9d0` | `0x52f968` | No | Yes | FixTyre |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f97c` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52fa14` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52faac` | No | Yes | ModifyStat |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x331450` | `0x52faf4` | No | Yes | SetTextureAndModel |
| `GiveWeapon` | `CPed` | `0x324800` | `0x52fb24` | No | Yes | GiveWeapon |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52fb30` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52fb58` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52fb64` | No | Yes | ModifyStat |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x52fb80` | No | No |  |
| `GiveWeapon` | `CPed` | `0x324800` | `0x52fbc8` | No | Yes | GiveWeapon |
| `GetWeaponSlot` | `CPed` | `0x31b020` | `0x52fbd4` | No | Yes | GetWeaponSlot |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` | `0x52fbfc` | No | Yes | SetCurrentWeapon |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52fc08` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52fc58` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52fca8` | No | Yes | ModifyStat |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x331450` | `0x52fcc8` | No | Yes | SetTextureAndModel |
| `GetTextureDependency` | `CClothes` | `0x327ff0` | `0x52fcd0` | No | Yes | GetTextureDependency |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52fcfc` | No | Yes | ModifyStat |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x331450` | `0x52fd1c` | No | Yes | SetTextureAndModel |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x52fd24` | No | Yes | FindPlayerWanted |
| `ClearWantedLevelAndGoOnParole` | `CWanted` | `0x32c9f0` | `0x52fd44` | No | Yes | ClearWantedLevelAndGoOnParole |
| `FixPanel` | `CAutomobile` | `0x3305b0` | `0x52fd7c` | No | Yes | FixPanel |
| `FixDoor` | `CAutomobile` | `0x31c810` | `0x52fdb8` | No | Yes | FixDoor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945130` | — | — | DATA | No | Yes |
| `0x32810c` | CShopping::Buy | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x8732b8` | — | — | INDIRECTION | No | Yes |
| `0x8bb1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CShopping::Buy | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

