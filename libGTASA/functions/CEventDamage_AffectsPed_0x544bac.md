# Function: `AffectsPed`

> **Qualified Name:** `CEventDamage::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544bac` |
| **Signature** | `bool AffectsPed(CEventDamage * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x544bac` .. `0x544f5f` |

## Function Metadata

**Comment:**

Events.cpp:2355
DWARF DIE: 7b3593
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventDamage * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544bac
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: bool AffectsPed(CEventDamage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CanSeeEntityWithLights @ 0x3228b0 | CPedIntelligence
 * CALLEE: CanPhysicalBeDamaged @ 0x31a810 | CPhysical
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: float | float
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: undefined4 | undefined4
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:2355
   DWARF DIE: 7b3593
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventDamage * this, CPed * pPed) */

bool __thiscall CEventDamage::AffectsPed(CEventDamage *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  Bool8 BVar4;
  uint uVar5;
  int iVar6;
  CPlayerPed *pCVar7;
  CWeaponInfo *pCVar8;
  CPed *this_00;
  CTask *pCVar9;
  CTaskSimpleJetPack *pCVar10;
  CEntity *pCVar11;
  CMatrix *pCVar12;
  CMatrix *pCVar13;
  CEntity **ppCVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  CVector local_40;
  
                    /* Unresolved local var: bool bRespondsToWeapon@[???] */
  if (((this->m_pedDamageResponse).m_bDamageCalculated != false) &&
     ((this->m_pedDamageResponse).m_bAffectsPed == false)) {
    return true;
  }
  bVar3 = CPed::IsAlive(pPed);
  if (!bVar3) {
    return false;
  }
  pCVar7 = FindPlayerPed(-1);
  if ((pCVar7 == (CPlayerPed *)pPed) &&
     (pCVar7 = FindPlayerPed(-1),
     ((byte)((pCVar7->super_CPed).m_pPlayerData)->field_0x48 >> 4 & 1) == 0)) {
    return false;
  }
  if ((this->m_eWeaponUsed == WEAPONTYPE_DROWNING) &&
     (((byte)(pPed->m_nPedFlags).field_0x6 >> 4 & 1) == 0)) {
    return false;
  }
  pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((((pCVar7 == (CPlayerPed *)pPed) && (pCVar11 = this->m_pInflictor, pCVar11 != (CEntity *)0x0))
      && (((byte)pCVar11->m_info & 7) == 3)) &&
     ((*(int *)&pCVar11[0x13].super_CPlaceable._vptr_CPlaceable == 8 &&
      (0xf < (int)this->m_eWeaponUsed)))) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskComplexKillPedOnFoot * pTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar9 = CTaskManager::FindActiveTaskByType
                       ((CTaskManager *)(*(long *)&pCVar11[0xd].numLodChildren + 8),1000);
    if (pCVar9 == (CTask *)0x0) {
      return false;
    }
    if ((CPed *)pCVar9[2]._vptr_CTask != pPed) {
      return false;
    }
  }
  pCVar7 = FindPlayerPed(-1);
  if ((pCVar7 == (CPlayerPed *)pPed) && (CWorld::Players[CWorld::PlayerInFocus].FireProof != false))
  {
    if (this->m_eWeaponUsed == WEAPONTYPE_MOLOTOV) {
      return false;
    }
    if (this->m_eWeaponUsed == WEAPONTYPE_FLAMETHROWER) {
      return false;
    }
  }
  if (((byte)(pPed->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 6 & 1) != 0) {
    uVar5 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[0xb])(this);
    pCVar7 = FindPlayerPed(-1);
    if (((((CPlayerPed *)(ulong)uVar5 != pCVar7) && (this->m_eWeaponUsed != WEAPONTYPE_EXPLOSION))
        && (this->m_eWeaponUsed != WEAPONTYPE_DROWNING)) && (0.0 < pPed->m_nHealth)) {
      return false;
    }
  }
  if (((((pPed->m_nPedFlags).field_0xc & 1) != 0) &&
      (pCVar8 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponUsed,'\x01'),
      pCVar8->m_eFireType == FIRETYPE_INSTANT_HIT)) && (this->m_eHitZone - PED_SPHERE_CHEST < 2)) {
    return false;
  }
  if ((this->super_CEventEditableResponse).super_CEvent.field_0xd == '\0') {
    ppCVar14 = &this->m_pInflictor;
    pCVar11 = *ppCVar14;
    if (this->m_eWeaponUsed == WEAPONTYPE_PISTOL_SILENCED) {
      if (pCVar11 == (CEntity *)0x0) {
        return false;
      }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)pCVar11->m_info & 7) != 3) {
        return false;
      }
      if (((byte)this->field_0x2d >> 3 & 1) == 0) {
        return false;
      }
      if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
        return false;
      }
    }
    else if (pCVar11 == (CEntity *)0x0) goto LAB_00544ee4;
                    /* Begin: inline int32 GetType(CEntity * this) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    if ((((byte)pCVar11->m_info & 7) == 3) &&
       (pCVar9 = CTaskManager::GetActiveTask
                           ((CTaskManager *)(*(long *)&pCVar11[0xd].numLodChildren + 8)),
       pCVar9 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar9 = CTaskManager::GetActiveTask
                         ((CTaskManager *)(*(long *)&(*ppCVar14)[0xd].numLodChildren + 8));
      iVar6 = (*pCVar9->_vptr_CTask[5])();
      if (iVar6 == 0x403) {
                    /* Begin: lexical_block_12
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: float fLightLevel@[???]
                       Unresolved local var: float fDist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar12 = ((*ppCVar14)->super_CPlaceable).m_pMat;
        pCVar1 = &((*ppCVar14)->super_CPlaceable).m_transform;
        if (pCVar12 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar12->tx;
        }
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar13 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar13->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_40.super_RwV3d.x =
             (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        local_40.super_RwV3d.y =
             (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        local_40.super_RwV3d.z =
             (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
        CVector::Normalise(&local_40);
        fVar15 = CPedIntelligence::CanSeeEntityWithLights(pPed->m_pPedIntelligence,*ppCVar14,false);
        if (fVar15 <= 0.0) {
          return false;
        }
        pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar16 = pCVar12->yy;
        uVar17 = pCVar12->zy;
        if ((float)uVar16 * local_40.super_RwV3d.y + local_40.super_RwV3d.x * pCVar12->xy +
            (float)uVar17 * local_40.super_RwV3d.z <
            CPedAcquaintanceScanner::ms_fThresholdDotProduct) {
          return false;
        }
      }
    }
  }
  this_00 = (CPed *)this->m_pInflictor;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((((this_00 != (CPed *)0x0) &&
       (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
      (bVar3 = CPed::IsPlayer(this_00), !bVar3)) &&
     ((bVar3 = CPedGroups::AreInSameGroup(pPed,(CPed *)this->m_pInflictor), bVar3 &&
      (this->m_eWeaponUsed != WEAPONTYPE_EXPLOSION)))) {
    return false;
  }
LAB_00544ee4:
  BVar4 = CPhysical::CanPhysicalBeDamaged(&pPed->super_CPhysical,this->m_eWeaponUsed,(Bool8 *)0x0);
  if (this->m_eWeaponUsed != WEAPONTYPE_FALL) {
    return BVar4 != '\0';
  }
  if ((((byte)(pPed->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 4 & 1) == 0) &&
     ((pPed->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0)) {
    if (0.0 < pPed->m_nHealth) {
      pCVar10 = CPedIntelligence::GetTaskJetPack(pPed->m_pPedIntelligence);
      return BVar4 != '\0' && pCVar10 == (CTaskSimpleJetPack *)0x0;
    }
    return BVar4 != '\0';
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544bac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x544bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x544bc4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x544bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ae, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x544bcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x544bcc` | **CBRANCH** | `` | `(ram, 0x544bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x544bd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x544bd0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x544bd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c6, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x544bd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x544bd4` | **CBRANCH** | `` | `(ram, 0x544d04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x544bdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x544bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x544bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x544bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x544bdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x544bdc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x544be0` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (unique, 0x1000061d, 1)` | Conditional branch based on boolean condition |
| 18 | `0x544be0` | **BOOL_NEGATE** | `(unique, 0x1000061d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 19 | `0x544be8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 20 | `0x544be8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x544be8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x544be8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x544be8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x544be8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x544bec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000659, 8)` | Integer equality comparison (==) |
| 26 | `0x544bec` | **CAST** | `(unique, 0x10000659, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x544bf0` | **CBRANCH** | `` | `(ram, 0x544c08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x544bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x544bf8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x544bf8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x544bf8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x544bf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x544bf8` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x544bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x544bfc` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x544bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x544c00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x544c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x544c04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000154, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x544c04` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x544c04` | **INT_RIGHT** | `(unique, 0x10000153, 1)` | `(unique, 0x10000661, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x544c04` | **INT_AND** | `(unique, 0x10000154, 1)` | `(unique, 0x10000153, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x544c04` | **CAST** | `(unique, 0x10000661, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 44 | `0x544c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x544c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x544c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x544c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x544c08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x544c08` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x544c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x544c0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 52 | `0x544c10` | **CBRANCH** | `` | `(ram, 0x544c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x544c14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x544c14` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x544c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000206, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x544c18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000156, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x544c18` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x544c18` | **INT_RIGHT** | `(unique, 0x10000155, 1)` | `(unique, 0x10000662, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x544c18` | **INT_AND** | `(unique, 0x10000156, 1)` | `(unique, 0x10000155, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x544c18` | **CAST** | `(unique, 0x10000662, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x544c20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 62 | `0x544c20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x544c20` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x544c20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x544c20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x544c20` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x544c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000663, 8)` | Integer equality comparison (==) |
| 68 | `0x544c24` | **CAST** | `(unique, 0x10000663, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x544c28` | **CBRANCH** | `` | `(ram, 0x544d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x544c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x544c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x544c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x544c2c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x544c2c` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x544c30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 76 | `0x544c30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x544c30` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x544c30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x544c30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x544c30` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x544c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000690, 8)` | Integer equality comparison (==) |
| 82 | `0x544c34` | **CAST** | `(unique, 0x10000690, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 83 | `0x544c38` | **CBRANCH** | `` | `(ram, 0x544d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x544c3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x544c3c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x544c3c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x1000021e, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x544c3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x544c40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000158, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x544c40` | **CBRANCH** | `` | `(ram, 0x544c88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x544c40` | **INT_RIGHT** | `(unique, 0x10000157, 1)` | `(unique, 0x10000698, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x544c40` | **INT_AND** | `(unique, 0x10000158, 1)` | `(unique, 0x10000157, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x544c40` | **CAST** | `(unique, 0x10000698, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 93 | `0x544c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8)` | Load value from memory address |
| 94 | `0x544c44` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x544c44` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x544c44` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x544c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x544c4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x544c50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 100 | `0x544c50` | **INT_ZEXT** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x544c50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x544c50` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x544c50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x544c50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x544c50` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x544c50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000699, 8)` | Type cast without changing bit representation |
| 107 | `0x544c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 108 | `0x544c5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x544c5c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x544c5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x544c5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x544c5c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x544c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 114 | `0x544c64` | **CBRANCH** | `` | `(ram, 0x544c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x544c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x544c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x544c6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x33, 4)` | Integer inequality comparison (!=) |
| 118 | `0x544c70` | **CBRANCH** | `` | `(ram, 0x544c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x544c74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer inequality comparison (!=) |
| 120 | `0x544c78` | **CBRANCH** | `` | `(ram, 0x544c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x544c7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x544c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x544c84` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 124 | `0x544c84` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x544c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x544c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x544c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x544c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x544c88` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x544c88` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x544c88` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x544c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x544c8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000159, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x544c8c` | **CBRANCH** | `` | `(ram, 0x544cb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x544c8c` | **INT_AND** | `(unique, 0x10000159, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x544c90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x544c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x544c98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 139 | `0x544c98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x544c98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x544c98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x544c98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x544c98` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x544c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8)` | Load value from memory address |
| 145 | `0x544c9c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x544ca0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 147 | `0x544ca4` | **CBRANCH** | `` | `(ram, 0x544cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x544ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x544ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x544cac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 151 | `0x544cb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 152 | `0x544cb4` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 153 | `0x544cb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x544cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x544cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x544cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x544cb8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x544cb8` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x544cb8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x544cb8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x544cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029e, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x544cbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 163 | `0x544cbc` | **CBRANCH** | `` | `(ram, 0x544da4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x544cc4` | **LOAD** | `(unique, 0x100006dc, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 165 | `0x544cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x544cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x544cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x544cc4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x544cc4` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x544cc4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x544cc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006dc, 8)` | Type cast without changing bit representation |
| 172 | `0x544cc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x544cc8` | **CBRANCH** | `` | `(ram, 0x544ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x544ccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x544ccc` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x544ccc` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x544ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ce, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x544cd0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006e4, 1), (const, 0x7, 1)` | Bitwise AND |
| 179 | `0x544cd0` | **CAST** | `(unique, 0x100006e4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 180 | `0x544cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 181 | `0x544cd8` | **CBRANCH** | `` | `(ram, 0x544ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x544cdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 183 | `0x544cdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x544cdc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x544cdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x544cdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x544cdc` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x544ce0` | **CBRANCH** | `` | `(ram, 0x544ee4, 1), (unique, 0x10000175, 1)` | Conditional branch based on boolean condition |
| 189 | `0x544ce0` | **BOOL_NEGATE** | `(unique, 0x10000175, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 190 | `0x544ce4` | **LOAD** | `(unique, 0x100006e5, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 191 | `0x544ce4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100006e5, 8)` | Type cast without changing bit representation |
| 192 | `0x544cec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 193 | `0x544cec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x544cec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x544cec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x544cec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x544cec` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x544cf0` | **CBRANCH** | `` | `(ram, 0x544ee4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 199 | `0x544cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x544cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x544cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x33, 4)` | Integer inequality comparison (!=) |
| 202 | `0x544cfc` | **CBRANCH** | `` | `(ram, 0x544ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x544d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x544d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x544d10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x544d10` | **CBRANCH** | `` | `(ram, 0x544c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x544d14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x544d14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x544d18` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000066b, 1), (const, 0x7, 1)` | Bitwise AND |
| 210 | `0x544d18` | **CAST** | `(unique, 0x1000066b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 211 | `0x544d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 212 | `0x544d20` | **CBRANCH** | `` | `(ram, 0x544c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x544d24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8)` | Load value from memory address |
| 214 | `0x544d24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x544d24` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x544d24` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x544d24` | **CAST** | `(unique, 0x1000066c, 8)` | `(unique, 0x100005db, 8)` | Type cast without changing bit representation |
| 218 | `0x544d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 219 | `0x544d2c` | **CBRANCH** | `` | `(ram, 0x544c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x544d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x544d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x544d38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xf, 4), (unique, 0x10000674, 4)` | Signed integer less-than (<) |
| 223 | `0x544d38` | **CBRANCH** | `` | `(ram, 0x544c2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 224 | `0x544d38` | **CAST** | `(unique, 0x10000674, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 225 | `0x544d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 226 | `0x544d3c` | **PTRADD** | `(unique, 0x10000316, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x544d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000316, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x544d3c` | **CAST** | `(unique, 0x10000678, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 229 | `0x544d44` | **INT_ADD** | `(unique, 0x10000680, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 230 | `0x544d44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000680, 8)` | Type cast without changing bit representation |
| 231 | `0x544d48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4)` | Direct function call |
| 232 | `0x544d48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x544d48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x544d48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x544d48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x544d48` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x544d4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 238 | `0x544d4c` | **CBRANCH** | `` | `(ram, 0x544f20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x544d50` | **LOAD** | `(unique, 0x10000688, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 240 | `0x544d50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x544d50` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x544d50` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000688, 8)` | Type cast without changing bit representation |
| 243 | `0x544d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 244 | `0x544d58` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x544d70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x544d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x544d80` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x544d80` | **PTRADD** | `(unique, 0x100005be, 8)` | `(unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x544d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005be, 8), (const, 0x18a, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x544d84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 251 | `0x544d84` | **CBRANCH** | `` | `(ram, 0x544c3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x544d88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x544d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x544d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 255 | `0x544d94` | **CBRANCH** | `` | `(ram, 0x544f20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x544d98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 257 | `0x544d9c` | **CBRANCH** | `` | `(ram, 0x544f20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x544da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 259 | `0x544da8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x544dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x544dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x544db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 263 | `0x544db4` | **CBRANCH** | `` | `(ram, 0x544de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x544db8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 265 | `0x544db8` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x544dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x544dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x544dc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006a1, 1), (const, 0x7, 1)` | Bitwise AND |
| 269 | `0x544dc0` | **CAST** | `(unique, 0x100006a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 270 | `0x544dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 271 | `0x544dc8` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x544dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x544dcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x544dd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 275 | `0x544dd0` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x544dd0` | **INT_RIGHT** | `(unique, 0x1000015a, 1)` | `(unique, 0x100006a2, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x544dd0` | **INT_AND** | `(unique, 0x1000015b, 1)` | `(unique, 0x1000015a, 1), (const, 0x1, 1)` | Bitwise AND |
| 278 | `0x544dd0` | **CAST** | `(unique, 0x100006a2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 279 | `0x544dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x544dd8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x544dd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000366, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x544ddc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 283 | `0x544ddc` | **CBRANCH** | `` | `(ram, 0x544de8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x544ddc` | **INT_AND** | `(unique, 0x1000015c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 285 | `0x544de4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 286 | `0x544de4` | **CBRANCH** | `` | `(ram, 0x544ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 287 | `0x544de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x544de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x544dec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006a3, 1), (const, 0x7, 1)` | Bitwise AND |
| 290 | `0x544dec` | **CAST** | `(unique, 0x100006a3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 291 | `0x544df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 292 | `0x544df4` | **CBRANCH** | `` | `(ram, 0x544cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x544df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8)` | Load value from memory address |
| 294 | `0x544df8` | **PTRADD** | `(unique, 0x10000386, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x544df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x544df8` | **CAST** | `(unique, 0x100006a4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 297 | `0x544dfc` | **INT_ADD** | `(unique, 0x100006ac, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 298 | `0x544dfc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006ac, 8)` | Type cast without changing bit representation |
| 299 | `0x544e00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 300 | `0x544e00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x544e00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x544e00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x544e00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x544e00` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x544e04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 306 | `0x544e04` | **CBRANCH** | `` | `(ram, 0x544cc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x544e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 308 | `0x544e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8)` | Load value from memory address |
| 309 | `0x544e0c` | **PTRADD** | `(unique, 0x10000396, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x544e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x544e0c` | **CAST** | `(unique, 0x100006b4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 312 | `0x544e10` | **INT_ADD** | `(unique, 0x100006bc, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 313 | `0x544e10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006bc, 8)` | Type cast without changing bit representation |
| 314 | `0x544e14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 315 | `0x544e14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x544e14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x544e14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x544e14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x544e14` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x544e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 321 | `0x544e18` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x544e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x544e1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x544e20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 325 | `0x544e20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x544e20` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x544e20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x544e20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x544e20` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x544e24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| 331 | `0x544e28` | **CBRANCH** | `` | `(ram, 0x544cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x544e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 333 | `0x544e30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x544e30` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x544e30` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x544e30` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x544e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x544e34` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x544e34` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x544e34` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x544e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000406, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x544e3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x544e3c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x544e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x544e40` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x544e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000436, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x544e44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 348 | `0x544e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x544e4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x544e4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000649, 8), (unique, 0x10000651, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x544e4c` | **COPY** | `(unique, 0x10000649, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 352 | `0x544e4c` | **COPY** | `(unique, 0x10000651, 8)` | `(unique, 0x100006c4, 8)` | Direct copy/assignment of a value |
| 353 | `0x544e4c` | **CAST** | `(unique, 0x100006c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 354 | `0x544e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x544e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 356 | `0x544e58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x544e58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000639, 8), (unique, 0x10000641, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x544e58` | **COPY** | `(unique, 0x10000639, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 359 | `0x544e58` | **COPY** | `(unique, 0x10000641, 8)` | `(unique, 0x100006cc, 8)` | Direct copy/assignment of a value |
| 360 | `0x544e58` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 361 | `0x544e5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000605, 8)` | Load value from memory address |
| 362 | `0x544e5c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x544e5c` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x544e5c` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x544e60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8)` | Load value from memory address |
| 366 | `0x544e60` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x544e60` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x544e60` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x544e64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 370 | `0x544e6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x544e6c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x544e6c` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x544e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x544e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x544e70` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x544e70` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x544e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x544e74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 379 | `0x544e7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x544e7c` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x544e7c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x544e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x544e80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x544e80` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x544e80` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x544e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x544e84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 388 | `0x544e8c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 389 | `0x544e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x544e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x544e8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x544e8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x544e8c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x544e90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x544e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x544e94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 397 | `0x544e9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3228b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 398 | `0x544e9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x544e9c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x544e9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x544e9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x544e9c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x544ea4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 404 | `0x544ea4` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x544ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x544ea8` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x544ea8` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x544ea8` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x544ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000536, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x544eb4` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x544eb4` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x544eb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 413 | `0x544eb4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000631, 8)` | Load value from memory address |
| 414 | `0x544eb8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x544eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x544ec4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100006d4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 417 | `0x544ec4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100006d8, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 418 | `0x544ec4` | **CAST** | `(unique, 0x100006d4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 419 | `0x544ec4` | **CAST** | `(unique, 0x100006d8, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 420 | `0x544ec8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 421 | `0x544ec8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 422 | `0x544ed4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 423 | `0x544ed8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0xd8c178, 4)` | Floating-point less-than |
| 424 | `0x544edc` | **CBRANCH** | `` | `(ram, 0x544cc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 425 | `0x544ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 426 | `0x544ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x544ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x544ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x544ee4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x544ee4` | **MULTIEQUAL** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x544ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x544ef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a810, 8), (unique, 0x100006ed, 8), (unique, 0x48f00, 4), (c...` | Direct function call |
| 433 | `0x544ef0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x544ef0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x544ef0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x544ef0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x544ef0` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x544ef0` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x544ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x544ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x544efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 442 | `0x544f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 443 | `0x544f08` | **CBRANCH** | `` | `(ram, 0x544f20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x544f0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 445 | `0x544f0c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x544f0c` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x1000056e, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x544f0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x544f10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 449 | `0x544f10` | **CBRANCH** | `` | `(ram, 0x544f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x544f10` | **INT_RIGHT** | `(unique, 0x1000015d, 1)` | `(unique, 0x100006f5, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 451 | `0x544f10` | **INT_AND** | `(unique, 0x1000015e, 1)` | `(unique, 0x1000015d, 1), (const, 0x1, 1)` | Bitwise AND |
| 452 | `0x544f10` | **CAST** | `(unique, 0x100006f5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 453 | `0x544f14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x544f14` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x544f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000596, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x544f18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 457 | `0x544f18` | **CBRANCH** | `` | `(ram, 0x544f34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 458 | `0x544f20` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 459 | `0x544f20` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 460 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 461 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 462 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 463 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 464 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 466 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 467 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 468 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 469 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 470 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 471 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 472 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 473 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 474 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 475 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 476 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 477 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 478 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 479 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 480 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000015f, 1)` | Direct copy/assignment of a value |
| 481 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 482 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 483 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 484 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 485 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 486 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 487 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 488 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 489 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 490 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 491 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 492 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 493 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 494 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 495 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 496 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 497 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 498 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 499 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 500 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 501 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 502 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 503 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 504 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 505 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 506 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 507 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 508 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 509 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 510 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 511 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 512 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 513 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 514 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 515 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 516 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 517 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 518 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 519 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 520 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 521 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 522 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 523 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 524 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 525 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 526 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 527 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 528 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 529 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 530 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 531 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 532 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 533 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 534 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 535 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 536 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 537 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 538 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 539 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 540 | `0x544f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 541 | `0x544f30` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 542 | `0x544f30` | **COPY** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4)` | Direct copy/assignment of a value |
| 543 | `0x544f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 544 | `0x544f34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x544f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x544f3c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 547 | `0x544f3c` | **CBRANCH** | `` | `(ram, 0x544f20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 548 | `0x544f40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x544f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x544f44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 551 | `0x544f4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 552 | `0x544f4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x544f4c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x544f4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x544f4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x544f4c` | **INDIRECT** | `(ram, 0xd8c178, 4)` | `(ram, 0xd8c178, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x544f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 558 | `0x544f58` | **BOOL_AND** | `(unique, 0x1000015f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar4 | (register, 0x4000, 1) | ? | — | 338 | 402 | 64 |
| uVar5 | (register, 0x4000, 4) | ? | — | 133 | 1451 | 1318 |
| iVar6 | (register, 0x4000, 4) | ? | — | 535 | 541 | 6 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 44 | 49 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 58 | 2770 | 2712 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 94 | 99 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 107 | 112 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 137 | 142 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1116 | 2862 | 1746 |
| pCVar1 | (unique, 0x10000649, 8) | ? | — | 1116 | 3084 | 1968 |
| pCVar1 | (unique, 0x10000651, 8) | ? | — | 1116 | 3085 | 1969 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1113 | 2867 | 1754 |
| pCVar2 | (unique, 0x10000639, 8) | ? | — | 1113 | 3082 | 1969 |
| pCVar2 | (unique, 0x10000641, 8) | ? | — | 1113 | 3083 | 1970 |
| bVar3 | (register, 0x4000, 1) | ? | — | 36 | 2961 | 2925 |
| bVar3 | (register, 0x4000, 1) | ? | — | 276 | 2668 | 2392 |
| bVar3 | (register, 0x4000, 1) | ? | — | 286 | 291 | 5 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 807 | 2809 | 2002 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 427 | 2823 | 2396 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 695 | 3078 | 2383 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 561 | 2848 | 2287 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 551 | 2849 | 2298 |
| ppCVar14 | (register, 0x40a8, 8) | ? | — | 427 | 2815 | 2388 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 209 | 2790 | 2581 |
| pPed | (register, 0x4008, 8) | ? | — | 36 | 3113 | 3077 |
| this_00 | (register, 0x4000, 8) | ? | — | 256 | 3110 | 2854 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 868 | 2811 | 1943 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 513 | 514 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 528 | 2827 | 2299 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 410 | 416 | 6 |
| fVar15 | (register, 0x5000, 4) | ? | — | 677 | 692 | 15 |
| this | (register, 0x4000, 8) | ? | — | 133 | 2883 | 2750 |
| uVar16 | (register, 0x5040, 4) | ? | — | 3080 | 3108 | 28 |
| uVar17 | (register, 0x5044, 4) | ? | — | 3081 | 3109 | 28 |
| local_40 | (register, 0x5000, 4) | ? | — | 623 | 2456 | 1833 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2444 | 2444 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2444 | 2445 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2445 | 2469 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2446 | 2469 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2447 | 2469 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2447 | 2466 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2449 | 2466 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2449 | 2468 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2450 | 2451 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2451 | 2468 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2452 | 2468 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2452 | 2467 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2453 | 2467 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2458 | 2465 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2458 | 2465 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2459 | 2465 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2448 | 2466 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2453 | 2463 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2454 | 2455 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2455 | 2463 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2456 | 2457 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 726 | 2463 | 1737 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2460 | 2465 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2460 | 2461 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2461 | 2461 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventDamage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x544e4c | PTRSUB@0x544e5c, PTRSUB@0x544e6c, PTRSUB@0x544e7c |
| pCVar2 | (unique, 0x3b500, 8) | 0x544e58 | PTRSUB@0x544e60, PTRSUB@0x544e70, PTRSUB@0x544e80 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x544c08 | INDIRECT@0x544c20 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x544c2c | INDIRECT@0x544c30 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x544c88 | INDIRECT@0x544c98, MULTIEQUAL@0x544cb8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x544cb8 | INDIRECT@0x544e00, MULTIEQUAL@0x544cc4, MULTIEQUAL@0x544cc4, MULTIEQUAL@0x544ee4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x544cc4 | INDIRECT@0x544cdc, MULTIEQUAL@0x544ee4, MULTIEQUAL@0x544ee4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x544ee4 | INDIRECT@0x544ef0 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 196

## Decompiler AST

Nodes: 1191 | Edges: 1190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544bac | — |
| block_1 | BlockNode | B1 | 0x544bd0 | — |
| block_2 | BlockNode | B2 | 0x544d04 | — |
| block_3 | BlockNode | B3 | 0x544bd8 | — |
| block_4 | BlockNode | B4 | 0x544f1c | — |
| block_5 | BlockNode | B5 | 0x544be4 | — |
| block_6 | BlockNode | B6 | 0x544bf4 | — |
| block_7 | BlockNode | B7 | 0x544f1c | — |
| block_8 | BlockNode | B8 | 0x544c08 | — |
| block_9 | BlockNode | B9 | 0x544c14 | — |
| block_10 | BlockNode | B10 | 0x544f1c | — |
| block_11 | BlockNode | B11 | 0x544c1c | — |
| block_12 | BlockNode | B12 | 0x544d0c | — |
| block_13 | BlockNode | B13 | 0x544d14 | — |
| block_14 | BlockNode | B14 | 0x544d24 | — |
| block_15 | BlockNode | B15 | 0x544d30 | — |
| block_16 | BlockNode | B16 | 0x544d3c | — |
| block_17 | BlockNode | B17 | 0x544f20 | — |
| block_18 | BlockNode | B18 | 0x544d50 | — |
| block_19 | BlockNode | B19 | 0x544f1c | — |
| block_20 | BlockNode | B20 | 0x544c2c | — |
| block_21 | BlockNode | B21 | 0x544d60 | — |
| block_22 | BlockNode | B22 | 0x544d88 | — |
| block_23 | BlockNode | B23 | 0x544f20 | — |
| block_24 | BlockNode | B24 | 0x544d98 | — |
| block_25 | BlockNode | B25 | 0x544f20 | — |
| block_26 | BlockNode | B26 | 0x544c3c | — |
| block_27 | BlockNode | B27 | 0x544c44 | — |
| block_28 | BlockNode | B28 | 0x544c68 | — |
| block_29 | BlockNode | B29 | 0x544c74 | — |
| block_30 | BlockNode | B30 | 0x544c7c | — |
| block_31 | BlockNode | B31 | 0x544f1c | — |
| block_32 | BlockNode | B32 | 0x544c88 | — |
| block_33 | BlockNode | B33 | 0x544c90 | — |
| block_34 | BlockNode | B34 | 0x544ca8 | — |
| block_35 | BlockNode | B35 | 0x544f1c | — |
| block_36 | BlockNode | B36 | 0x544cb8 | — |
| block_37 | BlockNode | B37 | 0x544da4 | — |
| block_38 | BlockNode | B38 | 0x544db8 | — |
| block_39 | BlockNode | B39 | 0x544f1c | — |
| block_40 | BlockNode | B40 | 0x544dbc | — |
| block_41 | BlockNode | B41 | 0x544f1c | — |
| block_42 | BlockNode | B42 | 0x544dcc | — |
| block_43 | BlockNode | B43 | 0x544f1c | — |
| block_44 | BlockNode | B44 | 0x544dd4 | — |
| block_45 | BlockNode | B45 | 0x544f1c | — |
| block_46 | BlockNode | B46 | 0x544de4 | — |
| block_47 | BlockNode | B47 | 0x544de8 | — |
| block_48 | BlockNode | B48 | 0x544df8 | — |
| block_49 | BlockNode | B49 | 0x544e08 | — |
| block_50 | BlockNode | B50 | 0x544e2c | — |
| block_51 | BlockNode | B51 | 0x544e4c | — |
| block_52 | BlockNode | B52 | 0x544e4c | — |
| block_53 | BlockNode | B53 | 0x544e58 | — |
| block_54 | BlockNode | B54 | 0x544e58 | — |
| block_55 | BlockNode | B55 | 0x544f1c | — |
| block_56 | BlockNode | B56 | 0x544ea8 | — |
| block_57 | BlockNode | B57 | 0x544f1c | — |
| block_58 | BlockNode | B58 | 0x544cc4 | — |
| block_59 | BlockNode | B59 | 0x544ccc | — |
| block_60 | BlockNode | B60 | 0x544cdc | — |
| block_61 | BlockNode | B61 | 0x544ce4 | — |
| block_62 | BlockNode | B62 | 0x544cf4 | — |
| block_63 | BlockNode | B63 | 0x544f1c | — |
| block_64 | BlockNode | B64 | 0x544ee4 | — |
| block_65 | BlockNode | B65 | 0x544f20 | — |
| block_66 | BlockNode | B66 | 0x544f0c | — |
| block_67 | BlockNode | B67 | 0x544f14 | — |
| block_68 | BlockNode | B68 | 0x544f34 | — |
| block_69 | BlockNode | B69 | 0x544f20 | — |
| block_70 | BlockNode | B70 | 0x544f20 | — |
| block_71 | BlockNode | B71 | 0x544f1c | — |
| stmt_0 | StmtNode | assignment | 0x544bac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x544bc4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x544bc4 | 2 |
| expr_5 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x544bc4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ae, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x544bcc | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x544bcc | 5 |
| expr_11 | ExprNode | None (ram, 0x544bd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x544bd0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x544bd0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x544bd0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c6, 8), (const, 0xb, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x544bd4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x544bd4 | 10 |
| expr_21 | ExprNode | None (ram, 0x544d04, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x544bdc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x544bdc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x544bdc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x544bdc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x544bdc | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x544bdc | 16 |
| expr_33 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x544be0 | 17 |
| expr_35 | ExprNode | None (ram, 0x544f1c, 1), (unique, 0x1000061d, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x544be0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000061d, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | call | 0x544be8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x544be8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x544be8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x544be8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x544be8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x544be8 | 24 |
| expr_49 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x544bec | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000659, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x544bec | 26 |
| expr_53 | ExprNode | (unique, 0x10000659, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x544bf0 | 27 |
| expr_55 | ExprNode | None (ram, 0x544c08, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x544bf8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x544bf8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x544bf8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x544bf8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x544bf8 | 32 |
| expr_65 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x544bf8 | 33 |
| expr_67 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | load | 0x544bfc | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x544bfc | 35 |
| expr_71 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x544bfc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x540, 8) | — | — |
| stmt_74 | StmtNode | load | 0x544c00 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x544c00 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x544c04 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000154, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x544c04 | 40 |
| expr_81 | ExprNode | None (ram, 0x544f1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x544c04 | 41 |
| expr_83 | ExprNode | (unique, 0x10000153, 1) (unique, 0x10000661, 1), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x544c04 | 42 |
| expr_85 | ExprNode | (unique, 0x10000154, 1) (unique, 0x10000153, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x544c04 | 43 |
| expr_87 | ExprNode | (unique, 0x10000661, 1) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | load | 0x544c08 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x544c08 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x544c08 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x544c08 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x544c08 | 48 |
| expr_97 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x544c08 | 49 |
| expr_99 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x544c08 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x544c0c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x544c10 | 52 |
| expr_105 | ExprNode | None (ram, 0x544c1c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x544c14 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x544c14 | 54 |
| expr_109 | ExprNode | (unique, 0x10000206, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x544c14 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000206, 8), (const, 0x6, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x544c18 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000156, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x544c18 | 57 |
| expr_115 | ExprNode | None (ram, 0x544f1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x544c18 | 58 |
| expr_117 | ExprNode | (unique, 0x10000155, 1) (unique, 0x10000662, 1), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x544c18 | 59 |
| expr_119 | ExprNode | (unique, 0x10000156, 1) (unique, 0x10000155, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x544c18 | 60 |
| expr_121 | ExprNode | (unique, 0x10000662, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | call | 0x544c20 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x544c20 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x544c20 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x544c20 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x544c20 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x544c20 | 66 |
| expr_133 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x5e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x544c24 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000663, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x544c24 | 68 |
| expr_137 | ExprNode | (unique, 0x10000663, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x544c28 | 69 |
| expr_139 | ExprNode | None (ram, 0x544d0c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x544c2c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x544c2c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x544c2c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x544c2c | 73 |
| expr_147 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_148 | StmtNode | assignment | 0x544c2c | 74 |
| expr_149 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)... | — | — |
| stmt_150 | StmtNode | call | 0x544c30 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x544c30 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x544c30 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x544c30 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x544c30 | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x544c30 | 80 |
| expr_161 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x6b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x544c34 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000690, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x544c34 | 82 |
| expr_165 | ExprNode | (unique, 0x10000690, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x544c38 | 83 |
| expr_167 | ExprNode | None (ram, 0x544d60, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x544c3c | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x544c3c | 85 |
| expr_171 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x544c3c | 86 |
| expr_173 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x1000021e, 8), (const, 0x64, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x544c3c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022e, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x544c40 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000158, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x544c40 | 89 |
| expr_179 | ExprNode | None (ram, 0x544c88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x544c40 | 90 |
| expr_181 | ExprNode | (unique, 0x10000157, 1) (unique, 0x10000698, 1), (const, 0x6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x544c40 | 91 |
| expr_183 | ExprNode | (unique, 0x10000158, 1) (unique, 0x10000157, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x544c40 | 92 |
| expr_185 | ExprNode | (unique, 0x10000698, 1) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | load | 0x544c44 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005fd, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x544c44 | 94 |
| expr_189 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x544c44 | 95 |
| expr_191 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x544c44 | 96 |
| expr_193 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100005d3, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x544c4c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x544c4c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x544c50 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x544c50 | 100 |
| expr_201 | ExprNode | (unique, 0x10000699, 8) (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x544c50 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x544c50 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x85, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x544c50 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x544c50 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x85, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x544c50 | 105 |
| expr_211 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x85, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x544c50 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (unique, 0x10000699, 8) | — | — |
| stmt_214 | StmtNode | call | 0x544c5c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x544c5c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x89, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x544c5c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x89, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x544c5c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x544c5c | 111 |
| expr_223 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x89, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x544c5c | 112 |
| expr_225 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x89, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x544c60 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x544c64 | 114 |
| expr_229 | ExprNode | None (ram, 0x544c88, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x544c68 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x544c68 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x544c6c | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x33, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x544c70 | 118 |
| expr_237 | ExprNode | None (ram, 0x544c88, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x544c74 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x544c78 | 120 |
| expr_241 | ExprNode | None (ram, 0x544c88, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x544c7c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x544c7c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x544c84 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x544c84 | 124 |
| expr_249 | ExprNode | None (ram, 0x544f1c, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | load | 0x544c88 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x544c88 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x544c88 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x544c88 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x544c88 | 129 |
| expr_259 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_260 | StmtNode | assignment | 0x544c88 | 130 |
| expr_261 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)... | — | — |
| stmt_262 | StmtNode | assignment | 0x544c88 | 131 |
| expr_263 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x544c88 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025e, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x544c8c | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000159, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x544c8c | 134 |
| expr_269 | ExprNode | None (ram, 0x544cb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x544c8c | 135 |
| expr_271 | ExprNode | (unique, 0x10000159, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | load | 0x544c90 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x544c90 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_276 | StmtNode | call | 0x544c98 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x544c98 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x544c98 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x544c98 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x544c98 | 142 |
| expr_285 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x544c98 | 143 |
| expr_287 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0xd1, 4) | — | — |
| stmt_288 | StmtNode | load | 0x544c9c | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027e, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x544c9c | 145 |
| expr_291 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x544ca0 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x544ca4 | 147 |
| expr_295 | ExprNode | None (ram, 0x544cb8, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | load | 0x544ca8 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x544ca8 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x544cac | 150 |
| expr_301 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x544cb0 | 151 |
| expr_303 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x544cb4 | 152 |
| expr_305 | ExprNode | None (ram, 0x544f1c, 1), (register, 0x105, 1) | — | — |
| stmt_306 | StmtNode | load | 0x544cb8 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x544cb8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x544cb8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x544cb8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x544cb8 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x544cb8 | 158 |
| expr_317 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x544cb8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x544cb8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x544cb8 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029e, 8), (const, 0xd, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x544cbc | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x544cbc | 163 |
| expr_327 | ExprNode | None (ram, 0x544da4, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | load | 0x544cc4 | 164 |
| expr_329 | ExprNode | (unique, 0x100006dc, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x544cc4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x544cc4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x544cc4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x544cc4 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_338 | StmtNode | assignment | 0x544cc4 | 169 |
| expr_339 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)... | — | — |
| stmt_340 | StmtNode | assignment | 0x544cc4 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x544cc4 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (unique, 0x100006dc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x544cc8 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x544cc8 | 173 |
| expr_347 | ExprNode | None (ram, 0x544ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | load | 0x544ccc | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x544ccc | 175 |
| expr_351 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x544ccc | 176 |
| expr_353 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x544ccc | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ce, 8), (const, 0x5a, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x544cd0 | 178 |
| expr_357 | ExprNode | (unique, 0x24300, 1) (unique, 0x100006e4, 1), (const, 0x7, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x544cd0 | 179 |
| expr_359 | ExprNode | (unique, 0x100006e4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x544cd4 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x544cd8 | 181 |
| expr_363 | ExprNode | None (ram, 0x544ee4, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | call | 0x544cdc | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x544cdc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x114, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x544cdc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x114, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x544cdc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x114, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x544cdc | 186 |
| expr_373 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x114, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x544cdc | 187 |
| expr_375 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x114, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x544ce0 | 188 |
| expr_377 | ExprNode | None (ram, 0x544ee4, 1), (unique, 0x10000175, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x544ce0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000175, 1) (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | load | 0x544ce4 | 190 |
| expr_381 | ExprNode | (unique, 0x100006e5, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x544ce4 | 191 |
| expr_383 | ExprNode | (register, 0x4008, 8) (unique, 0x100006e5, 8) | — | — |
| stmt_384 | StmtNode | call | 0x544cec | 192 |
| expr_385 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x544cec | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x11e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x544cec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x11e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x544cec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x544cec | 196 |
| expr_393 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x544cec | 197 |
| expr_395 | ExprNode | (ram, 0xd8c178, 4) (ram, 0xd8c178, 4), (const, 0x11e, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x544cf0 | 198 |
| expr_397 | ExprNode | None (ram, 0x544ee4, 1), (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | load | 0x544cf4 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x544cf4 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x544cf8 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x33, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x544cfc | 202 |
| expr_405 | ExprNode | None (ram, 0x544ee4, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | load | 0x544d0c | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x544d0c | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x544d10 | 205 |
| expr_411 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x544d10 | 206 |
| expr_413 | ExprNode | None (ram, 0x544c2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_414 | StmtNode | load | 0x544d14 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x544d14 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x544d18 | 209 |
| expr_419 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000066b, 1), (const, 0x7, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x544d18 | 210 |
| expr_421 | ExprNode | (unique, 0x1000066b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x544d1c | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x544d20 | 212 |
| expr_425 | ExprNode | None (ram, 0x544c2c, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | load | 0x544d24 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544bac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x544bc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x544bc4 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 3 | 0x544bc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ae, 8), (const, 0xa, 8) | inferred |
| 4 | 0x544bcc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x544bcc | if ((unique, 0x31500, 1)) goto (ram, 0x544bd8, 1) |  | (ram, 0x544bd8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x544bd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x544bd0 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x544bd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c6, 8), (const, 0xb, 8) | inferred |
| 9 | 0x544bd4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x544bd4 | if ((unique, 0x31500, 1)) goto (ram, 0x544d04, 1) |  | (ram, 0x544d04, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x544bdc | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x544bdc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x24, 4) | inferred |
| 13 | 0x544bdc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x24, 4) | inferred |
| 14 | 0x544bdc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x24, 4) | inferred |
| 15 | 0x544bdc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x24, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x24, 4) | inferred |
| 16 | 0x544bdc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x24, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x24, 4) | inferred |
| 17 | 0x544be0 | if ((unique, 0x1000061d, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (unique, 0x1000061d, 1) | inferred |
| 18 | 0x544be0 | (unique, 0x1000061d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000061d, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x544be8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 20 | 0x544be8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4) | inferred |
| 21 | 0x544be8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4) | inferred |
| 22 | 0x544be8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | inferred |
| 23 | 0x544be8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2c, 4) | inferred |
| 24 | 0x544be8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2c, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2c, 4) | inferred |
| 25 | 0x544bec | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000659, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000659, 8) | inferred |
| 26 | 0x544bec | (unique, 0x10000659, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000659, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x544bf0 | if ((register, 0x108, 1)) goto (ram, 0x544c08, 1) |  | (ram, 0x544c08, 1), (register, 0x108, 1) | inferred |
| 28 | 0x544bf8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 29 | 0x544bf8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4) | inferred |
| 30 | 0x544bf8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x3a, 4) | inferred |
| 31 | 0x544bf8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | inferred |
| 32 | 0x544bf8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3a, 4) | inferred |
| 33 | 0x544bf8 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x3a, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x3a, 4) | inferred |
| 34 | 0x544bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x544bfc | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x544bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x540, 8) | inferred |
| 37 | 0x544c00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x544c00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 39 | 0x544c04 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000154, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000154, 1), (const, 0x0, 1) | inferred |
| 40 | 0x544c04 | if ((unique, 0x30c00, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x544c04 | (unique, 0x10000153, 1) = int_right((unique, 0x10000661, 1), (const, 0x4, 4)) | (unique, 0x10000153, 1) | (unique, 0x10000661, 1), (const, 0x4, 4) | inferred |
| 42 | 0x544c04 | (unique, 0x10000154, 1) = int_and((unique, 0x10000153, 1), (const, 0x1, 1)) | (unique, 0x10000154, 1) | (unique, 0x10000153, 1), (const, 0x1, 1) | inferred |
| 43 | 0x544c04 | (unique, 0x10000661, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000661, 1) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x544c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x544c08 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 46 | 0x544c08 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 47 | 0x544c08 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 48 | 0x544c08 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 49 | 0x544c08 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 50 | 0x544c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 51 | 0x544c0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 52 | 0x544c10 | if ((register, 0x108, 1)) goto (ram, 0x544c1c, 1) |  | (ram, 0x544c1c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x544c14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x544c14 | (unique, 0x10000206, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000206, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 55 | 0x544c14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000206, 8), (const, 0x6, 8) | inferred |
| 56 | 0x544c18 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000156, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000156, 1), (const, 0x0, 1) | inferred |
| 57 | 0x544c18 | if ((unique, 0x30c00, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x544c18 | (unique, 0x10000155, 1) = int_right((unique, 0x10000662, 1), (const, 0x4, 4)) | (unique, 0x10000155, 1) | (unique, 0x10000662, 1), (const, 0x4, 4) | inferred |
| 59 | 0x544c18 | (unique, 0x10000156, 1) = int_and((unique, 0x10000155, 1), (const, 0x1, 1)) | (unique, 0x10000156, 1) | (unique, 0x10000155, 1), (const, 0x1, 1) | inferred |
| 60 | 0x544c18 | (unique, 0x10000662, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000662, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x544c20 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 62 | 0x544c20 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5e, 4) | inferred |
| 63 | 0x544c20 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5e, 4) | inferred |
| 64 | 0x544c20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | inferred |
| 65 | 0x544c20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5e, 4) | inferred |
| 66 | 0x544c20 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x5e, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x5e, 4) | inferred |
| 67 | 0x544c24 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000663, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000663, 8) | inferred |
| 68 | 0x544c24 | (unique, 0x10000663, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000663, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x544c28 | if ((register, 0x108, 1)) goto (ram, 0x544d0c, 1) |  | (ram, 0x544d0c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x544c2c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 71 | 0x544c2c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 72 | 0x544c2c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 73 | 0x544c2c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 74 | 0x544c2c | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0... | inferred |
| 75 | 0x544c30 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 76 | 0x544c30 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6b, 4) | inferred |
| 77 | 0x544c30 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4) | inferred |
| 78 | 0x544c30 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4) | inferred |
| 79 | 0x544c30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b, 4) | inferred |
| 80 | 0x544c30 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x6b, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x6b, 4) | inferred |
| 81 | 0x544c34 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000690, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000690, 8) | inferred |
| 82 | 0x544c34 | (unique, 0x10000690, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000690, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x544c38 | if ((register, 0x108, 1)) goto (ram, 0x544d60, 1) |  | (ram, 0x544d60, 1), (register, 0x108, 1) | inferred |
| 84 | 0x544c3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x544c3c | (unique, 0x1000021e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x544c3c | (unique, 0x1000022e, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x64, 8)) | (unique, 0x1000022e, 8) | (unique, 0x1000021e, 8), (const, 0x64, 8) | inferred |
| 87 | 0x544c3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022e, 8), (const, 0x2, 8) | inferred |
| 88 | 0x544c40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000158, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000158, 1), (const, 0x0, 1) | inferred |
| 89 | 0x544c40 | if ((unique, 0x30c00, 1)) goto (ram, 0x544c88, 1) |  | (ram, 0x544c88, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x544c40 | (unique, 0x10000157, 1) = int_right((unique, 0x10000698, 1), (const, 0x6, 4)) | (unique, 0x10000157, 1) | (unique, 0x10000698, 1), (const, 0x6, 4) | inferred |
| 91 | 0x544c40 | (unique, 0x10000158, 1) = int_and((unique, 0x10000157, 1), (const, 0x1, 1)) | (unique, 0x10000158, 1) | (unique, 0x10000157, 1), (const, 0x1, 1) | inferred |
| 92 | 0x544c40 | (unique, 0x10000698, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000698, 1) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x544c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005fd, 8) | exact |
| 94 | 0x544c44 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x544c44 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 96 | 0x544c44 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 97 | 0x544c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x544c4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 99 | 0x544c50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x544c50 | (unique, 0x10000699, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000699, 8) | (register, 0x4000, 4) | inferred |
| 101 | 0x544c50 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x85, 4) | inferred |
| 102 | 0x544c50 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x85, 4) | inferred |
| 103 | 0x544c50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 104 | 0x544c50 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x85, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x85, 4) | inferred |
| 105 | 0x544c50 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x85, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x85, 4) | inferred |
| 106 | 0x544c50 | (register, 0x4000, 8) = cast((unique, 0x10000699, 8)) | (register, 0x4000, 8) | (unique, 0x10000699, 8) | inferred |
| 107 | 0x544c5c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 108 | 0x544c5c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x89, 4) | inferred |
| 109 | 0x544c5c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x89, 4) | inferred |
| 110 | 0x544c5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | inferred |
| 111 | 0x544c5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x89, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x89, 4) | inferred |
| 112 | 0x544c5c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x89, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x89, 4) | inferred |
| 113 | 0x544c60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x544c64 | if ((register, 0x108, 1)) goto (ram, 0x544c88, 1) |  | (ram, 0x544c88, 1), (register, 0x108, 1) | inferred |
| 115 | 0x544c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x544c68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 117 | 0x544c6c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x33, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x33, 4) | inferred |
| 118 | 0x544c70 | if ((register, 0x108, 1)) goto (ram, 0x544c88, 1) |  | (ram, 0x544c88, 1), (register, 0x108, 1) | inferred |
| 119 | 0x544c74 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 120 | 0x544c78 | if ((register, 0x108, 1)) goto (ram, 0x544c88, 1) |  | (ram, 0x544c88, 1), (register, 0x108, 1) | inferred |
| 121 | 0x544c7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x544c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 123 | 0x544c84 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x544c84 | if ((unique, 0x2800, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x544c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x544c88 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 127 | 0x544c88 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 128 | 0x544c88 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 129 | 0x544c88 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 130 | 0x544c88 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0... | inferred |
| 131 | 0x544c88 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 132 | 0x544c88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025e, 8), (const, 0xc, 8) | inferred |
| 133 | 0x544c8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000159, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000159, 1), (const, 0x0, 1) | inferred |
| 134 | 0x544c8c | if ((unique, 0x30c00, 1)) goto (ram, 0x544cb8, 1) |  | (ram, 0x544cb8, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x544c8c | (unique, 0x10000159, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000159, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 136 | 0x544c90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x544c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 138 | 0x544c98 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 139 | 0x544c98 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | inferred |
| 140 | 0x544c98 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | inferred |
| 141 | 0x544c98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | inferred |
| 142 | 0x544c98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd1, 4) | inferred |
| 143 | 0x544c98 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0xd1, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0xd1, 4) | inferred |
| 144 | 0x544c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027e, 8) | exact |
| 145 | 0x544c9c | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x544ca0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 147 | 0x544ca4 | if ((register, 0x108, 1)) goto (ram, 0x544cb8, 1) |  | (ram, 0x544cb8, 1), (register, 0x108, 1) | inferred |
| 148 | 0x544ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x544ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 150 | 0x544cac | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 151 | 0x544cb0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 152 | 0x544cb4 | if ((register, 0x105, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (register, 0x105, 1) | inferred |
| 153 | 0x544cb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x544cb8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 155 | 0x544cb8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 156 | 0x544cb8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 157 | 0x544cb8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 158 | 0x544cb8 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4) | inferred |
| 159 | 0x544cb8 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x544cb8 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 161 | 0x544cb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029e, 8), (const, 0xd, 8) | inferred |
| 162 | 0x544cbc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 163 | 0x544cbc | if ((unique, 0x31500, 1)) goto (ram, 0x544da4, 1) |  | (ram, 0x544da4, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x544cc4 | (unique, 0x100006dc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006dc, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 165 | 0x544cc4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 166 | 0x544cc4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 167 | 0x544cc4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 168 | 0x544cc4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 169 | 0x544cc4 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0... | inferred |
| 170 | 0x544cc4 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 171 | 0x544cc4 | (register, 0x4000, 8) = cast((unique, 0x100006dc, 8)) | (register, 0x4000, 8) | (unique, 0x100006dc, 8) | inferred |
| 172 | 0x544cc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x544cc8 | if ((unique, 0x31600, 1)) goto (ram, 0x544ee4, 1) |  | (ram, 0x544ee4, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x544ccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x544ccc | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x544ccc | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 177 | 0x544ccc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ce, 8), (const, 0x5a, 8) | inferred |
| 178 | 0x544cd0 | (unique, 0x24300, 1) = int_and((unique, 0x100006e4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006e4, 1), (const, 0x7, 1) | inferred |
| 179 | 0x544cd0 | (unique, 0x100006e4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006e4, 1) | (unique, 0x4a100, 1) | inferred |
| 180 | 0x544cd4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 181 | 0x544cd8 | if ((register, 0x108, 1)) goto (ram, 0x544ee4, 1) |  | (ram, 0x544ee4, 1), (register, 0x108, 1) | inferred |
| 182 | 0x544cdc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x544cdc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x114, 4) | inferred |
| 184 | 0x544cdc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x114, 4) | inferred |
| 185 | 0x544cdc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x114, 4) | inferred |
| 186 | 0x544cdc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x114, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x114, 4) | inferred |
| 187 | 0x544cdc | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x114, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x114, 4) | inferred |
| 188 | 0x544ce0 | if ((unique, 0x10000175, 1)) goto (ram, 0x544ee4, 1) |  | (ram, 0x544ee4, 1), (unique, 0x10000175, 1) | inferred |
| 189 | 0x544ce0 | (unique, 0x10000175, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000175, 1) | (register, 0x4000, 1) | inferred |
| 190 | 0x544ce4 | (unique, 0x100006e5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006e5, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 191 | 0x544ce4 | (register, 0x4008, 8) = cast((unique, 0x100006e5, 8)) | (register, 0x4008, 8) | (unique, 0x100006e5, 8) | inferred |
| 192 | 0x544cec | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 193 | 0x544cec | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11e, 4) | inferred |
| 194 | 0x544cec | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x11e, 4) | inferred |
| 195 | 0x544cec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4) | inferred |
| 196 | 0x544cec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11e, 4) | inferred |
| 197 | 0x544cec | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x11e, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x11e, 4) | inferred |
| 198 | 0x544cf0 | if ((register, 0x4000, 1)) goto (ram, 0x544ee4, 1) |  | (ram, 0x544ee4, 1), (register, 0x4000, 1) | inferred |
| 199 | 0x544cf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x544cf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 201 | 0x544cf8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x33, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x33, 4) | inferred |
| 202 | 0x544cfc | if ((register, 0x108, 1)) goto (ram, 0x544ee4, 1) |  | (ram, 0x544ee4, 1), (register, 0x108, 1) | inferred |
| 203 | 0x544d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x544d0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 205 | 0x544d10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x544d10 | if ((unique, 0x31600, 1)) goto (ram, 0x544c2c, 1) |  | (ram, 0x544c2c, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x544d14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x544d14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 209 | 0x544d18 | (unique, 0x24300, 1) = int_and((unique, 0x1000066b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000066b, 1), (const, 0x7, 1) | inferred |
| 210 | 0x544d18 | (unique, 0x1000066b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000066b, 1) | (unique, 0x4a100, 1) | inferred |
| 211 | 0x544d1c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 212 | 0x544d20 | if ((register, 0x108, 1)) goto (ram, 0x544c2c, 1) |  | (ram, 0x544c2c, 1), (register, 0x108, 1) | inferred |
| 213 | 0x544d24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000066c, 8) | exact |
| 214 | 0x544d24 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 215 | 0x544d24 | (unique, 0x10000306, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x544d24 | (unique, 0x100005db, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 217 | 0x544d24 | (unique, 0x1000066c, 8) = cast((unique, 0x100005db, 8)) | (unique, 0x1000066c, 8) | (unique, 0x100005db, 8) | inferred |
| 218 | 0x544d28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 219 | 0x544d2c | if ((register, 0x108, 1)) goto (ram, 0x544c2c, 1) |  | (ram, 0x544c2c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x544d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x544d30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 222 | 0x544d38 | (unique, 0x2400, 1) = int_sless((const, 0xf, 4), (unique, 0x10000674, 4)) | (unique, 0x2400, 1) | (const, 0xf, 4), (unique, 0x10000674, 4) | inferred |
| 223 | 0x544d38 | if ((unique, 0x2400, 1)) goto (ram, 0x544c2c, 1) |  | (ram, 0x544c2c, 1), (unique, 0x2400, 1) | inferred |
| 224 | 0x544d38 | (unique, 0x10000674, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000674, 4) | (unique, 0x48f00, 4) | inferred |
| 225 | 0x544d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 226 | 0x544d3c | (unique, 0x10000316, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000316, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 227 | 0x544d3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000316, 8), (const, 0x58, 8) | inferred |
| 228 | 0x544d3c | (unique, 0x10000678, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000678, 8) | (unique, 0xc200, 8) | inferred |
| 229 | 0x544d44 | (unique, 0x10000680, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000680, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 230 | 0x544d44 | (unique, 0x23700, 8) = cast((unique, 0x10000680, 8)) | (unique, 0x23700, 8) | (unique, 0x10000680, 8) | inferred |
| 231 | 0x544d48 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4) | inferred |
| 232 | 0x544d48 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x364, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x364, 4) | inferred |
| 233 | 0x544d48 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x364, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x364, 4) | inferred |
| 234 | 0x544d48 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x364, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x364, 4) | inferred |
| 235 | 0x544d48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x364, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x364, 4) | inferred |
| 236 | 0x544d48 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x364, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x364, 4) | inferred |
| 237 | 0x544d4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x544d4c | if ((unique, 0x31600, 1)) goto (ram, 0x544f20, 1) |  | (ram, 0x544f20, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x544d50 | (unique, 0x10000688, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000688, 8) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 240 | 0x544d50 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 241 | 0x544d50 | (unique, 0x1000032e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 242 | 0x544d50 | (register, 0x4040, 8) = cast((unique, 0x10000688, 8)) | (register, 0x4040, 8) | (unique, 0x10000688, 8) | inferred |
| 243 | 0x544d54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 244 | 0x544d58 | if ((register, 0x108, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (register, 0x108, 1) | inferred |
| 245 | 0x544d70 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 246 | 0x544d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x544d80 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 248 | 0x544d80 | (unique, 0x100005be, 8) = ptradd((unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100005be, 8) | (unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 249 | 0x544d80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x18a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005be, 8), (const, 0x18a, 8) | inferred |
| 250 | 0x544d84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 251 | 0x544d84 | if ((unique, 0x31500, 1)) goto (ram, 0x544c3c, 1) |  | (ram, 0x544c3c, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x544d88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x544d88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 254 | 0x544d90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 255 | 0x544d94 | if ((register, 0x108, 1)) goto (ram, 0x544f20, 1) |  | (ram, 0x544f20, 1), (register, 0x108, 1) | inferred |
| 256 | 0x544d98 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 257 | 0x544d9c | if ((register, 0x108, 1)) goto (ram, 0x544f20, 1) |  | (ram, 0x544f20, 1), (register, 0x108, 1) | inferred |
| 258 | 0x544da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 259 | 0x544da8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 260 | 0x544dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x544dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 262 | 0x544db0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x17, 4) | inferred |
| 263 | 0x544db4 | if ((register, 0x108, 1)) goto (ram, 0x544de4, 1) |  | (ram, 0x544de4, 1), (register, 0x108, 1) | inferred |
| 264 | 0x544db8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 265 | 0x544db8 | if ((unique, 0x31600, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x544dbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x544dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 268 | 0x544dc0 | (unique, 0x24300, 1) = int_and((unique, 0x100006a1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006a1, 1), (const, 0x7, 1) | inferred |
| 269 | 0x544dc0 | (unique, 0x100006a1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006a1, 1) | (unique, 0x4a100, 1) | inferred |
| 270 | 0x544dc4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 271 | 0x544dc8 | if ((register, 0x108, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (register, 0x108, 1) | inferred |
| 272 | 0x544dcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x544dcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 274 | 0x544dd0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015b, 1), (const, 0x0, 1) | inferred |
| 275 | 0x544dd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (unique, 0x30c00, 1) | inferred |
| 276 | 0x544dd0 | (unique, 0x1000015a, 1) = int_right((unique, 0x100006a2, 1), (const, 0x3, 4)) | (unique, 0x1000015a, 1) | (unique, 0x100006a2, 1), (const, 0x3, 4) | inferred |
| 277 | 0x544dd0 | (unique, 0x1000015b, 1) = int_and((unique, 0x1000015a, 1), (const, 0x1, 1)) | (unique, 0x1000015b, 1) | (unique, 0x1000015a, 1), (const, 0x1, 1) | inferred |
| 278 | 0x544dd0 | (unique, 0x100006a2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006a2, 1) | (unique, 0x4a100, 1) | inferred |
| 279 | 0x544dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x544dd8 | (unique, 0x10000366, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000366, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 281 | 0x544dd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000366, 8), (const, 0x1, 8) | inferred |
| 282 | 0x544ddc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015c, 1), (const, 0x0, 1) | inferred |
| 283 | 0x544ddc | if ((unique, 0x30c00, 1)) goto (ram, 0x544de8, 1) |  | (ram, 0x544de8, 1), (unique, 0x30c00, 1) | inferred |
| 284 | 0x544ddc | (unique, 0x1000015c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000015c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 285 | 0x544de4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 286 | 0x544de4 | if ((unique, 0x31600, 1)) goto (ram, 0x544ee4, 1) |  | (ram, 0x544ee4, 1), (unique, 0x31600, 1) | inferred |
| 287 | 0x544de8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x544de8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 289 | 0x544dec | (unique, 0x24300, 1) = int_and((unique, 0x100006a3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006a3, 1), (const, 0x7, 1) | inferred |
| 290 | 0x544dec | (unique, 0x100006a3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006a3, 1) | (unique, 0x4a100, 1) | inferred |
| 291 | 0x544df0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 292 | 0x544df4 | if ((register, 0x108, 1)) goto (ram, 0x544cc4, 1) |  | (ram, 0x544cc4, 1), (register, 0x108, 1) | inferred |
| 293 | 0x544df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006a4, 8) | exact |
| 294 | 0x544df8 | (unique, 0x10000386, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000386, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 295 | 0x544df8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8), (const, 0x58, 8) | inferred |
| 296 | 0x544df8 | (unique, 0x100006a4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006a4, 8) | (unique, 0xc200, 8) | inferred |
| 297 | 0x544dfc | (unique, 0x100006ac, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100006ac, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 298 | 0x544dfc | (unique, 0x23700, 8) = cast((unique, 0x100006ac, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ac, 8) | inferred |
| 299 | 0x544e00 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 300 | 0x544e00 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x201, 4) | inferred |
| 301 | 0x544e00 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x201, 4) | inferred |
| 302 | 0x544e00 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x201, 4) | inferred |
| 303 | 0x544e00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x201, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x201, 4) | inferred |
| 304 | 0x544e00 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x201, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x201, 4) | inferred |
| 305 | 0x544e04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x544e04 | if ((unique, 0x31600, 1)) goto (ram, 0x544cc4, 1) |  | (ram, 0x544cc4, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x544e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 308 | 0x544e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006b4, 8) | exact |
| 309 | 0x544e0c | (unique, 0x10000396, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000396, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 310 | 0x544e0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000396, 8), (const, 0x58, 8) | inferred |
| 311 | 0x544e0c | (unique, 0x100006b4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006b4, 8) | (unique, 0xc200, 8) | inferred |
| 312 | 0x544e10 | (unique, 0x100006bc, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100006bc, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 313 | 0x544e10 | (unique, 0x23700, 8) = cast((unique, 0x100006bc, 8)) | (unique, 0x23700, 8) | (unique, 0x100006bc, 8) | inferred |
| 314 | 0x544e14 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 315 | 0x544e14 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x210, 4) | inferred |
| 316 | 0x544e14 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x210, 4) | inferred |
| 317 | 0x544e14 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x210, 4) | inferred |
| 318 | 0x544e14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x210, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x210, 4) | inferred |
| 319 | 0x544e14 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x210, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x210, 4) | inferred |
| 320 | 0x544e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 321 | 0x544e18 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x544e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x544e1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 324 | 0x544e20 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 325 | 0x544e20 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x217, 4) | inferred |
| 326 | 0x544e20 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x217, 4) | inferred |
| 327 | 0x544e20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x217, 4) | inferred |
| 328 | 0x544e20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x217, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x217, 4) | inferred |
| 329 | 0x544e20 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x217, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x217, 4) | inferred |
| 330 | 0x544e24 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x403, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x403, 4) | inferred |
| 331 | 0x544e28 | if ((register, 0x108, 1)) goto (ram, 0x544cc4, 1) |  | (ram, 0x544cc4, 1), (register, 0x108, 1) | inferred |
| 332 | 0x544e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 333 | 0x544e30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x544e30 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 335 | 0x544e30 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 336 | 0x544e30 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 337 | 0x544e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ce, 8), (const, 0x18, 8) | inferred |
| 338 | 0x544e34 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 339 | 0x544e34 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 340 | 0x544e34 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 341 | 0x544e34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000406, 8), (const, 0x8, 8) | inferred |
| 342 | 0x544e3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x544e3c | (unique, 0x1000041e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 344 | 0x544e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041e, 8), (const, 0x18, 8) | inferred |
| 345 | 0x544e40 | (unique, 0x10000436, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 346 | 0x544e40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000436, 8), (const, 0x8, 8) | inferred |
| 347 | 0x544e44 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 348 | 0x544e48 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 349 | 0x544e4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 350 | 0x544e4c | (unique, 0x3b500, 8) = phi((unique, 0x10000649, 8), (unique, 0x10000651, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000649, 8), (unique, 0x10000651, 8) | inferred |
| 351 | 0x544e4c | (unique, 0x10000649, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000649, 8) | (unique, 0x23700, 8) | inferred |
| 352 | 0x544e4c | (unique, 0x10000651, 8) = copy((unique, 0x100006c4, 8)) | (unique, 0x10000651, 8) | (unique, 0x100006c4, 8) | inferred |
| 353 | 0x544e4c | (unique, 0x100006c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c4, 8) | (unique, 0x23700, 8) | inferred |
| 354 | 0x544e50 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 355 | 0x544e54 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 356 | 0x544e58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 357 | 0x544e58 | (unique, 0x3b500, 8) = phi((unique, 0x10000639, 8), (unique, 0x10000641, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000639, 8), (unique, 0x10000641, 8) | inferred |
| 358 | 0x544e58 | (unique, 0x10000639, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000639, 8) | (unique, 0x23700, 8) | inferred |
| 359 | 0x544e58 | (unique, 0x10000641, 8) = copy((unique, 0x100006cc, 8)) | (unique, 0x10000641, 8) | (unique, 0x100006cc, 8) | inferred |
| 360 | 0x544e58 | (unique, 0x100006cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006cc, 8) | (unique, 0x23700, 8) | inferred |
| 361 | 0x544e5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000605, 8) | exact |
| 362 | 0x544e5c | (unique, 0x1000045e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 363 | 0x544e5c | (unique, 0x100005eb, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 364 | 0x544e5c | (unique, 0x10000605, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100005eb, 8), (const, 0x0, 8) | inferred |
| 365 | 0x544e60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000060d, 8) | exact |
| 366 | 0x544e60 | (unique, 0x10000466, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 367 | 0x544e60 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 368 | 0x544e60 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (unique, 0x100005f3, 8), (const, 0x0, 8) | inferred |
| 369 | 0x544e64 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 370 | 0x544e6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x544e6c | (unique, 0x1000046e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 372 | 0x544e6c | (unique, 0x1000047e, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 373 | 0x544e6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047e, 8), (const, 0x4, 8) | inferred |
| 374 | 0x544e70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x544e70 | (unique, 0x10000496, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 376 | 0x544e70 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 377 | 0x544e70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a6, 8), (const, 0x4, 8) | inferred |
| 378 | 0x544e74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 379 | 0x544e7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x544e7c | (unique, 0x100004be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 381 | 0x544e7c | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 382 | 0x544e7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ce, 8), (const, 0x8, 8) | inferred |
| 383 | 0x544e80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x544e80 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 385 | 0x544e80 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 386 | 0x544e80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f6, 8), (const, 0x8, 8) | inferred |
| 387 | 0x544e84 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 388 | 0x544e8c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 389 | 0x544e8c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x29d, 4) | inferred |
| 390 | 0x544e8c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x29d, 4) | inferred |
| 391 | 0x544e8c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x29d, 4) | inferred |
| 392 | 0x544e8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x29d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x29d, 4) | inferred |
| 393 | 0x544e8c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x29d, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x29d, 4) | inferred |
| 394 | 0x544e90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x544e90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 396 | 0x544e94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 397 | 0x544e9c | (register, 0x5000, 4) = (ram, 0x3228b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x3228b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 398 | 0x544e9c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2a5, 4) | inferred |
| 399 | 0x544e9c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4) | inferred |
| 400 | 0x544e9c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2a5, 4) | inferred |
| 401 | 0x544e9c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2a5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2a5, 4) | inferred |
| 402 | 0x544e9c | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x2a5, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x2a5, 4) | inferred |
| 403 | 0x544ea4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 404 | 0x544ea4 | if ((unique, 0x2b00, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (unique, 0x2b00, 1) | inferred |
| 405 | 0x544ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x544ea8 | (unique, 0x10000516, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 407 | 0x544ea8 | (unique, 0x10000526, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 408 | 0x544ea8 | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 409 | 0x544ea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000536, 8), (const, 0x18, 8) | inferred |
| 410 | 0x544eb4 | (unique, 0x10000629, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000629, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 411 | 0x544eb4 | (unique, 0x10000631, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000631, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 412 | 0x544eb4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000629, 8) | exact |
| 413 | 0x544eb4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000631, 8) | exact |
| 414 | 0x544eb8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x544eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 416 | 0x544ec4 | (register, 0x5020, 4) = float_mult((unique, 0x100006d4, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (unique, 0x100006d4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 417 | 0x544ec4 | (register, 0x5024, 4) = float_mult((unique, 0x100006d8, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5024, 4) | (unique, 0x100006d8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 418 | 0x544ec4 | (unique, 0x100006d4, 4) = cast((register, 0x5040, 4)) | (unique, 0x100006d4, 4) | (register, 0x5040, 4) | inferred |
| 419 | 0x544ec4 | (unique, 0x100006d8, 4) = cast((register, 0x5044, 4)) | (unique, 0x100006d8, 4) | (register, 0x5044, 4) | inferred |
| 420 | 0x544ec8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4) | inferred |
| 421 | 0x544ec8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 422 | 0x544ed4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 423 | 0x544ed8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0xd8c178, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0xd8c178, 4) | inferred |
| 424 | 0x544edc | if ((register, 0x100, 1)) goto (ram, 0x544cc4, 1) |  | (ram, 0x544cc4, 1), (register, 0x100, 1) | inferred |
| 425 | 0x544ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 426 | 0x544ee4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 427 | 0x544ee4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 428 | 0x544ee4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 429 | 0x544ee4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 430 | 0x544ee4 | (ram, 0xd8c178, 4) = phi((ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0xd8c178, 4), (ram, 0... | inferred |
| 431 | 0x544ee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 432 | 0x544ef0 | (register, 0x4000, 1) = (ram, 0x31a810, 8)((unique, 0x100006ed, 8), (unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31a810, 8), (unique, 0x100006ed, 8), (unique, 0x48f00, 4), ... | inferred |
| 433 | 0x544ef0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x152, 4) | inferred |
| 434 | 0x544ef0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x152, 4) | inferred |
| 435 | 0x544ef0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x152, 4) | inferred |
| 436 | 0x544ef0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x152, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x152, 4) | inferred |
| 437 | 0x544ef0 | (ram, 0xd8c178, 4) = indirect((ram, 0xd8c178, 4), (const, 0x152, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4), (const, 0x152, 4) | inferred |
| 438 | 0x544ef0 | (unique, 0x100006ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100006ed, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 439 | 0x544ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x544ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 441 | 0x544efc | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 442 | 0x544f04 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 443 | 0x544f08 | if ((register, 0x108, 1)) goto (ram, 0x544f20, 1) |  | (ram, 0x544f20, 1), (register, 0x108, 1) | inferred |
| 444 | 0x544f0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 445 | 0x544f0c | (unique, 0x1000056e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 446 | 0x544f0c | (unique, 0x1000057e, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x64, 8)) | (unique, 0x1000057e, 8) | (unique, 0x1000056e, 8), (const, 0x64, 8) | inferred |
| 447 | 0x544f0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000057e, 8), (const, 0x2, 8) | inferred |
| 448 | 0x544f10 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015e, 1), (const, 0x0, 1) | inferred |
| 449 | 0x544f10 | if ((unique, 0x30c00, 1)) goto (ram, 0x544f1c, 1) |  | (ram, 0x544f1c, 1), (unique, 0x30c00, 1) | inferred |
| 450 | 0x544f10 | (unique, 0x1000015d, 1) = int_right((unique, 0x100006f5, 1), (const, 0x4, 4)) | (unique, 0x1000015d, 1) | (unique, 0x100006f5, 1), (const, 0x4, 4) | inferred |
| 451 | 0x544f10 | (unique, 0x1000015e, 1) = int_and((unique, 0x1000015d, 1), (const, 0x1, 1)) | (unique, 0x1000015e, 1) | (unique, 0x1000015d, 1), (const, 0x1, 1) | inferred |
| 452 | 0x544f10 | (unique, 0x100006f5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006f5, 1) | (unique, 0x4a100, 1) | inferred |
| 453 | 0x544f14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x544f14 | (unique, 0x10000596, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 455 | 0x544f14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000596, 8), (const, 0x150, 8) | inferred |
| 456 | 0x544f18 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 457 | 0x544f18 | if ((unique, 0x31600, 1)) goto (ram, 0x544f34, 1) |  | (ram, 0x544f34, 1), (unique, 0x31600, 1) | inferred |
| 458 | 0x544f20 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 459 | 0x544f20 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 460 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 461 | 0x544f30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 462 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 463 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 464 | 0x544f30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 465 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 466 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 467 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 468 | 0x544f30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 469 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 470 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 471 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 472 | 0x544f30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 473 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 474 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 475 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 476 | 0x544f30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 477 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 478 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 479 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 480 | 0x544f30 | (register, 0x4000, 1) = copy((unique, 0x1000015f, 1)) | (register, 0x4000, 1) | (unique, 0x1000015f, 1) | inferred |
| 481 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 482 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 483 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 484 | 0x544f30 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 485 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 486 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 487 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 488 | 0x544f30 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 489 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 490 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 491 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 492 | 0x544f30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 493 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 494 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 495 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 496 | 0x544f30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 497 | 0x544f30 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 498 | 0x544f30 | (ram, 0xd8c178, 4) = copy((ram, 0xd8c178, 4)) | (ram, 0xd8c178, 4) | (ram, 0xd8c178, 4) | inferred |
| 499 | 0x544f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x544bac\n0x544bcc"]
    BB1["Block 1\n0x544bd0\n0x544bd4"]
    BB2["Block 2\n0x544d04\n0x544f30"]
    BB3["Block 3\n0x544bd8\n0x544be0"]
    BB4["Block 4\n0x544f1c\n0x544f30"]
    BB5["Block 5\n0x544be4\n0x544bf0"]
    BB6["Block 6\n0x544bf4\n0x544c04"]
    BB7["Block 7\n0x544f1c\n0x544f30"]
    BB8["Block 8\n0x544c08\n0x544c10"]
    BB9["Block 9\n0x544c14\n0x544c18"]
    BB10["Block 10\n0x544f1c\n0x544f30"]
    BB11["Block 11\n0x544c1c\n0x544c28"]
    BB12["Block 12\n0x544d0c\n0x544d10"]
    BB13["Block 13\n0x544d14\n0x544d20"]
    BB14["Block 14\n0x544d24\n0x544d2c"]
    BB15["Block 15\n0x544d30\n0x544d38"]
    BB16["Block 16\n0x544d3c\n0x544d4c"]
    BB17["Block 17\n0x544f20\n0x544f30"]
    BB18["Block 18\n0x544d50\n0x544d58"]
    BB19["Block 19\n0x544f1c\n0x544f30"]
    BB20["Block 20\n0x544c2c\n0x544c38"]
    BB21["Block 21\n0x544d60\n0x544d84"]
    BB22["Block 22\n0x544d88\n0x544d94"]
    BB23["Block 23\n0x544f20\n0x544f30"]
    BB24["Block 24\n0x544d98\n0x544d9c"]
    BB25["Block 25\n0x544f20\n0x544f30"]
    BB26["Block 26\n0x544c3c\n0x544c40"]
    BB27["Block 27\n0x544c44\n0x544c64"]
    BB28["Block 28\n0x544c68\n0x544c70"]
    BB29["Block 29\n0x544c74\n0x544c78"]
    BB30["Block 30\n0x544c7c\n0x544c84"]
    BB31["Block 31\n0x544f1c\n0x544f30"]
    BB32["Block 32\n0x544c88\n0x544c8c"]
    BB33["Block 33\n0x544c90\n0x544ca4"]
    BB34["Block 34\n0x544ca8\n0x544cb4"]
    BB35["Block 35\n0x544f1c\n0x544f30"]
    BB36["Block 36\n0x544cb8\n0x544cbc"]
    BB37["Block 37\n0x544da4\n0x544db4"]
    BB38["Block 38\n0x544db8\n0x544db8"]
    BB39["Block 39\n0x544f1c\n0x544f30"]
    BB40["Block 40\n0x544dbc\n0x544dc8"]
    BB41["Block 41\n0x544f1c\n0x544f30"]
    BB42["Block 42\n0x544dcc\n0x544dd0"]
    BB43["Block 43\n0x544f1c\n0x544f30"]
    BB44["Block 44\n0x544dd4\n0x544ddc"]
    BB45["Block 45\n0x544f1c\n0x544f30"]
    BB46["Block 46\n0x544de4\n0x544de4"]
    BB47["Block 47\n0x544de8\n0x544df4"]
    BB48["Block 48\n0x544df8\n0x544e04"]
    BB49["Block 49\n0x544e08\n0x544e28"]
    BB50["Block 50\n0x544e2c\n0x544e4c"]
    BB51["Block 51\n0x544e4c\n0x544e4c"]
    BB52["Block 52\n0x544e4c\n0x544e58"]
    BB53["Block 53\n0x544e58\n0x544e58"]
    BB54["Block 54\n0x544e58\n0x544ea4"]
    BB55["Block 55\n0x544f1c\n0x544f30"]
    BB56["Block 56\n0x544ea8\n0x544edc"]
    BB57["Block 57\n0x544f1c\n0x544f30"]
    BB58["Block 58\n0x544cc4\n0x544cc8"]
    BB59["Block 59\n0x544ccc\n0x544cd8"]
    BB60["Block 60\n0x544cdc\n0x544ce0"]
    BB61["Block 61\n0x544ce4\n0x544cf0"]
    BB62["Block 62\n0x544cf4\n0x544cfc"]
    BB63["Block 63\n0x544f1c\n0x544f30"]
    BB64["Block 64\n0x544ee4\n0x544f08"]
    BB65["Block 65\n0x544f20\n0x544f30"]
    BB66["Block 66\n0x544f0c\n0x544f10"]
    BB67["Block 67\n0x544f14\n0x544f18"]
    BB68["Block 68\n0x544f34\n0x544f3c"]
    BB69["Block 69\n0x544f20\n0x544f30"]
    BB70["Block 70\n0x544f20\n0x544f5c"]
    BB71["Block 71\n0x544f1c\n0x544f30"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB71
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB71
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB71
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB70
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB71
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB70
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB70
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB71
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB71
    BB36 -->|"branch false"| BB58
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB71
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB71
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB71
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB71
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB64
    BB47 -->|"branch false"| BB58
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB58
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB71
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB71
    BB58 -->|"branch false"| BB64
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB71
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB70
    BB66 -->|"branch false"| BB71
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544bac | 0x544bcc | 0 | 2 |
| 1 | 0x544bd0 | 0x544bd4 | 1 | 2 |
| 2 | 0x544d04 | 0x544f30 | 1 | 0 |
| 3 | 0x544bd8 | 0x544be0 | 2 | 2 |
| 4 | 0x544f1c | 0x544f30 | 1 | 0 |
| 5 | 0x544be4 | 0x544bf0 | 1 | 2 |
| 6 | 0x544bf4 | 0x544c04 | 1 | 2 |
| 7 | 0x544f1c | 0x544f30 | 1 | 0 |
| 8 | 0x544c08 | 0x544c10 | 2 | 2 |
| 9 | 0x544c14 | 0x544c18 | 1 | 2 |
| 10 | 0x544f1c | 0x544f30 | 1 | 0 |
| 11 | 0x544c1c | 0x544c28 | 2 | 2 |
| 12 | 0x544d0c | 0x544d10 | 1 | 2 |
| 13 | 0x544d14 | 0x544d20 | 1 | 2 |
| 14 | 0x544d24 | 0x544d2c | 1 | 2 |
| 15 | 0x544d30 | 0x544d38 | 1 | 2 |
| 16 | 0x544d3c | 0x544d4c | 1 | 2 |
| 17 | 0x544f20 | 0x544f30 | 1 | 0 |
| 18 | 0x544d50 | 0x544d58 | 1 | 2 |
| 19 | 0x544f1c | 0x544f30 | 1 | 0 |
| 20 | 0x544c2c | 0x544c38 | 6 | 2 |
| 21 | 0x544d60 | 0x544d84 | 1 | 2 |
| 22 | 0x544d88 | 0x544d94 | 1 | 2 |
| 23 | 0x544f20 | 0x544f30 | 1 | 0 |
| 24 | 0x544d98 | 0x544d9c | 1 | 2 |
| 25 | 0x544f20 | 0x544f30 | 1 | 0 |
| 26 | 0x544c3c | 0x544c40 | 3 | 2 |
| 27 | 0x544c44 | 0x544c64 | 1 | 2 |
| 28 | 0x544c68 | 0x544c70 | 1 | 2 |
| 29 | 0x544c74 | 0x544c78 | 1 | 2 |
| 30 | 0x544c7c | 0x544c84 | 1 | 2 |
| 31 | 0x544f1c | 0x544f30 | 1 | 0 |
| 32 | 0x544c88 | 0x544c8c | 5 | 2 |
| 33 | 0x544c90 | 0x544ca4 | 1 | 2 |
| 34 | 0x544ca8 | 0x544cb4 | 1 | 2 |
| 35 | 0x544f1c | 0x544f30 | 1 | 0 |
| 36 | 0x544cb8 | 0x544cbc | 3 | 2 |
| 37 | 0x544da4 | 0x544db4 | 1 | 2 |
| 38 | 0x544db8 | 0x544db8 | 1 | 2 |
| 39 | 0x544f1c | 0x544f30 | 1 | 0 |
| 40 | 0x544dbc | 0x544dc8 | 1 | 2 |
| 41 | 0x544f1c | 0x544f30 | 1 | 0 |
| 42 | 0x544dcc | 0x544dd0 | 1 | 2 |
| 43 | 0x544f1c | 0x544f30 | 1 | 0 |
| 44 | 0x544dd4 | 0x544ddc | 1 | 2 |
| 45 | 0x544f1c | 0x544f30 | 1 | 0 |
| 46 | 0x544de4 | 0x544de4 | 1 | 2 |
| 47 | 0x544de8 | 0x544df4 | 2 | 2 |
| 48 | 0x544df8 | 0x544e04 | 1 | 2 |
| 49 | 0x544e08 | 0x544e28 | 1 | 2 |
| 50 | 0x544e2c | 0x544e4c | 1 | 2 |
| 51 | 0x544e4c | 0x544e4c | 1 | 1 |
| 52 | 0x544e4c | 0x544e58 | 2 | 2 |
| 53 | 0x544e58 | 0x544e58 | 1 | 1 |
| 54 | 0x544e58 | 0x544ea4 | 2 | 2 |
| 55 | 0x544f1c | 0x544f30 | 1 | 0 |
| 56 | 0x544ea8 | 0x544edc | 1 | 2 |
| 57 | 0x544f1c | 0x544f30 | 1 | 0 |
| 58 | 0x544cc4 | 0x544cc8 | 5 | 2 |
| 59 | 0x544ccc | 0x544cd8 | 1 | 2 |
| 60 | 0x544cdc | 0x544ce0 | 1 | 2 |
| 61 | 0x544ce4 | 0x544cf0 | 1 | 2 |
| 62 | 0x544cf4 | 0x544cfc | 1 | 2 |
| 63 | 0x544f1c | 0x544f30 | 1 | 0 |
| 64 | 0x544ee4 | 0x544f08 | 6 | 2 |
| 65 | 0x544f20 | 0x544f30 | 1 | 0 |
| 66 | 0x544f0c | 0x544f10 | 1 | 2 |
| 67 | 0x544f14 | 0x544f18 | 1 | 2 |
| 68 | 0x544f34 | 0x544f3c | 1 | 2 |
| 69 | 0x544f20 | 0x544f30 | 1 | 0 |
| 70 | 0x544f20 | 0x544f5c | 1 | 0 |
| 71 | 0x544f1c | 0x544f30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x544bac\n0x544bcf"]
    BB1["Block 1\n0x544bd0\n0x544bd7"]
    BB2["Block 2\n0x544bd8\n0x544be3"]
    BB3["Block 3\n0x544be4\n0x544bf3"]
    BB4["Block 4\n0x544bf4\n0x544c07"]
    BB5["Block 5\n0x544c08\n0x544c13"]
    BB6["Block 6\n0x544c14\n0x544c1b"]
    BB7["Block 7\n0x544c1c\n0x544c2b"]
    BB8["Block 8\n0x544c2c\n0x544c3b"]
    BB9["Block 9\n0x544c3c\n0x544c43"]
    BB10["Block 10\n0x544c44\n0x544c67"]
    BB11["Block 11\n0x544c68\n0x544c73"]
    BB12["Block 12\n0x544c74\n0x544c7b"]
    BB13["Block 13\n0x544c7c\n0x544c87"]
    BB14["Block 14\n0x544c88\n0x544c8f"]
    BB15["Block 15\n0x544c90\n0x544ca7"]
    BB16["Block 16\n0x544ca8\n0x544cb7"]
    BB17["Block 17\n0x544cb8\n0x544cbf"]
    BB18["Block 18\n0x544cc0\n0x544cc3"]
    BB19["Block 19\n0x544cc4\n0x544ccb"]
    BB20["Block 20\n0x544ccc\n0x544cdb"]
    BB21["Block 21\n0x544cdc\n0x544ce3"]
    BB22["Block 22\n0x544ce4\n0x544cf3"]
    BB23["Block 23\n0x544cf4\n0x544cff"]
    BB24["Block 24\n0x544d00\n0x544d03"]
    BB25["Block 25\n0x544d04\n0x544d0b"]
    BB26["Block 26\n0x544d0c\n0x544d13"]
    BB27["Block 27\n0x544d14\n0x544d23"]
    BB28["Block 28\n0x544d24\n0x544d2f"]
    BB29["Block 29\n0x544d30\n0x544d3b"]
    BB30["Block 30\n0x544d3c\n0x544d4f"]
    BB31["Block 31\n0x544d50\n0x544d5b"]
    BB32["Block 32\n0x544d5c\n0x544d5f"]
    BB33["Block 33\n0x544d60\n0x544d87"]
    BB34["Block 34\n0x544d88\n0x544d97"]
    BB35["Block 35\n0x544d98\n0x544d9f"]
    BB36["Block 36\n0x544da0\n0x544da3"]
    BB37["Block 37\n0x544da4\n0x544db7"]
    BB38["Block 38\n0x544db8\n0x544dbb"]
    BB39["Block 39\n0x544dbc\n0x544dcb"]
    BB40["Block 40\n0x544dcc\n0x544dd3"]
    BB41["Block 41\n0x544dd4\n0x544ddf"]
    BB42["Block 42\n0x544de0\n0x544de3"]
    BB43["Block 43\n0x544de4\n0x544de7"]
    BB44["Block 44\n0x544de8\n0x544df7"]
    BB45["Block 45\n0x544df8\n0x544e07"]
    BB46["Block 46\n0x544e08\n0x544e2b"]
    BB47["Block 47\n0x544e2c\n0x544ea7"]
    BB48["Block 48\n0x544ea8\n0x544edf"]
    BB49["Block 49\n0x544ee0\n0x544ee3"]
    BB50["Block 50\n0x544ee4\n0x544f0b"]
    BB51["Block 51\n0x544f0c\n0x544f13"]
    BB52["Block 52\n0x544f14\n0x544f1b"]
    BB53["Block 53\n0x544f1c\n0x544f1f"]
    BB54["Block 54\n0x544f20\n0x544f33"]
    BB55["Block 55\n0x544f34\n0x544f3f"]
    BB56["Block 56\n0x544f40\n0x544f5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB53
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB53
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB53
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB33
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB53
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB53
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB50
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB50
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB50
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB50
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB50
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB53
    BB25 -->|"UNCONDITIONAL JUMP"| BB54
    BB26 -->|"CONDITIONAL JUMP"| BB8
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB8
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB8
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB8
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB54
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB53
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB8
    BB33 -->|"CONDITIONAL JUMP"| BB9
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB54
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB54
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB9
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB53
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB53
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB53
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB53
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB19
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB19
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB19
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB19
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB53
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"CONDITIONAL JUMP"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544bac | 0x544bcf | 9 |
| 1 | 0x544bd0 | 0x544bd7 | 2 |
| 2 | 0x544bd8 | 0x544be3 | 3 |
| 3 | 0x544be4 | 0x544bf3 | 4 |
| 4 | 0x544bf4 | 0x544c07 | 5 |
| 5 | 0x544c08 | 0x544c13 | 3 |
| 6 | 0x544c14 | 0x544c1b | 2 |
| 7 | 0x544c1c | 0x544c2b | 4 |
| 8 | 0x544c2c | 0x544c3b | 4 |
| 9 | 0x544c3c | 0x544c43 | 2 |
| 10 | 0x544c44 | 0x544c67 | 9 |
| 11 | 0x544c68 | 0x544c73 | 3 |
| 12 | 0x544c74 | 0x544c7b | 2 |
| 13 | 0x544c7c | 0x544c87 | 3 |
| 14 | 0x544c88 | 0x544c8f | 2 |
| 15 | 0x544c90 | 0x544ca7 | 6 |
| 16 | 0x544ca8 | 0x544cb7 | 4 |
| 17 | 0x544cb8 | 0x544cbf | 2 |
| 18 | 0x544cc0 | 0x544cc3 | 1 |
| 19 | 0x544cc4 | 0x544ccb | 2 |
| 20 | 0x544ccc | 0x544cdb | 4 |
| 21 | 0x544cdc | 0x544ce3 | 2 |
| 22 | 0x544ce4 | 0x544cf3 | 4 |
| 23 | 0x544cf4 | 0x544cff | 3 |
| 24 | 0x544d00 | 0x544d03 | 1 |
| 25 | 0x544d04 | 0x544d0b | 2 |
| 26 | 0x544d0c | 0x544d13 | 2 |
| 27 | 0x544d14 | 0x544d23 | 4 |
| 28 | 0x544d24 | 0x544d2f | 3 |
| 29 | 0x544d30 | 0x544d3b | 3 |
| 30 | 0x544d3c | 0x544d4f | 5 |
| 31 | 0x544d50 | 0x544d5b | 3 |
| 32 | 0x544d5c | 0x544d5f | 1 |
| 33 | 0x544d60 | 0x544d87 | 10 |
| 34 | 0x544d88 | 0x544d97 | 4 |
| 35 | 0x544d98 | 0x544d9f | 2 |
| 36 | 0x544da0 | 0x544da3 | 1 |
| 37 | 0x544da4 | 0x544db7 | 5 |
| 38 | 0x544db8 | 0x544dbb | 1 |
| 39 | 0x544dbc | 0x544dcb | 4 |
| 40 | 0x544dcc | 0x544dd3 | 2 |
| 41 | 0x544dd4 | 0x544ddf | 3 |
| 42 | 0x544de0 | 0x544de3 | 1 |
| 43 | 0x544de4 | 0x544de7 | 1 |
| 44 | 0x544de8 | 0x544df7 | 4 |
| 45 | 0x544df8 | 0x544e07 | 4 |
| 46 | 0x544e08 | 0x544e2b | 9 |
| 47 | 0x544e2c | 0x544ea7 | 31 |
| 48 | 0x544ea8 | 0x544edf | 14 |
| 49 | 0x544ee0 | 0x544ee3 | 1 |
| 50 | 0x544ee4 | 0x544f0b | 10 |
| 51 | 0x544f0c | 0x544f13 | 2 |
| 52 | 0x544f14 | 0x544f1b | 2 |
| 53 | 0x544f1c | 0x544f1f | 1 |
| 54 | 0x544f20 | 0x544f33 | 5 |
| 55 | 0x544f34 | 0x544f3f | 3 |
| 56 | 0x544f40 | 0x544f5f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 8 |
| 8 | 9 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 18 |
| 11 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 24 |
| 20 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 26 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 40 |
| 40 | 42 |
| 42 | 44 |
| 37 | 46 |
| 37 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 54 | 56 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 64 | 66 |
| 66 | 67 |
| 67 | 68 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x3228b0, 8) |
| call_arg | callee: (ram, 0x31a810, 8) |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> AffectsPed
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    AffectsPed -->|"call"| GetWeaponInfo_callee
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    AreInSameGroup_callee["AreInSameGroup"]
    AffectsPed -->|"call"| AreInSameGroup_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    AffectsPed -->|"call"| Normalise_callee
    CanSeeEntityWithLights_callee["CanSeeEntityWithLights"]
    AffectsPed -->|"call"| CanSeeEntityWithLights_callee
    CanPhysicalBeDamaged_callee["CanPhysicalBeDamaged"]
    AffectsPed -->|"call"| CanPhysicalBeDamaged_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    AffectsPed -->|"call"| GetTaskJetPack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventDamage` | `0x32b660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x544bdc` | No | Yes | IsAlive |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x544be8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x544bf8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x544c20` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x544c30` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x544c50` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x544c5c` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x544c98` | No | Yes | GetWeaponInfo |
| `IsPlayer` | `CPed` | `0x328750` | `0x544cdc` | No | Yes | IsPlayer |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x544cec` | No | Yes | AreInSameGroup |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x544d48` | No | Yes | FindActiveTaskByType |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x544e00` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x544e14` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x544e20` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x544e8c` | No | Yes | Normalise |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x3228b0` | `0x544e9c` | No | Yes | CanSeeEntityWithLights |
| `CanPhysicalBeDamaged` | `CPhysical` | `0x31a810` | `0x544ef0` | No | Yes | CanPhysicalBeDamaged |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x544f4c` | No | Yes | GetTaskJetPack |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946be0` | — | — | DATA | No | Yes |
| `0x32b66c` | CEventDamage::AffectsPed | CEventDamage | COMPUTED_CALL | Yes | Yes |
| `0x8742e8` | — | — | INDIRECTION | No | Yes |
| `0x8bf220` | — | — | DATA | No | Yes |
| `0x92d0b0` | — | — | DATA | No | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
