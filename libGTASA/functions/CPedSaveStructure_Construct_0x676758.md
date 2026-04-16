# Function: `Construct`

> **Qualified Name:** `CPedSaveStructure::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676758` |
| **Signature** | `void Construct(CPedSaveStructure * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedSaveStructure` |
| **Class** | `CPedSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x676758` .. `0x67695f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:614
DWARF DIE: cdde2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Construct(CPedSaveStructure * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x676758
 * Qualified namespace: CPedSaveStructure
 * Class / struct (namespace): CPedSaveStructure
 * Signature: void Construct(CPedSaveStructure * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: eWeaponState | eWeaponState
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CPedSaveStructure * | CPedSaveStructure
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:614
   DWARF DIE: cdde2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Construct(CPedSaveStructure * this, CPed * pPed) */

void __thiscall CPedSaveStructure::Construct(CPedSaveStructure *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CEntryExit *pCVar2;
  RwReal RVar3;
  int32 iVar4;
  eWeaponType eVar5;
  eWeaponState eVar6;
  uint32 uVar7;
  CMatrix *pCVar8;
  CEntryExit *pCVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar8->tx;
  }
  (this->m_Position).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar3 = (pCVar1->m_translate).super_RwV3d.y;
  (this->m_Position).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_Position).super_RwV3d.y = RVar3;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar8 == (CMatrix *)0x0) {
    fVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar10 = atan2f(-pCVar8->xy,pCVar8->yy);
  }
  this->m_heading = fVar10;
  this->m_nHealth = pPed->m_nHealth;
  this->m_nArmour = pPed->m_nArmour;
  this->m_CharCreatedBy = pPed->CharCreatedBy;
  this->m_nCurrentWeapon = pPed->m_nCurrentWeapon;
  this->m_nAreaCode = (pPed->super_CPhysical).super_CEntity.m_areaCode;
  this->m_nExtraMeleeCombo = pPed->m_nExtraMeleeCombo;
  this->m_nExtraMeleeComboFlags = pPed->m_nExtraMeleeComboFlags;
  uVar12 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
  uVar11 = *(undefined8 *)&pPed->m_nPedFlags;
  this->m_lastEntryExit = -1;
  *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar12;
  *(undefined8 *)&this->m_nPedFlags = uVar11;
  pCVar9 = pPed->m_pLastEntryExit;
  if (pCVar9 != (CEntryExit *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CEntryExit * pEE@[???] */
    pCVar2 = pCVar9;
    if (pCVar9->pLink != (CEntryExit *)0x0) {
      pCVar2 = pCVar9->pLink;
    }
    if (pCVar2->areacode != '\0') {
                    /* Begin: inline CEntryExitPool * GetEntryExitPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pT) */
      this->m_lastEntryExit =
           (int32)((ulong)((long)pCVar9 - (long)CEntryExitManager::mp_poolEntryExits->m_aStorage) >>
                  6);
    }
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: int i@[???] */
  iVar4 = pPed->m_WeaponSlots[0].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[0].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[0].m_eState;
  this->m_WeaponSlots[0].m_nAmmoInClip = pPed->m_WeaponSlots[0].m_nAmmoInClip;
  this->m_WeaponSlots[0].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[0].m_eWeaponType = eVar5;
  this->m_WeaponSlots[0].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[0].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[0].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[0].m_nTimer;
  this->m_WeaponSlots[0].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[0].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[0].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[0].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[0].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[0].m_nTimer = uVar7;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[1].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[1].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[1].m_nTimer;
  this->m_WeaponSlots[1].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[1].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[1].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[1].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[1].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[1].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[1].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[1].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[1].m_eState;
  this->m_WeaponSlots[1].m_nAmmoInClip = pPed->m_WeaponSlots[1].m_nAmmoInClip;
  this->m_WeaponSlots[1].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[1].m_eWeaponType = eVar5;
  this->m_WeaponSlots[1].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[2].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[2].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[2].m_nTimer;
  this->m_WeaponSlots[2].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[2].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[2].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[2].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[2].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[2].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[2].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[2].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[2].m_eState;
  this->m_WeaponSlots[2].m_nAmmoInClip = pPed->m_WeaponSlots[2].m_nAmmoInClip;
  this->m_WeaponSlots[2].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[2].m_eWeaponType = eVar5;
  this->m_WeaponSlots[2].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[3].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[3].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[3].m_nTimer;
  this->m_WeaponSlots[3].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[3].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[3].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[3].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[3].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[3].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[3].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[3].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[3].m_eState;
  this->m_WeaponSlots[3].m_nAmmoInClip = pPed->m_WeaponSlots[3].m_nAmmoInClip;
  this->m_WeaponSlots[3].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[3].m_eWeaponType = eVar5;
  this->m_WeaponSlots[3].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[4].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[4].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[4].m_nTimer;
  this->m_WeaponSlots[4].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[4].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[4].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[4].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[4].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[4].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[4].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[4].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[4].m_eState;
  this->m_WeaponSlots[4].m_nAmmoInClip = pPed->m_WeaponSlots[4].m_nAmmoInClip;
  this->m_WeaponSlots[4].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[4].m_eWeaponType = eVar5;
  this->m_WeaponSlots[4].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[5].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[5].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[5].m_nTimer;
  this->m_WeaponSlots[5].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[5].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[5].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[5].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[5].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[5].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[5].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[5].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[5].m_eState;
  this->m_WeaponSlots[5].m_nAmmoInClip = pPed->m_WeaponSlots[5].m_nAmmoInClip;
  this->m_WeaponSlots[5].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[5].m_eWeaponType = eVar5;
  this->m_WeaponSlots[5].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[6].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[6].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[6].m_nTimer;
  this->m_WeaponSlots[6].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[6].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[6].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[6].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[6].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[6].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[6].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[6].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[6].m_eState;
  this->m_WeaponSlots[6].m_nAmmoInClip = pPed->m_WeaponSlots[6].m_nAmmoInClip;
  this->m_WeaponSlots[6].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[6].m_eWeaponType = eVar5;
  this->m_WeaponSlots[6].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[7].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[7].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[7].m_nTimer;
  this->m_WeaponSlots[7].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[7].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[7].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[7].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[7].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[7].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[7].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[7].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[7].m_eState;
  this->m_WeaponSlots[7].m_nAmmoInClip = pPed->m_WeaponSlots[7].m_nAmmoInClip;
  this->m_WeaponSlots[7].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[7].m_eWeaponType = eVar5;
  this->m_WeaponSlots[7].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[8].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[8].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[8].m_nTimer;
  this->m_WeaponSlots[8].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[8].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[8].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[8].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[8].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[8].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[8].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[8].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[8].m_eState;
  this->m_WeaponSlots[8].m_nAmmoInClip = pPed->m_WeaponSlots[8].m_nAmmoInClip;
  this->m_WeaponSlots[8].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[8].m_eWeaponType = eVar5;
  this->m_WeaponSlots[8].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[9].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[9].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[9].m_nTimer;
  this->m_WeaponSlots[9].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[9].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[9].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[9].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[9].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[9].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[9].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[9].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[9].m_eState;
  this->m_WeaponSlots[9].m_nAmmoInClip = pPed->m_WeaponSlots[9].m_nAmmoInClip;
  this->m_WeaponSlots[9].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[9].m_eWeaponType = eVar5;
  this->m_WeaponSlots[9].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[10].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[10].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[10].m_nTimer;
  this->m_WeaponSlots[10].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[10].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[10].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[10].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[10].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[10].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[10].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[10].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[10].m_eState;
  this->m_WeaponSlots[10].m_nAmmoInClip = pPed->m_WeaponSlots[10].m_nAmmoInClip;
  this->m_WeaponSlots[10].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[10].m_eWeaponType = eVar5;
  this->m_WeaponSlots[10].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[0xb].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[0xb].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[0xb].m_nTimer;
  this->m_WeaponSlots[0xb].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[0xb].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[0xb].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[0xb].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[0xb].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[0xb].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[0xb].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[0xb].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[0xb].m_eState;
  this->m_WeaponSlots[0xb].m_nAmmoInClip = pPed->m_WeaponSlots[0xb].m_nAmmoInClip;
  this->m_WeaponSlots[0xb].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[0xb].m_eWeaponType = eVar5;
  this->m_WeaponSlots[0xb].m_eState = eVar6;
  uVar11 = *(undefined8 *)&pPed->m_WeaponSlots[0xc].m_bFirstPersonWeaponModeSelected;
  iVar4 = pPed->m_WeaponSlots[0xc].m_nAmmoTotal;
  uVar7 = pPed->m_WeaponSlots[0xc].m_nTimer;
  this->m_WeaponSlots[0xc].m_bFirstPersonWeaponModeSelected = (bool)(char)uVar11;
  this->m_WeaponSlots[0xc].m_bDontPlaceInHand = (bool)(char)((ulong)uVar11 >> 8);
  *(short *)&this->m_WeaponSlots[0xc].field_0x16 = (short)((ulong)uVar11 >> 0x10);
  this->m_WeaponSlots[0xc].m_pWeaponFxSys = (int)((ulong)uVar11 >> 0x20);
  this->m_WeaponSlots[0xc].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[0xc].m_nTimer = uVar7;
  iVar4 = pPed->m_WeaponSlots[0xc].m_nAmmoTotal;
  eVar5 = pPed->m_WeaponSlots[0xc].m_eWeaponType;
  eVar6 = pPed->m_WeaponSlots[0xc].m_eState;
  this->m_WeaponSlots[0xc].m_nAmmoInClip = pPed->m_WeaponSlots[0xc].m_nAmmoInClip;
  this->m_WeaponSlots[0xc].m_nAmmoTotal = iVar4;
  this->m_WeaponSlots[0xc].m_eWeaponType = eVar5;
  this->m_WeaponSlots[0xc].m_eState = eVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x676768` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x676768` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x676768` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x676768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x67676c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x67676c` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67676c` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x100009bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67676c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x676774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x676778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x67677c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x67677c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000269d, 8), (unique, 0x100026a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x67677c` | **COPY** | `(unique, 0x1000269d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x67677c` | **COPY** | `(unique, 0x100026a5, 8)` | `(unique, 0x100026ad, 8)` | Direct copy/assignment of a value |
| 15 | `0x67677c` | **CAST** | `(unique, 0x100026ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x676780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x676780` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x676780` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x676780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x676784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x676784` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x676784` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x676784` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x676784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x676788` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x676788` | **PTRSUB** | `(unique, 0x1000103d, 8)` | `(unique, 0x10001035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x676788` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x1000103d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x676788` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x676788` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x1000104d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x676788` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0x10001055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x676788` | **LOAD** | `(unique, 0x10001065, 4)` | `(const, 0x1b1, 4), (unique, 0x10001045, 8)` | Load value from memory address |
| 32 | `0x676788` | **LOAD** | `(unique, 0x10001069, 4)` | `(const, 0x1b1, 4), (unique, 0x1000105d, 8)` | Load value from memory address |
| 33 | `0x67678c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000107d, 8), (unique, 0x10001065, 4)` | Store value to memory address |
| 34 | `0x67678c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67678c` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x67678c` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x1000106d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x67678c` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(unique, 0x10001075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x67678c` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x67678c` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x10001085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x67678c` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(unique, 0x1000108d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x67678c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001095, 8), (unique, 0x10001069, 4)` | Store value to memory address |
| 42 | `0x676790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x676790` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x676790` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x676790` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(unique, 0x100009fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x676790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fdd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x676794` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x676794` | **CBRANCH** | `` | `(ram, 0x6767a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x676798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x676798` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x676798` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x676798` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x67679c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 54 | `0x6767a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 55 | `0x6767a0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6767a4` | **BRANCH** | `` | `(ram, 0x6767ac, 1)` | Unconditional jump to target address |
| 57 | `0x6767a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x6767a8` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6767a8` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6767a8` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6767a8` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(unique, 0x10000fed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6767a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000101d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6767ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x6767ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6767ac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6767ac` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6767ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6767b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6767b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6767b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x6767b4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6767b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6767b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x6767b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6767bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x6767bc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6767bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6767c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x6767c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6767c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 81 | `0x6767c4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6767c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6767c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6767c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6767cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 86 | `0x6767cc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6767cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x185, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6767d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x6767d0` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6767d0` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6767d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a1d, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6767d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 93 | `0x6767d4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6767d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x186, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6767d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x6767d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fd, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6767dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 98 | `0x6767dc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6767dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6767e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x6767e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fe, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6767e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 103 | `0x6767e4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6767e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18d, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6767e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6767ec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100026b5, 8)` | Load value from memory address |
| 107 | `0x6767ec` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100026bd, 8)` | Load value from memory address |
| 108 | `0x6767ec` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6767ec` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x100002e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6767ec` | **CAST** | `(unique, 0x100026b5, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 111 | `0x6767ec` | **CAST** | `(unique, 0x100026bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x6767f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 113 | `0x6767f4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6767f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6767f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026c5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 116 | `0x6767f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026cd, 8), (register, 0x5000, 8)` | Store value to memory address |
| 117 | `0x6767f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6767f8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6767f8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6767f8` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6767f8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000305, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6767f8` | **CAST** | `(unique, 0x100026c5, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 123 | `0x6767f8` | **CAST** | `(unique, 0x100026cd, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 124 | `0x6767fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6767fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x676800` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x676800` | **CBRANCH** | `` | `(ram, 0x676834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x676804` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x676804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x676808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x67680c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x67680c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000268d, 8), (unique, 0x10002695, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x67680c` | **COPY** | `(unique, 0x1000268d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 134 | `0x67680c` | **COPY** | `(unique, 0x10002695, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 135 | `0x676810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x676810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x676814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x676814` | **CBRANCH** | `` | `(ram, 0x676834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x676824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 140 | `0x676824` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x676828` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100026d5, 8), (unique, 0x100026dd, 8)` | Integer subtraction |
| 142 | `0x676828` | **CAST** | `(unique, 0x100026d5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 143 | `0x676828` | **CAST** | `(unique, 0x100026dd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 144 | `0x67682c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100026e5, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 145 | `0x67682c` | **CAST** | `(unique, 0x100026e5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 146 | `0x676830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 147 | `0x676830` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x676830` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x676830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x676834` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x676834` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x676834` | **PTRADD** | `(unique, 0x100010a5, 8)` | `(unique, 0x1000109d, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x676834` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(unique, 0x100010a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x676834` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x676834` | **PTRADD** | `(unique, 0x100010bd, 8)` | `(unique, 0x100010b5, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x676834` | **PTRSUB** | `(unique, 0x100010c5, 8)` | `(unique, 0x100010bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x676834` | **LOAD** | `(unique, 0x100010cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100010ad, 8)` | Load value from memory address |
| 158 | `0x676834` | **LOAD** | `(unique, 0x100010d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100010c5, 8)` | Load value from memory address |
| 159 | `0x676834` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x676834` | **PTRADD** | `(unique, 0x1000110d, 8)` | `(unique, 0x10001105, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x676834` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(unique, 0x1000110d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x676834` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x676834` | **PTRADD** | `(unique, 0x10001125, 8)` | `(unique, 0x1000111d, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x676834` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(unique, 0x10001125, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x676834` | **LOAD** | `(unique, 0x10001135, 4)` | `(const, 0x1b1, 4), (unique, 0x10001115, 8)` | Load value from memory address |
| 166 | `0x676834` | **LOAD** | `(unique, 0x10001139, 4)` | `(const, 0x1b1, 4), (unique, 0x1000112d, 8)` | Load value from memory address |
| 167 | `0x676840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e5, 8), (unique, 0x100010cd, 4)` | Store value to memory address |
| 168 | `0x676840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000114d, 8), (unique, 0x10001135, 4)` | Store value to memory address |
| 169 | `0x676840` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x676840` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x676840` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x676840` | **PTRADD** | `(unique, 0x100010dd, 8)` | `(unique, 0x100010d5, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x676840` | **PTRSUB** | `(unique, 0x100010e5, 8)` | `(unique, 0x100010dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x676840` | **PTRSUB** | `(unique, 0x100010ed, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x676840` | **PTRADD** | `(unique, 0x100010f5, 8)` | `(unique, 0x100010ed, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x676840` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(unique, 0x100010f5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x676840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010fd, 8), (unique, 0x100010d1, 4)` | Store value to memory address |
| 178 | `0x676840` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x676840` | **PTRADD** | `(unique, 0x10001145, 8)` | `(unique, 0x1000113d, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x676840` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(unique, 0x10001145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x676840` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x676840` | **PTRADD** | `(unique, 0x1000115d, 8)` | `(unique, 0x10001155, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x676840` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0x1000115d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x676840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001165, 8), (unique, 0x10001139, 4)` | Store value to memory address |
| 185 | `0x676844` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100026ed, 8)` | Load value from memory address |
| 186 | `0x676844` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x676844` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x1000038d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x676844` | **PTRSUB** | `(unique, 0x100011cd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x676844` | **PTRADD** | `(unique, 0x100011d5, 8)` | `(unique, 0x100011cd, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x676844` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(unique, 0x100011d5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x676844` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x676844` | **PTRADD** | `(unique, 0x100011ed, 8)` | `(unique, 0x100011e5, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x676844` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x100011ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x676844` | **LOAD** | `(unique, 0x100011fd, 4)` | `(const, 0x1b1, 4), (unique, 0x100011dd, 8)` | Load value from memory address |
| 195 | `0x676844` | **LOAD** | `(unique, 0x10001201, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f5, 8)` | Load value from memory address |
| 196 | `0x676844` | **CAST** | `(unique, 0x100026ed, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 197 | `0x67684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000117d, 8), (unique, 0x1000270d, 1)` | Store value to memory address |
| 198 | `0x67684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001215, 8), (unique, 0x100011fd, 4)` | Store value to memory address |
| 199 | `0x67684c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67684c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67684c` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x67684c` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001235, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x67684c` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x1000123d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x67684c` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10001245, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x67684c` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x67684c` | **PTRADD** | `(unique, 0x10001175, 8)` | `(unique, 0x1000116d, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x67684c` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0x10001175, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x67684c` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x67684c` | **PTRADD** | `(unique, 0x1000118d, 8)` | `(unique, 0x10001185, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x67684c` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0x1000118d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x67684c` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x67684c` | **PTRADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x1000119d, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x67684c` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0x100011a5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x67684c` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x67684c` | **PTRADD** | `(unique, 0x100011bd, 8)` | `(unique, 0x100011b5, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x67684c` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x100011bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x67684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001195, 8), (unique, 0x1000270e, 1)` | Store value to memory address |
| 218 | `0x67684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000270f, 8), (register, 0x500a, 2)` | Store value to memory address |
| 219 | `0x67684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c5, 8), (register, 0x500c, 4)` | Store value to memory address |
| 220 | `0x67684c` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x67684c` | **PTRADD** | `(unique, 0x1000120d, 8)` | `(unique, 0x10001205, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x67684c` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(unique, 0x1000120d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x67684c` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x67684c` | **PTRADD** | `(unique, 0x10001225, 8)` | `(unique, 0x1000121d, 8), (const, 0x0, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x67684c` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(unique, 0x10001225, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x67684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000122d, 8), (unique, 0x10001201, 4)` | Store value to memory address |
| 227 | `0x67684c` | **INT_RIGHT** | `(unique, 0x10001235, 8)` | `(unique, 0x100026f5, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x67684c` | **INT_RIGHT** | `(unique, 0x1000123d, 8)` | `(unique, 0x100026fd, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 229 | `0x67684c` | **INT_RIGHT** | `(unique, 0x10001245, 8)` | `(unique, 0x10002705, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 230 | `0x67684c` | **CAST** | `(unique, 0x100026f5, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 231 | `0x67684c` | **CAST** | `(unique, 0x100026fd, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 232 | `0x67684c` | **CAST** | `(unique, 0x10002705, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 233 | `0x67684c` | **CAST** | `(unique, 0x1000270d, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 234 | `0x67684c` | **CAST** | `(unique, 0x1000270e, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 235 | `0x67684c` | **CAST** | `(unique, 0x1000270f, 8)` | `(unique, 0x100011ad, 8)` | Type cast without changing bit representation |
| 236 | `0x676850` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002717, 8)` | Load value from memory address |
| 237 | `0x676850` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x676850` | **PTRADD** | `(unique, 0x10000a8d, 8)` | `(unique, 0x100003cd, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x676850` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000a8d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x676850` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x676850` | **PTRADD** | `(unique, 0x100012b5, 8)` | `(unique, 0x100012ad, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x676850` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(unique, 0x100012b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x676850` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x676850` | **PTRADD** | `(unique, 0x100012cd, 8)` | `(unique, 0x100012c5, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x676850` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x100012cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x676850` | **LOAD** | `(unique, 0x100012dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100012bd, 8)` | Load value from memory address |
| 247 | `0x676850` | **LOAD** | `(unique, 0x100012e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100012d5, 8)` | Load value from memory address |
| 248 | `0x676850` | **CAST** | `(unique, 0x10002717, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 249 | `0x676858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000125d, 8), (unique, 0x10002737, 1)` | Store value to memory address |
| 250 | `0x676858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f5, 8), (unique, 0x100012dd, 4)` | Store value to memory address |
| 251 | `0x676858` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x676858` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x676858` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x676858` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001315, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x676858` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x1000131d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x676858` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10001325, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x676858` | **PTRSUB** | `(unique, 0x1000124d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x676858` | **PTRADD** | `(unique, 0x10001255, 8)` | `(unique, 0x1000124d, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x676858` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(unique, 0x10001255, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x676858` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x676858` | **PTRADD** | `(unique, 0x1000126d, 8)` | `(unique, 0x10001265, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x676858` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(unique, 0x1000126d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x676858` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x676858` | **PTRADD** | `(unique, 0x10001285, 8)` | `(unique, 0x1000127d, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x676858` | **PTRSUB** | `(unique, 0x1000128d, 8)` | `(unique, 0x10001285, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x676858` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x676858` | **PTRADD** | `(unique, 0x1000129d, 8)` | `(unique, 0x10001295, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x676858` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(unique, 0x1000129d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x676858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001275, 8), (unique, 0x10002738, 1)` | Store value to memory address |
| 270 | `0x676858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002739, 8), (register, 0x500a, 2)` | Store value to memory address |
| 271 | `0x676858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a5, 8), (register, 0x500c, 4)` | Store value to memory address |
| 272 | `0x676858` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x676858` | **PTRADD** | `(unique, 0x100012ed, 8)` | `(unique, 0x100012e5, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x676858` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(unique, 0x100012ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x676858` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x676858` | **PTRADD** | `(unique, 0x10001305, 8)` | `(unique, 0x100012fd, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x676858` | **PTRSUB** | `(unique, 0x1000130d, 8)` | `(unique, 0x10001305, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x676858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130d, 8), (unique, 0x100012e1, 4)` | Store value to memory address |
| 279 | `0x676858` | **INT_RIGHT** | `(unique, 0x10001315, 8)` | `(unique, 0x1000271f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x676858` | **INT_RIGHT** | `(unique, 0x1000131d, 8)` | `(unique, 0x10002727, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x676858` | **INT_RIGHT** | `(unique, 0x10001325, 8)` | `(unique, 0x1000272f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x676858` | **CAST** | `(unique, 0x1000271f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 283 | `0x676858` | **CAST** | `(unique, 0x10002727, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 284 | `0x676858` | **CAST** | `(unique, 0x1000272f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 285 | `0x676858` | **CAST** | `(unique, 0x10002737, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 286 | `0x676858` | **CAST** | `(unique, 0x10002738, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 287 | `0x676858` | **CAST** | `(unique, 0x10002739, 8)` | `(unique, 0x1000128d, 8)` | Type cast without changing bit representation |
| 288 | `0x67685c` | **PTRSUB** | `(unique, 0x1000132d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x67685c` | **PTRADD** | `(unique, 0x10001335, 8)` | `(unique, 0x1000132d, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x67685c` | **PTRSUB** | `(unique, 0x1000133d, 8)` | `(unique, 0x10001335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x67685c` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x67685c` | **PTRADD** | `(unique, 0x1000134d, 8)` | `(unique, 0x10001345, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x67685c` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(unique, 0x1000134d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x67685c` | **LOAD** | `(unique, 0x1000135d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000133d, 8)` | Load value from memory address |
| 295 | `0x67685c` | **LOAD** | `(unique, 0x10001361, 4)` | `(const, 0x1b1, 4), (unique, 0x10001355, 8)` | Load value from memory address |
| 296 | `0x67685c` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x67685c` | **PTRADD** | `(unique, 0x1000139d, 8)` | `(unique, 0x10001395, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x67685c` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(unique, 0x1000139d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x67685c` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x67685c` | **PTRADD** | `(unique, 0x100013b5, 8)` | `(unique, 0x100013ad, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x67685c` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(unique, 0x100013b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x67685c` | **LOAD** | `(unique, 0x100013c5, 4)` | `(const, 0x1b1, 4), (unique, 0x100013a5, 8)` | Load value from memory address |
| 303 | `0x67685c` | **LOAD** | `(unique, 0x100013c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100013bd, 8)` | Load value from memory address |
| 304 | `0x676860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001375, 8), (unique, 0x1000135d, 4)` | Store value to memory address |
| 305 | `0x676860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013dd, 8), (unique, 0x100013c5, 4)` | Store value to memory address |
| 306 | `0x676860` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x676860` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x676860` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x676860` | **PTRADD** | `(unique, 0x1000136d, 8)` | `(unique, 0x10001365, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x676860` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(unique, 0x1000136d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x676860` | **PTRSUB** | `(unique, 0x1000137d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x676860` | **PTRADD** | `(unique, 0x10001385, 8)` | `(unique, 0x1000137d, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x676860` | **PTRSUB** | `(unique, 0x1000138d, 8)` | `(unique, 0x10001385, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x676860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000138d, 8), (unique, 0x10001361, 4)` | Store value to memory address |
| 315 | `0x676860` | **PTRSUB** | `(unique, 0x100013cd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x676860` | **PTRADD** | `(unique, 0x100013d5, 8)` | `(unique, 0x100013cd, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x676860` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(unique, 0x100013d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x676860` | **PTRSUB** | `(unique, 0x100013e5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x676860` | **PTRADD** | `(unique, 0x100013ed, 8)` | `(unique, 0x100013e5, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x676860` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(unique, 0x100013ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x676860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f5, 8), (unique, 0x100013c9, 4)` | Store value to memory address |
| 322 | `0x676864` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002741, 8)` | Load value from memory address |
| 323 | `0x676864` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x676864` | **PTRADD** | `(unique, 0x10000afd, 8)` | `(unique, 0x1000044d, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x676864` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000afd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x676864` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x676864` | **PTRADD** | `(unique, 0x10001465, 8)` | `(unique, 0x1000145d, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x676864` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0x10001465, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x676864` | **PTRSUB** | `(unique, 0x10001475, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x676864` | **PTRADD** | `(unique, 0x1000147d, 8)` | `(unique, 0x10001475, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x676864` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(unique, 0x1000147d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x676864` | **LOAD** | `(unique, 0x1000148d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000146d, 8)` | Load value from memory address |
| 333 | `0x676864` | **LOAD** | `(unique, 0x10001491, 4)` | `(const, 0x1b1, 4), (unique, 0x10001485, 8)` | Load value from memory address |
| 334 | `0x676864` | **CAST** | `(unique, 0x10002741, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 335 | `0x67686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000140d, 8), (unique, 0x10002761, 1)` | Store value to memory address |
| 336 | `0x67686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014a5, 8), (unique, 0x1000148d, 4)` | Store value to memory address |
| 337 | `0x67686c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67686c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67686c` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x67686c` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100014c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x67686c` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x100014cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x67686c` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100014d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x67686c` | **PTRSUB** | `(unique, 0x100013fd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x67686c` | **PTRADD** | `(unique, 0x10001405, 8)` | `(unique, 0x100013fd, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x67686c` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0x10001405, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x67686c` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x67686c` | **PTRADD** | `(unique, 0x1000141d, 8)` | `(unique, 0x10001415, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x67686c` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0x1000141d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x67686c` | **PTRSUB** | `(unique, 0x1000142d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x67686c` | **PTRADD** | `(unique, 0x10001435, 8)` | `(unique, 0x1000142d, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x67686c` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(unique, 0x10001435, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x67686c` | **PTRSUB** | `(unique, 0x10001445, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x67686c` | **PTRADD** | `(unique, 0x1000144d, 8)` | `(unique, 0x10001445, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x67686c` | **PTRSUB** | `(unique, 0x10001455, 8)` | `(unique, 0x1000144d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x67686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001425, 8), (unique, 0x10002762, 1)` | Store value to memory address |
| 356 | `0x67686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002763, 8), (register, 0x500a, 2)` | Store value to memory address |
| 357 | `0x67686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001455, 8), (register, 0x500c, 4)` | Store value to memory address |
| 358 | `0x67686c` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x67686c` | **PTRADD** | `(unique, 0x1000149d, 8)` | `(unique, 0x10001495, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x67686c` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(unique, 0x1000149d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x67686c` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x67686c` | **PTRADD** | `(unique, 0x100014b5, 8)` | `(unique, 0x100014ad, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x67686c` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(unique, 0x100014b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x67686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014bd, 8), (unique, 0x10001491, 4)` | Store value to memory address |
| 365 | `0x67686c` | **INT_RIGHT** | `(unique, 0x100014c5, 8)` | `(unique, 0x10002749, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x67686c` | **INT_RIGHT** | `(unique, 0x100014cd, 8)` | `(unique, 0x10002751, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x67686c` | **INT_RIGHT** | `(unique, 0x100014d5, 8)` | `(unique, 0x10002759, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 368 | `0x67686c` | **CAST** | `(unique, 0x10002749, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 369 | `0x67686c` | **CAST** | `(unique, 0x10002751, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 370 | `0x67686c` | **CAST** | `(unique, 0x10002759, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 371 | `0x67686c` | **CAST** | `(unique, 0x10002761, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 372 | `0x67686c` | **CAST** | `(unique, 0x10002762, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 373 | `0x67686c` | **CAST** | `(unique, 0x10002763, 8)` | `(unique, 0x1000143d, 8)` | Type cast without changing bit representation |
| 374 | `0x676870` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x676870` | **PTRADD** | `(unique, 0x100014e5, 8)` | `(unique, 0x100014dd, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x676870` | **PTRSUB** | `(unique, 0x100014ed, 8)` | `(unique, 0x100014e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x676870` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x676870` | **PTRADD** | `(unique, 0x100014fd, 8)` | `(unique, 0x100014f5, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x676870` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(unique, 0x100014fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x676870` | **LOAD** | `(unique, 0x1000150d, 4)` | `(const, 0x1b1, 4), (unique, 0x100014ed, 8)` | Load value from memory address |
| 381 | `0x676870` | **LOAD** | `(unique, 0x10001511, 4)` | `(const, 0x1b1, 4), (unique, 0x10001505, 8)` | Load value from memory address |
| 382 | `0x676870` | **PTRSUB** | `(unique, 0x10001545, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x676870` | **PTRADD** | `(unique, 0x1000154d, 8)` | `(unique, 0x10001545, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x676870` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0x1000154d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x676870` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x676870` | **PTRADD** | `(unique, 0x10001565, 8)` | `(unique, 0x1000155d, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x676870` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(unique, 0x10001565, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x676870` | **LOAD** | `(unique, 0x10001575, 4)` | `(const, 0x1b1, 4), (unique, 0x10001555, 8)` | Load value from memory address |
| 389 | `0x676870` | **LOAD** | `(unique, 0x10001579, 4)` | `(const, 0x1b1, 4), (unique, 0x1000156d, 8)` | Load value from memory address |
| 390 | `0x676874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001525, 8), (unique, 0x1000150d, 4)` | Store value to memory address |
| 391 | `0x676874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000158d, 8), (unique, 0x10001575, 4)` | Store value to memory address |
| 392 | `0x676874` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x676874` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x676874` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x676874` | **PTRADD** | `(unique, 0x1000151d, 8)` | `(unique, 0x10001515, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x676874` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(unique, 0x1000151d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x676874` | **PTRSUB** | `(unique, 0x1000152d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x676874` | **PTRADD** | `(unique, 0x10001535, 8)` | `(unique, 0x1000152d, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x676874` | **PTRSUB** | `(unique, 0x1000153d, 8)` | `(unique, 0x10001535, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x676874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000153d, 8), (unique, 0x10001511, 4)` | Store value to memory address |
| 401 | `0x676874` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x676874` | **PTRADD** | `(unique, 0x10001585, 8)` | `(unique, 0x1000157d, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x676874` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(unique, 0x10001585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x676874` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x676874` | **PTRADD** | `(unique, 0x1000159d, 8)` | `(unique, 0x10001595, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x676874` | **PTRSUB** | `(unique, 0x100015a5, 8)` | `(unique, 0x1000159d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x676874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a5, 8), (unique, 0x10001579, 4)` | Store value to memory address |
| 408 | `0x676878` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000276b, 8)` | Load value from memory address |
| 409 | `0x676878` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x676878` | **PTRADD** | `(unique, 0x10000b6d, 8)` | `(unique, 0x100004cd, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x676878` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000b6d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x676878` | **PTRSUB** | `(unique, 0x1000160d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x676878` | **PTRADD** | `(unique, 0x10001615, 8)` | `(unique, 0x1000160d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x676878` | **PTRSUB** | `(unique, 0x1000161d, 8)` | `(unique, 0x10001615, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x676878` | **PTRSUB** | `(unique, 0x10001625, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x676878` | **PTRADD** | `(unique, 0x1000162d, 8)` | `(unique, 0x10001625, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x676878` | **PTRSUB** | `(unique, 0x10001635, 8)` | `(unique, 0x1000162d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x676878` | **LOAD** | `(unique, 0x1000163d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000161d, 8)` | Load value from memory address |
| 419 | `0x676878` | **LOAD** | `(unique, 0x10001641, 4)` | `(const, 0x1b1, 4), (unique, 0x10001635, 8)` | Load value from memory address |
| 420 | `0x676878` | **CAST** | `(unique, 0x1000276b, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 421 | `0x676880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015bd, 8), (unique, 0x1000278b, 1)` | Store value to memory address |
| 422 | `0x676880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001655, 8), (unique, 0x1000163d, 4)` | Store value to memory address |
| 423 | `0x676880` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x676880` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x676880` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x676880` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001675, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x676880` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x1000167d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x676880` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10001685, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x676880` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x676880` | **PTRADD** | `(unique, 0x100015b5, 8)` | `(unique, 0x100015ad, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x676880` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(unique, 0x100015b5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x676880` | **PTRSUB** | `(unique, 0x100015c5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x676880` | **PTRADD** | `(unique, 0x100015cd, 8)` | `(unique, 0x100015c5, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x676880` | **PTRSUB** | `(unique, 0x100015d5, 8)` | `(unique, 0x100015cd, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x676880` | **PTRSUB** | `(unique, 0x100015dd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x676880` | **PTRADD** | `(unique, 0x100015e5, 8)` | `(unique, 0x100015dd, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x676880` | **PTRSUB** | `(unique, 0x100015ed, 8)` | `(unique, 0x100015e5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x676880` | **PTRSUB** | `(unique, 0x100015f5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x676880` | **PTRADD** | `(unique, 0x100015fd, 8)` | `(unique, 0x100015f5, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x676880` | **PTRSUB** | `(unique, 0x10001605, 8)` | `(unique, 0x100015fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x676880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d5, 8), (unique, 0x1000278c, 1)` | Store value to memory address |
| 442 | `0x676880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000278d, 8), (register, 0x500a, 2)` | Store value to memory address |
| 443 | `0x676880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001605, 8), (register, 0x500c, 4)` | Store value to memory address |
| 444 | `0x676880` | **PTRSUB** | `(unique, 0x10001645, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x676880` | **PTRADD** | `(unique, 0x1000164d, 8)` | `(unique, 0x10001645, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x676880` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(unique, 0x1000164d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x676880` | **PTRSUB** | `(unique, 0x1000165d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x676880` | **PTRADD** | `(unique, 0x10001665, 8)` | `(unique, 0x1000165d, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x676880` | **PTRSUB** | `(unique, 0x1000166d, 8)` | `(unique, 0x10001665, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x676880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000166d, 8), (unique, 0x10001641, 4)` | Store value to memory address |
| 451 | `0x676880` | **INT_RIGHT** | `(unique, 0x10001675, 8)` | `(unique, 0x10002773, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 452 | `0x676880` | **INT_RIGHT** | `(unique, 0x1000167d, 8)` | `(unique, 0x1000277b, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 453 | `0x676880` | **INT_RIGHT** | `(unique, 0x10001685, 8)` | `(unique, 0x10002783, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 454 | `0x676880` | **CAST** | `(unique, 0x10002773, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 455 | `0x676880` | **CAST** | `(unique, 0x1000277b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 456 | `0x676880` | **CAST** | `(unique, 0x10002783, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 457 | `0x676880` | **CAST** | `(unique, 0x1000278b, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 458 | `0x676880` | **CAST** | `(unique, 0x1000278c, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 459 | `0x676880` | **CAST** | `(unique, 0x1000278d, 8)` | `(unique, 0x100015ed, 8)` | Type cast without changing bit representation |
| 460 | `0x676884` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x676884` | **PTRADD** | `(unique, 0x10001695, 8)` | `(unique, 0x1000168d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x676884` | **PTRSUB** | `(unique, 0x1000169d, 8)` | `(unique, 0x10001695, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x676884` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x676884` | **PTRADD** | `(unique, 0x100016ad, 8)` | `(unique, 0x100016a5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x676884` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(unique, 0x100016ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x676884` | **LOAD** | `(unique, 0x100016bd, 4)` | `(const, 0x1b1, 4), (unique, 0x1000169d, 8)` | Load value from memory address |
| 467 | `0x676884` | **LOAD** | `(unique, 0x100016c1, 4)` | `(const, 0x1b1, 4), (unique, 0x100016b5, 8)` | Load value from memory address |
| 468 | `0x676884` | **PTRSUB** | `(unique, 0x100016f5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x676884` | **PTRADD** | `(unique, 0x100016fd, 8)` | `(unique, 0x100016f5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x676884` | **PTRSUB** | `(unique, 0x10001705, 8)` | `(unique, 0x100016fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x676884` | **PTRSUB** | `(unique, 0x1000170d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x676884` | **PTRADD** | `(unique, 0x10001715, 8)` | `(unique, 0x1000170d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x676884` | **PTRSUB** | `(unique, 0x1000171d, 8)` | `(unique, 0x10001715, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x676884` | **LOAD** | `(unique, 0x10001725, 4)` | `(const, 0x1b1, 4), (unique, 0x10001705, 8)` | Load value from memory address |
| 475 | `0x676884` | **LOAD** | `(unique, 0x10001729, 4)` | `(const, 0x1b1, 4), (unique, 0x1000171d, 8)` | Load value from memory address |
| 476 | `0x676888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016d5, 8), (unique, 0x100016bd, 4)` | Store value to memory address |
| 477 | `0x676888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000173d, 8), (unique, 0x10001725, 4)` | Store value to memory address |
| 478 | `0x676888` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x676888` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x676888` | **PTRSUB** | `(unique, 0x100016c5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x676888` | **PTRADD** | `(unique, 0x100016cd, 8)` | `(unique, 0x100016c5, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x676888` | **PTRSUB** | `(unique, 0x100016d5, 8)` | `(unique, 0x100016cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x676888` | **PTRSUB** | `(unique, 0x100016dd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x676888` | **PTRADD** | `(unique, 0x100016e5, 8)` | `(unique, 0x100016dd, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x676888` | **PTRSUB** | `(unique, 0x100016ed, 8)` | `(unique, 0x100016e5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x676888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ed, 8), (unique, 0x100016c1, 4)` | Store value to memory address |
| 487 | `0x676888` | **PTRSUB** | `(unique, 0x1000172d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x676888` | **PTRADD** | `(unique, 0x10001735, 8)` | `(unique, 0x1000172d, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x676888` | **PTRSUB** | `(unique, 0x1000173d, 8)` | `(unique, 0x10001735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x676888` | **PTRSUB** | `(unique, 0x10001745, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x676888` | **PTRADD** | `(unique, 0x1000174d, 8)` | `(unique, 0x10001745, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x676888` | **PTRSUB** | `(unique, 0x10001755, 8)` | `(unique, 0x1000174d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x676888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001755, 8), (unique, 0x10001729, 4)` | Store value to memory address |
| 494 | `0x67688c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002795, 8)` | Load value from memory address |
| 495 | `0x67688c` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x67688c` | **PTRADD** | `(unique, 0x10000bdd, 8)` | `(unique, 0x1000054d, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x67688c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000bdd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x67688c` | **PTRSUB** | `(unique, 0x100017bd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x67688c` | **PTRADD** | `(unique, 0x100017c5, 8)` | `(unique, 0x100017bd, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x67688c` | **PTRSUB** | `(unique, 0x100017cd, 8)` | `(unique, 0x100017c5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x67688c` | **PTRSUB** | `(unique, 0x100017d5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x67688c` | **PTRADD** | `(unique, 0x100017dd, 8)` | `(unique, 0x100017d5, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x67688c` | **PTRSUB** | `(unique, 0x100017e5, 8)` | `(unique, 0x100017dd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x67688c` | **LOAD** | `(unique, 0x100017ed, 4)` | `(const, 0x1b1, 4), (unique, 0x100017cd, 8)` | Load value from memory address |
| 505 | `0x67688c` | **LOAD** | `(unique, 0x100017f1, 4)` | `(const, 0x1b1, 4), (unique, 0x100017e5, 8)` | Load value from memory address |
| 506 | `0x67688c` | **CAST** | `(unique, 0x10002795, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 507 | `0x676894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000176d, 8), (unique, 0x100027b5, 1)` | Store value to memory address |
| 508 | `0x676894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001805, 8), (unique, 0x100017ed, 4)` | Store value to memory address |
| 509 | `0x676894` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x676894` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x676894` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x676894` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001825, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 513 | `0x676894` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x1000182d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 514 | `0x676894` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10001835, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x676894` | **PTRSUB** | `(unique, 0x1000175d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x676894` | **PTRADD** | `(unique, 0x10001765, 8)` | `(unique, 0x1000175d, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x676894` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(unique, 0x10001765, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x676894` | **PTRSUB** | `(unique, 0x10001775, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x676894` | **PTRADD** | `(unique, 0x1000177d, 8)` | `(unique, 0x10001775, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x676894` | **PTRSUB** | `(unique, 0x10001785, 8)` | `(unique, 0x1000177d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x676894` | **PTRSUB** | `(unique, 0x1000178d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x676894` | **PTRADD** | `(unique, 0x10001795, 8)` | `(unique, 0x1000178d, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x676894` | **PTRSUB** | `(unique, 0x1000179d, 8)` | `(unique, 0x10001795, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x676894` | **PTRSUB** | `(unique, 0x100017a5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x676894` | **PTRADD** | `(unique, 0x100017ad, 8)` | `(unique, 0x100017a5, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x676894` | **PTRSUB** | `(unique, 0x100017b5, 8)` | `(unique, 0x100017ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x676894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001785, 8), (unique, 0x100027b6, 1)` | Store value to memory address |
| 528 | `0x676894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027b7, 8), (register, 0x500a, 2)` | Store value to memory address |
| 529 | `0x676894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017b5, 8), (register, 0x500c, 4)` | Store value to memory address |
| 530 | `0x676894` | **PTRSUB** | `(unique, 0x100017f5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x676894` | **PTRADD** | `(unique, 0x100017fd, 8)` | `(unique, 0x100017f5, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x676894` | **PTRSUB** | `(unique, 0x10001805, 8)` | `(unique, 0x100017fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x676894` | **PTRSUB** | `(unique, 0x1000180d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x676894` | **PTRADD** | `(unique, 0x10001815, 8)` | `(unique, 0x1000180d, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x676894` | **PTRSUB** | `(unique, 0x1000181d, 8)` | `(unique, 0x10001815, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x676894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000181d, 8), (unique, 0x100017f1, 4)` | Store value to memory address |
| 537 | `0x676894` | **INT_RIGHT** | `(unique, 0x10001825, 8)` | `(unique, 0x1000279d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 538 | `0x676894` | **INT_RIGHT** | `(unique, 0x1000182d, 8)` | `(unique, 0x100027a5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x676894` | **INT_RIGHT** | `(unique, 0x10001835, 8)` | `(unique, 0x100027ad, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 540 | `0x676894` | **CAST** | `(unique, 0x1000279d, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 541 | `0x676894` | **CAST** | `(unique, 0x100027a5, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 542 | `0x676894` | **CAST** | `(unique, 0x100027ad, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 543 | `0x676894` | **CAST** | `(unique, 0x100027b5, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 544 | `0x676894` | **CAST** | `(unique, 0x100027b6, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 545 | `0x676894` | **CAST** | `(unique, 0x100027b7, 8)` | `(unique, 0x1000179d, 8)` | Type cast without changing bit representation |
| 546 | `0x676898` | **PTRSUB** | `(unique, 0x1000183d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x676898` | **PTRADD** | `(unique, 0x10001845, 8)` | `(unique, 0x1000183d, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x676898` | **PTRSUB** | `(unique, 0x1000184d, 8)` | `(unique, 0x10001845, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x676898` | **PTRSUB** | `(unique, 0x10001855, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x676898` | **PTRADD** | `(unique, 0x1000185d, 8)` | `(unique, 0x10001855, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x676898` | **PTRSUB** | `(unique, 0x10001865, 8)` | `(unique, 0x1000185d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x676898` | **LOAD** | `(unique, 0x1000186d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000184d, 8)` | Load value from memory address |
| 553 | `0x676898` | **LOAD** | `(unique, 0x10001871, 4)` | `(const, 0x1b1, 4), (unique, 0x10001865, 8)` | Load value from memory address |
| 554 | `0x676898` | **PTRSUB** | `(unique, 0x100018a5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x676898` | **PTRADD** | `(unique, 0x100018ad, 8)` | `(unique, 0x100018a5, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x676898` | **PTRSUB** | `(unique, 0x100018b5, 8)` | `(unique, 0x100018ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x676898` | **PTRSUB** | `(unique, 0x100018bd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x676898` | **PTRADD** | `(unique, 0x100018c5, 8)` | `(unique, 0x100018bd, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x676898` | **PTRSUB** | `(unique, 0x100018cd, 8)` | `(unique, 0x100018c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x676898` | **LOAD** | `(unique, 0x100018d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100018b5, 8)` | Load value from memory address |
| 561 | `0x676898` | **LOAD** | `(unique, 0x100018d9, 4)` | `(const, 0x1b1, 4), (unique, 0x100018cd, 8)` | Load value from memory address |
| 562 | `0x67689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001885, 8), (unique, 0x1000186d, 4)` | Store value to memory address |
| 563 | `0x67689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018ed, 8), (unique, 0x100018d5, 4)` | Store value to memory address |
| 564 | `0x67689c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67689c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67689c` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x67689c` | **PTRADD** | `(unique, 0x1000187d, 8)` | `(unique, 0x10001875, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x67689c` | **PTRSUB** | `(unique, 0x10001885, 8)` | `(unique, 0x1000187d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x67689c` | **PTRSUB** | `(unique, 0x1000188d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x67689c` | **PTRADD** | `(unique, 0x10001895, 8)` | `(unique, 0x1000188d, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x67689c` | **PTRSUB** | `(unique, 0x1000189d, 8)` | `(unique, 0x10001895, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x67689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000189d, 8), (unique, 0x10001871, 4)` | Store value to memory address |
| 573 | `0x67689c` | **PTRSUB** | `(unique, 0x100018dd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x67689c` | **PTRADD** | `(unique, 0x100018e5, 8)` | `(unique, 0x100018dd, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x67689c` | **PTRSUB** | `(unique, 0x100018ed, 8)` | `(unique, 0x100018e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x67689c` | **PTRSUB** | `(unique, 0x100018f5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x67689c` | **PTRADD** | `(unique, 0x100018fd, 8)` | `(unique, 0x100018f5, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x67689c` | **PTRSUB** | `(unique, 0x10001905, 8)` | `(unique, 0x100018fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x67689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001905, 8), (unique, 0x100018d9, 4)` | Store value to memory address |
| 580 | `0x6768a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100027bf, 8)` | Load value from memory address |
| 581 | `0x6768a0` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x6768a0` | **PTRADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x100005cd, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x6768a0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000c4d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6768a0` | **PTRSUB** | `(unique, 0x1000196d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6768a0` | **PTRADD** | `(unique, 0x10001975, 8)` | `(unique, 0x1000196d, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x6768a0` | **PTRSUB** | `(unique, 0x1000197d, 8)` | `(unique, 0x10001975, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6768a0` | **PTRSUB** | `(unique, 0x10001985, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6768a0` | **PTRADD** | `(unique, 0x1000198d, 8)` | `(unique, 0x10001985, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x6768a0` | **PTRSUB** | `(unique, 0x10001995, 8)` | `(unique, 0x1000198d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6768a0` | **LOAD** | `(unique, 0x1000199d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000197d, 8)` | Load value from memory address |
| 591 | `0x6768a0` | **LOAD** | `(unique, 0x100019a1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001995, 8)` | Load value from memory address |
| 592 | `0x6768a0` | **CAST** | `(unique, 0x100027bf, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 593 | `0x6768a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000191d, 8), (unique, 0x100027df, 1)` | Store value to memory address |
| 594 | `0x6768a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b5, 8), (unique, 0x1000199d, 4)` | Store value to memory address |
| 595 | `0x6768a8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6768a8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6768a8` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x6768a8` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100019d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 599 | `0x6768a8` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x100019dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 600 | `0x6768a8` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100019e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 601 | `0x6768a8` | **PTRSUB** | `(unique, 0x1000190d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6768a8` | **PTRADD** | `(unique, 0x10001915, 8)` | `(unique, 0x1000190d, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x6768a8` | **PTRSUB** | `(unique, 0x1000191d, 8)` | `(unique, 0x10001915, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6768a8` | **PTRSUB** | `(unique, 0x10001925, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6768a8` | **PTRADD** | `(unique, 0x1000192d, 8)` | `(unique, 0x10001925, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x6768a8` | **PTRSUB** | `(unique, 0x10001935, 8)` | `(unique, 0x1000192d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x6768a8` | **PTRSUB** | `(unique, 0x1000193d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6768a8` | **PTRADD** | `(unique, 0x10001945, 8)` | `(unique, 0x1000193d, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x6768a8` | **PTRSUB** | `(unique, 0x1000194d, 8)` | `(unique, 0x10001945, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6768a8` | **PTRSUB** | `(unique, 0x10001955, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6768a8` | **PTRADD** | `(unique, 0x1000195d, 8)` | `(unique, 0x10001955, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x6768a8` | **PTRSUB** | `(unique, 0x10001965, 8)` | `(unique, 0x1000195d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x6768a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001935, 8), (unique, 0x100027e0, 1)` | Store value to memory address |
| 614 | `0x6768a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027e1, 8), (register, 0x500a, 2)` | Store value to memory address |
| 615 | `0x6768a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001965, 8), (register, 0x500c, 4)` | Store value to memory address |
| 616 | `0x6768a8` | **PTRSUB** | `(unique, 0x100019a5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x6768a8` | **PTRADD** | `(unique, 0x100019ad, 8)` | `(unique, 0x100019a5, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x6768a8` | **PTRSUB** | `(unique, 0x100019b5, 8)` | `(unique, 0x100019ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6768a8` | **PTRSUB** | `(unique, 0x100019bd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6768a8` | **PTRADD** | `(unique, 0x100019c5, 8)` | `(unique, 0x100019bd, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x6768a8` | **PTRSUB** | `(unique, 0x100019cd, 8)` | `(unique, 0x100019c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x6768a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019cd, 8), (unique, 0x100019a1, 4)` | Store value to memory address |
| 623 | `0x6768a8` | **INT_RIGHT** | `(unique, 0x100019d5, 8)` | `(unique, 0x100027c7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 624 | `0x6768a8` | **INT_RIGHT** | `(unique, 0x100019dd, 8)` | `(unique, 0x100027cf, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 625 | `0x6768a8` | **INT_RIGHT** | `(unique, 0x100019e5, 8)` | `(unique, 0x100027d7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 626 | `0x6768a8` | **CAST** | `(unique, 0x100027c7, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 627 | `0x6768a8` | **CAST** | `(unique, 0x100027cf, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 628 | `0x6768a8` | **CAST** | `(unique, 0x100027d7, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 629 | `0x6768a8` | **CAST** | `(unique, 0x100027df, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 630 | `0x6768a8` | **CAST** | `(unique, 0x100027e0, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 631 | `0x6768a8` | **CAST** | `(unique, 0x100027e1, 8)` | `(unique, 0x1000194d, 8)` | Type cast without changing bit representation |
| 632 | `0x6768ac` | **PTRSUB** | `(unique, 0x100019ed, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6768ac` | **PTRADD** | `(unique, 0x100019f5, 8)` | `(unique, 0x100019ed, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x6768ac` | **PTRSUB** | `(unique, 0x100019fd, 8)` | `(unique, 0x100019f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6768ac` | **PTRSUB** | `(unique, 0x10001a05, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x6768ac` | **PTRADD** | `(unique, 0x10001a0d, 8)` | `(unique, 0x10001a05, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x6768ac` | **PTRSUB** | `(unique, 0x10001a15, 8)` | `(unique, 0x10001a0d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x6768ac` | **LOAD** | `(unique, 0x10001a1d, 4)` | `(const, 0x1b1, 4), (unique, 0x100019fd, 8)` | Load value from memory address |
| 639 | `0x6768ac` | **LOAD** | `(unique, 0x10001a21, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a15, 8)` | Load value from memory address |
| 640 | `0x6768ac` | **PTRSUB** | `(unique, 0x10001a55, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6768ac` | **PTRADD** | `(unique, 0x10001a5d, 8)` | `(unique, 0x10001a55, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x6768ac` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(unique, 0x10001a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6768ac` | **PTRSUB** | `(unique, 0x10001a6d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6768ac` | **PTRADD** | `(unique, 0x10001a75, 8)` | `(unique, 0x10001a6d, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x6768ac` | **PTRSUB** | `(unique, 0x10001a7d, 8)` | `(unique, 0x10001a75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6768ac` | **LOAD** | `(unique, 0x10001a85, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a65, 8)` | Load value from memory address |
| 647 | `0x6768ac` | **LOAD** | `(unique, 0x10001a89, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a7d, 8)` | Load value from memory address |
| 648 | `0x6768b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a35, 8), (unique, 0x10001a1d, 4)` | Store value to memory address |
| 649 | `0x6768b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a9d, 8), (unique, 0x10001a85, 4)` | Store value to memory address |
| 650 | `0x6768b0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6768b0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6768b0` | **PTRSUB** | `(unique, 0x10001a25, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x6768b0` | **PTRADD** | `(unique, 0x10001a2d, 8)` | `(unique, 0x10001a25, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x6768b0` | **PTRSUB** | `(unique, 0x10001a35, 8)` | `(unique, 0x10001a2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x6768b0` | **PTRSUB** | `(unique, 0x10001a3d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6768b0` | **PTRADD** | `(unique, 0x10001a45, 8)` | `(unique, 0x10001a3d, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x6768b0` | **PTRSUB** | `(unique, 0x10001a4d, 8)` | `(unique, 0x10001a45, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6768b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a4d, 8), (unique, 0x10001a21, 4)` | Store value to memory address |
| 659 | `0x6768b0` | **PTRSUB** | `(unique, 0x10001a8d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x6768b0` | **PTRADD** | `(unique, 0x10001a95, 8)` | `(unique, 0x10001a8d, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x6768b0` | **PTRSUB** | `(unique, 0x10001a9d, 8)` | `(unique, 0x10001a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6768b0` | **PTRSUB** | `(unique, 0x10001aa5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6768b0` | **PTRADD** | `(unique, 0x10001aad, 8)` | `(unique, 0x10001aa5, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x6768b0` | **PTRSUB** | `(unique, 0x10001ab5, 8)` | `(unique, 0x10001aad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6768b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab5, 8), (unique, 0x10001a89, 4)` | Store value to memory address |
| 666 | `0x6768b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100027e9, 8)` | Load value from memory address |
| 667 | `0x6768b4` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x6768b4` | **PTRADD** | `(unique, 0x10000cbd, 8)` | `(unique, 0x1000064d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x6768b4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000cbd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x6768b4` | **PTRSUB** | `(unique, 0x10001b1d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6768b4` | **PTRADD** | `(unique, 0x10001b25, 8)` | `(unique, 0x10001b1d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x6768b4` | **PTRSUB** | `(unique, 0x10001b2d, 8)` | `(unique, 0x10001b25, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6768b4` | **PTRSUB** | `(unique, 0x10001b35, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6768b4` | **PTRADD** | `(unique, 0x10001b3d, 8)` | `(unique, 0x10001b35, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x6768b4` | **PTRSUB** | `(unique, 0x10001b45, 8)` | `(unique, 0x10001b3d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6768b4` | **LOAD** | `(unique, 0x10001b4d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b2d, 8)` | Load value from memory address |
| 677 | `0x6768b4` | **LOAD** | `(unique, 0x10001b51, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b45, 8)` | Load value from memory address |
| 678 | `0x6768b4` | **CAST** | `(unique, 0x100027e9, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 679 | `0x6768bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001acd, 8), (unique, 0x10002809, 1)` | Store value to memory address |
| 680 | `0x6768bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b65, 8), (unique, 0x10001b4d, 4)` | Store value to memory address |
| 681 | `0x6768bc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6768bc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6768bc` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 684 | `0x6768bc` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001b85, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x6768bc` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x10001b8d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 686 | `0x6768bc` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10001b95, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 687 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001abd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6768bc` | **PTRADD** | `(unique, 0x10001ac5, 8)` | `(unique, 0x10001abd, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001acd, 8)` | `(unique, 0x10001ac5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001ad5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6768bc` | **PTRADD** | `(unique, 0x10001add, 8)` | `(unique, 0x10001ad5, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001ae5, 8)` | `(unique, 0x10001add, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001aed, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6768bc` | **PTRADD** | `(unique, 0x10001af5, 8)` | `(unique, 0x10001aed, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001afd, 8)` | `(unique, 0x10001af5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001b05, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x6768bc` | **PTRADD** | `(unique, 0x10001b0d, 8)` | `(unique, 0x10001b05, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001b15, 8)` | `(unique, 0x10001b0d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6768bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ae5, 8), (unique, 0x1000280a, 1)` | Store value to memory address |
| 700 | `0x6768bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000280b, 8), (register, 0x500a, 2)` | Store value to memory address |
| 701 | `0x6768bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b15, 8), (register, 0x500c, 4)` | Store value to memory address |
| 702 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001b55, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x6768bc` | **PTRADD** | `(unique, 0x10001b5d, 8)` | `(unique, 0x10001b55, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001b65, 8)` | `(unique, 0x10001b5d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001b6d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x6768bc` | **PTRADD** | `(unique, 0x10001b75, 8)` | `(unique, 0x10001b6d, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x6768bc` | **PTRSUB** | `(unique, 0x10001b7d, 8)` | `(unique, 0x10001b75, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6768bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b7d, 8), (unique, 0x10001b51, 4)` | Store value to memory address |
| 709 | `0x6768bc` | **INT_RIGHT** | `(unique, 0x10001b85, 8)` | `(unique, 0x100027f1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 710 | `0x6768bc` | **INT_RIGHT** | `(unique, 0x10001b8d, 8)` | `(unique, 0x100027f9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 711 | `0x6768bc` | **INT_RIGHT** | `(unique, 0x10001b95, 8)` | `(unique, 0x10002801, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 712 | `0x6768bc` | **CAST** | `(unique, 0x100027f1, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 713 | `0x6768bc` | **CAST** | `(unique, 0x100027f9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 714 | `0x6768bc` | **CAST** | `(unique, 0x10002801, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 715 | `0x6768bc` | **CAST** | `(unique, 0x10002809, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 716 | `0x6768bc` | **CAST** | `(unique, 0x1000280a, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 717 | `0x6768bc` | **CAST** | `(unique, 0x1000280b, 8)` | `(unique, 0x10001afd, 8)` | Type cast without changing bit representation |
| 718 | `0x6768c0` | **PTRSUB** | `(unique, 0x10001b9d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x6768c0` | **PTRADD** | `(unique, 0x10001ba5, 8)` | `(unique, 0x10001b9d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x6768c0` | **PTRSUB** | `(unique, 0x10001bad, 8)` | `(unique, 0x10001ba5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6768c0` | **PTRSUB** | `(unique, 0x10001bb5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6768c0` | **PTRADD** | `(unique, 0x10001bbd, 8)` | `(unique, 0x10001bb5, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x6768c0` | **PTRSUB** | `(unique, 0x10001bc5, 8)` | `(unique, 0x10001bbd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x6768c0` | **LOAD** | `(unique, 0x10001bcd, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bad, 8)` | Load value from memory address |
| 725 | `0x6768c0` | **LOAD** | `(unique, 0x10001bd1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bc5, 8)` | Load value from memory address |
| 726 | `0x6768c0` | **PTRSUB** | `(unique, 0x10001c05, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x6768c0` | **PTRADD** | `(unique, 0x10001c0d, 8)` | `(unique, 0x10001c05, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x6768c0` | **PTRSUB** | `(unique, 0x10001c15, 8)` | `(unique, 0x10001c0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x6768c0` | **PTRSUB** | `(unique, 0x10001c1d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6768c0` | **PTRADD** | `(unique, 0x10001c25, 8)` | `(unique, 0x10001c1d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x6768c0` | **PTRSUB** | `(unique, 0x10001c2d, 8)` | `(unique, 0x10001c25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6768c0` | **LOAD** | `(unique, 0x10001c35, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c15, 8)` | Load value from memory address |
| 733 | `0x6768c0` | **LOAD** | `(unique, 0x10001c39, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c2d, 8)` | Load value from memory address |
| 734 | `0x6768c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001be5, 8), (unique, 0x10001bcd, 4)` | Store value to memory address |
| 735 | `0x6768c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c4d, 8), (unique, 0x10001c35, 4)` | Store value to memory address |
| 736 | `0x6768c4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6768c4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6768c4` | **PTRSUB** | `(unique, 0x10001bd5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x6768c4` | **PTRADD** | `(unique, 0x10001bdd, 8)` | `(unique, 0x10001bd5, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x6768c4` | **PTRSUB** | `(unique, 0x10001be5, 8)` | `(unique, 0x10001bdd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6768c4` | **PTRSUB** | `(unique, 0x10001bed, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x6768c4` | **PTRADD** | `(unique, 0x10001bf5, 8)` | `(unique, 0x10001bed, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x6768c4` | **PTRSUB** | `(unique, 0x10001bfd, 8)` | `(unique, 0x10001bf5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6768c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bfd, 8), (unique, 0x10001bd1, 4)` | Store value to memory address |
| 745 | `0x6768c4` | **PTRSUB** | `(unique, 0x10001c3d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6768c4` | **PTRADD** | `(unique, 0x10001c45, 8)` | `(unique, 0x10001c3d, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x6768c4` | **PTRSUB** | `(unique, 0x10001c4d, 8)` | `(unique, 0x10001c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x6768c4` | **PTRSUB** | `(unique, 0x10001c55, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x6768c4` | **PTRADD** | `(unique, 0x10001c5d, 8)` | `(unique, 0x10001c55, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x6768c4` | **PTRSUB** | `(unique, 0x10001c65, 8)` | `(unique, 0x10001c5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x6768c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c65, 8), (unique, 0x10001c39, 4)` | Store value to memory address |
| 752 | `0x6768c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002813, 8)` | Load value from memory address |
| 753 | `0x6768c8` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6768c8` | **PTRADD** | `(unique, 0x10000d2d, 8)` | `(unique, 0x100006cd, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x6768c8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000d2d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x6768c8` | **PTRSUB** | `(unique, 0x10001ccd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6768c8` | **PTRADD** | `(unique, 0x10001cd5, 8)` | `(unique, 0x10001ccd, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x6768c8` | **PTRSUB** | `(unique, 0x10001cdd, 8)` | `(unique, 0x10001cd5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x6768c8` | **PTRSUB** | `(unique, 0x10001ce5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6768c8` | **PTRADD** | `(unique, 0x10001ced, 8)` | `(unique, 0x10001ce5, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x6768c8` | **PTRSUB** | `(unique, 0x10001cf5, 8)` | `(unique, 0x10001ced, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x6768c8` | **LOAD** | `(unique, 0x10001cfd, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cdd, 8)` | Load value from memory address |
| 763 | `0x6768c8` | **LOAD** | `(unique, 0x10001d01, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cf5, 8)` | Load value from memory address |
| 764 | `0x6768c8` | **CAST** | `(unique, 0x10002813, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 765 | `0x6768d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c7d, 8), (unique, 0x10002833, 1)` | Store value to memory address |
| 766 | `0x6768d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d15, 8), (unique, 0x10001cfd, 4)` | Store value to memory address |
| 767 | `0x6768d0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6768d0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6768d0` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x6768d0` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001d35, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x6768d0` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x10001d3d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 772 | `0x6768d0` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10001d45, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 773 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001c6d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x6768d0` | **PTRADD** | `(unique, 0x10001c75, 8)` | `(unique, 0x10001c6d, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001c7d, 8)` | `(unique, 0x10001c75, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001c85, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6768d0` | **PTRADD** | `(unique, 0x10001c8d, 8)` | `(unique, 0x10001c85, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001c95, 8)` | `(unique, 0x10001c8d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001c9d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6768d0` | **PTRADD** | `(unique, 0x10001ca5, 8)` | `(unique, 0x10001c9d, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001cad, 8)` | `(unique, 0x10001ca5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001cb5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6768d0` | **PTRADD** | `(unique, 0x10001cbd, 8)` | `(unique, 0x10001cb5, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001cc5, 8)` | `(unique, 0x10001cbd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x6768d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c95, 8), (unique, 0x10002834, 1)` | Store value to memory address |
| 786 | `0x6768d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002835, 8), (register, 0x500a, 2)` | Store value to memory address |
| 787 | `0x6768d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cc5, 8), (register, 0x500c, 4)` | Store value to memory address |
| 788 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001d05, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x6768d0` | **PTRADD** | `(unique, 0x10001d0d, 8)` | `(unique, 0x10001d05, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001d15, 8)` | `(unique, 0x10001d0d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001d1d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x6768d0` | **PTRADD** | `(unique, 0x10001d25, 8)` | `(unique, 0x10001d1d, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x6768d0` | **PTRSUB** | `(unique, 0x10001d2d, 8)` | `(unique, 0x10001d25, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x6768d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d2d, 8), (unique, 0x10001d01, 4)` | Store value to memory address |
| 795 | `0x6768d0` | **INT_RIGHT** | `(unique, 0x10001d35, 8)` | `(unique, 0x1000281b, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 796 | `0x6768d0` | **INT_RIGHT** | `(unique, 0x10001d3d, 8)` | `(unique, 0x10002823, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 797 | `0x6768d0` | **INT_RIGHT** | `(unique, 0x10001d45, 8)` | `(unique, 0x1000282b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 798 | `0x6768d0` | **CAST** | `(unique, 0x1000281b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 799 | `0x6768d0` | **CAST** | `(unique, 0x10002823, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 800 | `0x6768d0` | **CAST** | `(unique, 0x1000282b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 801 | `0x6768d0` | **CAST** | `(unique, 0x10002833, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 802 | `0x6768d0` | **CAST** | `(unique, 0x10002834, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 803 | `0x6768d0` | **CAST** | `(unique, 0x10002835, 8)` | `(unique, 0x10001cad, 8)` | Type cast without changing bit representation |
| 804 | `0x6768d4` | **PTRSUB** | `(unique, 0x10001d4d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x6768d4` | **PTRADD** | `(unique, 0x10001d55, 8)` | `(unique, 0x10001d4d, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x6768d4` | **PTRSUB** | `(unique, 0x10001d5d, 8)` | `(unique, 0x10001d55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x6768d4` | **PTRSUB** | `(unique, 0x10001d65, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6768d4` | **PTRADD** | `(unique, 0x10001d6d, 8)` | `(unique, 0x10001d65, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x6768d4` | **PTRSUB** | `(unique, 0x10001d75, 8)` | `(unique, 0x10001d6d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x6768d4` | **LOAD** | `(unique, 0x10001d7d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d5d, 8)` | Load value from memory address |
| 811 | `0x6768d4` | **LOAD** | `(unique, 0x10001d81, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d75, 8)` | Load value from memory address |
| 812 | `0x6768d4` | **PTRSUB** | `(unique, 0x10001db5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x6768d4` | **PTRADD** | `(unique, 0x10001dbd, 8)` | `(unique, 0x10001db5, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x6768d4` | **PTRSUB** | `(unique, 0x10001dc5, 8)` | `(unique, 0x10001dbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6768d4` | **PTRSUB** | `(unique, 0x10001dcd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x6768d4` | **PTRADD** | `(unique, 0x10001dd5, 8)` | `(unique, 0x10001dcd, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x6768d4` | **PTRSUB** | `(unique, 0x10001ddd, 8)` | `(unique, 0x10001dd5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x6768d4` | **LOAD** | `(unique, 0x10001de5, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc5, 8)` | Load value from memory address |
| 819 | `0x6768d4` | **LOAD** | `(unique, 0x10001de9, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ddd, 8)` | Load value from memory address |
| 820 | `0x6768d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d95, 8), (unique, 0x10001d7d, 4)` | Store value to memory address |
| 821 | `0x6768d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dfd, 8), (unique, 0x10001de5, 4)` | Store value to memory address |
| 822 | `0x6768d8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6768d8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6768d8` | **PTRSUB** | `(unique, 0x10001d85, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x6768d8` | **PTRADD** | `(unique, 0x10001d8d, 8)` | `(unique, 0x10001d85, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x6768d8` | **PTRSUB** | `(unique, 0x10001d95, 8)` | `(unique, 0x10001d8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6768d8` | **PTRSUB** | `(unique, 0x10001d9d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6768d8` | **PTRADD** | `(unique, 0x10001da5, 8)` | `(unique, 0x10001d9d, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x6768d8` | **PTRSUB** | `(unique, 0x10001dad, 8)` | `(unique, 0x10001da5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x6768d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dad, 8), (unique, 0x10001d81, 4)` | Store value to memory address |
| 831 | `0x6768d8` | **PTRSUB** | `(unique, 0x10001ded, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x6768d8` | **PTRADD** | `(unique, 0x10001df5, 8)` | `(unique, 0x10001ded, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x6768d8` | **PTRSUB** | `(unique, 0x10001dfd, 8)` | `(unique, 0x10001df5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6768d8` | **PTRSUB** | `(unique, 0x10001e05, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x6768d8` | **PTRADD** | `(unique, 0x10001e0d, 8)` | `(unique, 0x10001e05, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x6768d8` | **PTRSUB** | `(unique, 0x10001e15, 8)` | `(unique, 0x10001e0d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x6768d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e15, 8), (unique, 0x10001de9, 4)` | Store value to memory address |
| 838 | `0x6768dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000283d, 8)` | Load value from memory address |
| 839 | `0x6768dc` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x6768dc` | **PTRADD** | `(unique, 0x10000d9d, 8)` | `(unique, 0x1000074d, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x6768dc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000d9d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6768dc` | **PTRSUB** | `(unique, 0x10001e7d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x6768dc` | **PTRADD** | `(unique, 0x10001e85, 8)` | `(unique, 0x10001e7d, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x6768dc` | **PTRSUB** | `(unique, 0x10001e8d, 8)` | `(unique, 0x10001e85, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x6768dc` | **PTRSUB** | `(unique, 0x10001e95, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x6768dc` | **PTRADD** | `(unique, 0x10001e9d, 8)` | `(unique, 0x10001e95, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x6768dc` | **PTRSUB** | `(unique, 0x10001ea5, 8)` | `(unique, 0x10001e9d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x6768dc` | **LOAD** | `(unique, 0x10001ead, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e8d, 8)` | Load value from memory address |
| 849 | `0x6768dc` | **LOAD** | `(unique, 0x10001eb1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ea5, 8)` | Load value from memory address |
| 850 | `0x6768dc` | **CAST** | `(unique, 0x1000283d, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 851 | `0x6768e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e2d, 8), (unique, 0x1000285d, 1)` | Store value to memory address |
| 852 | `0x6768e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ec5, 8), (unique, 0x10001ead, 4)` | Store value to memory address |
| 853 | `0x6768e4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6768e4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6768e4` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 856 | `0x6768e4` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10001ee5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 857 | `0x6768e4` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x10001eed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 858 | `0x6768e4` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10001ef5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 859 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x6768e4` | **PTRADD** | `(unique, 0x10001e25, 8)` | `(unique, 0x10001e1d, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001e2d, 8)` | `(unique, 0x10001e25, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001e35, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6768e4` | **PTRADD** | `(unique, 0x10001e3d, 8)` | `(unique, 0x10001e35, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001e45, 8)` | `(unique, 0x10001e3d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001e4d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x6768e4` | **PTRADD** | `(unique, 0x10001e55, 8)` | `(unique, 0x10001e4d, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001e5d, 8)` | `(unique, 0x10001e55, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001e65, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6768e4` | **PTRADD** | `(unique, 0x10001e6d, 8)` | `(unique, 0x10001e65, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001e75, 8)` | `(unique, 0x10001e6d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6768e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e45, 8), (unique, 0x1000285e, 1)` | Store value to memory address |
| 872 | `0x6768e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000285f, 8), (register, 0x500a, 2)` | Store value to memory address |
| 873 | `0x6768e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e75, 8), (register, 0x500c, 4)` | Store value to memory address |
| 874 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001eb5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x6768e4` | **PTRADD** | `(unique, 0x10001ebd, 8)` | `(unique, 0x10001eb5, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001ec5, 8)` | `(unique, 0x10001ebd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001ecd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x6768e4` | **PTRADD** | `(unique, 0x10001ed5, 8)` | `(unique, 0x10001ecd, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x6768e4` | **PTRSUB** | `(unique, 0x10001edd, 8)` | `(unique, 0x10001ed5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x6768e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001edd, 8), (unique, 0x10001eb1, 4)` | Store value to memory address |
| 881 | `0x6768e4` | **INT_RIGHT** | `(unique, 0x10001ee5, 8)` | `(unique, 0x10002845, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 882 | `0x6768e4` | **INT_RIGHT** | `(unique, 0x10001eed, 8)` | `(unique, 0x1000284d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 883 | `0x6768e4` | **INT_RIGHT** | `(unique, 0x10001ef5, 8)` | `(unique, 0x10002855, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 884 | `0x6768e4` | **CAST** | `(unique, 0x10002845, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 885 | `0x6768e4` | **CAST** | `(unique, 0x1000284d, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 886 | `0x6768e4` | **CAST** | `(unique, 0x10002855, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 887 | `0x6768e4` | **CAST** | `(unique, 0x1000285d, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 888 | `0x6768e4` | **CAST** | `(unique, 0x1000285e, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 889 | `0x6768e4` | **CAST** | `(unique, 0x1000285f, 8)` | `(unique, 0x10001e5d, 8)` | Type cast without changing bit representation |
| 890 | `0x6768e8` | **PTRSUB** | `(unique, 0x10001efd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x6768e8` | **PTRADD** | `(unique, 0x10001f05, 8)` | `(unique, 0x10001efd, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 892 | `0x6768e8` | **PTRSUB** | `(unique, 0x10001f0d, 8)` | `(unique, 0x10001f05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6768e8` | **PTRSUB** | `(unique, 0x10001f15, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x6768e8` | **PTRADD** | `(unique, 0x10001f1d, 8)` | `(unique, 0x10001f15, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x6768e8` | **PTRSUB** | `(unique, 0x10001f25, 8)` | `(unique, 0x10001f1d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x6768e8` | **LOAD** | `(unique, 0x10001f2d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f0d, 8)` | Load value from memory address |
| 897 | `0x6768e8` | **LOAD** | `(unique, 0x10001f31, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f25, 8)` | Load value from memory address |
| 898 | `0x6768e8` | **PTRSUB** | `(unique, 0x10001f65, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x6768e8` | **PTRADD** | `(unique, 0x10001f6d, 8)` | `(unique, 0x10001f65, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x6768e8` | **PTRSUB** | `(unique, 0x10001f75, 8)` | `(unique, 0x10001f6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6768e8` | **PTRSUB** | `(unique, 0x10001f7d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x6768e8` | **PTRADD** | `(unique, 0x10001f85, 8)` | `(unique, 0x10001f7d, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x6768e8` | **PTRSUB** | `(unique, 0x10001f8d, 8)` | `(unique, 0x10001f85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6768e8` | **LOAD** | `(unique, 0x10001f95, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f75, 8)` | Load value from memory address |
| 905 | `0x6768e8` | **LOAD** | `(unique, 0x10001f99, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f8d, 8)` | Load value from memory address |
| 906 | `0x6768f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f45, 8), (unique, 0x10001f2d, 4)` | Store value to memory address |
| 907 | `0x6768f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fad, 8), (unique, 0x10001f95, 4)` | Store value to memory address |
| 908 | `0x6768f0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6768f0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6768f0` | **PTRSUB** | `(unique, 0x10001f35, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x6768f0` | **PTRADD** | `(unique, 0x10001f3d, 8)` | `(unique, 0x10001f35, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x6768f0` | **PTRSUB** | `(unique, 0x10001f45, 8)` | `(unique, 0x10001f3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x6768f0` | **PTRSUB** | `(unique, 0x10001f4d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x6768f0` | **PTRADD** | `(unique, 0x10001f55, 8)` | `(unique, 0x10001f4d, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x6768f0` | **PTRSUB** | `(unique, 0x10001f5d, 8)` | `(unique, 0x10001f55, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x6768f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f5d, 8), (unique, 0x10001f31, 4)` | Store value to memory address |
| 917 | `0x6768f0` | **PTRSUB** | `(unique, 0x10001f9d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x6768f0` | **PTRADD** | `(unique, 0x10001fa5, 8)` | `(unique, 0x10001f9d, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x6768f0` | **PTRSUB** | `(unique, 0x10001fad, 8)` | `(unique, 0x10001fa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6768f0` | **PTRSUB** | `(unique, 0x10001fb5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x6768f0` | **PTRADD** | `(unique, 0x10001fbd, 8)` | `(unique, 0x10001fb5, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x6768f0` | **PTRSUB** | `(unique, 0x10001fc5, 8)` | `(unique, 0x10001fbd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x6768f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fc5, 8), (unique, 0x10001f99, 4)` | Store value to memory address |
| 924 | `0x6768f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002867, 8)` | Load value from memory address |
| 925 | `0x6768f4` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x6768f4` | **PTRADD** | `(unique, 0x10000e0d, 8)` | `(unique, 0x100007cd, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x6768f4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000e0d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x6768f4` | **PTRSUB** | `(unique, 0x1000202d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x6768f4` | **PTRADD** | `(unique, 0x10002035, 8)` | `(unique, 0x1000202d, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x6768f4` | **PTRSUB** | `(unique, 0x1000203d, 8)` | `(unique, 0x10002035, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x6768f4` | **PTRSUB** | `(unique, 0x10002045, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x6768f4` | **PTRADD** | `(unique, 0x1000204d, 8)` | `(unique, 0x10002045, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x6768f4` | **PTRSUB** | `(unique, 0x10002055, 8)` | `(unique, 0x1000204d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x6768f4` | **LOAD** | `(unique, 0x1000205d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000203d, 8)` | Load value from memory address |
| 935 | `0x6768f4` | **LOAD** | `(unique, 0x10002061, 4)` | `(const, 0x1b1, 4), (unique, 0x10002055, 8)` | Load value from memory address |
| 936 | `0x6768f4` | **CAST** | `(unique, 0x10002867, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 937 | `0x6768fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fdd, 8), (unique, 0x10002887, 1)` | Store value to memory address |
| 938 | `0x6768fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002075, 8), (unique, 0x1000205d, 4)` | Store value to memory address |
| 939 | `0x6768fc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6768fc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6768fc` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 942 | `0x6768fc` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10002095, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 943 | `0x6768fc` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x1000209d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 944 | `0x6768fc` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100020a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 945 | `0x6768fc` | **PTRSUB** | `(unique, 0x10001fcd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x6768fc` | **PTRADD** | `(unique, 0x10001fd5, 8)` | `(unique, 0x10001fcd, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 947 | `0x6768fc` | **PTRSUB** | `(unique, 0x10001fdd, 8)` | `(unique, 0x10001fd5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x6768fc` | **PTRSUB** | `(unique, 0x10001fe5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6768fc` | **PTRADD** | `(unique, 0x10001fed, 8)` | `(unique, 0x10001fe5, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x6768fc` | **PTRSUB** | `(unique, 0x10001ff5, 8)` | `(unique, 0x10001fed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x6768fc` | **PTRSUB** | `(unique, 0x10001ffd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x6768fc` | **PTRADD** | `(unique, 0x10002005, 8)` | `(unique, 0x10001ffd, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x6768fc` | **PTRSUB** | `(unique, 0x1000200d, 8)` | `(unique, 0x10002005, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x6768fc` | **PTRSUB** | `(unique, 0x10002015, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x6768fc` | **PTRADD** | `(unique, 0x1000201d, 8)` | `(unique, 0x10002015, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x6768fc` | **PTRSUB** | `(unique, 0x10002025, 8)` | `(unique, 0x1000201d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x6768fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ff5, 8), (unique, 0x10002888, 1)` | Store value to memory address |
| 958 | `0x6768fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002889, 8), (register, 0x500a, 2)` | Store value to memory address |
| 959 | `0x6768fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002025, 8), (register, 0x500c, 4)` | Store value to memory address |
| 960 | `0x6768fc` | **PTRSUB** | `(unique, 0x10002065, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6768fc` | **PTRADD** | `(unique, 0x1000206d, 8)` | `(unique, 0x10002065, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x6768fc` | **PTRSUB** | `(unique, 0x10002075, 8)` | `(unique, 0x1000206d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x6768fc` | **PTRSUB** | `(unique, 0x1000207d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x6768fc` | **PTRADD** | `(unique, 0x10002085, 8)` | `(unique, 0x1000207d, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x6768fc` | **PTRSUB** | `(unique, 0x1000208d, 8)` | `(unique, 0x10002085, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x6768fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000208d, 8), (unique, 0x10002061, 4)` | Store value to memory address |
| 967 | `0x6768fc` | **INT_RIGHT** | `(unique, 0x10002095, 8)` | `(unique, 0x1000286f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 968 | `0x6768fc` | **INT_RIGHT** | `(unique, 0x1000209d, 8)` | `(unique, 0x10002877, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 969 | `0x6768fc` | **INT_RIGHT** | `(unique, 0x100020a5, 8)` | `(unique, 0x1000287f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 970 | `0x6768fc` | **CAST** | `(unique, 0x1000286f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 971 | `0x6768fc` | **CAST** | `(unique, 0x10002877, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 972 | `0x6768fc` | **CAST** | `(unique, 0x1000287f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 973 | `0x6768fc` | **CAST** | `(unique, 0x10002887, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 974 | `0x6768fc` | **CAST** | `(unique, 0x10002888, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 975 | `0x6768fc` | **CAST** | `(unique, 0x10002889, 8)` | `(unique, 0x1000200d, 8)` | Type cast without changing bit representation |
| 976 | `0x676900` | **PTRSUB** | `(unique, 0x100020ad, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x676900` | **PTRADD** | `(unique, 0x100020b5, 8)` | `(unique, 0x100020ad, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x676900` | **PTRSUB** | `(unique, 0x100020bd, 8)` | `(unique, 0x100020b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x676900` | **PTRSUB** | `(unique, 0x100020c5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x676900` | **PTRADD** | `(unique, 0x100020cd, 8)` | `(unique, 0x100020c5, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x676900` | **PTRSUB** | `(unique, 0x100020d5, 8)` | `(unique, 0x100020cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x676900` | **LOAD** | `(unique, 0x100020dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100020bd, 8)` | Load value from memory address |
| 983 | `0x676900` | **LOAD** | `(unique, 0x100020e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100020d5, 8)` | Load value from memory address |
| 984 | `0x676900` | **PTRSUB** | `(unique, 0x10002115, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x676900` | **PTRADD** | `(unique, 0x1000211d, 8)` | `(unique, 0x10002115, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 986 | `0x676900` | **PTRSUB** | `(unique, 0x10002125, 8)` | `(unique, 0x1000211d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x676900` | **PTRSUB** | `(unique, 0x1000212d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x676900` | **PTRADD** | `(unique, 0x10002135, 8)` | `(unique, 0x1000212d, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x676900` | **PTRSUB** | `(unique, 0x1000213d, 8)` | `(unique, 0x10002135, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x676900` | **LOAD** | `(unique, 0x10002145, 4)` | `(const, 0x1b1, 4), (unique, 0x10002125, 8)` | Load value from memory address |
| 991 | `0x676900` | **LOAD** | `(unique, 0x10002149, 4)` | `(const, 0x1b1, 4), (unique, 0x1000213d, 8)` | Load value from memory address |
| 992 | `0x676904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020f5, 8), (unique, 0x100020dd, 4)` | Store value to memory address |
| 993 | `0x676904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000215d, 8), (unique, 0x10002145, 4)` | Store value to memory address |
| 994 | `0x676904` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x676904` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x676904` | **PTRSUB** | `(unique, 0x100020e5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x676904` | **PTRADD** | `(unique, 0x100020ed, 8)` | `(unique, 0x100020e5, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x676904` | **PTRSUB** | `(unique, 0x100020f5, 8)` | `(unique, 0x100020ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x676904` | **PTRSUB** | `(unique, 0x100020fd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x676904` | **PTRADD** | `(unique, 0x10002105, 8)` | `(unique, 0x100020fd, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x676904` | **PTRSUB** | `(unique, 0x1000210d, 8)` | `(unique, 0x10002105, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x676904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000210d, 8), (unique, 0x100020e1, 4)` | Store value to memory address |
| 1003 | `0x676904` | **PTRSUB** | `(unique, 0x1000214d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x676904` | **PTRADD** | `(unique, 0x10002155, 8)` | `(unique, 0x1000214d, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x676904` | **PTRSUB** | `(unique, 0x1000215d, 8)` | `(unique, 0x10002155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x676904` | **PTRSUB** | `(unique, 0x10002165, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x676904` | **PTRADD** | `(unique, 0x1000216d, 8)` | `(unique, 0x10002165, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x676904` | **PTRSUB** | `(unique, 0x10002175, 8)` | `(unique, 0x1000216d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x676904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002175, 8), (unique, 0x10002149, 4)` | Store value to memory address |
| 1010 | `0x676908` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002891, 8)` | Load value from memory address |
| 1011 | `0x676908` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x676908` | **PTRADD** | `(unique, 0x10000e6d, 8)` | `(unique, 0x1000083d, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x676908` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000e6d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x676908` | **PTRSUB** | `(unique, 0x100021dd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x676908` | **PTRADD** | `(unique, 0x100021e5, 8)` | `(unique, 0x100021dd, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x676908` | **PTRSUB** | `(unique, 0x100021ed, 8)` | `(unique, 0x100021e5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x676908` | **PTRSUB** | `(unique, 0x100021f5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x676908` | **PTRADD** | `(unique, 0x100021fd, 8)` | `(unique, 0x100021f5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x676908` | **PTRSUB** | `(unique, 0x10002205, 8)` | `(unique, 0x100021fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x676908` | **LOAD** | `(unique, 0x1000220d, 4)` | `(const, 0x1b1, 4), (unique, 0x100021ed, 8)` | Load value from memory address |
| 1021 | `0x676908` | **LOAD** | `(unique, 0x10002211, 4)` | `(const, 0x1b1, 4), (unique, 0x10002205, 8)` | Load value from memory address |
| 1022 | `0x676908` | **CAST** | `(unique, 0x10002891, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 1023 | `0x676910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000218d, 8), (unique, 0x100028b1, 1)` | Store value to memory address |
| 1024 | `0x676910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002225, 8), (unique, 0x1000220d, 4)` | Store value to memory address |
| 1025 | `0x676910` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x676910` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x676910` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1028 | `0x676910` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10002245, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1029 | `0x676910` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x1000224d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1030 | `0x676910` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10002255, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1031 | `0x676910` | **PTRSUB** | `(unique, 0x1000217d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x676910` | **PTRADD** | `(unique, 0x10002185, 8)` | `(unique, 0x1000217d, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x676910` | **PTRSUB** | `(unique, 0x1000218d, 8)` | `(unique, 0x10002185, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x676910` | **PTRSUB** | `(unique, 0x10002195, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x676910` | **PTRADD** | `(unique, 0x1000219d, 8)` | `(unique, 0x10002195, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x676910` | **PTRSUB** | `(unique, 0x100021a5, 8)` | `(unique, 0x1000219d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x676910` | **PTRSUB** | `(unique, 0x100021ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x676910` | **PTRADD** | `(unique, 0x100021b5, 8)` | `(unique, 0x100021ad, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x676910` | **PTRSUB** | `(unique, 0x100021bd, 8)` | `(unique, 0x100021b5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x676910` | **PTRSUB** | `(unique, 0x100021c5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x676910` | **PTRADD** | `(unique, 0x100021cd, 8)` | `(unique, 0x100021c5, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x676910` | **PTRSUB** | `(unique, 0x100021d5, 8)` | `(unique, 0x100021cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x676910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021a5, 8), (unique, 0x100028b2, 1)` | Store value to memory address |
| 1044 | `0x676910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100028b3, 8), (register, 0x500a, 2)` | Store value to memory address |
| 1045 | `0x676910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021d5, 8), (register, 0x500c, 4)` | Store value to memory address |
| 1046 | `0x676910` | **PTRSUB** | `(unique, 0x10002215, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x676910` | **PTRADD** | `(unique, 0x1000221d, 8)` | `(unique, 0x10002215, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x676910` | **PTRSUB** | `(unique, 0x10002225, 8)` | `(unique, 0x1000221d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x676910` | **PTRSUB** | `(unique, 0x1000222d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x676910` | **PTRADD** | `(unique, 0x10002235, 8)` | `(unique, 0x1000222d, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x676910` | **PTRSUB** | `(unique, 0x1000223d, 8)` | `(unique, 0x10002235, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x676910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000223d, 8), (unique, 0x10002211, 4)` | Store value to memory address |
| 1053 | `0x676910` | **INT_RIGHT** | `(unique, 0x10002245, 8)` | `(unique, 0x10002899, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1054 | `0x676910` | **INT_RIGHT** | `(unique, 0x1000224d, 8)` | `(unique, 0x100028a1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1055 | `0x676910` | **INT_RIGHT** | `(unique, 0x10002255, 8)` | `(unique, 0x100028a9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1056 | `0x676910` | **CAST** | `(unique, 0x10002899, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1057 | `0x676910` | **CAST** | `(unique, 0x100028a1, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1058 | `0x676910` | **CAST** | `(unique, 0x100028a9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1059 | `0x676910` | **CAST** | `(unique, 0x100028b1, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 1060 | `0x676910` | **CAST** | `(unique, 0x100028b2, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 1061 | `0x676910` | **CAST** | `(unique, 0x100028b3, 8)` | `(unique, 0x100021bd, 8)` | Type cast without changing bit representation |
| 1062 | `0x676914` | **PTRSUB** | `(unique, 0x1000225d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x676914` | **PTRADD** | `(unique, 0x10002265, 8)` | `(unique, 0x1000225d, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x676914` | **PTRSUB** | `(unique, 0x1000226d, 8)` | `(unique, 0x10002265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x676914` | **PTRSUB** | `(unique, 0x10002275, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x676914` | **PTRADD** | `(unique, 0x1000227d, 8)` | `(unique, 0x10002275, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x676914` | **PTRSUB** | `(unique, 0x10002285, 8)` | `(unique, 0x1000227d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x676914` | **LOAD** | `(unique, 0x1000228d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000226d, 8)` | Load value from memory address |
| 1069 | `0x676914` | **LOAD** | `(unique, 0x10002291, 4)` | `(const, 0x1b1, 4), (unique, 0x10002285, 8)` | Load value from memory address |
| 1070 | `0x676914` | **PTRSUB** | `(unique, 0x100022c5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x676914` | **PTRADD** | `(unique, 0x100022cd, 8)` | `(unique, 0x100022c5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1072 | `0x676914` | **PTRSUB** | `(unique, 0x100022d5, 8)` | `(unique, 0x100022cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x676914` | **PTRSUB** | `(unique, 0x100022dd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x676914` | **PTRADD** | `(unique, 0x100022e5, 8)` | `(unique, 0x100022dd, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1075 | `0x676914` | **PTRSUB** | `(unique, 0x100022ed, 8)` | `(unique, 0x100022e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x676914` | **LOAD** | `(unique, 0x100022f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100022d5, 8)` | Load value from memory address |
| 1077 | `0x676914` | **LOAD** | `(unique, 0x100022f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100022ed, 8)` | Load value from memory address |
| 1078 | `0x67691c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022a5, 8), (unique, 0x1000228d, 4)` | Store value to memory address |
| 1079 | `0x67691c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000230d, 8), (unique, 0x100022f5, 4)` | Store value to memory address |
| 1080 | `0x67691c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x67691c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x67691c` | **PTRSUB** | `(unique, 0x10002295, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x67691c` | **PTRADD** | `(unique, 0x1000229d, 8)` | `(unique, 0x10002295, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x67691c` | **PTRSUB** | `(unique, 0x100022a5, 8)` | `(unique, 0x1000229d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x67691c` | **PTRSUB** | `(unique, 0x100022ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x67691c` | **PTRADD** | `(unique, 0x100022b5, 8)` | `(unique, 0x100022ad, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x67691c` | **PTRSUB** | `(unique, 0x100022bd, 8)` | `(unique, 0x100022b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x67691c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022bd, 8), (unique, 0x10002291, 4)` | Store value to memory address |
| 1089 | `0x67691c` | **PTRSUB** | `(unique, 0x100022fd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x67691c` | **PTRADD** | `(unique, 0x10002305, 8)` | `(unique, 0x100022fd, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1091 | `0x67691c` | **PTRSUB** | `(unique, 0x1000230d, 8)` | `(unique, 0x10002305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x67691c` | **PTRSUB** | `(unique, 0x10002315, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x67691c` | **PTRADD** | `(unique, 0x1000231d, 8)` | `(unique, 0x10002315, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x67691c` | **PTRSUB** | `(unique, 0x10002325, 8)` | `(unique, 0x1000231d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x67691c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002325, 8), (unique, 0x100022f9, 4)` | Store value to memory address |
| 1096 | `0x676920` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100028bb, 8)` | Load value from memory address |
| 1097 | `0x676920` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x676920` | **PTRADD** | `(unique, 0x10000edd, 8)` | `(unique, 0x100008bd, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x676920` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000edd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x676920` | **PTRSUB** | `(unique, 0x1000238d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x676920` | **PTRADD** | `(unique, 0x10002395, 8)` | `(unique, 0x1000238d, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x676920` | **PTRSUB** | `(unique, 0x1000239d, 8)` | `(unique, 0x10002395, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x676920` | **PTRSUB** | `(unique, 0x100023a5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x676920` | **PTRADD** | `(unique, 0x100023ad, 8)` | `(unique, 0x100023a5, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x676920` | **PTRSUB** | `(unique, 0x100023b5, 8)` | `(unique, 0x100023ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x676920` | **LOAD** | `(unique, 0x100023bd, 4)` | `(const, 0x1b1, 4), (unique, 0x1000239d, 8)` | Load value from memory address |
| 1107 | `0x676920` | **LOAD** | `(unique, 0x100023c1, 4)` | `(const, 0x1b1, 4), (unique, 0x100023b5, 8)` | Load value from memory address |
| 1108 | `0x676920` | **CAST** | `(unique, 0x100028bb, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 1109 | `0x676928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000233d, 8), (unique, 0x100028db, 1)` | Store value to memory address |
| 1110 | `0x676928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023d5, 8), (unique, 0x100023bd, 4)` | Store value to memory address |
| 1111 | `0x676928` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x676928` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x676928` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1114 | `0x676928` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100023f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1115 | `0x676928` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x100023fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1116 | `0x676928` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10002405, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1117 | `0x676928` | **PTRSUB** | `(unique, 0x1000232d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x676928` | **PTRADD** | `(unique, 0x10002335, 8)` | `(unique, 0x1000232d, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x676928` | **PTRSUB** | `(unique, 0x1000233d, 8)` | `(unique, 0x10002335, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x676928` | **PTRSUB** | `(unique, 0x10002345, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x676928` | **PTRADD** | `(unique, 0x1000234d, 8)` | `(unique, 0x10002345, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x676928` | **PTRSUB** | `(unique, 0x10002355, 8)` | `(unique, 0x1000234d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x676928` | **PTRSUB** | `(unique, 0x1000235d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x676928` | **PTRADD** | `(unique, 0x10002365, 8)` | `(unique, 0x1000235d, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1125 | `0x676928` | **PTRSUB** | `(unique, 0x1000236d, 8)` | `(unique, 0x10002365, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x676928` | **PTRSUB** | `(unique, 0x10002375, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x676928` | **PTRADD** | `(unique, 0x1000237d, 8)` | `(unique, 0x10002375, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1128 | `0x676928` | **PTRSUB** | `(unique, 0x10002385, 8)` | `(unique, 0x1000237d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x676928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002355, 8), (unique, 0x100028dc, 1)` | Store value to memory address |
| 1130 | `0x676928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100028dd, 8), (register, 0x500a, 2)` | Store value to memory address |
| 1131 | `0x676928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002385, 8), (register, 0x500c, 4)` | Store value to memory address |
| 1132 | `0x676928` | **PTRSUB** | `(unique, 0x100023c5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x676928` | **PTRADD** | `(unique, 0x100023cd, 8)` | `(unique, 0x100023c5, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x676928` | **PTRSUB** | `(unique, 0x100023d5, 8)` | `(unique, 0x100023cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x676928` | **PTRSUB** | `(unique, 0x100023dd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x676928` | **PTRADD** | `(unique, 0x100023e5, 8)` | `(unique, 0x100023dd, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x676928` | **PTRSUB** | `(unique, 0x100023ed, 8)` | `(unique, 0x100023e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x676928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023ed, 8), (unique, 0x100023c1, 4)` | Store value to memory address |
| 1139 | `0x676928` | **INT_RIGHT** | `(unique, 0x100023f5, 8)` | `(unique, 0x100028c3, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1140 | `0x676928` | **INT_RIGHT** | `(unique, 0x100023fd, 8)` | `(unique, 0x100028cb, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1141 | `0x676928` | **INT_RIGHT** | `(unique, 0x10002405, 8)` | `(unique, 0x100028d3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1142 | `0x676928` | **CAST** | `(unique, 0x100028c3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1143 | `0x676928` | **CAST** | `(unique, 0x100028cb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1144 | `0x676928` | **CAST** | `(unique, 0x100028d3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1145 | `0x676928` | **CAST** | `(unique, 0x100028db, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 1146 | `0x676928` | **CAST** | `(unique, 0x100028dc, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 1147 | `0x676928` | **CAST** | `(unique, 0x100028dd, 8)` | `(unique, 0x1000236d, 8)` | Type cast without changing bit representation |
| 1148 | `0x67692c` | **PTRSUB** | `(unique, 0x1000240d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x67692c` | **PTRADD** | `(unique, 0x10002415, 8)` | `(unique, 0x1000240d, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x67692c` | **PTRSUB** | `(unique, 0x1000241d, 8)` | `(unique, 0x10002415, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x67692c` | **PTRSUB** | `(unique, 0x10002425, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x67692c` | **PTRADD** | `(unique, 0x1000242d, 8)` | `(unique, 0x10002425, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x67692c` | **PTRSUB** | `(unique, 0x10002435, 8)` | `(unique, 0x1000242d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x67692c` | **LOAD** | `(unique, 0x1000243d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000241d, 8)` | Load value from memory address |
| 1155 | `0x67692c` | **LOAD** | `(unique, 0x10002441, 4)` | `(const, 0x1b1, 4), (unique, 0x10002435, 8)` | Load value from memory address |
| 1156 | `0x67692c` | **PTRSUB** | `(unique, 0x10002475, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x67692c` | **PTRADD** | `(unique, 0x1000247d, 8)` | `(unique, 0x10002475, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x67692c` | **PTRSUB** | `(unique, 0x10002485, 8)` | `(unique, 0x1000247d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x67692c` | **PTRSUB** | `(unique, 0x1000248d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x67692c` | **PTRADD** | `(unique, 0x10002495, 8)` | `(unique, 0x1000248d, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x67692c` | **PTRSUB** | `(unique, 0x1000249d, 8)` | `(unique, 0x10002495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x67692c` | **LOAD** | `(unique, 0x100024a5, 4)` | `(const, 0x1b1, 4), (unique, 0x10002485, 8)` | Load value from memory address |
| 1163 | `0x67692c` | **LOAD** | `(unique, 0x100024a9, 4)` | `(const, 0x1b1, 4), (unique, 0x1000249d, 8)` | Load value from memory address |
| 1164 | `0x676934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002455, 8), (unique, 0x1000243d, 4)` | Store value to memory address |
| 1165 | `0x676934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024bd, 8), (unique, 0x100024a5, 4)` | Store value to memory address |
| 1166 | `0x676934` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x676934` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x676934` | **PTRSUB** | `(unique, 0x10002445, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x676934` | **PTRADD** | `(unique, 0x1000244d, 8)` | `(unique, 0x10002445, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x676934` | **PTRSUB** | `(unique, 0x10002455, 8)` | `(unique, 0x1000244d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x676934` | **PTRSUB** | `(unique, 0x1000245d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x676934` | **PTRADD** | `(unique, 0x10002465, 8)` | `(unique, 0x1000245d, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x676934` | **PTRSUB** | `(unique, 0x1000246d, 8)` | `(unique, 0x10002465, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x676934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000246d, 8), (unique, 0x10002441, 4)` | Store value to memory address |
| 1175 | `0x676934` | **PTRSUB** | `(unique, 0x100024ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x676934` | **PTRADD** | `(unique, 0x100024b5, 8)` | `(unique, 0x100024ad, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x676934` | **PTRSUB** | `(unique, 0x100024bd, 8)` | `(unique, 0x100024b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x676934` | **PTRSUB** | `(unique, 0x100024c5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x676934` | **PTRADD** | `(unique, 0x100024cd, 8)` | `(unique, 0x100024c5, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x676934` | **PTRSUB** | `(unique, 0x100024d5, 8)` | `(unique, 0x100024cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x676934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024d5, 8), (unique, 0x100024a9, 4)` | Store value to memory address |
| 1182 | `0x67693c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100028e5, 8)` | Load value from memory address |
| 1183 | `0x67693c` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x67693c` | **PTRADD** | `(unique, 0x10000f4d, 8)` | `(unique, 0x1000093d, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x67693c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000f4d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x67693c` | **PTRSUB** | `(unique, 0x1000253d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x67693c` | **PTRADD** | `(unique, 0x10002545, 8)` | `(unique, 0x1000253d, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1188 | `0x67693c` | **PTRSUB** | `(unique, 0x1000254d, 8)` | `(unique, 0x10002545, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x67693c` | **PTRSUB** | `(unique, 0x10002555, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x67693c` | **PTRADD** | `(unique, 0x1000255d, 8)` | `(unique, 0x10002555, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1191 | `0x67693c` | **PTRSUB** | `(unique, 0x10002565, 8)` | `(unique, 0x1000255d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x67693c` | **LOAD** | `(unique, 0x1000256d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000254d, 8)` | Load value from memory address |
| 1193 | `0x67693c` | **LOAD** | `(unique, 0x10002571, 4)` | `(const, 0x1b1, 4), (unique, 0x10002565, 8)` | Load value from memory address |
| 1194 | `0x67693c` | **CAST** | `(unique, 0x100028e5, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 1195 | `0x676944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024ed, 8), (unique, 0x10002905, 1)` | Store value to memory address |
| 1196 | `0x676944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002585, 8), (unique, 0x1000256d, 4)` | Store value to memory address |
| 1197 | `0x676944` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x676944` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x676944` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1200 | `0x676944` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100025a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1201 | `0x676944` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x100025ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1202 | `0x676944` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100025b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1203 | `0x676944` | **PTRSUB** | `(unique, 0x100024dd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x676944` | **PTRADD** | `(unique, 0x100024e5, 8)` | `(unique, 0x100024dd, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1205 | `0x676944` | **PTRSUB** | `(unique, 0x100024ed, 8)` | `(unique, 0x100024e5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x676944` | **PTRSUB** | `(unique, 0x100024f5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x676944` | **PTRADD** | `(unique, 0x100024fd, 8)` | `(unique, 0x100024f5, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x676944` | **PTRSUB** | `(unique, 0x10002505, 8)` | `(unique, 0x100024fd, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x676944` | **PTRSUB** | `(unique, 0x1000250d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x676944` | **PTRADD** | `(unique, 0x10002515, 8)` | `(unique, 0x1000250d, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x676944` | **PTRSUB** | `(unique, 0x1000251d, 8)` | `(unique, 0x10002515, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x676944` | **PTRSUB** | `(unique, 0x10002525, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x676944` | **PTRADD** | `(unique, 0x1000252d, 8)` | `(unique, 0x10002525, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x676944` | **PTRSUB** | `(unique, 0x10002535, 8)` | `(unique, 0x1000252d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x676944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002505, 8), (unique, 0x10002906, 1)` | Store value to memory address |
| 1216 | `0x676944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002907, 8), (register, 0x500a, 2)` | Store value to memory address |
| 1217 | `0x676944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002535, 8), (register, 0x500c, 4)` | Store value to memory address |
| 1218 | `0x676944` | **PTRSUB** | `(unique, 0x10002575, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x676944` | **PTRADD** | `(unique, 0x1000257d, 8)` | `(unique, 0x10002575, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x676944` | **PTRSUB** | `(unique, 0x10002585, 8)` | `(unique, 0x1000257d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x676944` | **PTRSUB** | `(unique, 0x1000258d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x676944` | **PTRADD** | `(unique, 0x10002595, 8)` | `(unique, 0x1000258d, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x676944` | **PTRSUB** | `(unique, 0x1000259d, 8)` | `(unique, 0x10002595, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x676944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000259d, 8), (unique, 0x10002571, 4)` | Store value to memory address |
| 1225 | `0x676944` | **INT_RIGHT** | `(unique, 0x100025a5, 8)` | `(unique, 0x100028ed, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1226 | `0x676944` | **INT_RIGHT** | `(unique, 0x100025ad, 8)` | `(unique, 0x100028f5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1227 | `0x676944` | **INT_RIGHT** | `(unique, 0x100025b5, 8)` | `(unique, 0x100028fd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1228 | `0x676944` | **CAST** | `(unique, 0x100028ed, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1229 | `0x676944` | **CAST** | `(unique, 0x100028f5, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1230 | `0x676944` | **CAST** | `(unique, 0x100028fd, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1231 | `0x676944` | **CAST** | `(unique, 0x10002905, 1)` | `(register, 0x5008, 1)` | Type cast without changing bit representation |
| 1232 | `0x676944` | **CAST** | `(unique, 0x10002906, 1)` | `(register, 0x5009, 1)` | Type cast without changing bit representation |
| 1233 | `0x676944` | **CAST** | `(unique, 0x10002907, 8)` | `(unique, 0x1000251d, 8)` | Type cast without changing bit representation |
| 1234 | `0x676948` | **PTRSUB** | `(unique, 0x100025bd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x676948` | **PTRADD** | `(unique, 0x100025c5, 8)` | `(unique, 0x100025bd, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x676948` | **PTRSUB** | `(unique, 0x100025cd, 8)` | `(unique, 0x100025c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x676948` | **PTRSUB** | `(unique, 0x100025d5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x676948` | **PTRADD** | `(unique, 0x100025dd, 8)` | `(unique, 0x100025d5, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x676948` | **PTRSUB** | `(unique, 0x100025e5, 8)` | `(unique, 0x100025dd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x676948` | **LOAD** | `(unique, 0x100025ed, 4)` | `(const, 0x1b1, 4), (unique, 0x100025cd, 8)` | Load value from memory address |
| 1241 | `0x676948` | **LOAD** | `(unique, 0x100025f1, 4)` | `(const, 0x1b1, 4), (unique, 0x100025e5, 8)` | Load value from memory address |
| 1242 | `0x676948` | **PTRSUB** | `(unique, 0x10002625, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x676948` | **PTRADD** | `(unique, 0x1000262d, 8)` | `(unique, 0x10002625, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1244 | `0x676948` | **PTRSUB** | `(unique, 0x10002635, 8)` | `(unique, 0x1000262d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x676948` | **PTRSUB** | `(unique, 0x1000263d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x676948` | **PTRADD** | `(unique, 0x10002645, 8)` | `(unique, 0x1000263d, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1247 | `0x676948` | **PTRSUB** | `(unique, 0x1000264d, 8)` | `(unique, 0x10002645, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x676948` | **LOAD** | `(unique, 0x10002655, 4)` | `(const, 0x1b1, 4), (unique, 0x10002635, 8)` | Load value from memory address |
| 1249 | `0x676948` | **LOAD** | `(unique, 0x10002659, 4)` | `(const, 0x1b1, 4), (unique, 0x1000264d, 8)` | Load value from memory address |
| 1250 | `0x676950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002605, 8), (unique, 0x100025ed, 4)` | Store value to memory address |
| 1251 | `0x676950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000266d, 8), (unique, 0x10002655, 4)` | Store value to memory address |
| 1252 | `0x676950` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x676950` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x676950` | **PTRSUB** | `(unique, 0x100025f5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x676950` | **PTRADD** | `(unique, 0x100025fd, 8)` | `(unique, 0x100025f5, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x676950` | **PTRSUB** | `(unique, 0x10002605, 8)` | `(unique, 0x100025fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x676950` | **PTRSUB** | `(unique, 0x1000260d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x676950` | **PTRADD** | `(unique, 0x10002615, 8)` | `(unique, 0x1000260d, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1259 | `0x676950` | **PTRSUB** | `(unique, 0x1000261d, 8)` | `(unique, 0x10002615, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x676950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000261d, 8), (unique, 0x100025f1, 4)` | Store value to memory address |
| 1261 | `0x676950` | **PTRSUB** | `(unique, 0x1000265d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x676950` | **PTRADD** | `(unique, 0x10002665, 8)` | `(unique, 0x1000265d, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x676950` | **PTRSUB** | `(unique, 0x1000266d, 8)` | `(unique, 0x10002665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x676950` | **PTRSUB** | `(unique, 0x10002675, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x676950` | **PTRADD** | `(unique, 0x1000267d, 8)` | `(unique, 0x10002675, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1266 | `0x676950` | **PTRSUB** | `(unique, 0x10002685, 8)` | `(unique, 0x1000267d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x676950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002685, 8), (unique, 0x10002659, 4)` | Store value to memory address |
| 1268 | `0x67695c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1269 | `0x67695c` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar6 | (unique, 0x10001139, 4) | ? | — | 1371 | 1378 | 7 |
| eVar6 | (unique, 0x100013c9, 4) | ? | — | 1475 | 1482 | 7 |
| eVar6 | (unique, 0x10001579, 4) | ? | — | 1542 | 1549 | 7 |
| eVar6 | (unique, 0x10001729, 4) | ? | — | 1609 | 1616 | 7 |
| eVar6 | (unique, 0x100018d9, 4) | ? | — | 1676 | 1683 | 7 |
| eVar6 | (unique, 0x10001a89, 4) | ? | — | 1743 | 1750 | 7 |
| eVar6 | (unique, 0x10001c39, 4) | ? | — | 1810 | 1817 | 7 |
| eVar6 | (unique, 0x10001de9, 4) | ? | — | 1877 | 1884 | 7 |
| eVar6 | (unique, 0x10001f99, 4) | ? | — | 1944 | 1951 | 7 |
| eVar6 | (unique, 0x10002149, 4) | ? | — | 2011 | 2018 | 7 |
| eVar6 | (unique, 0x100022f9, 4) | ? | — | 2078 | 2085 | 7 |
| eVar6 | (unique, 0x100024a9, 4) | ? | — | 2145 | 2152 | 7 |
| eVar6 | (unique, 0x10002659, 4) | ? | — | 2212 | 2219 | 7 |
| uVar7 | (unique, 0x10001201, 4) | ? | — | 1405 | 1412 | 7 |
| uVar7 | (unique, 0x100012e1, 4) | ? | — | 1442 | 1449 | 7 |
| uVar7 | (unique, 0x10001491, 4) | ? | — | 1509 | 1516 | 7 |
| uVar7 | (unique, 0x10001641, 4) | ? | — | 1576 | 1583 | 7 |
| uVar7 | (unique, 0x100017f1, 4) | ? | — | 1643 | 1650 | 7 |
| uVar7 | (unique, 0x100019a1, 4) | ? | — | 1710 | 1717 | 7 |
| uVar7 | (unique, 0x10001b51, 4) | ? | — | 1777 | 1784 | 7 |
| uVar7 | (unique, 0x10001d01, 4) | ? | — | 1844 | 1851 | 7 |
| uVar7 | (unique, 0x10001eb1, 4) | ? | — | 1911 | 1918 | 7 |
| uVar7 | (unique, 0x10002061, 4) | ? | — | 1978 | 1985 | 7 |
| uVar7 | (unique, 0x10002211, 4) | ? | — | 2045 | 2052 | 7 |
| uVar7 | (unique, 0x100023c1, 4) | ? | — | 2112 | 2119 | 7 |
| uVar7 | (unique, 0x10002571, 4) | ? | — | 2179 | 2186 | 7 |
| iVar4 | (unique, 0x100010d1, 4) | ? | — | 1356 | 1363 | 7 |
| iVar4 | (unique, 0x100011fd, 4) | ? | — | 585 | 1404 | 819 |
| iVar4 | (unique, 0x100012dd, 4) | ? | — | 588 | 1441 | 853 |
| iVar4 | (unique, 0x10001361, 4) | ? | — | 1460 | 1467 | 7 |
| iVar4 | (unique, 0x1000148d, 4) | ? | — | 594 | 1508 | 914 |
| iVar4 | (unique, 0x10001511, 4) | ? | — | 1527 | 1534 | 7 |
| iVar4 | (unique, 0x1000163d, 4) | ? | — | 600 | 1575 | 975 |
| iVar4 | (unique, 0x100016c1, 4) | ? | — | 1594 | 1601 | 7 |
| iVar4 | (unique, 0x100017ed, 4) | ? | — | 606 | 1642 | 1036 |
| iVar4 | (unique, 0x10001871, 4) | ? | — | 1661 | 1668 | 7 |
| iVar4 | (unique, 0x1000199d, 4) | ? | — | 612 | 1709 | 1097 |
| iVar4 | (unique, 0x10001a21, 4) | ? | — | 1728 | 1735 | 7 |
| iVar4 | (unique, 0x10001b4d, 4) | ? | — | 618 | 1776 | 1158 |
| iVar4 | (unique, 0x10001bd1, 4) | ? | — | 1795 | 1802 | 7 |
| iVar4 | (unique, 0x10001cfd, 4) | ? | — | 624 | 1843 | 1219 |
| iVar4 | (unique, 0x10001d81, 4) | ? | — | 1862 | 1869 | 7 |
| iVar4 | (unique, 0x10001ead, 4) | ? | — | 630 | 1910 | 1280 |
| iVar4 | (unique, 0x10001f31, 4) | ? | — | 1929 | 1936 | 7 |
| iVar4 | (unique, 0x1000205d, 4) | ? | — | 636 | 1977 | 1341 |
| iVar4 | (unique, 0x100020e1, 4) | ? | — | 1996 | 2003 | 7 |
| iVar4 | (unique, 0x1000220d, 4) | ? | — | 642 | 2044 | 1402 |
| iVar4 | (unique, 0x10002291, 4) | ? | — | 2063 | 2070 | 7 |
| iVar4 | (unique, 0x100023bd, 4) | ? | — | 648 | 2111 | 1463 |
| iVar4 | (unique, 0x10002441, 4) | ? | — | 2130 | 2137 | 7 |
| iVar4 | (unique, 0x1000256d, 4) | ? | — | 654 | 2178 | 1524 |
| iVar4 | (unique, 0x100025f1, 4) | ? | — | 2197 | 2204 | 7 |
| eVar5 | (unique, 0x10001135, 4) | ? | — | 582 | 1370 | 788 |
| eVar5 | (unique, 0x100013c5, 4) | ? | — | 591 | 1474 | 883 |
| eVar5 | (unique, 0x10001575, 4) | ? | — | 597 | 1541 | 944 |
| eVar5 | (unique, 0x10001725, 4) | ? | — | 603 | 1608 | 1005 |
| eVar5 | (unique, 0x100018d5, 4) | ? | — | 609 | 1675 | 1066 |
| eVar5 | (unique, 0x10001a85, 4) | ? | — | 615 | 1742 | 1127 |
| eVar5 | (unique, 0x10001c35, 4) | ? | — | 621 | 1809 | 1188 |
| eVar5 | (unique, 0x10001de5, 4) | ? | — | 627 | 1876 | 1249 |
| eVar5 | (unique, 0x10001f95, 4) | ? | — | 633 | 1943 | 1310 |
| eVar5 | (unique, 0x10002145, 4) | ? | — | 639 | 2010 | 1371 |
| eVar5 | (unique, 0x100022f5, 4) | ? | — | 645 | 2077 | 1432 |
| eVar5 | (unique, 0x100024a5, 4) | ? | — | 651 | 2144 | 1493 |
| eVar5 | (unique, 0x10002655, 4) | ? | — | 657 | 2211 | 1554 |
| fVar10 | (register, 0x5000, 4) | ? | — | 85 | 770 | 685 |
| fVar10 | (register, 0x5000, 4) | ? | — | 82 | 770 | 688 |
| fVar10 | (register, 0x5000, 4) | ? | — | 490 | 770 | 280 |
| uVar11 | (register, 0x5000, 8) | ? | — | 498 | 579 | 81 |
| uVar11 | (register, 0x5008, 8) | ? | — | 503 | 2235 | 1732 |
| uVar11 | (register, 0x5008, 8) | ? | — | 506 | 2242 | 1736 |
| uVar11 | (register, 0x5008, 8) | ? | — | 512 | 2249 | 1737 |
| uVar11 | (register, 0x5008, 8) | ? | — | 518 | 2256 | 1738 |
| uVar11 | (register, 0x5008, 8) | ? | — | 524 | 2263 | 1739 |
| uVar11 | (register, 0x5008, 8) | ? | — | 530 | 2270 | 1740 |
| uVar11 | (register, 0x5008, 8) | ? | — | 536 | 2277 | 1741 |
| uVar11 | (register, 0x5008, 8) | ? | — | 542 | 2284 | 1742 |
| uVar11 | (register, 0x5008, 8) | ? | — | 548 | 2291 | 1743 |
| uVar11 | (register, 0x5008, 8) | ? | — | 554 | 2298 | 1744 |
| uVar11 | (register, 0x5008, 8) | ? | — | 560 | 2305 | 1745 |
| uVar11 | (register, 0x5008, 8) | ? | — | 566 | 2312 | 1746 |
| uVar11 | (register, 0x5008, 8) | ? | — | 572 | 2319 | 1747 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 21 | 878 | 857 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 61 | 888 | 827 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 143 | 2229 | 2086 |
| this | (register, 0x4000, 8) | ? | — | 881 | 2216 | 1335 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 668 | 916 | 248 |
| pCVar2 | (unique, 0x1000268d, 8) | ? | — | 668 | 2220 | 1552 |
| pCVar2 | (unique, 0x10002695, 8) | ? | — | 668 | 2221 | 1553 |
| RVar3 | (unique, 0x10001069, 4) | ? | — | 1341 | 1348 | 7 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 670 | 1337 | 667 |
| pCVar1 | (unique, 0x1000269d, 8) | ? | — | 670 | 2222 | 1552 |
| pCVar1 | (unique, 0x100026a5, 8) | ? | — | 670 | 2223 | 1553 |
| pPed | (register, 0x4008, 8) | ? | — | 874 | 2208 | 1334 |
| uVar12 | (register, 0x5008, 8) | ? | — | 497 | 578 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedSaveStructure * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x6767ac | STORE@0x6767ac |
| pCVar2 | (unique, 0x3b500, 8) | 0x67680c | PTRSUB@0x676810 |
| pCVar1 | (unique, 0x3b500, 8) | 0x67677c | PTRSUB@0x676780, PTRSUB@0x676788, PTRSUB@0x676788 |

### SSA Def-Use Graph

Nodes: 95 | Edges: 483

## Decompiler AST

Nodes: 2552 | Edges: 2551

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x676758 | — |
| block_1 | BlockNode | B1 | 0x67677c | — |
| block_2 | BlockNode | B2 | 0x67677c | — |
| block_3 | BlockNode | B3 | 0x6767a8 | — |
| block_4 | BlockNode | B4 | 0x676798 | — |
| block_5 | BlockNode | B5 | 0x6767ac | — |
| block_6 | BlockNode | B6 | 0x676804 | — |
| block_7 | BlockNode | B7 | 0x67680c | — |
| block_8 | BlockNode | B8 | 0x67680c | — |
| block_9 | BlockNode | B9 | 0x676818 | — |
| block_10 | BlockNode | B10 | 0x676834 | — |
| stmt_0 | StmtNode | load | 0x676768 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x676768 | 1 |
| expr_3 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x676768 | 2 |
| expr_5 | ExprNode | (unique, 0x100009ad, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x676768 | 3 |
| expr_7 | ExprNode | (unique, 0x10000fad, 8) (unique, 0x100009ad, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x676768 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000fad, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x67676c | 5 |
| expr_11 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67676c | 6 |
| expr_13 | ExprNode | (unique, 0x100009bd, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67676c | 7 |
| expr_15 | ExprNode | (unique, 0x10000fbd, 8) (unique, 0x100009bd, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67676c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000fbd, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x676774 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x676778 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x67677c | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x67677c | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000269d, 8), (unique, 0x100026a5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67677c | 13 |
| expr_27 | ExprNode | (unique, 0x1000269d, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67677c | 14 |
| expr_29 | ExprNode | (unique, 0x100026a5, 8) (unique, 0x100026ad, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x67677c | 15 |
| expr_31 | ExprNode | (unique, 0x100026ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x676780 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x676780 | 17 |
| expr_35 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x676780 | 18 |
| expr_37 | ExprNode | (unique, 0x100009cd, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x676780 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009cd, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x676784 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x676784 | 21 |
| expr_43 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x676784 | 22 |
| expr_45 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x676784 | 23 |
| expr_47 | ExprNode | (unique, 0x100009dd, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x676784 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009dd, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x676788 | 25 |
| expr_51 | ExprNode | (unique, 0x10001035, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x676788 | 26 |
| expr_53 | ExprNode | (unique, 0x1000103d, 8) (unique, 0x10001035, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x676788 | 27 |
| expr_55 | ExprNode | (unique, 0x10001045, 8) (unique, 0x1000103d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x676788 | 28 |
| expr_57 | ExprNode | (unique, 0x1000104d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x676788 | 29 |
| expr_59 | ExprNode | (unique, 0x10001055, 8) (unique, 0x1000104d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x676788 | 30 |
| expr_61 | ExprNode | (unique, 0x1000105d, 8) (unique, 0x10001055, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x676788 | 31 |
| expr_63 | ExprNode | (unique, 0x10001065, 4) (const, 0x1b1, 4), (unique, 0x10001045, 8) | — | — |
| stmt_64 | StmtNode | load | 0x676788 | 32 |
| expr_65 | ExprNode | (unique, 0x10001069, 4) (const, 0x1b1, 4), (unique, 0x1000105d, 8) | — | — |
| stmt_66 | StmtNode | store | 0x67678c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000107d, 8), (unique, 0x10001065, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67678c | 34 |
| expr_69 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x3b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67678c | 35 |
| expr_71 | ExprNode | (unique, 0x1000106d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x67678c | 36 |
| expr_73 | ExprNode | (unique, 0x10001075, 8) (unique, 0x1000106d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x67678c | 37 |
| expr_75 | ExprNode | (unique, 0x1000107d, 8) (unique, 0x10001075, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x67678c | 38 |
| expr_77 | ExprNode | (unique, 0x10001085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x67678c | 39 |
| expr_79 | ExprNode | (unique, 0x1000108d, 8) (unique, 0x10001085, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67678c | 40 |
| expr_81 | ExprNode | (unique, 0x10001095, 8) (unique, 0x1000108d, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x67678c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001095, 8), (unique, 0x10001069, 4) | — | — |
| stmt_84 | StmtNode | load | 0x676790 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x676790 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x676790 | 44 |
| expr_89 | ExprNode | (unique, 0x100009fd, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x676790 | 45 |
| expr_91 | ExprNode | (unique, 0x10000fdd, 8) (unique, 0x100009fd, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x676790 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000fdd, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x676794 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x676794 | 48 |
| expr_97 | ExprNode | None (ram, 0x6767a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x676798 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x676798 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x676798 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x676798 | 52 |
| expr_105 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67679c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | call | 0x6767a0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x6767a0 | 55 |
| expr_111 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6767a4 | 56 |
| expr_113 | ExprNode | None (ram, 0x6767ac, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6767a8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6767a8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6767a8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000a0d, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6767a8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000fed, 8) (unique, 0x10000a0d, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6767a8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000101d, 8) (unique, 0x10000fed, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6767a8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000101d, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6767ac | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6767ac | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6767ac | 65 |
| expr_131 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x55, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6767ac | 66 |
| expr_133 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6767ac | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6767b0 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6767b0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6767b4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6767b4 | 71 |
| expr_143 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6767b4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6767b8 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6767b8 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6767bc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6767bc | 76 |
| expr_153 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6767bc | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6767c0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6767c0 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6767c4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6767c4 | 81 |
| expr_163 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x65, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6767c4 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6767c8 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6767c8 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6767cc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6767cc | 86 |
| expr_173 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x6b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6767cc | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x185, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6767d0 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6767d0 | 89 |
| expr_179 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6767d0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000a1d, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6767d0 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a1d, 8), (const, 0x4b, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6767d4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6767d4 | 93 |
| expr_187 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x71, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6767d4 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x186, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6767d8 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6767d8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8fd, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6767dc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6767dc | 98 |
| expr_197 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x77, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6767dc | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6767e0 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6767e0 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8fe, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6767e4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6767e4 | 103 |
| expr_207 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6767e4 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18d, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6767e8 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6767ec | 106 |
| expr_213 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100026b5, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6767ec | 107 |
| expr_215 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100026bd, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6767ec | 108 |
| expr_217 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6767ec | 109 |
| expr_219 | ExprNode | (unique, 0x10000009, 8) (unique, 0x100002e5, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6767ec | 110 |
| expr_221 | ExprNode | (unique, 0x100026b5, 8) (unique, 0x10000009, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6767ec | 111 |
| expr_223 | ExprNode | (unique, 0x100026bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6767f4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6767f4 | 113 |
| expr_227 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x8b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6767f4 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6767f8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100026c5, 8), (register, 0x5008, 8) | — | — |
| stmt_232 | StmtNode | store | 0x6767f8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100026cd, 8), (register, 0x5000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6767f8 | 117 |
| expr_235 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x242, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6767f8 | 118 |
| expr_237 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x243, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6767f8 | 119 |
| expr_239 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6767f8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6767f8 | 121 |
| expr_243 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000305, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6767f8 | 122 |
| expr_245 | ExprNode | (unique, 0x100026c5, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6767f8 | 123 |
| expr_247 | ExprNode | (unique, 0x100026cd, 8) (unique, 0xc400, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6767fc | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6767fc | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x970, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x676800 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x676800 | 127 |
| expr_255 | ExprNode | None (ram, 0x676834, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x676804 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x676804 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x676808 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x67680c | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x67680c | 132 |
| expr_265 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000268d, 8), (unique, 0x10002695, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67680c | 133 |
| expr_267 | ExprNode | (unique, 0x1000268d, 8) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x67680c | 134 |
| expr_269 | ExprNode | (unique, 0x10002695, 8) (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | load | 0x676810 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x676810 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x32, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x676814 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x676814 | 138 |
| expr_277 | ExprNode | None (ram, 0x676834, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | load | 0x676824 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x676824 | 140 |
| expr_281 | ExprNode | (unique, 0x1000032d, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x676828 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x100026d5, 8), (unique, 0x100026dd, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x676828 | 142 |
| expr_285 | ExprNode | (unique, 0x100026d5, 8) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x676828 | 143 |
| expr_287 | ExprNode | (unique, 0x100026dd, 8) (register, 0x4048, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x67682c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x100026e5, 8), (const, 0x6, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x67682c | 145 |
| expr_291 | ExprNode | (unique, 0x100026e5, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | store | 0x676830 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x676830 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x676830 | 148 |
| expr_297 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xb1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x676830 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x676834 | 150 |
| expr_301 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x676834 | 151 |
| expr_303 | ExprNode | (unique, 0x1000109d, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x676834 | 152 |
| expr_305 | ExprNode | (unique, 0x100010a5, 8) (unique, 0x1000109d, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_306 | StmtNode | assignment | 0x676834 | 153 |
| expr_307 | ExprNode | (unique, 0x100010ad, 8) (unique, 0x100010a5, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x676834 | 154 |
| expr_309 | ExprNode | (unique, 0x100010b5, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x676834 | 155 |
| expr_311 | ExprNode | (unique, 0x100010bd, 8) (unique, 0x100010b5, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_312 | StmtNode | assignment | 0x676834 | 156 |
| expr_313 | ExprNode | (unique, 0x100010c5, 8) (unique, 0x100010bd, 8), (const, 0xc, 8) | — | — |
| stmt_314 | StmtNode | load | 0x676834 | 157 |
| expr_315 | ExprNode | (unique, 0x100010cd, 4) (const, 0x1b1, 4), (unique, 0x100010ad, 8) | — | — |
| stmt_316 | StmtNode | load | 0x676834 | 158 |
| expr_317 | ExprNode | (unique, 0x100010d1, 4) (const, 0x1b1, 4), (unique, 0x100010c5, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x676834 | 159 |
| expr_319 | ExprNode | (unique, 0x10001105, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x676834 | 160 |
| expr_321 | ExprNode | (unique, 0x1000110d, 8) (unique, 0x10001105, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_322 | StmtNode | assignment | 0x676834 | 161 |
| expr_323 | ExprNode | (unique, 0x10001115, 8) (unique, 0x1000110d, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x676834 | 162 |
| expr_325 | ExprNode | (unique, 0x1000111d, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x676834 | 163 |
| expr_327 | ExprNode | (unique, 0x10001125, 8) (unique, 0x1000111d, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_328 | StmtNode | assignment | 0x676834 | 164 |
| expr_329 | ExprNode | (unique, 0x1000112d, 8) (unique, 0x10001125, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x676834 | 165 |
| expr_331 | ExprNode | (unique, 0x10001135, 4) (const, 0x1b1, 4), (unique, 0x10001115, 8) | — | — |
| stmt_332 | StmtNode | load | 0x676834 | 166 |
| expr_333 | ExprNode | (unique, 0x10001139, 4) (const, 0x1b1, 4), (unique, 0x1000112d, 8) | — | — |
| stmt_334 | StmtNode | store | 0x676840 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010e5, 8), (unique, 0x100010cd, 4) | — | — |
| stmt_336 | StmtNode | store | 0x676840 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000114d, 8), (unique, 0x10001135, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x676840 | 169 |
| expr_339 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x245, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x676840 | 170 |
| expr_341 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x246, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x676840 | 171 |
| expr_343 | ExprNode | (unique, 0x100010d5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x676840 | 172 |
| expr_345 | ExprNode | (unique, 0x100010dd, 8) (unique, 0x100010d5, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_346 | StmtNode | assignment | 0x676840 | 173 |
| expr_347 | ExprNode | (unique, 0x100010e5, 8) (unique, 0x100010dd, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x676840 | 174 |
| expr_349 | ExprNode | (unique, 0x100010ed, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x676840 | 175 |
| expr_351 | ExprNode | (unique, 0x100010f5, 8) (unique, 0x100010ed, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_352 | StmtNode | assignment | 0x676840 | 176 |
| expr_353 | ExprNode | (unique, 0x100010fd, 8) (unique, 0x100010f5, 8), (const, 0xc, 8) | — | — |
| stmt_354 | StmtNode | store | 0x676840 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010fd, 8), (unique, 0x100010d1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x676840 | 178 |
| expr_357 | ExprNode | (unique, 0x1000113d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x676840 | 179 |
| expr_359 | ExprNode | (unique, 0x10001145, 8) (unique, 0x1000113d, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_360 | StmtNode | assignment | 0x676840 | 180 |
| expr_361 | ExprNode | (unique, 0x1000114d, 8) (unique, 0x10001145, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x676840 | 181 |
| expr_363 | ExprNode | (unique, 0x10001155, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x676840 | 182 |
| expr_365 | ExprNode | (unique, 0x1000115d, 8) (unique, 0x10001155, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_366 | StmtNode | assignment | 0x676840 | 183 |
| expr_367 | ExprNode | (unique, 0x10001165, 8) (unique, 0x1000115d, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | store | 0x676840 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001165, 8), (unique, 0x10001139, 4) | — | — |
| stmt_370 | StmtNode | load | 0x676844 | 185 |
| expr_371 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100026ed, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x676844 | 186 |
| expr_373 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x676844 | 187 |
| expr_375 | ExprNode | (unique, 0x10000019, 8) (unique, 0x1000038d, 8), (const, 0x14, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x676844 | 188 |
| expr_377 | ExprNode | (unique, 0x100011cd, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x676844 | 189 |
| expr_379 | ExprNode | (unique, 0x100011d5, 8) (unique, 0x100011cd, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_380 | StmtNode | assignment | 0x676844 | 190 |
| expr_381 | ExprNode | (unique, 0x100011dd, 8) (unique, 0x100011d5, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x676844 | 191 |
| expr_383 | ExprNode | (unique, 0x100011e5, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x676844 | 192 |
| expr_385 | ExprNode | (unique, 0x100011ed, 8) (unique, 0x100011e5, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_386 | StmtNode | assignment | 0x676844 | 193 |
| expr_387 | ExprNode | (unique, 0x100011f5, 8) (unique, 0x100011ed, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | load | 0x676844 | 194 |
| expr_389 | ExprNode | (unique, 0x100011fd, 4) (const, 0x1b1, 4), (unique, 0x100011dd, 8) | — | — |
| stmt_390 | StmtNode | load | 0x676844 | 195 |
| expr_391 | ExprNode | (unique, 0x10001201, 4) (const, 0x1b1, 4), (unique, 0x100011f5, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x676844 | 196 |
| expr_393 | ExprNode | (unique, 0x100026ed, 8) (unique, 0x10000019, 8) | — | — |
| stmt_394 | StmtNode | store | 0x67684c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000117d, 8), (unique, 0x1000270d, 1) | — | — |
| stmt_396 | StmtNode | store | 0x67684c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001215, 8), (unique, 0x100011fd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67684c | 199 |
| expr_399 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x248, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67684c | 200 |
| expr_401 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x249, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67684c | 201 |
| expr_403 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67684c | 202 |
| expr_405 | ExprNode | (register, 0x5009, 1) (unique, 0x10001235, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67684c | 203 |
| expr_407 | ExprNode | (register, 0x500a, 2) (unique, 0x1000123d, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67684c | 204 |
| expr_409 | ExprNode | (register, 0x500c, 4) (unique, 0x10001245, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67684c | 205 |
| expr_411 | ExprNode | (unique, 0x1000116d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x67684c | 206 |
| expr_413 | ExprNode | (unique, 0x10001175, 8) (unique, 0x1000116d, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_414 | StmtNode | assignment | 0x67684c | 207 |
| expr_415 | ExprNode | (unique, 0x1000117d, 8) (unique, 0x10001175, 8), (const, 0x14, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x67684c | 208 |
| expr_417 | ExprNode | (unique, 0x10001185, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x67684c | 209 |
| expr_419 | ExprNode | (unique, 0x1000118d, 8) (unique, 0x10001185, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_420 | StmtNode | assignment | 0x67684c | 210 |
| expr_421 | ExprNode | (unique, 0x10001195, 8) (unique, 0x1000118d, 8), (const, 0x15, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x67684c | 211 |
| expr_423 | ExprNode | (unique, 0x1000119d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x67684c | 212 |
| expr_425 | ExprNode | (unique, 0x100011a5, 8) (unique, 0x1000119d, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_426 | StmtNode | assignment | 0x67684c | 213 |
| expr_427 | ExprNode | (unique, 0x100011ad, 8) (unique, 0x100011a5, 8), (const, 0x16, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x67684c | 214 |
| expr_429 | ExprNode | (unique, 0x100011b5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x67684c | 215 |
| expr_431 | ExprNode | (unique, 0x100011bd, 8) (unique, 0x100011b5, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_432 | StmtNode | assignment | 0x67684c | 216 |
| expr_433 | ExprNode | (unique, 0x100011c5, 8) (unique, 0x100011bd, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | store | 0x67684c | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001195, 8), (unique, 0x1000270e, 1) | — | — |
| stmt_436 | StmtNode | store | 0x67684c | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000270f, 8), (register, 0x500a, 2) | — | — |
| stmt_438 | StmtNode | store | 0x67684c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011c5, 8), (register, 0x500c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67684c | 220 |
| expr_441 | ExprNode | (unique, 0x10001205, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x67684c | 221 |
| expr_443 | ExprNode | (unique, 0x1000120d, 8) (unique, 0x10001205, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_444 | StmtNode | assignment | 0x67684c | 222 |
| expr_445 | ExprNode | (unique, 0x10001215, 8) (unique, 0x1000120d, 8), (const, 0xc, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x67684c | 223 |
| expr_447 | ExprNode | (unique, 0x1000121d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x67684c | 224 |
| expr_449 | ExprNode | (unique, 0x10001225, 8) (unique, 0x1000121d, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_450 | StmtNode | assignment | 0x67684c | 225 |
| expr_451 | ExprNode | (unique, 0x1000122d, 8) (unique, 0x10001225, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | store | 0x67684c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000122d, 8), (unique, 0x10001201, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67684c | 227 |
| expr_455 | ExprNode | (unique, 0x10001235, 8) (unique, 0x100026f5, 8), (const, 0x8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67684c | 228 |
| expr_457 | ExprNode | (unique, 0x1000123d, 8) (unique, 0x100026fd, 8), (const, 0x10, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67684c | 229 |
| expr_459 | ExprNode | (unique, 0x10001245, 8) (unique, 0x10002705, 8), (const, 0x20, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67684c | 230 |
| expr_461 | ExprNode | (unique, 0x100026f5, 8) (register, 0x5008, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x67684c | 231 |
| expr_463 | ExprNode | (unique, 0x100026fd, 8) (register, 0x5008, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x67684c | 232 |
| expr_465 | ExprNode | (unique, 0x10002705, 8) (register, 0x5008, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x67684c | 233 |
| expr_467 | ExprNode | (unique, 0x1000270d, 1) (register, 0x5008, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x67684c | 234 |
| expr_469 | ExprNode | (unique, 0x1000270e, 1) (register, 0x5009, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x67684c | 235 |
| expr_471 | ExprNode | (unique, 0x1000270f, 8) (unique, 0x100011ad, 8) | — | — |
| stmt_472 | StmtNode | load | 0x676850 | 236 |
| expr_473 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10002717, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x676850 | 237 |
| expr_475 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x676850 | 238 |
| expr_477 | ExprNode | (unique, 0x10000a8d, 8) (unique, 0x100003cd, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_478 | StmtNode | assignment | 0x676850 | 239 |
| expr_479 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000a8d, 8), (const, 0x14, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x676850 | 240 |
| expr_481 | ExprNode | (unique, 0x100012ad, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x676850 | 241 |
| expr_483 | ExprNode | (unique, 0x100012b5, 8) (unique, 0x100012ad, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_484 | StmtNode | assignment | 0x676850 | 242 |
| expr_485 | ExprNode | (unique, 0x100012bd, 8) (unique, 0x100012b5, 8), (const, 0xc, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x676850 | 243 |
| expr_487 | ExprNode | (unique, 0x100012c5, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x676768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x676768 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x676768 | (unique, 0x100009ad, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 3 | 0x676768 | (unique, 0x10000fad, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x0, 8)) | (unique, 0x10000fad, 8) | (unique, 0x100009ad, 8), (const, 0x0, 8) | inferred |
| 4 | 0x676768 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000fad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000fad, 8), (const, 0x18, 8) | inferred |
| 5 | 0x67676c | (unique, 0x100001e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x67676c | (unique, 0x100009bd, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100009bd, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 7 | 0x67676c | (unique, 0x10000fbd, 8) = ptrsub((unique, 0x100009bd, 8), (const, 0x0, 8)) | (unique, 0x10000fbd, 8) | (unique, 0x100009bd, 8), (const, 0x0, 8) | inferred |
| 8 | 0x67676c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000fbd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fbd, 8), (const, 0x8, 8) | inferred |
| 9 | 0x676774 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x676778 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x67677c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x67677c | (unique, 0x3b500, 8) = phi((unique, 0x1000269d, 8), (unique, 0x100026a5, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000269d, 8), (unique, 0x100026a5, 8) | inferred |
| 13 | 0x67677c | (unique, 0x1000269d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000269d, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x67677c | (unique, 0x100026a5, 8) = copy((unique, 0x100026ad, 8)) | (unique, 0x100026a5, 8) | (unique, 0x100026ad, 8) | inferred |
| 15 | 0x67677c | (unique, 0x100026ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100026ad, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x676780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x676780 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x676780 | (unique, 0x100009cd, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 19 | 0x676780 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009cd, 8), (const, 0x8, 8) | inferred |
| 20 | 0x676784 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x676784 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x37, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x37, 4) | inferred |
| 22 | 0x676784 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x676784 | (unique, 0x100009dd, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100009dd, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x676784 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009dd, 8), (const, 0x8, 8) | inferred |
| 25 | 0x676788 | (unique, 0x10001035, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001035, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x676788 | (unique, 0x1000103d, 8) = ptrsub((unique, 0x10001035, 8), (const, 0x0, 8)) | (unique, 0x1000103d, 8) | (unique, 0x10001035, 8), (const, 0x0, 8) | inferred |
| 27 | 0x676788 | (unique, 0x10001045, 8) = ptrsub((unique, 0x1000103d, 8), (const, 0x0, 8)) | (unique, 0x10001045, 8) | (unique, 0x1000103d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x676788 | (unique, 0x1000104d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000104d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x676788 | (unique, 0x10001055, 8) = ptrsub((unique, 0x1000104d, 8), (const, 0x0, 8)) | (unique, 0x10001055, 8) | (unique, 0x1000104d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x676788 | (unique, 0x1000105d, 8) = ptrsub((unique, 0x10001055, 8), (const, 0x4, 8)) | (unique, 0x1000105d, 8) | (unique, 0x10001055, 8), (const, 0x4, 8) | inferred |
| 31 | 0x676788 | (unique, 0x10001065, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001065, 4) | (const, 0x1b1, 4), (unique, 0x10001045, 8) | exact |
| 32 | 0x676788 | (unique, 0x10001069, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001069, 4) | (const, 0x1b1, 4), (unique, 0x1000105d, 8) | exact |
| 33 | 0x67678c | *((unique, 0x1000107d, 8)) = (unique, 0x10001065, 4) |  | (const, 0x1b1, 4), (unique, 0x1000107d, 8), (unique, 0x10001065, 4) | exact |
| 34 | 0x67678c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x3b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x3b, 4) | inferred |
| 35 | 0x67678c | (unique, 0x1000106d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000106d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x67678c | (unique, 0x10001075, 8) = ptrsub((unique, 0x1000106d, 8), (const, 0x0, 8)) | (unique, 0x10001075, 8) | (unique, 0x1000106d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x67678c | (unique, 0x1000107d, 8) = ptrsub((unique, 0x10001075, 8), (const, 0x0, 8)) | (unique, 0x1000107d, 8) | (unique, 0x10001075, 8), (const, 0x0, 8) | inferred |
| 38 | 0x67678c | (unique, 0x10001085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x67678c | (unique, 0x1000108d, 8) = ptrsub((unique, 0x10001085, 8), (const, 0x0, 8)) | (unique, 0x1000108d, 8) | (unique, 0x10001085, 8), (const, 0x0, 8) | inferred |
| 40 | 0x67678c | (unique, 0x10001095, 8) = ptrsub((unique, 0x1000108d, 8), (const, 0x4, 8)) | (unique, 0x10001095, 8) | (unique, 0x1000108d, 8), (const, 0x4, 8) | inferred |
| 41 | 0x67678c | *((unique, 0x10001095, 8)) = (unique, 0x10001069, 4) |  | (const, 0x1b1, 4), (unique, 0x10001095, 8), (unique, 0x10001069, 4) | exact |
| 42 | 0x676790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x676790 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x676790 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x676790 | (unique, 0x10000fdd, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x0, 8)) | (unique, 0x10000fdd, 8) | (unique, 0x100009fd, 8), (const, 0x0, 8) | inferred |
| 46 | 0x676790 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000fdd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000fdd, 8), (const, 0x18, 8) | inferred |
| 47 | 0x676794 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x676794 | if ((unique, 0x31600, 1)) goto (ram, 0x6767a8, 1) |  | (ram, 0x6767a8, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x676798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 50 | 0x676798 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x676798 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 52 | 0x676798 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 53 | 0x67679c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x6767a0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x6767a0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x52, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x52, 4) | inferred |
| 56 | 0x6767a4 | branch((ram, 0x6767ac, 1)) |  | (ram, 0x6767ac, 1) | inferred |
| 57 | 0x6767a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x6767a8 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6767a8 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6767a8 | (unique, 0x10000fed, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x0, 8)) | (unique, 0x10000fed, 8) | (unique, 0x10000a0d, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6767a8 | (unique, 0x1000101d, 8) = ptrsub((unique, 0x10000fed, 8), (const, 0x8, 8)) | (unique, 0x1000101d, 8) | (unique, 0x10000fed, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6767a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000101d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000101d, 8), (const, 0xc, 8) | inferred |
| 63 | 0x6767ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 64 | 0x6767ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x6767ac | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x55, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x55, 4) | inferred |
| 66 | 0x6767ac | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 67 | 0x6767ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 68 | 0x6767b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6767b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 70 | 0x6767b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x6767b4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5a, 4) | inferred |
| 72 | 0x6767b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 73 | 0x6767b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x6767b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 75 | 0x6767bc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x6767bc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5f, 4) | inferred |
| 77 | 0x6767bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 78 | 0x6767c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x6767c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 80 | 0x6767c4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 81 | 0x6767c4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x65, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x65, 4) | inferred |
| 82 | 0x6767c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 83 | 0x6767c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6767c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 85 | 0x6767cc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 86 | 0x6767cc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x6b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x6b, 4) | inferred |
| 87 | 0x6767cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x185, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x185, 8) | inferred |
| 88 | 0x6767d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x6767d0 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6767d0 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6767d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a1d, 8), (const, 0x4b, 8) | inferred |
| 92 | 0x6767d4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 93 | 0x6767d4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x71, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x71, 4) | inferred |
| 94 | 0x6767d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x186, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x186, 8) | inferred |
| 95 | 0x6767d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x6767d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fd, 8) | inferred |
| 97 | 0x6767dc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 98 | 0x6767dc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x77, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x77, 4) | inferred |
| 99 | 0x6767dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 100 | 0x6767e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x6767e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fe, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fe, 8) | inferred |
| 102 | 0x6767e4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 103 | 0x6767e4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7d, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7d, 4) | inferred |
| 104 | 0x6767e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18d, 8) | inferred |
| 105 | 0x6767e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 106 | 0x6767ec | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100026b5, 8) | exact |
| 107 | 0x6767ec | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100026bd, 8) | exact |
| 108 | 0x6767ec | (unique, 0x100002e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002e5, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 109 | 0x6767ec | (unique, 0x10000009, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x100002e5, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6767ec | (unique, 0x100026b5, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100026b5, 8) | (unique, 0x10000009, 8) | inferred |
| 111 | 0x6767ec | (unique, 0x100026bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100026bd, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x6767f4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 113 | 0x6767f4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x8b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x8b, 4) | inferred |
| 114 | 0x6767f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 115 | 0x6767f8 | *((unique, 0x100026c5, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100026c5, 8), (register, 0x5008, 8) | exact |
| 116 | 0x6767f8 | *((unique, 0x100026cd, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100026cd, 8), (register, 0x5000, 8) | exact |
| 117 | 0x6767f8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x242, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x242, 4) | inferred |
| 118 | 0x6767f8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x243, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x243, 4) | inferred |
| 119 | 0x6767f8 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 120 | 0x6767f8 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 121 | 0x6767f8 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x8, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000305, 8), (const, 0x8, 8) | inferred |
| 122 | 0x6767f8 | (unique, 0x100026c5, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x100026c5, 8) | (unique, 0x100000e1, 8) | inferred |
| 123 | 0x6767f8 | (unique, 0x100026cd, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100026cd, 8) | (unique, 0xc400, 8) | inferred |
| 124 | 0x6767fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6767fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x970, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x970, 8) | inferred |
| 126 | 0x676800 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x676800 | if ((unique, 0x31600, 1)) goto (ram, 0x676834, 1) |  | (ram, 0x676834, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x676804 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x676804 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 130 | 0x676808 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 131 | 0x67680c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 132 | 0x67680c | (unique, 0x3b500, 8) = phi((unique, 0x1000268d, 8), (unique, 0x10002695, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000268d, 8), (unique, 0x10002695, 8) | inferred |
| 133 | 0x67680c | (unique, 0x1000268d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000268d, 8) | (register, 0x4040, 8) | inferred |
| 134 | 0x67680c | (unique, 0x10002695, 8) = copy((register, 0x4048, 8)) | (unique, 0x10002695, 8) | (register, 0x4048, 8) | inferred |
| 135 | 0x676810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x676810 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x32, 8) | inferred |
| 137 | 0x676814 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x676814 | if ((unique, 0x31500, 1)) goto (ram, 0x676834, 1) |  | (ram, 0x676834, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x676824 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 140 | 0x676824 | (unique, 0x1000032d, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 141 | 0x676828 | (register, 0x4040, 8) = (unique, 0x100026d5, 8) - (unique, 0x100026dd, 8) | (register, 0x4040, 8) | (unique, 0x100026d5, 8), (unique, 0x100026dd, 8) | exact |
| 142 | 0x676828 | (unique, 0x100026d5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100026d5, 8) | (register, 0x4040, 8) | inferred |
| 143 | 0x676828 | (unique, 0x100026dd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100026dd, 8) | (register, 0x4048, 8) | inferred |
| 144 | 0x67682c | (register, 0x4040, 8) = int_right((unique, 0x100026e5, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (unique, 0x100026e5, 8), (const, 0x6, 8) | inferred |
| 145 | 0x67682c | (unique, 0x100026e5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100026e5, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x676830 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 147 | 0x676830 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 148 | 0x676830 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xb1, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xb1, 4) | inferred |
| 149 | 0x676830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 150 | 0x676834 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 151 | 0x676834 | (unique, 0x1000109d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000109d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 152 | 0x676834 | (unique, 0x100010a5, 8) = ptradd((unique, 0x1000109d, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100010a5, 8) | (unique, 0x1000109d, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 153 | 0x676834 | (unique, 0x100010ad, 8) = ptrsub((unique, 0x100010a5, 8), (const, 0x8, 8)) | (unique, 0x100010ad, 8) | (unique, 0x100010a5, 8), (const, 0x8, 8) | inferred |
| 154 | 0x676834 | (unique, 0x100010b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100010b5, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 155 | 0x676834 | (unique, 0x100010bd, 8) = ptradd((unique, 0x100010b5, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100010bd, 8) | (unique, 0x100010b5, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 156 | 0x676834 | (unique, 0x100010c5, 8) = ptrsub((unique, 0x100010bd, 8), (const, 0xc, 8)) | (unique, 0x100010c5, 8) | (unique, 0x100010bd, 8), (const, 0xc, 8) | inferred |
| 157 | 0x676834 | (unique, 0x100010cd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100010cd, 4) | (const, 0x1b1, 4), (unique, 0x100010ad, 8) | exact |
| 158 | 0x676834 | (unique, 0x100010d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100010d1, 4) | (const, 0x1b1, 4), (unique, 0x100010c5, 8) | exact |
| 159 | 0x676834 | (unique, 0x10001105, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10001105, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 160 | 0x676834 | (unique, 0x1000110d, 8) = ptradd((unique, 0x10001105, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x1000110d, 8) | (unique, 0x10001105, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 161 | 0x676834 | (unique, 0x10001115, 8) = ptrsub((unique, 0x1000110d, 8), (const, 0x0, 8)) | (unique, 0x10001115, 8) | (unique, 0x1000110d, 8), (const, 0x0, 8) | inferred |
| 162 | 0x676834 | (unique, 0x1000111d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000111d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 163 | 0x676834 | (unique, 0x10001125, 8) = ptradd((unique, 0x1000111d, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10001125, 8) | (unique, 0x1000111d, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 164 | 0x676834 | (unique, 0x1000112d, 8) = ptrsub((unique, 0x10001125, 8), (const, 0x4, 8)) | (unique, 0x1000112d, 8) | (unique, 0x10001125, 8), (const, 0x4, 8) | inferred |
| 165 | 0x676834 | (unique, 0x10001135, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001135, 4) | (const, 0x1b1, 4), (unique, 0x10001115, 8) | exact |
| 166 | 0x676834 | (unique, 0x10001139, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001139, 4) | (const, 0x1b1, 4), (unique, 0x1000112d, 8) | exact |
| 167 | 0x676840 | *((unique, 0x100010e5, 8)) = (unique, 0x100010cd, 4) |  | (const, 0x1b1, 4), (unique, 0x100010e5, 8), (unique, 0x100010cd, 4) | exact |
| 168 | 0x676840 | *((unique, 0x1000114d, 8)) = (unique, 0x10001135, 4) |  | (const, 0x1b1, 4), (unique, 0x1000114d, 8), (unique, 0x10001135, 4) | exact |
| 169 | 0x676840 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x245, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x245, 4) | inferred |
| 170 | 0x676840 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x246, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x246, 4) | inferred |
| 171 | 0x676840 | (unique, 0x100010d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100010d5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 172 | 0x676840 | (unique, 0x100010dd, 8) = ptradd((unique, 0x100010d5, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x100010dd, 8) | (unique, 0x100010d5, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 173 | 0x676840 | (unique, 0x100010e5, 8) = ptrsub((unique, 0x100010dd, 8), (const, 0x8, 8)) | (unique, 0x100010e5, 8) | (unique, 0x100010dd, 8), (const, 0x8, 8) | inferred |
| 174 | 0x676840 | (unique, 0x100010ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100010ed, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 175 | 0x676840 | (unique, 0x100010f5, 8) = ptradd((unique, 0x100010ed, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x100010f5, 8) | (unique, 0x100010ed, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 176 | 0x676840 | (unique, 0x100010fd, 8) = ptrsub((unique, 0x100010f5, 8), (const, 0xc, 8)) | (unique, 0x100010fd, 8) | (unique, 0x100010f5, 8), (const, 0xc, 8) | inferred |
| 177 | 0x676840 | *((unique, 0x100010fd, 8)) = (unique, 0x100010d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100010fd, 8), (unique, 0x100010d1, 4) | exact |
| 178 | 0x676840 | (unique, 0x1000113d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000113d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 179 | 0x676840 | (unique, 0x10001145, 8) = ptradd((unique, 0x1000113d, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x10001145, 8) | (unique, 0x1000113d, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x676840 | (unique, 0x1000114d, 8) = ptrsub((unique, 0x10001145, 8), (const, 0x0, 8)) | (unique, 0x1000114d, 8) | (unique, 0x10001145, 8), (const, 0x0, 8) | inferred |
| 181 | 0x676840 | (unique, 0x10001155, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001155, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 182 | 0x676840 | (unique, 0x1000115d, 8) = ptradd((unique, 0x10001155, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x1000115d, 8) | (unique, 0x10001155, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 183 | 0x676840 | (unique, 0x10001165, 8) = ptrsub((unique, 0x1000115d, 8), (const, 0x4, 8)) | (unique, 0x10001165, 8) | (unique, 0x1000115d, 8), (const, 0x4, 8) | inferred |
| 184 | 0x676840 | *((unique, 0x10001165, 8)) = (unique, 0x10001139, 4) |  | (const, 0x1b1, 4), (unique, 0x10001165, 8), (unique, 0x10001139, 4) | exact |
| 185 | 0x676844 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100026ed, 8) | exact |
| 186 | 0x676844 | (unique, 0x1000038d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000038d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 187 | 0x676844 | (unique, 0x10000019, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x14, 8)) | (unique, 0x10000019, 8) | (unique, 0x1000038d, 8), (const, 0x14, 8) | inferred |
| 188 | 0x676844 | (unique, 0x100011cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100011cd, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 189 | 0x676844 | (unique, 0x100011d5, 8) = ptradd((unique, 0x100011cd, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100011d5, 8) | (unique, 0x100011cd, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 190 | 0x676844 | (unique, 0x100011dd, 8) = ptrsub((unique, 0x100011d5, 8), (const, 0xc, 8)) | (unique, 0x100011dd, 8) | (unique, 0x100011d5, 8), (const, 0xc, 8) | inferred |
| 191 | 0x676844 | (unique, 0x100011e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100011e5, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 192 | 0x676844 | (unique, 0x100011ed, 8) = ptradd((unique, 0x100011e5, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100011ed, 8) | (unique, 0x100011e5, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 193 | 0x676844 | (unique, 0x100011f5, 8) = ptrsub((unique, 0x100011ed, 8), (const, 0x10, 8)) | (unique, 0x100011f5, 8) | (unique, 0x100011ed, 8), (const, 0x10, 8) | inferred |
| 194 | 0x676844 | (unique, 0x100011fd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100011fd, 4) | (const, 0x1b1, 4), (unique, 0x100011dd, 8) | exact |
| 195 | 0x676844 | (unique, 0x10001201, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001201, 4) | (const, 0x1b1, 4), (unique, 0x100011f5, 8) | exact |
| 196 | 0x676844 | (unique, 0x100026ed, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100026ed, 8) | (unique, 0x10000019, 8) | inferred |
| 197 | 0x67684c | *((unique, 0x1000117d, 8)) = (unique, 0x1000270d, 1) |  | (const, 0x1b1, 4), (unique, 0x1000117d, 8), (unique, 0x1000270d, 1) | exact |
| 198 | 0x67684c | *((unique, 0x10001215, 8)) = (unique, 0x100011fd, 4) |  | (const, 0x1b1, 4), (unique, 0x10001215, 8), (unique, 0x100011fd, 4) | exact |
| 199 | 0x67684c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x248, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x248, 4) | inferred |
| 200 | 0x67684c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x249, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x249, 4) | inferred |
| 201 | 0x67684c | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 202 | 0x67684c | (register, 0x5009, 1) = subpiece((unique, 0x10001235, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x10001235, 8), (const, 0x0, 4) | inferred |
| 203 | 0x67684c | (register, 0x500a, 2) = subpiece((unique, 0x1000123d, 8), (const, 0x0, 4)) | (register, 0x500a, 2) | (unique, 0x1000123d, 8), (const, 0x0, 4) | inferred |
| 204 | 0x67684c | (register, 0x500c, 4) = subpiece((unique, 0x10001245, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10001245, 8), (const, 0x0, 4) | inferred |
| 205 | 0x67684c | (unique, 0x1000116d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000116d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 206 | 0x67684c | (unique, 0x10001175, 8) = ptradd((unique, 0x1000116d, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x10001175, 8) | (unique, 0x1000116d, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 207 | 0x67684c | (unique, 0x1000117d, 8) = ptrsub((unique, 0x10001175, 8), (const, 0x14, 8)) | (unique, 0x1000117d, 8) | (unique, 0x10001175, 8), (const, 0x14, 8) | inferred |
| 208 | 0x67684c | (unique, 0x10001185, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001185, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 209 | 0x67684c | (unique, 0x1000118d, 8) = ptradd((unique, 0x10001185, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x1000118d, 8) | (unique, 0x10001185, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 210 | 0x67684c | (unique, 0x10001195, 8) = ptrsub((unique, 0x1000118d, 8), (const, 0x15, 8)) | (unique, 0x10001195, 8) | (unique, 0x1000118d, 8), (const, 0x15, 8) | inferred |
| 211 | 0x67684c | (unique, 0x1000119d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000119d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 212 | 0x67684c | (unique, 0x100011a5, 8) = ptradd((unique, 0x1000119d, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x100011a5, 8) | (unique, 0x1000119d, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 213 | 0x67684c | (unique, 0x100011ad, 8) = ptrsub((unique, 0x100011a5, 8), (const, 0x16, 8)) | (unique, 0x100011ad, 8) | (unique, 0x100011a5, 8), (const, 0x16, 8) | inferred |
| 214 | 0x67684c | (unique, 0x100011b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100011b5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 215 | 0x67684c | (unique, 0x100011bd, 8) = ptradd((unique, 0x100011b5, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x100011bd, 8) | (unique, 0x100011b5, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 216 | 0x67684c | (unique, 0x100011c5, 8) = ptrsub((unique, 0x100011bd, 8), (const, 0x18, 8)) | (unique, 0x100011c5, 8) | (unique, 0x100011bd, 8), (const, 0x18, 8) | inferred |
| 217 | 0x67684c | *((unique, 0x10001195, 8)) = (unique, 0x1000270e, 1) |  | (const, 0x1b1, 4), (unique, 0x10001195, 8), (unique, 0x1000270e, 1) | exact |
| 218 | 0x67684c | *((unique, 0x1000270f, 8)) = (register, 0x500a, 2) |  | (const, 0x1b1, 4), (unique, 0x1000270f, 8), (register, 0x500a, 2) | exact |
| 219 | 0x67684c | *((unique, 0x100011c5, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x100011c5, 8), (register, 0x500c, 4) | exact |
| 220 | 0x67684c | (unique, 0x10001205, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001205, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 221 | 0x67684c | (unique, 0x1000120d, 8) = ptradd((unique, 0x10001205, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x1000120d, 8) | (unique, 0x10001205, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 222 | 0x67684c | (unique, 0x10001215, 8) = ptrsub((unique, 0x1000120d, 8), (const, 0xc, 8)) | (unique, 0x10001215, 8) | (unique, 0x1000120d, 8), (const, 0xc, 8) | inferred |
| 223 | 0x67684c | (unique, 0x1000121d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000121d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 224 | 0x67684c | (unique, 0x10001225, 8) = ptradd((unique, 0x1000121d, 8), (const, 0x0, 8), (const, 0x1c, 8)) | (unique, 0x10001225, 8) | (unique, 0x1000121d, 8), (const, 0x0, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x67684c | (unique, 0x1000122d, 8) = ptrsub((unique, 0x10001225, 8), (const, 0x10, 8)) | (unique, 0x1000122d, 8) | (unique, 0x10001225, 8), (const, 0x10, 8) | inferred |
| 226 | 0x67684c | *((unique, 0x1000122d, 8)) = (unique, 0x10001201, 4) |  | (const, 0x1b1, 4), (unique, 0x1000122d, 8), (unique, 0x10001201, 4) | exact |
| 227 | 0x67684c | (unique, 0x10001235, 8) = int_right((unique, 0x100026f5, 8), (const, 0x8, 4)) | (unique, 0x10001235, 8) | (unique, 0x100026f5, 8), (const, 0x8, 4) | inferred |
| 228 | 0x67684c | (unique, 0x1000123d, 8) = int_right((unique, 0x100026fd, 8), (const, 0x10, 4)) | (unique, 0x1000123d, 8) | (unique, 0x100026fd, 8), (const, 0x10, 4) | inferred |
| 229 | 0x67684c | (unique, 0x10001245, 8) = int_right((unique, 0x10002705, 8), (const, 0x20, 4)) | (unique, 0x10001245, 8) | (unique, 0x10002705, 8), (const, 0x20, 4) | inferred |
| 230 | 0x67684c | (unique, 0x100026f5, 8) = cast((register, 0x5008, 8)) | (unique, 0x100026f5, 8) | (register, 0x5008, 8) | inferred |
| 231 | 0x67684c | (unique, 0x100026fd, 8) = cast((register, 0x5008, 8)) | (unique, 0x100026fd, 8) | (register, 0x5008, 8) | inferred |
| 232 | 0x67684c | (unique, 0x10002705, 8) = cast((register, 0x5008, 8)) | (unique, 0x10002705, 8) | (register, 0x5008, 8) | inferred |
| 233 | 0x67684c | (unique, 0x1000270d, 1) = cast((register, 0x5008, 1)) | (unique, 0x1000270d, 1) | (register, 0x5008, 1) | inferred |
| 234 | 0x67684c | (unique, 0x1000270e, 1) = cast((register, 0x5009, 1)) | (unique, 0x1000270e, 1) | (register, 0x5009, 1) | inferred |
| 235 | 0x67684c | (unique, 0x1000270f, 8) = cast((unique, 0x100011ad, 8)) | (unique, 0x1000270f, 8) | (unique, 0x100011ad, 8) | inferred |
| 236 | 0x676850 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10002717, 8) | exact |
| 237 | 0x676850 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100003cd, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 238 | 0x676850 | (unique, 0x10000a8d, 8) = ptradd((unique, 0x100003cd, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x100003cd, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 239 | 0x676850 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000a8d, 8), (const, 0x14, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000a8d, 8), (const, 0x14, 8) | inferred |
| 240 | 0x676850 | (unique, 0x100012ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100012ad, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 241 | 0x676850 | (unique, 0x100012b5, 8) = ptradd((unique, 0x100012ad, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100012b5, 8) | (unique, 0x100012ad, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 242 | 0x676850 | (unique, 0x100012bd, 8) = ptrsub((unique, 0x100012b5, 8), (const, 0xc, 8)) | (unique, 0x100012bd, 8) | (unique, 0x100012b5, 8), (const, 0xc, 8) | inferred |
| 243 | 0x676850 | (unique, 0x100012c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100012c5, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 244 | 0x676850 | (unique, 0x100012cd, 8) = ptradd((unique, 0x100012c5, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100012cd, 8) | (unique, 0x100012c5, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 245 | 0x676850 | (unique, 0x100012d5, 8) = ptrsub((unique, 0x100012cd, 8), (const, 0x10, 8)) | (unique, 0x100012d5, 8) | (unique, 0x100012cd, 8), (const, 0x10, 8) | inferred |
| 246 | 0x676850 | (unique, 0x100012dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100012dd, 4) | (const, 0x1b1, 4), (unique, 0x100012bd, 8) | exact |
| 247 | 0x676850 | (unique, 0x100012e1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100012e1, 4) | (const, 0x1b1, 4), (unique, 0x100012d5, 8) | exact |
| 248 | 0x676850 | (unique, 0x10002717, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10002717, 8) | (unique, 0x10000021, 8) | inferred |
| 249 | 0x676858 | *((unique, 0x1000125d, 8)) = (unique, 0x10002737, 1) |  | (const, 0x1b1, 4), (unique, 0x1000125d, 8), (unique, 0x10002737, 1) | exact |
| 250 | 0x676858 | *((unique, 0x100012f5, 8)) = (unique, 0x100012dd, 4) |  | (const, 0x1b1, 4), (unique, 0x100012f5, 8), (unique, 0x100012dd, 4) | exact |
| 251 | 0x676858 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x24b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x24b, 4) | inferred |
| 252 | 0x676858 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x24c, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x24c, 4) | inferred |
| 253 | 0x676858 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 254 | 0x676858 | (register, 0x5009, 1) = subpiece((unique, 0x10001315, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x10001315, 8), (const, 0x0, 4) | inferred |
| 255 | 0x676858 | (register, 0x500a, 2) = subpiece((unique, 0x1000131d, 8), (const, 0x0, 4)) | (register, 0x500a, 2) | (unique, 0x1000131d, 8), (const, 0x0, 4) | inferred |
| 256 | 0x676858 | (register, 0x500c, 4) = subpiece((unique, 0x10001325, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10001325, 8), (const, 0x0, 4) | inferred |
| 257 | 0x676858 | (unique, 0x1000124d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000124d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 258 | 0x676858 | (unique, 0x10001255, 8) = ptradd((unique, 0x1000124d, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10001255, 8) | (unique, 0x1000124d, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 259 | 0x676858 | (unique, 0x1000125d, 8) = ptrsub((unique, 0x10001255, 8), (const, 0x14, 8)) | (unique, 0x1000125d, 8) | (unique, 0x10001255, 8), (const, 0x14, 8) | inferred |
| 260 | 0x676858 | (unique, 0x10001265, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001265, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 261 | 0x676858 | (unique, 0x1000126d, 8) = ptradd((unique, 0x10001265, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x1000126d, 8) | (unique, 0x10001265, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 262 | 0x676858 | (unique, 0x10001275, 8) = ptrsub((unique, 0x1000126d, 8), (const, 0x15, 8)) | (unique, 0x10001275, 8) | (unique, 0x1000126d, 8), (const, 0x15, 8) | inferred |
| 263 | 0x676858 | (unique, 0x1000127d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000127d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 264 | 0x676858 | (unique, 0x10001285, 8) = ptradd((unique, 0x1000127d, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10001285, 8) | (unique, 0x1000127d, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 265 | 0x676858 | (unique, 0x1000128d, 8) = ptrsub((unique, 0x10001285, 8), (const, 0x16, 8)) | (unique, 0x1000128d, 8) | (unique, 0x10001285, 8), (const, 0x16, 8) | inferred |
| 266 | 0x676858 | (unique, 0x10001295, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001295, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 267 | 0x676858 | (unique, 0x1000129d, 8) = ptradd((unique, 0x10001295, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x1000129d, 8) | (unique, 0x10001295, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 268 | 0x676858 | (unique, 0x100012a5, 8) = ptrsub((unique, 0x1000129d, 8), (const, 0x18, 8)) | (unique, 0x100012a5, 8) | (unique, 0x1000129d, 8), (const, 0x18, 8) | inferred |
| 269 | 0x676858 | *((unique, 0x10001275, 8)) = (unique, 0x10002738, 1) |  | (const, 0x1b1, 4), (unique, 0x10001275, 8), (unique, 0x10002738, 1) | exact |
| 270 | 0x676858 | *((unique, 0x10002739, 8)) = (register, 0x500a, 2) |  | (const, 0x1b1, 4), (unique, 0x10002739, 8), (register, 0x500a, 2) | exact |
| 271 | 0x676858 | *((unique, 0x100012a5, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x100012a5, 8), (register, 0x500c, 4) | exact |
| 272 | 0x676858 | (unique, 0x100012e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100012e5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 273 | 0x676858 | (unique, 0x100012ed, 8) = ptradd((unique, 0x100012e5, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100012ed, 8) | (unique, 0x100012e5, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 274 | 0x676858 | (unique, 0x100012f5, 8) = ptrsub((unique, 0x100012ed, 8), (const, 0xc, 8)) | (unique, 0x100012f5, 8) | (unique, 0x100012ed, 8), (const, 0xc, 8) | inferred |
| 275 | 0x676858 | (unique, 0x100012fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100012fd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 276 | 0x676858 | (unique, 0x10001305, 8) = ptradd((unique, 0x100012fd, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10001305, 8) | (unique, 0x100012fd, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 277 | 0x676858 | (unique, 0x1000130d, 8) = ptrsub((unique, 0x10001305, 8), (const, 0x10, 8)) | (unique, 0x1000130d, 8) | (unique, 0x10001305, 8), (const, 0x10, 8) | inferred |
| 278 | 0x676858 | *((unique, 0x1000130d, 8)) = (unique, 0x100012e1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000130d, 8), (unique, 0x100012e1, 4) | exact |
| 279 | 0x676858 | (unique, 0x10001315, 8) = int_right((unique, 0x1000271f, 8), (const, 0x8, 4)) | (unique, 0x10001315, 8) | (unique, 0x1000271f, 8), (const, 0x8, 4) | inferred |
| 280 | 0x676858 | (unique, 0x1000131d, 8) = int_right((unique, 0x10002727, 8), (const, 0x10, 4)) | (unique, 0x1000131d, 8) | (unique, 0x10002727, 8), (const, 0x10, 4) | inferred |
| 281 | 0x676858 | (unique, 0x10001325, 8) = int_right((unique, 0x1000272f, 8), (const, 0x20, 4)) | (unique, 0x10001325, 8) | (unique, 0x1000272f, 8), (const, 0x20, 4) | inferred |
| 282 | 0x676858 | (unique, 0x1000271f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000271f, 8) | (register, 0x5008, 8) | inferred |
| 283 | 0x676858 | (unique, 0x10002727, 8) = cast((register, 0x5008, 8)) | (unique, 0x10002727, 8) | (register, 0x5008, 8) | inferred |
| 284 | 0x676858 | (unique, 0x1000272f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000272f, 8) | (register, 0x5008, 8) | inferred |
| 285 | 0x676858 | (unique, 0x10002737, 1) = cast((register, 0x5008, 1)) | (unique, 0x10002737, 1) | (register, 0x5008, 1) | inferred |
| 286 | 0x676858 | (unique, 0x10002738, 1) = cast((register, 0x5009, 1)) | (unique, 0x10002738, 1) | (register, 0x5009, 1) | inferred |
| 287 | 0x676858 | (unique, 0x10002739, 8) = cast((unique, 0x1000128d, 8)) | (unique, 0x10002739, 8) | (unique, 0x1000128d, 8) | inferred |
| 288 | 0x67685c | (unique, 0x1000132d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000132d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 289 | 0x67685c | (unique, 0x10001335, 8) = ptradd((unique, 0x1000132d, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001335, 8) | (unique, 0x1000132d, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 290 | 0x67685c | (unique, 0x1000133d, 8) = ptrsub((unique, 0x10001335, 8), (const, 0x8, 8)) | (unique, 0x1000133d, 8) | (unique, 0x10001335, 8), (const, 0x8, 8) | inferred |
| 291 | 0x67685c | (unique, 0x10001345, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10001345, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 292 | 0x67685c | (unique, 0x1000134d, 8) = ptradd((unique, 0x10001345, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000134d, 8) | (unique, 0x10001345, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 293 | 0x67685c | (unique, 0x10001355, 8) = ptrsub((unique, 0x1000134d, 8), (const, 0xc, 8)) | (unique, 0x10001355, 8) | (unique, 0x1000134d, 8), (const, 0xc, 8) | inferred |
| 294 | 0x67685c | (unique, 0x1000135d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000135d, 4) | (const, 0x1b1, 4), (unique, 0x1000133d, 8) | exact |
| 295 | 0x67685c | (unique, 0x10001361, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001361, 4) | (const, 0x1b1, 4), (unique, 0x10001355, 8) | exact |
| 296 | 0x67685c | (unique, 0x10001395, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10001395, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 297 | 0x67685c | (unique, 0x1000139d, 8) = ptradd((unique, 0x10001395, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000139d, 8) | (unique, 0x10001395, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 298 | 0x67685c | (unique, 0x100013a5, 8) = ptrsub((unique, 0x1000139d, 8), (const, 0x0, 8)) | (unique, 0x100013a5, 8) | (unique, 0x1000139d, 8), (const, 0x0, 8) | inferred |
| 299 | 0x67685c | (unique, 0x100013ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100013ad, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 300 | 0x67685c | (unique, 0x100013b5, 8) = ptradd((unique, 0x100013ad, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100013b5, 8) | (unique, 0x100013ad, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 301 | 0x67685c | (unique, 0x100013bd, 8) = ptrsub((unique, 0x100013b5, 8), (const, 0x4, 8)) | (unique, 0x100013bd, 8) | (unique, 0x100013b5, 8), (const, 0x4, 8) | inferred |
| 302 | 0x67685c | (unique, 0x100013c5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100013c5, 4) | (const, 0x1b1, 4), (unique, 0x100013a5, 8) | exact |
| 303 | 0x67685c | (unique, 0x100013c9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100013c9, 4) | (const, 0x1b1, 4), (unique, 0x100013bd, 8) | exact |
| 304 | 0x676860 | *((unique, 0x10001375, 8)) = (unique, 0x1000135d, 4) |  | (const, 0x1b1, 4), (unique, 0x10001375, 8), (unique, 0x1000135d, 4) | exact |
| 305 | 0x676860 | *((unique, 0x100013dd, 8)) = (unique, 0x100013c5, 4) |  | (const, 0x1b1, 4), (unique, 0x100013dd, 8), (unique, 0x100013c5, 4) | exact |
| 306 | 0x676860 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x24e, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x24e, 4) | inferred |
| 307 | 0x676860 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x24f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x24f, 4) | inferred |
| 308 | 0x676860 | (unique, 0x10001365, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001365, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 309 | 0x676860 | (unique, 0x1000136d, 8) = ptradd((unique, 0x10001365, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x1000136d, 8) | (unique, 0x10001365, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 310 | 0x676860 | (unique, 0x10001375, 8) = ptrsub((unique, 0x1000136d, 8), (const, 0x8, 8)) | (unique, 0x10001375, 8) | (unique, 0x1000136d, 8), (const, 0x8, 8) | inferred |
| 311 | 0x676860 | (unique, 0x1000137d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000137d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 312 | 0x676860 | (unique, 0x10001385, 8) = ptradd((unique, 0x1000137d, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10001385, 8) | (unique, 0x1000137d, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 313 | 0x676860 | (unique, 0x1000138d, 8) = ptrsub((unique, 0x10001385, 8), (const, 0xc, 8)) | (unique, 0x1000138d, 8) | (unique, 0x10001385, 8), (const, 0xc, 8) | inferred |
| 314 | 0x676860 | *((unique, 0x1000138d, 8)) = (unique, 0x10001361, 4) |  | (const, 0x1b1, 4), (unique, 0x1000138d, 8), (unique, 0x10001361, 4) | exact |
| 315 | 0x676860 | (unique, 0x100013cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100013cd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 316 | 0x676860 | (unique, 0x100013d5, 8) = ptradd((unique, 0x100013cd, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100013d5, 8) | (unique, 0x100013cd, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 317 | 0x676860 | (unique, 0x100013dd, 8) = ptrsub((unique, 0x100013d5, 8), (const, 0x0, 8)) | (unique, 0x100013dd, 8) | (unique, 0x100013d5, 8), (const, 0x0, 8) | inferred |
| 318 | 0x676860 | (unique, 0x100013e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100013e5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 319 | 0x676860 | (unique, 0x100013ed, 8) = ptradd((unique, 0x100013e5, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100013ed, 8) | (unique, 0x100013e5, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 320 | 0x676860 | (unique, 0x100013f5, 8) = ptrsub((unique, 0x100013ed, 8), (const, 0x4, 8)) | (unique, 0x100013f5, 8) | (unique, 0x100013ed, 8), (const, 0x4, 8) | inferred |
| 321 | 0x676860 | *((unique, 0x100013f5, 8)) = (unique, 0x100013c9, 4) |  | (const, 0x1b1, 4), (unique, 0x100013f5, 8), (unique, 0x100013c9, 4) | exact |
| 322 | 0x676864 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10002741, 8) | exact |
| 323 | 0x676864 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000044d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 324 | 0x676864 | (unique, 0x10000afd, 8) = ptradd((unique, 0x1000044d, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000afd, 8) | (unique, 0x1000044d, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 325 | 0x676864 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000afd, 8), (const, 0x14, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000afd, 8), (const, 0x14, 8) | inferred |
| 326 | 0x676864 | (unique, 0x1000145d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000145d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 327 | 0x676864 | (unique, 0x10001465, 8) = ptradd((unique, 0x1000145d, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001465, 8) | (unique, 0x1000145d, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 328 | 0x676864 | (unique, 0x1000146d, 8) = ptrsub((unique, 0x10001465, 8), (const, 0xc, 8)) | (unique, 0x1000146d, 8) | (unique, 0x10001465, 8), (const, 0xc, 8) | inferred |
| 329 | 0x676864 | (unique, 0x10001475, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10001475, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 330 | 0x676864 | (unique, 0x1000147d, 8) = ptradd((unique, 0x10001475, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000147d, 8) | (unique, 0x10001475, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 331 | 0x676864 | (unique, 0x10001485, 8) = ptrsub((unique, 0x1000147d, 8), (const, 0x10, 8)) | (unique, 0x10001485, 8) | (unique, 0x1000147d, 8), (const, 0x10, 8) | inferred |
| 332 | 0x676864 | (unique, 0x1000148d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000148d, 4) | (const, 0x1b1, 4), (unique, 0x1000146d, 8) | exact |
| 333 | 0x676864 | (unique, 0x10001491, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001491, 4) | (const, 0x1b1, 4), (unique, 0x10001485, 8) | exact |
| 334 | 0x676864 | (unique, 0x10002741, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10002741, 8) | (unique, 0x10000031, 8) | inferred |
| 335 | 0x67686c | *((unique, 0x1000140d, 8)) = (unique, 0x10002761, 1) |  | (const, 0x1b1, 4), (unique, 0x1000140d, 8), (unique, 0x10002761, 1) | exact |
| 336 | 0x67686c | *((unique, 0x100014a5, 8)) = (unique, 0x1000148d, 4) |  | (const, 0x1b1, 4), (unique, 0x100014a5, 8), (unique, 0x1000148d, 4) | exact |
| 337 | 0x67686c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x251, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x251, 4) | inferred |
| 338 | 0x67686c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x252, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x252, 4) | inferred |
| 339 | 0x67686c | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 340 | 0x67686c | (register, 0x5009, 1) = subpiece((unique, 0x100014c5, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x100014c5, 8), (const, 0x0, 4) | inferred |
| 341 | 0x67686c | (register, 0x500a, 2) = subpiece((unique, 0x100014cd, 8), (const, 0x0, 4)) | (register, 0x500a, 2) | (unique, 0x100014cd, 8), (const, 0x0, 4) | inferred |
| 342 | 0x67686c | (register, 0x500c, 4) = subpiece((unique, 0x100014d5, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x100014d5, 8), (const, 0x0, 4) | inferred |
| 343 | 0x67686c | (unique, 0x100013fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100013fd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 344 | 0x67686c | (unique, 0x10001405, 8) = ptradd((unique, 0x100013fd, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10001405, 8) | (unique, 0x100013fd, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 345 | 0x67686c | (unique, 0x1000140d, 8) = ptrsub((unique, 0x10001405, 8), (const, 0x14, 8)) | (unique, 0x1000140d, 8) | (unique, 0x10001405, 8), (const, 0x14, 8) | inferred |
| 346 | 0x67686c | (unique, 0x10001415, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001415, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 347 | 0x67686c | (unique, 0x1000141d, 8) = ptradd((unique, 0x10001415, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x1000141d, 8) | (unique, 0x10001415, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 348 | 0x67686c | (unique, 0x10001425, 8) = ptrsub((unique, 0x1000141d, 8), (const, 0x15, 8)) | (unique, 0x10001425, 8) | (unique, 0x1000141d, 8), (const, 0x15, 8) | inferred |
| 349 | 0x67686c | (unique, 0x1000142d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000142d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 350 | 0x67686c | (unique, 0x10001435, 8) = ptradd((unique, 0x1000142d, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10001435, 8) | (unique, 0x1000142d, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 351 | 0x67686c | (unique, 0x1000143d, 8) = ptrsub((unique, 0x10001435, 8), (const, 0x16, 8)) | (unique, 0x1000143d, 8) | (unique, 0x10001435, 8), (const, 0x16, 8) | inferred |
| 352 | 0x67686c | (unique, 0x10001445, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001445, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 353 | 0x67686c | (unique, 0x1000144d, 8) = ptradd((unique, 0x10001445, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x1000144d, 8) | (unique, 0x10001445, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 354 | 0x67686c | (unique, 0x10001455, 8) = ptrsub((unique, 0x1000144d, 8), (const, 0x18, 8)) | (unique, 0x10001455, 8) | (unique, 0x1000144d, 8), (const, 0x18, 8) | inferred |
| 355 | 0x67686c | *((unique, 0x10001425, 8)) = (unique, 0x10002762, 1) |  | (const, 0x1b1, 4), (unique, 0x10001425, 8), (unique, 0x10002762, 1) | exact |
| 356 | 0x67686c | *((unique, 0x10002763, 8)) = (register, 0x500a, 2) |  | (const, 0x1b1, 4), (unique, 0x10002763, 8), (register, 0x500a, 2) | exact |
| 357 | 0x67686c | *((unique, 0x10001455, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001455, 8), (register, 0x500c, 4) | exact |
| 358 | 0x67686c | (unique, 0x10001495, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001495, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 359 | 0x67686c | (unique, 0x1000149d, 8) = ptradd((unique, 0x10001495, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x1000149d, 8) | (unique, 0x10001495, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 360 | 0x67686c | (unique, 0x100014a5, 8) = ptrsub((unique, 0x1000149d, 8), (const, 0xc, 8)) | (unique, 0x100014a5, 8) | (unique, 0x1000149d, 8), (const, 0xc, 8) | inferred |
| 361 | 0x67686c | (unique, 0x100014ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100014ad, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 362 | 0x67686c | (unique, 0x100014b5, 8) = ptradd((unique, 0x100014ad, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100014b5, 8) | (unique, 0x100014ad, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 363 | 0x67686c | (unique, 0x100014bd, 8) = ptrsub((unique, 0x100014b5, 8), (const, 0x10, 8)) | (unique, 0x100014bd, 8) | (unique, 0x100014b5, 8), (const, 0x10, 8) | inferred |
| 364 | 0x67686c | *((unique, 0x100014bd, 8)) = (unique, 0x10001491, 4) |  | (const, 0x1b1, 4), (unique, 0x100014bd, 8), (unique, 0x10001491, 4) | exact |
| 365 | 0x67686c | (unique, 0x100014c5, 8) = int_right((unique, 0x10002749, 8), (const, 0x8, 4)) | (unique, 0x100014c5, 8) | (unique, 0x10002749, 8), (const, 0x8, 4) | inferred |
| 366 | 0x67686c | (unique, 0x100014cd, 8) = int_right((unique, 0x10002751, 8), (const, 0x10, 4)) | (unique, 0x100014cd, 8) | (unique, 0x10002751, 8), (const, 0x10, 4) | inferred |
| 367 | 0x67686c | (unique, 0x100014d5, 8) = int_right((unique, 0x10002759, 8), (const, 0x20, 4)) | (unique, 0x100014d5, 8) | (unique, 0x10002759, 8), (const, 0x20, 4) | inferred |
| 368 | 0x67686c | (unique, 0x10002749, 8) = cast((register, 0x5008, 8)) | (unique, 0x10002749, 8) | (register, 0x5008, 8) | inferred |
| 369 | 0x67686c | (unique, 0x10002751, 8) = cast((register, 0x5008, 8)) | (unique, 0x10002751, 8) | (register, 0x5008, 8) | inferred |
| 370 | 0x67686c | (unique, 0x10002759, 8) = cast((register, 0x5008, 8)) | (unique, 0x10002759, 8) | (register, 0x5008, 8) | inferred |
| 371 | 0x67686c | (unique, 0x10002761, 1) = cast((register, 0x5008, 1)) | (unique, 0x10002761, 1) | (register, 0x5008, 1) | inferred |
| 372 | 0x67686c | (unique, 0x10002762, 1) = cast((register, 0x5009, 1)) | (unique, 0x10002762, 1) | (register, 0x5009, 1) | inferred |
| 373 | 0x67686c | (unique, 0x10002763, 8) = cast((unique, 0x1000143d, 8)) | (unique, 0x10002763, 8) | (unique, 0x1000143d, 8) | inferred |
| 374 | 0x676870 | (unique, 0x100014dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100014dd, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 375 | 0x676870 | (unique, 0x100014e5, 8) = ptradd((unique, 0x100014dd, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100014e5, 8) | (unique, 0x100014dd, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 376 | 0x676870 | (unique, 0x100014ed, 8) = ptrsub((unique, 0x100014e5, 8), (const, 0x8, 8)) | (unique, 0x100014ed, 8) | (unique, 0x100014e5, 8), (const, 0x8, 8) | inferred |
| 377 | 0x676870 | (unique, 0x100014f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100014f5, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 378 | 0x676870 | (unique, 0x100014fd, 8) = ptradd((unique, 0x100014f5, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100014fd, 8) | (unique, 0x100014f5, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 379 | 0x676870 | (unique, 0x10001505, 8) = ptrsub((unique, 0x100014fd, 8), (const, 0xc, 8)) | (unique, 0x10001505, 8) | (unique, 0x100014fd, 8), (const, 0xc, 8) | inferred |
| 380 | 0x676870 | (unique, 0x1000150d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000150d, 4) | (const, 0x1b1, 4), (unique, 0x100014ed, 8) | exact |
| 381 | 0x676870 | (unique, 0x10001511, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001511, 4) | (const, 0x1b1, 4), (unique, 0x10001505, 8) | exact |
| 382 | 0x676870 | (unique, 0x10001545, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10001545, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 383 | 0x676870 | (unique, 0x1000154d, 8) = ptradd((unique, 0x10001545, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000154d, 8) | (unique, 0x10001545, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 384 | 0x676870 | (unique, 0x10001555, 8) = ptrsub((unique, 0x1000154d, 8), (const, 0x0, 8)) | (unique, 0x10001555, 8) | (unique, 0x1000154d, 8), (const, 0x0, 8) | inferred |
| 385 | 0x676870 | (unique, 0x1000155d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000155d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 386 | 0x676870 | (unique, 0x10001565, 8) = ptradd((unique, 0x1000155d, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001565, 8) | (unique, 0x1000155d, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 387 | 0x676870 | (unique, 0x1000156d, 8) = ptrsub((unique, 0x10001565, 8), (const, 0x4, 8)) | (unique, 0x1000156d, 8) | (unique, 0x10001565, 8), (const, 0x4, 8) | inferred |
| 388 | 0x676870 | (unique, 0x10001575, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001575, 4) | (const, 0x1b1, 4), (unique, 0x10001555, 8) | exact |
| 389 | 0x676870 | (unique, 0x10001579, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001579, 4) | (const, 0x1b1, 4), (unique, 0x1000156d, 8) | exact |
| 390 | 0x676874 | *((unique, 0x10001525, 8)) = (unique, 0x1000150d, 4) |  | (const, 0x1b1, 4), (unique, 0x10001525, 8), (unique, 0x1000150d, 4) | exact |
| 391 | 0x676874 | *((unique, 0x1000158d, 8)) = (unique, 0x10001575, 4) |  | (const, 0x1b1, 4), (unique, 0x1000158d, 8), (unique, 0x10001575, 4) | exact |
| 392 | 0x676874 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x254, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x254, 4) | inferred |
| 393 | 0x676874 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x255, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x255, 4) | inferred |
| 394 | 0x676874 | (unique, 0x10001515, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001515, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 395 | 0x676874 | (unique, 0x1000151d, 8) = ptradd((unique, 0x10001515, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x1000151d, 8) | (unique, 0x10001515, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 396 | 0x676874 | (unique, 0x10001525, 8) = ptrsub((unique, 0x1000151d, 8), (const, 0x8, 8)) | (unique, 0x10001525, 8) | (unique, 0x1000151d, 8), (const, 0x8, 8) | inferred |
| 397 | 0x676874 | (unique, 0x1000152d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000152d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 398 | 0x676874 | (unique, 0x10001535, 8) = ptradd((unique, 0x1000152d, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10001535, 8) | (unique, 0x1000152d, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 399 | 0x676874 | (unique, 0x1000153d, 8) = ptrsub((unique, 0x10001535, 8), (const, 0xc, 8)) | (unique, 0x1000153d, 8) | (unique, 0x10001535, 8), (const, 0xc, 8) | inferred |
| 400 | 0x676874 | *((unique, 0x1000153d, 8)) = (unique, 0x10001511, 4) |  | (const, 0x1b1, 4), (unique, 0x1000153d, 8), (unique, 0x10001511, 4) | exact |
| 401 | 0x676874 | (unique, 0x1000157d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000157d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 402 | 0x676874 | (unique, 0x10001585, 8) = ptradd((unique, 0x1000157d, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10001585, 8) | (unique, 0x1000157d, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 403 | 0x676874 | (unique, 0x1000158d, 8) = ptrsub((unique, 0x10001585, 8), (const, 0x0, 8)) | (unique, 0x1000158d, 8) | (unique, 0x10001585, 8), (const, 0x0, 8) | inferred |
| 404 | 0x676874 | (unique, 0x10001595, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001595, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 405 | 0x676874 | (unique, 0x1000159d, 8) = ptradd((unique, 0x10001595, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x1000159d, 8) | (unique, 0x10001595, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 406 | 0x676874 | (unique, 0x100015a5, 8) = ptrsub((unique, 0x1000159d, 8), (const, 0x4, 8)) | (unique, 0x100015a5, 8) | (unique, 0x1000159d, 8), (const, 0x4, 8) | inferred |
| 407 | 0x676874 | *((unique, 0x100015a5, 8)) = (unique, 0x10001579, 4) |  | (const, 0x1b1, 4), (unique, 0x100015a5, 8), (unique, 0x10001579, 4) | exact |
| 408 | 0x676878 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000276b, 8) | exact |
| 409 | 0x676878 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100004cd, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 410 | 0x676878 | (unique, 0x10000b6d, 8) = ptradd((unique, 0x100004cd, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000b6d, 8) | (unique, 0x100004cd, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 411 | 0x676878 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000b6d, 8), (const, 0x14, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000b6d, 8), (const, 0x14, 8) | inferred |
| 412 | 0x676878 | (unique, 0x1000160d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000160d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 413 | 0x676878 | (unique, 0x10001615, 8) = ptradd((unique, 0x1000160d, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001615, 8) | (unique, 0x1000160d, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 414 | 0x676878 | (unique, 0x1000161d, 8) = ptrsub((unique, 0x10001615, 8), (const, 0xc, 8)) | (unique, 0x1000161d, 8) | (unique, 0x10001615, 8), (const, 0xc, 8) | inferred |
| 415 | 0x676878 | (unique, 0x10001625, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10001625, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 416 | 0x676878 | (unique, 0x1000162d, 8) = ptradd((unique, 0x10001625, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000162d, 8) | (unique, 0x10001625, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 417 | 0x676878 | (unique, 0x10001635, 8) = ptrsub((unique, 0x1000162d, 8), (const, 0x10, 8)) | (unique, 0x10001635, 8) | (unique, 0x1000162d, 8), (const, 0x10, 8) | inferred |
| 418 | 0x676878 | (unique, 0x1000163d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000163d, 4) | (const, 0x1b1, 4), (unique, 0x1000161d, 8) | exact |
| 419 | 0x676878 | (unique, 0x10001641, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001641, 4) | (const, 0x1b1, 4), (unique, 0x10001635, 8) | exact |
| 420 | 0x676878 | (unique, 0x1000276b, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x1000276b, 8) | (unique, 0x10000041, 8) | inferred |
| 421 | 0x676880 | *((unique, 0x100015bd, 8)) = (unique, 0x1000278b, 1) |  | (const, 0x1b1, 4), (unique, 0x100015bd, 8), (unique, 0x1000278b, 1) | exact |
| 422 | 0x676880 | *((unique, 0x10001655, 8)) = (unique, 0x1000163d, 4) |  | (const, 0x1b1, 4), (unique, 0x10001655, 8), (unique, 0x1000163d, 4) | exact |
| 423 | 0x676880 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x257, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x257, 4) | inferred |
| 424 | 0x676880 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x258, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x258, 4) | inferred |
| 425 | 0x676880 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 426 | 0x676880 | (register, 0x5009, 1) = subpiece((unique, 0x10001675, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x10001675, 8), (const, 0x0, 4) | inferred |
| 427 | 0x676880 | (register, 0x500a, 2) = subpiece((unique, 0x1000167d, 8), (const, 0x0, 4)) | (register, 0x500a, 2) | (unique, 0x1000167d, 8), (const, 0x0, 4) | inferred |
| 428 | 0x676880 | (register, 0x500c, 4) = subpiece((unique, 0x10001685, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10001685, 8), (const, 0x0, 4) | inferred |
| 429 | 0x676880 | (unique, 0x100015ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100015ad, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 430 | 0x676880 | (unique, 0x100015b5, 8) = ptradd((unique, 0x100015ad, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100015b5, 8) | (unique, 0x100015ad, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 431 | 0x676880 | (unique, 0x100015bd, 8) = ptrsub((unique, 0x100015b5, 8), (const, 0x14, 8)) | (unique, 0x100015bd, 8) | (unique, 0x100015b5, 8), (const, 0x14, 8) | inferred |
| 432 | 0x676880 | (unique, 0x100015c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100015c5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 433 | 0x676880 | (unique, 0x100015cd, 8) = ptradd((unique, 0x100015c5, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100015cd, 8) | (unique, 0x100015c5, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 434 | 0x676880 | (unique, 0x100015d5, 8) = ptrsub((unique, 0x100015cd, 8), (const, 0x15, 8)) | (unique, 0x100015d5, 8) | (unique, 0x100015cd, 8), (const, 0x15, 8) | inferred |
| 435 | 0x676880 | (unique, 0x100015dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100015dd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 436 | 0x676880 | (unique, 0x100015e5, 8) = ptradd((unique, 0x100015dd, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100015e5, 8) | (unique, 0x100015dd, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 437 | 0x676880 | (unique, 0x100015ed, 8) = ptrsub((unique, 0x100015e5, 8), (const, 0x16, 8)) | (unique, 0x100015ed, 8) | (unique, 0x100015e5, 8), (const, 0x16, 8) | inferred |
| 438 | 0x676880 | (unique, 0x100015f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100015f5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 439 | 0x676880 | (unique, 0x100015fd, 8) = ptradd((unique, 0x100015f5, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100015fd, 8) | (unique, 0x100015f5, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 440 | 0x676880 | (unique, 0x10001605, 8) = ptrsub((unique, 0x100015fd, 8), (const, 0x18, 8)) | (unique, 0x10001605, 8) | (unique, 0x100015fd, 8), (const, 0x18, 8) | inferred |
| 441 | 0x676880 | *((unique, 0x100015d5, 8)) = (unique, 0x1000278c, 1) |  | (const, 0x1b1, 4), (unique, 0x100015d5, 8), (unique, 0x1000278c, 1) | exact |
| 442 | 0x676880 | *((unique, 0x1000278d, 8)) = (register, 0x500a, 2) |  | (const, 0x1b1, 4), (unique, 0x1000278d, 8), (register, 0x500a, 2) | exact |
| 443 | 0x676880 | *((unique, 0x10001605, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x10001605, 8), (register, 0x500c, 4) | exact |
| 444 | 0x676880 | (unique, 0x10001645, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001645, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 445 | 0x676880 | (unique, 0x1000164d, 8) = ptradd((unique, 0x10001645, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x1000164d, 8) | (unique, 0x10001645, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 446 | 0x676880 | (unique, 0x10001655, 8) = ptrsub((unique, 0x1000164d, 8), (const, 0xc, 8)) | (unique, 0x10001655, 8) | (unique, 0x1000164d, 8), (const, 0xc, 8) | inferred |
| 447 | 0x676880 | (unique, 0x1000165d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000165d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 448 | 0x676880 | (unique, 0x10001665, 8) = ptradd((unique, 0x1000165d, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10001665, 8) | (unique, 0x1000165d, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 449 | 0x676880 | (unique, 0x1000166d, 8) = ptrsub((unique, 0x10001665, 8), (const, 0x10, 8)) | (unique, 0x1000166d, 8) | (unique, 0x10001665, 8), (const, 0x10, 8) | inferred |
| 450 | 0x676880 | *((unique, 0x1000166d, 8)) = (unique, 0x10001641, 4) |  | (const, 0x1b1, 4), (unique, 0x1000166d, 8), (unique, 0x10001641, 4) | exact |
| 451 | 0x676880 | (unique, 0x10001675, 8) = int_right((unique, 0x10002773, 8), (const, 0x8, 4)) | (unique, 0x10001675, 8) | (unique, 0x10002773, 8), (const, 0x8, 4) | inferred |
| 452 | 0x676880 | (unique, 0x1000167d, 8) = int_right((unique, 0x1000277b, 8), (const, 0x10, 4)) | (unique, 0x1000167d, 8) | (unique, 0x1000277b, 8), (const, 0x10, 4) | inferred |
| 453 | 0x676880 | (unique, 0x10001685, 8) = int_right((unique, 0x10002783, 8), (const, 0x20, 4)) | (unique, 0x10001685, 8) | (unique, 0x10002783, 8), (const, 0x20, 4) | inferred |
| 454 | 0x676880 | (unique, 0x10002773, 8) = cast((register, 0x5008, 8)) | (unique, 0x10002773, 8) | (register, 0x5008, 8) | inferred |
| 455 | 0x676880 | (unique, 0x1000277b, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000277b, 8) | (register, 0x5008, 8) | inferred |
| 456 | 0x676880 | (unique, 0x10002783, 8) = cast((register, 0x5008, 8)) | (unique, 0x10002783, 8) | (register, 0x5008, 8) | inferred |
| 457 | 0x676880 | (unique, 0x1000278b, 1) = cast((register, 0x5008, 1)) | (unique, 0x1000278b, 1) | (register, 0x5008, 1) | inferred |
| 458 | 0x676880 | (unique, 0x1000278c, 1) = cast((register, 0x5009, 1)) | (unique, 0x1000278c, 1) | (register, 0x5009, 1) | inferred |
| 459 | 0x676880 | (unique, 0x1000278d, 8) = cast((unique, 0x100015ed, 8)) | (unique, 0x1000278d, 8) | (unique, 0x100015ed, 8) | inferred |
| 460 | 0x676884 | (unique, 0x1000168d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000168d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 461 | 0x676884 | (unique, 0x10001695, 8) = ptradd((unique, 0x1000168d, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001695, 8) | (unique, 0x1000168d, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 462 | 0x676884 | (unique, 0x1000169d, 8) = ptrsub((unique, 0x10001695, 8), (const, 0x8, 8)) | (unique, 0x1000169d, 8) | (unique, 0x10001695, 8), (const, 0x8, 8) | inferred |
| 463 | 0x676884 | (unique, 0x100016a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100016a5, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 464 | 0x676884 | (unique, 0x100016ad, 8) = ptradd((unique, 0x100016a5, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100016ad, 8) | (unique, 0x100016a5, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 465 | 0x676884 | (unique, 0x100016b5, 8) = ptrsub((unique, 0x100016ad, 8), (const, 0xc, 8)) | (unique, 0x100016b5, 8) | (unique, 0x100016ad, 8), (const, 0xc, 8) | inferred |
| 466 | 0x676884 | (unique, 0x100016bd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100016bd, 4) | (const, 0x1b1, 4), (unique, 0x1000169d, 8) | exact |
| 467 | 0x676884 | (unique, 0x100016c1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100016c1, 4) | (const, 0x1b1, 4), (unique, 0x100016b5, 8) | exact |
| 468 | 0x676884 | (unique, 0x100016f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100016f5, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 469 | 0x676884 | (unique, 0x100016fd, 8) = ptradd((unique, 0x100016f5, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100016fd, 8) | (unique, 0x100016f5, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 470 | 0x676884 | (unique, 0x10001705, 8) = ptrsub((unique, 0x100016fd, 8), (const, 0x0, 8)) | (unique, 0x10001705, 8) | (unique, 0x100016fd, 8), (const, 0x0, 8) | inferred |
| 471 | 0x676884 | (unique, 0x1000170d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000170d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 472 | 0x676884 | (unique, 0x10001715, 8) = ptradd((unique, 0x1000170d, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001715, 8) | (unique, 0x1000170d, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 473 | 0x676884 | (unique, 0x1000171d, 8) = ptrsub((unique, 0x10001715, 8), (const, 0x4, 8)) | (unique, 0x1000171d, 8) | (unique, 0x10001715, 8), (const, 0x4, 8) | inferred |
| 474 | 0x676884 | (unique, 0x10001725, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001725, 4) | (const, 0x1b1, 4), (unique, 0x10001705, 8) | exact |
| 475 | 0x676884 | (unique, 0x10001729, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001729, 4) | (const, 0x1b1, 4), (unique, 0x1000171d, 8) | exact |
| 476 | 0x676888 | *((unique, 0x100016d5, 8)) = (unique, 0x100016bd, 4) |  | (const, 0x1b1, 4), (unique, 0x100016d5, 8), (unique, 0x100016bd, 4) | exact |
| 477 | 0x676888 | *((unique, 0x1000173d, 8)) = (unique, 0x10001725, 4) |  | (const, 0x1b1, 4), (unique, 0x1000173d, 8), (unique, 0x10001725, 4) | exact |
| 478 | 0x676888 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x25a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x25a, 4) | inferred |
| 479 | 0x676888 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x25b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x25b, 4) | inferred |
| 480 | 0x676888 | (unique, 0x100016c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100016c5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 481 | 0x676888 | (unique, 0x100016cd, 8) = ptradd((unique, 0x100016c5, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100016cd, 8) | (unique, 0x100016c5, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 482 | 0x676888 | (unique, 0x100016d5, 8) = ptrsub((unique, 0x100016cd, 8), (const, 0x8, 8)) | (unique, 0x100016d5, 8) | (unique, 0x100016cd, 8), (const, 0x8, 8) | inferred |
| 483 | 0x676888 | (unique, 0x100016dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100016dd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 484 | 0x676888 | (unique, 0x100016e5, 8) = ptradd((unique, 0x100016dd, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100016e5, 8) | (unique, 0x100016dd, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 485 | 0x676888 | (unique, 0x100016ed, 8) = ptrsub((unique, 0x100016e5, 8), (const, 0xc, 8)) | (unique, 0x100016ed, 8) | (unique, 0x100016e5, 8), (const, 0xc, 8) | inferred |
| 486 | 0x676888 | *((unique, 0x100016ed, 8)) = (unique, 0x100016c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100016ed, 8), (unique, 0x100016c1, 4) | exact |
| 487 | 0x676888 | (unique, 0x1000172d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000172d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 488 | 0x676888 | (unique, 0x10001735, 8) = ptradd((unique, 0x1000172d, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10001735, 8) | (unique, 0x1000172d, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 489 | 0x676888 | (unique, 0x1000173d, 8) = ptrsub((unique, 0x10001735, 8), (const, 0x0, 8)) | (unique, 0x1000173d, 8) | (unique, 0x10001735, 8), (const, 0x0, 8) | inferred |
| 490 | 0x676888 | (unique, 0x10001745, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001745, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 491 | 0x676888 | (unique, 0x1000174d, 8) = ptradd((unique, 0x10001745, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x1000174d, 8) | (unique, 0x10001745, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 492 | 0x676888 | (unique, 0x10001755, 8) = ptrsub((unique, 0x1000174d, 8), (const, 0x4, 8)) | (unique, 0x10001755, 8) | (unique, 0x1000174d, 8), (const, 0x4, 8) | inferred |
| 493 | 0x676888 | *((unique, 0x10001755, 8)) = (unique, 0x10001729, 4) |  | (const, 0x1b1, 4), (unique, 0x10001755, 8), (unique, 0x10001729, 4) | exact |
| 494 | 0x67688c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10002795, 8) | exact |
| 495 | 0x67688c | (unique, 0x1000054d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000054d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 496 | 0x67688c | (unique, 0x10000bdd, 8) = ptradd((unique, 0x1000054d, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000bdd, 8) | (unique, 0x1000054d, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 497 | 0x67688c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000bdd, 8), (const, 0x14, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000bdd, 8), (const, 0x14, 8) | inferred |
| 498 | 0x67688c | (unique, 0x100017bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100017bd, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 499 | 0x67688c | (unique, 0x100017c5, 8) = ptradd((unique, 0x100017bd, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100017c5, 8) | (unique, 0x100017bd, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x676758\n0x67677c"]
    BB1["Block 1\n0x67677c\n0x67677c"]
    BB2["Block 2\n0x67677c\n0x676794"]
    BB3["Block 3\n0x6767a8\n0x6767a8"]
    BB4["Block 4\n0x676798\n0x6767a4"]
    BB5["Block 5\n0x6767ac\n0x676800"]
    BB6["Block 6\n0x676804\n0x67680c"]
    BB7["Block 7\n0x67680c\n0x67680c"]
    BB8["Block 8\n0x67680c\n0x676814"]
    BB9["Block 9\n0x676818\n0x676830"]
    BB10["Block 10\n0x676834\n0x67695c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676758 | 0x67677c | 0 | 2 |
| 1 | 0x67677c | 0x67677c | 1 | 1 |
| 2 | 0x67677c | 0x676794 | 2 | 2 |
| 3 | 0x6767a8 | 0x6767a8 | 1 | 1 |
| 4 | 0x676798 | 0x6767a4 | 1 | 1 |
| 5 | 0x6767ac | 0x676800 | 2 | 2 |
| 6 | 0x676804 | 0x67680c | 1 | 2 |
| 7 | 0x67680c | 0x67680c | 1 | 1 |
| 8 | 0x67680c | 0x676814 | 2 | 2 |
| 9 | 0x676818 | 0x676830 | 1 | 1 |
| 10 | 0x676834 | 0x67695c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x676758\n0x676797"]
    BB1["Block 1\n0x676798\n0x6767a7"]
    BB2["Block 2\n0x6767a8\n0x6767ab"]
    BB3["Block 3\n0x6767ac\n0x676803"]
    BB4["Block 4\n0x676804\n0x676817"]
    BB5["Block 5\n0x676818\n0x676833"]
    BB6["Block 6\n0x676834\n0x67695f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x676758 | 0x676797 | 16 |
| 1 | 0x676798 | 0x6767a7 | 4 |
| 2 | 0x6767a8 | 0x6767ab | 1 |
| 3 | 0x6767ac | 0x676803 | 22 |
| 4 | 0x676804 | 0x676817 | 5 |
| 5 | 0x676818 | 0x676833 | 7 |
| 6 | 0x676834 | 0x67695f | 75 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedSaveStructure * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000107d, 8) |
| global_write | addr: (unique, 0x10001095, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100026c5, 8) |
| global_write | addr: (unique, 0x100026cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100010e5, 8) |
| global_write | addr: (unique, 0x1000114d, 8) |
| global_write | addr: (unique, 0x100010fd, 8) |
| global_write | addr: (unique, 0x10001165, 8) |
| global_write | addr: (unique, 0x1000117d, 8) |
| global_write | addr: (unique, 0x10001215, 8) |
| global_write | addr: (unique, 0x10001195, 8) |
| global_write | addr: (unique, 0x1000270f, 8) |
| global_write | addr: (unique, 0x100011c5, 8) |
| global_write | addr: (unique, 0x1000122d, 8) |
| global_write | addr: (unique, 0x1000125d, 8) |
| global_write | addr: (unique, 0x100012f5, 8) |
| global_write | addr: (unique, 0x10001275, 8) |
| global_write | addr: (unique, 0x10002739, 8) |

## Call Graph

```mermaid
flowchart LR
    Construct["Construct"]
    Save_caller["Save"]
    Save_caller --> Construct
    Save_caller["Save"]
    Save_caller --> Construct
    atan2f_callee["atan2f"]
    Construct -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPlayerPed` | `0x677390` |
| `Save` | `CPed` | `0x6772c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6767a0` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bf88` | — | — | INDIRECTION | No | Yes |
| `0x8df020` | — | — | DATA | No | Yes |
| `0x6772dc` | CPed::Save | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6773fc` | CPlayerPed::Save | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedSaveStructure::Construct | CPedSaveStructure | WRITE | Yes | Yes |

## Class Context: `CPedSaveStructure`

```mermaid
classDiagram
    class CPedSaveStructure {
        CVector m_Position
        float m_heading
        float m_nHealth
        float m_nArmour
        CWeaponSaveStructure[13] m_WeaponSlots
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

