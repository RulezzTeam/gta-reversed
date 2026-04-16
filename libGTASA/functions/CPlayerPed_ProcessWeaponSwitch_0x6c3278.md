# Function: `ProcessWeaponSwitch`

> **Qualified Name:** `CPlayerPed::ProcessWeaponSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c3278` |
| **Signature** | `void ProcessWeaponSwitch(CPlayerPed * this, CPad * pPad)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 346 |
| **Body Range** | `0x6c3278` .. `0x6c37df` |

## Function Metadata

**Comment:**

PlayerPed.cpp:1791
DWARF DIE: e16381
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessWeaponSwitch(CPlayerPed * this, CPad * pPad)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c3278
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ProcessWeaponSwitch(CPlayerPed * this, CPad * pPad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: RemoveWeaponAnims @ 0x31cd90 | CPed
 * CALLEE: MakeChangesForNewWeapon @ 0x6c43fc | CPlayerPed
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: CycleWeaponRightJustDown @ 0x31d320 | CPad
 * CALLEE: HasWeaponAmmoToBeUsed @ 0x331a10 | CWeapon
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: CanBeUsedFor2Player @ 0x32e230 | CWeapon
 * CALLEE: CycleWeaponLeftJustDown @ 0x31bd40 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: ClearCrossHair @ 0x3230f0 | CWeaponEffects
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetWeapon @ 0x327d40 | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: ushort | ushort
 * TYPE: CPad * | CPad
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: char | char
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: long | long
 * TYPE: int8 * | int8
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:1791
   DWARF DIE: e16381
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessWeaponSwitch(CPlayerPed * this, CPad * pPad) */

void __thiscall CPlayerPed::ProcessWeaponSwitch(CPlayerPed *this,CPad *pPad)

{
  ushort uVar1;
  bool bVar2;
  Int32 IVar3;
  CTaskSimpleUseGun *pCVar4;
  CTaskSimpleJetPack *pCVar5;
  CPlayerPed *pCVar6;
  CWeaponInfo *pCVar7;
  int8 iVar8;
  char cVar9;
  long lVar10;
  CPlayerPedData *pCVar11;
  eWeaponType eVar12;
  int8 *piVar13;
  
  bVar2 = CDarkel::FrenzyOnGoing();
  if ((bVar2) || ((this->super_CPed).super_CPhysical.m_pAttachToEntity != (CEntity *)0x0))
  goto LAB_006c32a8;
  if ((this->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0) {
    pCVar11 = (this->super_CPed).m_pPlayerData;
    uVar1 = *(ushort *)&pCVar11->field_0x48;
    if (((((uVar1 >> 3 & 1) == 0) && ((uVar1 >> 0xb & 1) == 0)) &&
        (pCVar11->m_bDontAllowWeaponChange == false)) &&
       (pCVar5 = CPedIntelligence::GetTaskJetPack((this->super_CPed).m_pPedIntelligence),
       pCVar5 == (CTaskSimpleJetPack *)0x0)) {
      bVar2 = CPad::CycleWeaponRightJustDown(pPad);
      if (bVar2) {
        if ((0x34 < (ushort)TheCamera.PlayerWeaponMode.Mode) ||
           ((1L << ((ulong)(ushort)TheCamera.PlayerWeaponMode.Mode & 0x3f) & 0x18458400000180U) == 0
           )) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
          ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon =
               (this->super_CPed).m_nCurrentWeapon + '\x01';
          while( true ) {
            uVar1 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
            if ((uVar1 < 0x37) && ((1L << ((ulong)uVar1 & 0x3f) & 0x47000000000000U) != 0)) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: eWeaponType wpType@[???] */
              pCVar11 = (this->super_CPed).m_pPlayerData;
              cVar9 = pCVar11->m_nChosenWeapon;
              eVar12 = (this->super_CPed).m_WeaponSlots[cVar9].m_eWeaponType;
              if (eVar12 - WEAPONTYPE_COUNTRYRIFLE < 2) {
                pCVar11->m_nChosenWeapon = cVar9 + '\x01';
                pCVar11 = (this->super_CPed).m_pPlayerData;
                cVar9 = pCVar11->m_nChosenWeapon;
                eVar12 = (this->super_CPed).m_WeaponSlots[cVar9].m_eWeaponType;
              }
              if ((eVar12 < WEAPONTYPE_FLAMETHROWER) &&
                 ((1L << ((ulong)eVar12 & 0x3f) & 0x1800180000U) != 0)) {
                pCVar11->m_nChosenWeapon = cVar9 + '\x01';
              }
            }
            pCVar11 = (this->super_CPed).m_pPlayerData;
            lVar10 = (long)pCVar11->m_nChosenWeapon;
            if (0xc < lVar10) break;
            if ((((this->super_CPed).m_WeaponSlots[lVar10].m_eWeaponType != WEAPONTYPE_UNARMED) &&
                (bVar2 = CWeapon::HasWeaponAmmoToBeUsed((this->super_CPed).m_WeaponSlots + lVar10),
                bVar2)) &&
               ((bVar2 = CGameLogic::IsCoopGameGoingOn(), !bVar2 ||
                (bVar2 = CWeapon::CanBeUsedFor2Player
                                   ((this->super_CPed).m_WeaponSlots +
                                    ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon), bVar2))))
            goto LAB_006c35fc;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: Int16 camMode@[???] */
            pCVar11 = (this->super_CPed).m_pPlayerData;
            pCVar11->m_nChosenWeapon = pCVar11->m_nChosenWeapon + '\x01';
          }
          pCVar11->m_nChosenWeapon = '\0';
LAB_006c35fc:
          pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline void ClearWeaponTarget(CPlayerPed * this) */
          if ((uint)(pCVar6->super_CPed).m_nPedType < 2) {
            CPed::SetWeaponLockOnTarget(&pCVar6->super_CPed,(CEntity *)0x0);
            CCamera::ClearPlayerWeaponMode(&TheCamera);
            CWeaponEffects::ClearCrossHair((pCVar6->super_CPed).m_nPedType);
          }
          pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
          pCVar11 = (pCVar6->super_CPed).m_pPlayerData;
          *(ushort *)&pCVar11->field_0x48 = *(ushort *)&pCVar11->field_0x48 & 0xfff7;
        }
      }
      else {
        bVar2 = CPad::CycleWeaponLeftJustDown(pPad);
        if ((bVar2) &&
           ((0x33 < (ushort)TheCamera.PlayerWeaponMode.Mode ||
            ((1L << ((ulong)(ushort)TheCamera.PlayerWeaponMode.Mode & 0x3f) & 0x8400400000180U) == 0
            )))) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
          ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon =
               (this->super_CPed).m_nCurrentWeapon + -1;
          while( true ) {
            uVar1 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
            if ((uVar1 < 0x37) && ((1L << ((ulong)uVar1 & 0x3f) & 0x47000000000000U) != 0)) {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: eWeaponType wpType@[???] */
              pCVar11 = (this->super_CPed).m_pPlayerData;
              cVar9 = pCVar11->m_nChosenWeapon;
              eVar12 = (this->super_CPed).m_WeaponSlots[cVar9].m_eWeaponType;
              if (eVar12 - WEAPONTYPE_COUNTRYRIFLE < 2) {
                pCVar11->m_nChosenWeapon = cVar9 + '\x01';
                pCVar11 = (this->super_CPed).m_pPlayerData;
                cVar9 = pCVar11->m_nChosenWeapon;
                eVar12 = (this->super_CPed).m_WeaponSlots[cVar9].m_eWeaponType;
              }
              if ((eVar12 < WEAPONTYPE_FLAMETHROWER) &&
                 ((1L << ((ulong)eVar12 & 0x3f) & 0x1800180000U) != 0)) {
                pCVar11->m_nChosenWeapon = cVar9 + -1;
              }
            }
            pCVar11 = (this->super_CPed).m_pPlayerData;
            iVar8 = pCVar11->m_nChosenWeapon;
            if (iVar8 < '\0') {
              pCVar11->m_nChosenWeapon = '\f';
              iVar8 = ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon;
            }
            if ((iVar8 == '\0') ||
               ((((this->super_CPed).m_WeaponSlots[iVar8].m_eWeaponType != WEAPONTYPE_UNARMED &&
                 (bVar2 = CWeapon::HasWeaponAmmoToBeUsed((this->super_CPed).m_WeaponSlots + iVar8),
                 bVar2)) &&
                ((bVar2 = CGameLogic::IsCoopGameGoingOn(), !bVar2 ||
                 (bVar2 = CWeapon::CanBeUsedFor2Player
                                    ((this->super_CPed).m_WeaponSlots +
                                     ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon), bVar2))))
               )) break;
                    /* Begin: lexical_block_6
                       Unresolved local var: Int16 camMode@[???] */
            pCVar11 = (this->super_CPed).m_pPlayerData;
            pCVar11->m_nChosenWeapon = pCVar11->m_nChosenWeapon + -1;
          }
          goto LAB_006c35fc;
        }
      }
    }
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar7 = CWeaponInfo::GetWeaponInfo
                     ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                      m_eWeaponType,'\x01');
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (((pCVar7->m_eFireType != FIRETYPE_MELEE) &&
      ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_nAmmoTotal < 1)) &&
     ((IVar3 = CPad::GetWeapon(pPad,&this->super_CPed,true), IVar3 == 0 ||
      ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType !=
       WEAPONTYPE_MINIGUN)))) {
    if (((ushort)TheCamera.PlayerWeaponMode.Mode < 0x34) &&
       ((1L << ((ulong)(ushort)TheCamera.PlayerWeaponMode.Mode & 0x3f) & 0x8000400000180U) != 0)) {
      return;
    }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if (((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType ==
         WEAPONTYPE_DETONATOR) &&
       ((this->super_CPed).m_WeaponSlots[8].m_eWeaponType == WEAPONTYPE_REMOTE_SATCHEL_CHARGE)) {
      cVar9 = '\x01';
    }
    else {
      pCVar5 = CPedIntelligence::GetTaskJetPack((this->super_CPed).m_pPedIntelligence);
      if (pCVar5 == (CTaskSimpleJetPack *)0x0) {
        if ((this->super_CPed).m_WeaponSlots[5].m_eWeaponType == WEAPONTYPE_UNARMED) {
          if ((this->super_CPed).m_WeaponSlots[4].m_eWeaponType == WEAPONTYPE_UNARMED) {
            if ((this->super_CPed).m_WeaponSlots[3].m_eWeaponType == WEAPONTYPE_UNARMED) {
              cVar9 = (this->super_CPed).m_nCurrentWeapon + -1;
            }
            else {
              cVar9 = '\x03';
            }
          }
          else {
            cVar9 = '\x04';
          }
        }
        else {
          cVar9 = '\x05';
        }
      }
      else {
        if ((this->super_CPed).m_WeaponSlots[2].m_eWeaponType == WEAPONTYPE_UNARMED) {
          return;
        }
        if ((this->super_CPed).m_WeaponSlots[2].m_nAmmoTotal < 1) {
          return;
        }
        cVar9 = '\x02';
      }
    }
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    ((this->super_CPed).m_pPlayerData)->m_nChosenWeapon = cVar9;
    while( true ) {
      pCVar11 = (this->super_CPed).m_pPlayerData;
      piVar13 = &pCVar11->m_nChosenWeapon;
      cVar9 = *piVar13;
      if (cVar9 < 0) break;
      if (((cVar9 == '\x05') &&
          ((this->super_CPed).m_WeaponSlots[5].m_eWeaponType == WEAPONTYPE_BASEBALLBAT)) ||
         ((0 < (this->super_CPed).m_WeaponSlots[cVar9].m_nAmmoTotal &&
          (2 < ((int)cVar9 - 0x10U & 0xff))))) goto LAB_006c32a8;
      pCVar11->m_nChosenWeapon = cVar9 + -1;
    }
    *piVar13 = '\0';
  }
LAB_006c32a8:
                    /* Begin: inline bool GetIsReloading(CTaskSimpleUseGun * this) */
  if ((((this->super_CPed).m_pPlayerData)->m_nChosenWeapon != (this->super_CPed).m_nCurrentWeapon)
     && (((pCVar4 = CPedIntelligence::GetTaskUseGun((this->super_CPed).m_pPedIntelligence),
          pCVar4 == (CTaskSimpleUseGun *)0x0 ||
          (pCVar4 = CPedIntelligence::GetTaskUseGun((this->super_CPed).m_pPedIntelligence),
          pCVar4->m_nLastCommand != '\x04')) || (pCVar4->m_pAnim == (CAnimBlendAssociation *)0x0))))
  {
    CPed::RemoveWeaponAnims(&this->super_CPed,(int)(this->super_CPed).m_nCurrentWeapon,-1000.0);
    lVar10 = (long)((this->super_CPed).m_pPlayerData)->m_nChosenWeapon;
                    /* Begin: inline void MakeChangesForNewWeapon(CPlayerPed * this, int weaponSlot)
                        */
    if (lVar10 != -1) {
      MakeChangesForNewWeapon(this,(this->super_CPed).m_WeaponSlots[lVar10].m_eWeaponType);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c3298` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efe0, 8)` | Direct function call |
| 1 | `0x6c3298` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6c3298` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6c329c` | **CBRANCH** | `` | `(ram, 0x6c32a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6c32a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6c32a0` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c32a0` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c32a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c32a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6c32a4` | **CBRANCH** | `` | `(ram, 0x6c332c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6c32a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6c32a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6c32a8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6c32a8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c32a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c32ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6c32ac` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c32ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c4, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c32b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6c32b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c32b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6c32b8` | **CBRANCH** | `` | `(ram, 0x6c36d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6c32bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6c32bc` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c32bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c32c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x6c32c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c32c0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c32c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x6c32c4` | **CBRANCH** | `` | `(ram, 0x6c32e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6c32c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6c32c8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c32c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c32cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x6c32cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6c32cc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6c32d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x6c32d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6c32d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 39 | `0x6c32d8` | **CBRANCH** | `` | `(ram, 0x6c32e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6c32dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6c32dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c32e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x6c32e0` | **CBRANCH** | `` | `(ram, 0x6c36d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6c32e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6c32e4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6c32e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x6c32e8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c32e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020c, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c32f4` | **CALL** | `` | `(ram, 0x31cd90, 8), (unique, 0x10000c06, 8), (register, 0x4008, 4), (...` | Direct function call |
| 50 | `0x6c32f4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 51 | `0x6c32f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6c32f4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6c32f4` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c32f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6c32f8` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6c32f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c32fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x6c32fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 59 | `0x6c32fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c3300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6c3304` | **CBRANCH** | `` | `(ram, 0x6c36d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6c330c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8)` | Load value from memory address |
| 63 | `0x6c330c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c330c` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x1000023c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6c330c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007b4, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6c330c` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c3328` | **CALL** | `` | `(ram, 0x6c43fc, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 68 | `0x6c3328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x6c3328` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6c3328` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 71 | `0x6c3328` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6c3328` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 73 | `0x6c332c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6c332c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6c332c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6c3330` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x6c3330` | **CBRANCH** | `` | `(ram, 0x6c364c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6c3334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6c3334` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c3334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c3338` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bce, 8)` | Load value from memory address |
| 82 | `0x6c3338` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6c3338` | **CAST** | `(unique, 0x10000bce, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 84 | `0x6c333c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000140, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 85 | `0x6c333c` | **CBRANCH** | `` | `(ram, 0x6c364c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6c333c` | **INT_RIGHT** | `(unique, 0x1000013e, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x6c333c` | **INT_AND** | `(unique, 0x10000140, 2)` | `(unique, 0x1000013e, 2), (const, 0x1, 2)` | Bitwise AND |
| 88 | `0x6c3340` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 89 | `0x6c3340` | **CBRANCH** | `` | `(ram, 0x6c364c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6c3340` | **INT_RIGHT** | `(unique, 0x100000ce, 2)` | `(unique, 0x4a500, 2), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x6c3340` | **INT_AND** | `(unique, 0x100000d0, 2)` | `(unique, 0x100000ce, 2), (const, 0x1, 2)` | Bitwise AND |
| 92 | `0x6c3344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x6c3344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c3348` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x6c3348` | **CBRANCH** | `` | `(ram, 0x6c364c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6c334c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6c334c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6c334c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027c, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c3350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x6c3350` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6c3350` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c3354` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x6c3354` | **CBRANCH** | `` | `(ram, 0x6c364c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6c335c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d320, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x6c335c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6c335c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6c3360` | **CBRANCH** | `` | `(ram, 0x6c349c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6c336c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000bda, 2)` | Zero-extend integer to a larger bit-width |
| 109 | `0x6c336c` | **CAST** | `(unique, 0x10000bda, 2)` | `(ram, 0xcbb0dc, 2)` | Type cast without changing bit representation |
| 110 | `0x6c3374` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x34, 2), (unique, 0x10000bdc, 2)` | Unsigned integer less-than (<) |
| 111 | `0x6c3374` | **CBRANCH** | `` | `(ram, 0x6c3394, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6c3374` | **CAST** | `(unique, 0x10000bdc, 2)` | `(ram, 0xcbb0dc, 2)` | Type cast without changing bit representation |
| 113 | `0x6c337c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 114 | `0x6c337c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 115 | `0x6c338c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18458400000180, 8)` | Bitwise AND |
| 116 | `0x6c3390` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x6c3390` | **CBRANCH** | `` | `(ram, 0x6c364c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6c3394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x6c3394` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c3394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028c, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c3398` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6c3398` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6c3398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c33b0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 125 | `0x6c33b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 126 | `0x6c33b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6c33b8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6c33b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6c33bc` | **BRANCH** | `` | `(ram, 0x6c33d0, 1)` | Unconditional jump to target address |
| 130 | `0x6c33c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6c33c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6c33c0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6c33c0` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6c33c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6c33c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x6c33c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6c33c8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 138 | `0x6c33cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 139 | `0x6c33cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6c33cc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6c33cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6c33d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x6c33d0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6c33d0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6c33dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 146 | `0x6c33dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x6c33dc` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6c33dc` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x10000184, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6c33dc` | **PTRADD** | `(unique, 0x100007f4, 8)` | `(unique, 0x10000744, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6c33dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007f4, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6c33e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x37, 2)` | Unsigned integer less-than (<) |
| 152 | `0x6c33e4` | **CBRANCH** | `` | `(ram, 0x6c3450, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6c33e8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 154 | `0x6c33e8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 155 | `0x6c33ec` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x47000000000000, 8)` | Bitwise AND |
| 156 | `0x6c33f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x6c33f0` | **CBRANCH** | `` | `(ram, 0x6c3450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6c33f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x6c33f4` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6c33f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6c33f8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x6c33f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 163 | `0x6c33f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6c3400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b84, 8)` | Load value from memory address |
| 165 | `0x6c3400` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6c3400` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x100002fc, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6c3400` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000814, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6c3400` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c3408` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer subtraction |
| 170 | `0x6c3410` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 171 | `0x6c3410` | **CBRANCH** | `` | `(ram, 0x6c3430, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6c3414` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 173 | `0x6c3418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 174 | `0x6c3418` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6c3418` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6c3418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6c341c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x6c341c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6c341c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000314, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6c3420` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x6c3420` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 182 | `0x6c3420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6c3428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b8c, 8)` | Load value from memory address |
| 184 | `0x6c3428` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6c3428` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x10000334, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6c3428` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000834, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6c3428` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6c3430` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6c3430` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6c3430` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6c3430` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6c3430` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6c3434` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 4), (const, 0x25, 4)` | Unsigned integer less-than (<) |
| 194 | `0x6c3434` | **CBRANCH** | `` | `(ram, 0x6c3450, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6c3438` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x6c343c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 197 | `0x6c343c` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 198 | `0x6c3440` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1800180000, 8)` | Bitwise AND |
| 199 | `0x6c3444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x6c3444` | **CBRANCH** | `` | `(ram, 0x6c3450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6c3448` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 202 | `0x6c344c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 203 | `0x6c344c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6c344c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6c344c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6c3450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x6c3450` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6c3450` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6c3450` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6c3450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6c3454` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x6c3454` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 213 | `0x6c3454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6c345c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xc, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 215 | `0x6c345c` | **CBRANCH** | `` | `(ram, 0x6c35f8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6c3464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b94, 8)` | Load value from memory address |
| 217 | `0x6c3464` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6c3464` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x10000384, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6c3464` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000854, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6c3464` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6c3468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x6c3468` | **CBRANCH** | `` | `(ram, 0x6c33c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6c346c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6c346c` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000394, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6c346c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000086c, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x6c3470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331a10, 8), (unique, 0x23700, 8)` | Direct function call |
| 227 | `0x6c3470` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6c3470` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6c3474` | **CBRANCH** | `` | `(ram, 0x6c33c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6c3478` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 231 | `0x6c3478` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6c3478` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6c347c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 234 | `0x6c347c` | **CBRANCH** | `` | `(ram, 0x6c35fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6c3480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x6c3480` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6c3480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6c3484` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x6c3484` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 240 | `0x6c3484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6c348c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6c348c` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x100003c4, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6c348c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000088c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x6c3490` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e230, 8), (unique, 0x23700, 8)` | Direct function call |
| 245 | `0x6c3490` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6c3490` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6c3494` | **CBRANCH** | `` | `(ram, 0x6c33c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6c34a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bd40, 8), (register, 0x4008, 8)` | Direct function call |
| 249 | `0x6c34a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6c34a0` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6c34a4` | **CBRANCH** | `` | `(ram, 0x6c364c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6c34b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000bd6, 2)` | Zero-extend integer to a larger bit-width |
| 253 | `0x6c34b0` | **CAST** | `(unique, 0x10000bd6, 2)` | `(ram, 0xcbb0dc, 2)` | Type cast without changing bit representation |
| 254 | `0x6c34b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x33, 2), (unique, 0x10000bd8, 2)` | Unsigned integer less-than (<) |
| 255 | `0x6c34b8` | **CBRANCH** | `` | `(ram, 0x6c34d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6c34b8` | **CAST** | `(unique, 0x10000bd8, 2)` | `(ram, 0xcbb0dc, 2)` | Type cast without changing bit representation |
| 257 | `0x6c34c0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 258 | `0x6c34c0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 259 | `0x6c34d0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8400400000180, 8)` | Bitwise AND |
| 260 | `0x6c34d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 261 | `0x6c34d4` | **CBRANCH** | `` | `(ram, 0x6c364c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6c34d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x6c34d8` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6c34d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d4, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6c34dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x6c34dc` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6c34dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6c34f8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 269 | `0x6c3500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 270 | `0x6c3500` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6c3500` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6c3500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6c3504` | **BRANCH** | `` | `(ram, 0x6c3518, 1)` | Unconditional jump to target address |
| 274 | `0x6c3508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x6c3508` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6c3508` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6c3508` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6c3508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fc, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6c350c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x6c350c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6c3510` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 282 | `0x6c3514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 283 | `0x6c3514` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6c3514` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6c3514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6c3518` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0x6c3518` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6c3518` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6c3524` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 290 | `0x6c3524` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 291 | `0x6c3524` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6c3524` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000194, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6c3524` | **PTRADD** | `(unique, 0x100008b4, 8)` | `(unique, 0x1000075c, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x6c3524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008b4, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6c352c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x37, 2)` | Unsigned integer less-than (<) |
| 296 | `0x6c352c` | **CBRANCH** | `` | `(ram, 0x6c3598, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x6c3530` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 298 | `0x6c3530` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 299 | `0x6c3534` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x47000000000000, 8)` | Bitwise AND |
| 300 | `0x6c3538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 301 | `0x6c3538` | **CBRANCH** | `` | `(ram, 0x6c3598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 302 | `0x6c353c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x6c353c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6c353c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000424, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6c3540` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 306 | `0x6c3540` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 307 | `0x6c3540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6c3548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9c, 8)` | Load value from memory address |
| 309 | `0x6c3548` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6c3548` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x10000444, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6c3548` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008d4, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6c3548` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6c3550` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer subtraction |
| 314 | `0x6c3558` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 315 | `0x6c3558` | **CBRANCH** | `` | `(ram, 0x6c3578, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x6c355c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 317 | `0x6c3560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 318 | `0x6c3560` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6c3560` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6c3560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6c3564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x6c3564` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6c3564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6c3568` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x6c3568` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 326 | `0x6c3568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6c3570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba4, 8)` | Load value from memory address |
| 328 | `0x6c3570` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6c3570` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x1000047c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6c3570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008f4, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6c3570` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6c3578` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6c3578` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6c3578` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6c3578` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6c3578` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6c357c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 4), (const, 0x25, 4)` | Unsigned integer less-than (<) |
| 338 | `0x6c357c` | **CBRANCH** | `` | `(ram, 0x6c3598, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6c3580` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x6c3584` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 341 | `0x6c3584` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 342 | `0x6c3588` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1800180000, 8)` | Bitwise AND |
| 343 | `0x6c358c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 344 | `0x6c358c` | **CBRANCH** | `` | `(ram, 0x6c3598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6c3590` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0xff, 1)` | Integer addition |
| 346 | `0x6c3594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 347 | `0x6c3594` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6c3594` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6c3594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6c3598` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x6c3598` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6c3598` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6c3598` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6c3598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6c359c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 356 | `0x6c359c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6c35a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 358 | `0x6c35a0` | **CBRANCH** | `` | `(ram, 0x6c35b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x6c35a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc, 1)` | Store value to memory address |
| 360 | `0x6c35a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6c35a4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6c35a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6c35a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x6c35a8` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6c35a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6c35ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x6c35ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6c35b0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6c35b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6c35b0` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6c35b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 372 | `0x6c35b4` | **CBRANCH** | `` | `(ram, 0x6c35fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x6c35b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 374 | `0x6c35b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 375 | `0x6c35c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8)` | Load value from memory address |
| 376 | `0x6c35c0` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6c35c0` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x100004ec, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6c35c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000091c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x6c35c0` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6c35c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 381 | `0x6c35c4` | **CBRANCH** | `` | `(ram, 0x6c3508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6c35c8` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6c35c8` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x100004fc, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6c35c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000934, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x6c35cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331a10, 8), (unique, 0x23700, 8)` | Direct function call |
| 386 | `0x6c35cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6c35cc` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6c35d0` | **CBRANCH** | `` | `(ram, 0x6c3508, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6c35d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 390 | `0x6c35d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6c35d4` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6c35d8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 393 | `0x6c35d8` | **CBRANCH** | `` | `(ram, 0x6c35fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6c35dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x6c35dc` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6c35dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6c35e0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 398 | `0x6c35e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 399 | `0x6c35e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6c35e8` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6c35e8` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x1000052c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6c35e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000954, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x6c35ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e230, 8), (unique, 0x23700, 8)` | Direct function call |
| 404 | `0x6c35ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6c35ec` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6c35f0` | **CBRANCH** | `` | `(ram, 0x6c3508, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 407 | `0x6c35f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 408 | `0x6c35f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6c35f8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6c35f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6c35fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6c35fc` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6c3600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 414 | `0x6c3600` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6c3600` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6c3604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x6c3604` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6c3604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000544, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6c360c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000bde, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 420 | `0x6c360c` | **CBRANCH** | `` | `(ram, 0x6c3630, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x6c360c` | **CAST** | `(unique, 0x10000bde, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 422 | `0x6c3618` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10000be2, 8), (const, 0x0, 8)` | Direct function call |
| 423 | `0x6c3618` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6c3618` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6c3618` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x6c3624` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x1000017c, 8)` | Direct function call |
| 427 | `0x6c3624` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6c3624` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6c3624` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6c3628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 431 | `0x6c3628` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6c3628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000554, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6c362c` | **CALL** | `` | `(ram, 0x3230f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 434 | `0x6c362c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6c362c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6c3630` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6c3630` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6c3634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 439 | `0x6c3634` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6c3634` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6c3638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x6c3638` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6c3638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000564, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6c3640` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bea, 8)` | Load value from memory address |
| 445 | `0x6c3640` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6c3640` | **CAST** | `(unique, 0x10000bea, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 447 | `0x6c3644` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 448 | `0x6c3648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf2, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 449 | `0x6c3648` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6c3648` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6c3648` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6c3648` | **CAST** | `(unique, 0x10000bf2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 453 | `0x6c364c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 454 | `0x6c364c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 455 | `0x6c364c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6c364c` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6c364c` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6c364c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000584, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6c3658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8)` | Load value from memory address |
| 460 | `0x6c3658` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6c3658` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x1000059c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6c3658` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000098c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x6c3658` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6c365c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 465 | `0x6c365c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6c365c` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6c3660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8)` | Load value from memory address |
| 468 | `0x6c3660` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6c3664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 470 | `0x6c3664` | **CBRANCH** | `` | `(ram, 0x6c32a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6c3668` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 472 | `0x6c3668` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 473 | `0x6c3668` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6c3668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b4, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6c3670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x6c3670` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6c3670` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x100005cc, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6c3670` | **PTRADD** | `(unique, 0x10000b0c, 8)` | `(unique, 0x100009ac, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x6c3670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6c3678` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 481 | `0x6c3678` | **CBRANCH** | `` | `(ram, 0x6c32a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 482 | `0x6c3688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327d40, 8), (register, 0x4008, 8), (unique, 0x10000bfa, 8), (...` | Direct function call |
| 483 | `0x6c3688` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6c3688` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6c3688` | **PTRSUB** | `(unique, 0x10000bfa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x6c368c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 487 | `0x6c368c` | **CBRANCH** | `` | `(ram, 0x6c36a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 488 | `0x6c3690` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 489 | `0x6c3690` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 490 | `0x6c3690` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6c3690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dc, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6c3698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbc, 8)` | Load value from memory address |
| 493 | `0x6c3698` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6c3698` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x100005f4, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6c3698` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009cc, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x6c3698` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6c369c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 498 | `0x6c36a0` | **CBRANCH** | `` | `(ram, 0x6c32a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 499 | `0x6c36ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000c02, 2)` | Zero-extend integer to a larger bit-width |
| 500 | `0x6c36ac` | **CAST** | `(unique, 0x10000c02, 2)` | `(ram, 0xcbb0dc, 2)` | Type cast without changing bit representation |
| 501 | `0x6c36b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000c04, 2), (const, 0x34, 2)` | Unsigned integer less-than (<) |
| 502 | `0x6c36b4` | **CBRANCH** | `` | `(ram, 0x6c36ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6c36b4` | **CAST** | `(unique, 0x10000c04, 2)` | `(ram, 0xcbb0dc, 2)` | Type cast without changing bit representation |
| 504 | `0x6c36bc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 505 | `0x6c36bc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 506 | `0x6c36cc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8000400000180, 8)` | Bitwise AND |
| 507 | `0x6c36d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 508 | `0x6c36d0` | **CBRANCH** | `` | `(ram, 0x6c36ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 509 | `0x6c36d4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6c36d4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6c36e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 512 | `0x6c36e8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 513 | `0x6c36e8` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 514 | `0x6c36e8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 515 | `0x6c36e8` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 516 | `0x6c36e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 517 | `0x6c36e8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 518 | `0x6c36e8` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 519 | `0x6c36e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 520 | `0x6c36e8` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 521 | `0x6c36e8` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |
| 522 | `0x6c36e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 523 | `0x6c36ec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 524 | `0x6c36ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 525 | `0x6c36ec` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6c36ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000604, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x6c36f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8)` | Load value from memory address |
| 528 | `0x6c36f4` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6c36f4` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x1000061c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6c36f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009ec, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x6c36f4` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6c36f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 533 | `0x6c36fc` | **CBRANCH** | `` | `(ram, 0x6c3714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x6c3700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 535 | `0x6c3700` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x6c3700` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6c3700` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x1000062c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6c3700` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009fc, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x6c3704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 540 | `0x6c3708` | **CBRANCH** | `` | `(ram, 0x6c3714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x6c370c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 542 | `0x6c3710` | **BRANCH** | `` | `(ram, 0x6c3774, 1)` | Unconditional jump to target address |
| 543 | `0x6c3714` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x6c3714` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6c3714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000644, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6c3718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 547 | `0x6c3718` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6c3718` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6c371c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 550 | `0x6c371c` | **CBRANCH** | `` | `(ram, 0x6c373c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 551 | `0x6c3720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 552 | `0x6c3720` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6c3720` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6c3720` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000654, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6c3720` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a14, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x6c3724` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 557 | `0x6c3724` | **CBRANCH** | `` | `(ram, 0x6c36d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 558 | `0x6c3728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x6c3728` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6c3728` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x1000066c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6c3728` | **PTRADD** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000a24, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x6c3728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6c3730` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 564 | `0x6c3730` | **CBRANCH** | `` | `(ram, 0x6c36d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 565 | `0x6c3734` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 566 | `0x6c3738` | **BRANCH** | `` | `(ram, 0x6c3774, 1)` | Unconditional jump to target address |
| 567 | `0x6c373c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8)` | Load value from memory address |
| 568 | `0x6c373c` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6c373c` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6c373c` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x1000067c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6c373c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a34, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x6c3740` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 573 | `0x6c3740` | **CBRANCH** | `` | `(ram, 0x6c374c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 574 | `0x6c3744` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 575 | `0x6c3748` | **BRANCH** | `` | `(ram, 0x6c3774, 1)` | Unconditional jump to target address |
| 576 | `0x6c374c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8)` | Load value from memory address |
| 577 | `0x6c374c` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6c374c` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x6c374c` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000694, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6c374c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a44, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x6c3750` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 582 | `0x6c3750` | **CBRANCH** | `` | `(ram, 0x6c375c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 583 | `0x6c3754` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 584 | `0x6c3758` | **BRANCH** | `` | `(ram, 0x6c3774, 1)` | Unconditional jump to target address |
| 585 | `0x6c375c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8)` | Load value from memory address |
| 586 | `0x6c375c` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6c375c` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6c375c` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x100006ac, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6c375c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a54, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x6c3760` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 591 | `0x6c3760` | **CBRANCH** | `` | `(ram, 0x6c376c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 592 | `0x6c3764` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 593 | `0x6c3768` | **BRANCH** | `` | `(ram, 0x6c3774, 1)` | Unconditional jump to target address |
| 594 | `0x6c376c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 595 | `0x6c376c` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6c376c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c4, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6c3770` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 598 | `0x6c3774` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x6c3774` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6c3774` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x6c3774` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6c3774` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6c3774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6c3778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 605 | `0x6c3778` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6c3778` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6c3778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6c377c` | **BRANCH** | `` | `(ram, 0x6c3788, 1)` | Unconditional jump to target address |
| 609 | `0x6c3780` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4af00, 1), (const, 0xff, 1)` | Integer addition |
| 610 | `0x6c3784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 611 | `0x6c3784` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6c3784` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6c3784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6c3788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 615 | `0x6c3788` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6c3788` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6c3788` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6c3788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6c3790` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 620 | `0x6c3790` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6c3794` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 622 | `0x6c3794` | **CBRANCH** | `` | `(ram, 0x6c37d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 623 | `0x6c3794` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4af00, 1)` | Sign-extend integer to a larger bit-width |
| 624 | `0x6c379c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 625 | `0x6c37a0` | **CBRANCH** | `` | `(ram, 0x6c37b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 626 | `0x6c37a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8)` | Load value from memory address |
| 627 | `0x6c37a4` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6c37a4` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6c37a4` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x1000070c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6c37a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7c, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x6c37a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 632 | `0x6c37ac` | **CBRANCH** | `` | `(ram, 0x6c32a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 633 | `0x6c37b0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4af00, 1)` | Sign-extend integer to a larger bit-width |
| 634 | `0x6c37b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 635 | `0x6c37b8` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x6c37b8` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x1000072c, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6c37b8` | **PTRADD** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000a94, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x6c37b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x6c37c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 640 | `0x6c37c0` | **CBRANCH** | `` | `(ram, 0x6c3780, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 641 | `0x6c37c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Integer subtraction |
| 642 | `0x6c37c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 643 | `0x6c37d0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x2, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 644 | `0x6c37d0` | **CBRANCH** | `` | `(ram, 0x6c3780, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 645 | `0x6c37d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 646 | `0x6c37d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6c37d8` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6c37dc` | **BRANCH** | `` | `(ram, 0x6c32a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 169 | 3628 | 3459 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 211 | 2755 | 2544 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 945 | 958 | 13 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 303 | 316 | 13 |
| pPad | (register, 0x4008, 8) | ? | — | 236 | 875 | 639 |
| IVar3 | (register, 0x4000, 4) | ? | — | 593 | 594 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 40 | 45 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 236 | 241 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 875 | 880 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1095 | 1100 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1102 | 1105 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1129 | 1134 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 451 | 456 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 458 | 461 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 485 | 490 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 231 | 232 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 795 | 796 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 77 | 3284 | 3207 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 555 | 3403 | 2848 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 494 | 3622 | 3128 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 527 | 3394 | 2867 |
| cVar9 | (unique, 0x22f00, 1) | ? | — | 3147 | 3148 | 1 |
| cVar9 | (unique, 0x4af00, 1) | ? | — | 704 | 2268 | 1564 |
| cVar9 | (unique, 0x4b100, 1) | ? | — | 1045 | 2768 | 1723 |
| cVar9 | (unique, 0x4b100, 1) | ? | — | 968 | 2768 | 1800 |
| cVar9 | (unique, 0x4b100, 1) | ? | — | 1011 | 2768 | 1757 |
| cVar9 | (unique, 0x4b100, 1) | ? | — | 406 | 2761 | 2355 |
| cVar9 | (unique, 0x4b100, 1) | ? | — | 326 | 2761 | 2435 |
| cVar9 | (unique, 0x4b100, 1) | ? | — | 369 | 2761 | 2392 |
| cVar9 | (register, 0x4040, 1) | ? | — | 698 | 3148 | 2450 |
| cVar9 | (register, 0x4040, 1) | ? | — | 3148 | 3153 | 5 |
| cVar9 | (register, 0x4040, 1) | ? | — | 3148 | 3152 | 4 |
| cVar9 | (register, 0x4040, 1) | ? | — | 3148 | 3151 | 3 |
| cVar9 | (register, 0x4040, 1) | ? | — | 3148 | 3150 | 2 |
| cVar9 | (register, 0x4040, 1) | ? | — | 3148 | 3149 | 1 |
| iVar8 | (unique, 0x4a100, 1) | ? | — | 1066 | 3134 | 2068 |
| iVar8 | (unique, 0x4ab00, 1) | ? | — | 1053 | 3134 | 2081 |
| iVar8 | (register, 0x4040, 1) | ? | — | 1070 | 3378 | 2308 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 209 | 3298 | 3089 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2232 | 3365 | 1133 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 966 | 3358 | 2392 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1009 | 3361 | 2352 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1137 | 3350 | 2213 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2235 | 3324 | 1089 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 324 | 3317 | 2993 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 367 | 3320 | 2953 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 414 | 3389 | 2975 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 529 | 3397 | 2868 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 855 | 3309 | 2454 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 701 | 3446 | 2745 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 1051 | 3369 | 2318 |
| lVar10 | (register, 0x4040, 8) | ? | — | 114 | 3563 | 3449 |
| lVar10 | (register, 0x4048, 8) | ? | — | 417 | 3567 | 3150 |
| piVar13 | (register, 0x4050, 8) | ? | — | 704 | 3446 | 2742 |
| eVar12 | (unique, 0x48f00, 4) | ? | — | 979 | 2689 | 1710 |
| eVar12 | (unique, 0x48f00, 4) | ? | — | 1022 | 2689 | 1667 |
| eVar12 | (unique, 0x48f00, 4) | ? | — | 337 | 2662 | 2325 |
| eVar12 | (unique, 0x48f00, 4) | ? | — | 380 | 2662 | 2282 |
| eVar12 | (register, 0x4050, 4) | ? | — | 1037 | 2689 | 1652 |
| eVar12 | (register, 0x4050, 4) | ? | — | 395 | 2662 | 2267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| pPad | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar9 | (unique, 0x4b100, 1) | 0x6c3578 | INT_ADD@0x6c3590 |
| cVar9 | (unique, 0x4b100, 1) | 0x6c3430 | INT_ADD@0x6c3448 |
| cVar9 | (register, 0x4040, 1) | 0x6c3774 | STORE@0x6c3778 |
| iVar8 | (register, 0x4040, 1) | 0x6c35b0 | INT_EQUAL@0x6c35b4, INT_SEXT@0x6c35b8, INT_SEXT@0x6c35b8 |
| pCVar11 | (register, 0x4040, 8) | 0x6c3578 | PTRSUB@0x6c3594 |
| pCVar11 | (register, 0x4040, 8) | 0x6c3430 | PTRSUB@0x6c344c |
| eVar12 | (register, 0x4050, 4) | 0x6c3578 | INT_LESS@0x6c357c, INT_ZEXT@0x6c3580 |
| eVar12 | (register, 0x4050, 4) | 0x6c3430 | INT_LESS@0x6c3434, INT_ZEXT@0x6c3438 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 219

## Decompiler AST

Nodes: 1384 | Edges: 1383

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c3278 | — |
| block_1 | BlockNode | B1 | 0x6c32a0 | — |
| block_2 | BlockNode | B2 | 0x6c332c | — |
| block_3 | BlockNode | B3 | 0x6c3334 | — |
| block_4 | BlockNode | B4 | 0x6c3340 | — |
| block_5 | BlockNode | B5 | 0x6c3344 | — |
| block_6 | BlockNode | B6 | 0x6c334c | — |
| block_7 | BlockNode | B7 | 0x6c3358 | — |
| block_8 | BlockNode | B8 | 0x6c349c | — |
| block_9 | BlockNode | B9 | 0x6c34a8 | — |
| block_10 | BlockNode | B10 | 0x6c34bc | — |
| block_11 | BlockNode | B11 | 0x6c34d8 | — |
| block_12 | BlockNode | B12 | 0x6c3518 | — |
| block_13 | BlockNode | B13 | 0x6c3530 | — |
| block_14 | BlockNode | B14 | 0x6c353c | — |
| block_15 | BlockNode | B15 | 0x6c355c | — |
| block_16 | BlockNode | B16 | 0x6c3578 | — |
| block_17 | BlockNode | B17 | 0x6c3580 | — |
| block_18 | BlockNode | B18 | 0x6c3590 | — |
| block_19 | BlockNode | B19 | 0x6c3598 | — |
| block_20 | BlockNode | B20 | 0x6c35a4 | — |
| block_21 | BlockNode | B21 | 0x6c35b0 | — |
| block_22 | BlockNode | B22 | 0x6c35b8 | — |
| block_23 | BlockNode | B23 | 0x6c35c8 | — |
| block_24 | BlockNode | B24 | 0x6c35d4 | — |
| block_25 | BlockNode | B25 | 0x6c35dc | — |
| block_26 | BlockNode | B26 | 0x6c3508 | — |
| block_27 | BlockNode | B27 | 0x6c3364 | — |
| block_28 | BlockNode | B28 | 0x6c3378 | — |
| block_29 | BlockNode | B29 | 0x6c3394 | — |
| block_30 | BlockNode | B30 | 0x6c33d0 | — |
| block_31 | BlockNode | B31 | 0x6c33e8 | — |
| block_32 | BlockNode | B32 | 0x6c33f4 | — |
| block_33 | BlockNode | B33 | 0x6c3414 | — |
| block_34 | BlockNode | B34 | 0x6c3430 | — |
| block_35 | BlockNode | B35 | 0x6c3438 | — |
| block_36 | BlockNode | B36 | 0x6c3448 | — |
| block_37 | BlockNode | B37 | 0x6c3450 | — |
| block_38 | BlockNode | B38 | 0x6c35f8 | — |
| block_39 | BlockNode | B39 | 0x6c3460 | — |
| block_40 | BlockNode | B40 | 0x6c346c | — |
| block_41 | BlockNode | B41 | 0x6c3478 | — |
| block_42 | BlockNode | B42 | 0x6c3480 | — |
| block_43 | BlockNode | B43 | 0x6c35fc | — |
| block_44 | BlockNode | B44 | 0x6c3610 | — |
| block_45 | BlockNode | B45 | 0x6c3630 | — |
| block_46 | BlockNode | B46 | 0x6c33c0 | — |
| block_47 | BlockNode | B47 | 0x6c364c | — |
| block_48 | BlockNode | B48 | 0x6c3668 | — |
| block_49 | BlockNode | B49 | 0x6c367c | — |
| block_50 | BlockNode | B50 | 0x6c3690 | — |
| block_51 | BlockNode | B51 | 0x6c36a4 | — |
| block_52 | BlockNode | B52 | 0x6c36b8 | — |
| block_53 | BlockNode | B53 | 0x6c36d4 | — |
| block_54 | BlockNode | B54 | 0x6c36ec | — |
| block_55 | BlockNode | B55 | 0x6c3700 | — |
| block_56 | BlockNode | B56 | 0x6c3714 | — |
| block_57 | BlockNode | B57 | 0x6c373c | — |
| block_58 | BlockNode | B58 | 0x6c374c | — |
| block_59 | BlockNode | B59 | 0x6c375c | — |
| block_60 | BlockNode | B60 | 0x6c376c | — |
| block_61 | BlockNode | B61 | 0x6c3764 | — |
| block_62 | BlockNode | B62 | 0x6c3754 | — |
| block_63 | BlockNode | B63 | 0x6c3744 | — |
| block_64 | BlockNode | B64 | 0x6c3720 | — |
| block_65 | BlockNode | B65 | 0x6c36d4 | — |
| block_66 | BlockNode | B66 | 0x6c3728 | — |
| block_67 | BlockNode | B67 | 0x6c36d4 | — |
| block_68 | BlockNode | B68 | 0x6c3734 | — |
| block_69 | BlockNode | B69 | 0x6c370c | — |
| block_70 | BlockNode | B70 | 0x6c3774 | — |
| block_71 | BlockNode | B71 | 0x6c3788 | — |
| block_72 | BlockNode | B72 | 0x6c37d8 | — |
| block_73 | BlockNode | B73 | 0x6c3798 | — |
| block_74 | BlockNode | B74 | 0x6c37a4 | — |
| block_75 | BlockNode | B75 | 0x6c37b0 | — |
| block_76 | BlockNode | B76 | 0x6c37c4 | — |
| block_77 | BlockNode | B77 | 0x6c3780 | — |
| block_78 | BlockNode | B78 | 0x6c32a8 | — |
| block_79 | BlockNode | B79 | 0x6c32bc | — |
| block_80 | BlockNode | B80 | 0x6c32c8 | — |
| block_81 | BlockNode | B81 | 0x6c32dc | — |
| block_82 | BlockNode | B82 | 0x6c32e4 | — |
| block_83 | BlockNode | B83 | 0x6c3308 | — |
| block_84 | BlockNode | B84 | 0x6c36d4 | — |
| stmt_0 | StmtNode | call | 0x6c3298 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31efe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c3298 | 1 |
| expr_3 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c3298 | 2 |
| expr_5 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6c329c | 3 |
| expr_7 | ExprNode | None (ram, 0x6c32a8, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6c32a0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c32a0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c32a0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000076c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c32a0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000076c, 8), (const, 0x150, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c32a4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6c32a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6c332c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6c32a8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c32a8 | 11 |
| expr_23 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_24 | StmtNode | assignment | 0x6c32a8 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)... | — | — |
| stmt_26 | StmtNode | assignment | 0x6c32a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c32a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8), (const, 0x540, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6c32ac | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c32ac | 16 |
| expr_33 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c32ac | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c4, 8), (const, 0x8dc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6c32b0 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c32b0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c32b4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6c32b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6c36d4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6c32bc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c32bc | 23 |
| expr_47 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c32bc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x538, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6c32c0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c32c0 | 26 |
| expr_53 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c32c0 | 27 |
| expr_55 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c32c4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6c32c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6c32e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6c32c8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c32c8 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c32c8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6c32cc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c32cc | 34 |
| expr_69 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c32cc | 35 |
| expr_71 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6c32d0 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c32d0 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c32d4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x6c32d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x6c32e4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6c32dc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c32dc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c32e0 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6c32e0 | 43 |
| expr_87 | ExprNode | None (ram, 0x6c36d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c32e4 | 44 |
| expr_89 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c32e4 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_92 | StmtNode | load | 0x6c32e8 | 46 |
| expr_93 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c32e8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c32e8 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020c, 8), (const, 0x8dc, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6c32f4 | 49 |
| expr_99 | ExprNode | None (ram, 0x31cd90, 8), (unique, 0x10000c06, 8), (register, 0x4008, 4), (con... | — | — |
| stmt_100 | StmtNode | assignment | 0x6c32f4 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c32f4 | 51 |
| expr_103 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c32f4 | 52 |
| expr_105 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c32f4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000c06, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x6c32f8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c32f8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c32f8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8), (const, 0x540, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6c32fc | 57 |
| expr_115 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c32fc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c32fc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c3300 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6c3304 | 61 |
| expr_123 | ExprNode | None (ram, 0x6c36d4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6c330c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b7c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c330c | 63 |
| expr_127 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c330c | 64 |
| expr_129 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x1000023c, 8), (const, 0x730, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c330c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x6c330c | 66 |
| expr_133 | ExprNode | (unique, 0x10000b7c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6c3328 | 67 |
| expr_135 | ExprNode | None (ram, 0x6c43fc, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | return | 0x6c3328 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c3328 | 69 |
| expr_139 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c3328 | 70 |
| expr_141 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c3328 | 71 |
| expr_143 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xa9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c3328 | 72 |
| expr_145 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_146 | StmtNode | load | 0x6c332c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c332c | 74 |
| expr_149 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c332c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024c, 8), (const, 0x8e0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c3330 | 76 |
| expr_153 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6c3330 | 77 |
| expr_155 | ExprNode | None (ram, 0x6c364c, 1), (unique, 0x31400, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6c3334 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c3334 | 79 |
| expr_159 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c3334 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025c, 8), (const, 0x540, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6c3338 | 81 |
| expr_163 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000bce, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c3338 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c3338 | 83 |
| expr_167 | ExprNode | (unique, 0x10000bce, 8) (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c333c | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000140, 2), (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x6c333c | 85 |
| expr_171 | ExprNode | None (ram, 0x6c364c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c333c | 86 |
| expr_173 | ExprNode | (unique, 0x1000013e, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c333c | 87 |
| expr_175 | ExprNode | (unique, 0x10000140, 2) (unique, 0x1000013e, 2), (const, 0x1, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c3340 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d0, 2), (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x6c3340 | 89 |
| expr_179 | ExprNode | None (ram, 0x6c364c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c3340 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ce, 2) (unique, 0x4a500, 2), (const, 0xb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c3340 | 91 |
| expr_183 | ExprNode | (unique, 0x100000d0, 2) (unique, 0x100000ce, 2), (const, 0x1, 2) | — | — |
| stmt_184 | StmtNode | load | 0x6c3344 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c3344 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c3348 | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x6c3348 | 95 |
| expr_191 | ExprNode | None (ram, 0x6c364c, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6c334c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c334c | 97 |
| expr_195 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c334c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027c, 8), (const, 0x538, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6c3350 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c3350 | 100 |
| expr_201 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c3350 | 101 |
| expr_203 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xe7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c3354 | 102 |
| expr_205 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6c3354 | 103 |
| expr_207 | ExprNode | None (ram, 0x6c364c, 1), (unique, 0x31400, 1) | — | — |
| stmt_208 | StmtNode | call | 0x6c335c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (ram, 0x31d320, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c335c | 105 |
| expr_211 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xec, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c335c | 106 |
| expr_213 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0xec, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6c3360 | 107 |
| expr_215 | ExprNode | None (ram, 0x6c349c, 1), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c336c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x10000bda, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c336c | 109 |
| expr_219 | ExprNode | (unique, 0x10000bda, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c3374 | 110 |
| expr_221 | ExprNode | (unique, 0x1d00, 1) (const, 0x34, 2), (unique, 0x10000bdc, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x6c3374 | 111 |
| expr_223 | ExprNode | None (ram, 0x6c3394, 1), (unique, 0x1d00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c3374 | 112 |
| expr_225 | ExprNode | (unique, 0x10000bdc, 2) (ram, 0xcbb0dc, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c337c | 113 |
| expr_227 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c337c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c338c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18458400000180, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c3390 | 116 |
| expr_233 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6c3390 | 117 |
| expr_235 | ExprNode | None (ram, 0x6c364c, 1), (unique, 0x31400, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6c3394 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c3394 | 119 |
| expr_239 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c3394 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028c, 8), (const, 0x8dc, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6c3398 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c3398 | 122 |
| expr_245 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c3398 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029c, 8), (const, 0x540, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c33b0 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | store | 0x6c33b8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c33b8 | 126 |
| expr_253 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x127, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c33b8 | 127 |
| expr_255 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x127, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c33b8 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x6c33bc | 129 |
| expr_259 | ExprNode | None (ram, 0x6c33d0, 1) | — | — |
| stmt_260 | StmtNode | load | 0x6c33c0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c33c0 | 131 |
| expr_263 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c33c0 | 132 |
| expr_265 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c33c0 | 133 |
| expr_267 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c33c0 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b4, 8), (const, 0x540, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6c33c4 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c33c4 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c33c8 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | store | 0x6c33cc | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c33cc | 139 |
| expr_279 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x364, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c33cc | 140 |
| expr_281 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x364, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c33cc | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c33d0 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c33d0 | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c33d0 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_290 | StmtNode | load | 0x6c33dc | 145 |
| expr_291 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c33dc | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c33dc | 147 |
| expr_295 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c33dc | 148 |
| expr_297 | ExprNode | (unique, 0x10000744, 8) (unique, 0x10000184, 8), (const, 0x178, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c33dc | 149 |
| expr_299 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x10000744, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x6c33dc | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007f4, 8), (const, 0xe, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c33e4 | 151 |
| expr_303 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x37, 2) | — | — |
| stmt_304 | StmtNode | branch | 0x6c33e4 | 152 |
| expr_305 | ExprNode | None (ram, 0x6c3450, 1), (unique, 0x1d00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c33e8 | 153 |
| expr_307 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c33e8 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c33ec | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x47000000000000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c33f0 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6c33f0 | 157 |
| expr_315 | ExprNode | None (ram, 0x6c3450, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x6c33f4 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c33f4 | 159 |
| expr_319 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c33f4 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dc, 8), (const, 0x540, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6c33f8 | 161 |
| expr_323 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c33f8 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c33f8 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6c3400 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b84, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c3400 | 165 |
| expr_331 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c3400 | 166 |
| expr_333 | ExprNode | (unique, 0x10000814, 8) (unique, 0x100002fc, 8), (const, 0x730, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c3400 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000814, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | assignment | 0x6c3400 | 168 |
| expr_337 | ExprNode | (unique, 0x10000b84, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c3408 | 169 |
| expr_339 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c3410 | 170 |
| expr_341 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x6c3410 | 171 |
| expr_343 | ExprNode | None (ram, 0x6c3430, 1), (unique, 0x1d00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c3414 | 172 |
| expr_345 | ExprNode | (unique, 0x74700, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_346 | StmtNode | store | 0x6c3418 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c3418 | 174 |
| expr_349 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x16d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c3418 | 175 |
| expr_351 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x16d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c3418 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6c341c | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c341c | 178 |
| expr_357 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c341c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000314, 8), (const, 0x540, 8) | — | — |
| stmt_360 | StmtNode | load | 0x6c3420 | 180 |
| expr_361 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c3420 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c3420 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6c3428 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b8c, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c3428 | 184 |
| expr_369 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c3428 | 185 |
| expr_371 | ExprNode | (unique, 0x10000834, 8) (unique, 0x10000334, 8), (const, 0x730, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c3428 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000834, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x6c3428 | 187 |
| expr_375 | ExprNode | (unique, 0x10000b8c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c3430 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c3430 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c3430 | 190 |
| expr_381 | ExprNode | (unique, 0x4b100, 1) (unique, 0x4b100, 1), (unique, 0x4b100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c3430 | 191 |
| expr_383 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c3430 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c3434 | 193 |
| expr_387 | ExprNode | (unique, 0x1d00, 1) (register, 0x4050, 4), (const, 0x25, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x6c3434 | 194 |
| expr_389 | ExprNode | None (ram, 0x6c3450, 1), (unique, 0x1d00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c3438 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c343c | 196 |
| expr_393 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c343c | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c3440 | 198 |
| expr_397 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1800180000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c3444 | 199 |
| expr_399 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6c3444 | 200 |
| expr_401 | ExprNode | None (ram, 0x6c3450, 1), (unique, 0x31600, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c3448 | 201 |
| expr_403 | ExprNode | (unique, 0x74700, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_404 | StmtNode | store | 0x6c344c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c344c | 203 |
| expr_407 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x19c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c344c | 204 |
| expr_409 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x19c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c344c | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_412 | StmtNode | load | 0x6c3450 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c3298 | (register, 0x4000, 1) = (ram, 0x31efe0, 8)() | (register, 0x4000, 1) | (ram, 0x31efe0, 8) | inferred |
| 1 | 0x6c3298 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x28, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x28, 4) | inferred |
| 2 | 0x6c3298 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x28, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x28, 4) | inferred |
| 3 | 0x6c329c | if ((register, 0x4000, 1)) goto (ram, 0x6c32a8, 1) |  | (ram, 0x6c32a8, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x6c32a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6c32a0 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c32a0 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c32a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076c, 8), (const, 0x150, 8) | inferred |
| 8 | 0x6c32a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c32a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c332c, 1) |  | (ram, 0x6c332c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6c32a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6c32a8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 12 | 0x6c32a8 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 13 | 0x6c32a8 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c32a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8), (const, 0x540, 8) | inferred |
| 15 | 0x6c32ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6c32ac | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c32ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c4, 8), (const, 0x8dc, 8) | inferred |
| 18 | 0x6c32b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6c32b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x6c32b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 21 | 0x6c32b8 | if ((register, 0x108, 1)) goto (ram, 0x6c36d4, 1) |  | (ram, 0x6c36d4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6c32bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6c32bc | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6c32bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x538, 8) | inferred |
| 25 | 0x6c32c0 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6c32c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x47, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x47, 4) | inferred |
| 27 | 0x6c32c0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x47, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x47, 4) | inferred |
| 28 | 0x6c32c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6c32c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c32e4, 1) |  | (ram, 0x6c32e4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6c32c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6c32c8 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c32c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x538, 8) | inferred |
| 33 | 0x6c32cc | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6c32cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4d, 4) | inferred |
| 35 | 0x6c32cc | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x4d, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x4d, 4) | inferred |
| 36 | 0x6c32d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x6c32d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6c32d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 39 | 0x6c32d8 | if ((register, 0x108, 1)) goto (ram, 0x6c32e4, 1) |  | (ram, 0x6c32e4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6c32dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6c32dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x6c32e0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6c32e0 | if ((unique, 0x31400, 1)) goto (ram, 0x6c36d4, 1) |  | (ram, 0x6c36d4, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x6c32e4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 45 | 0x6c32e4 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 46 | 0x6c32e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x6c32e8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c32e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020c, 8), (const, 0x8dc, 8) | inferred |
| 49 | 0x6c32f4 | (ram, 0x31cd90, 8)((unique, 0x10000c06, 8), (register, 0x4008, 4), (const, 0xc47a0000, 4)) |  | (ram, 0x31cd90, 8), (unique, 0x10000c06, 8), (register, 0x4008, 4),... | inferred |
| 50 | 0x6c32f4 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 51 | 0x6c32f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6d, 4) | inferred |
| 52 | 0x6c32f4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x6d, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x6d, 4) | inferred |
| 53 | 0x6c32f4 | (unique, 0x10000c06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c06, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x6c32f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6c32f8 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6c32f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8), (const, 0x540, 8) | inferred |
| 57 | 0x6c32fc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x6c32fc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 59 | 0x6c32fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 60 | 0x6c3300 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 61 | 0x6c3304 | if ((register, 0x108, 1)) goto (ram, 0x6c36d4, 1) |  | (ram, 0x6c36d4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6c330c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b7c, 8) | exact |
| 63 | 0x6c330c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6c330c | (unique, 0x100007b4, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x730, 8)) | (unique, 0x100007b4, 8) | (unique, 0x1000023c, 8), (const, 0x730, 8) | inferred |
| 65 | 0x6c330c | (unique, 0xc000, 8) = ptradd((unique, 0x100007b4, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b4, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 66 | 0x6c330c | (unique, 0x10000b7c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b7c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c3328 | (ram, 0x6c43fc, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x6c43fc, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 68 | 0x6c3328 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x6c3328 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa9, 4) | inferred |
| 70 | 0x6c3328 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 71 | 0x6c3328 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xa9, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xa9, 4) | inferred |
| 72 | 0x6c3328 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 73 | 0x6c332c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6c332c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6c332c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8), (const, 0x8e0, 8) | inferred |
| 76 | 0x6c3330 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6c3330 | if ((unique, 0x31400, 1)) goto (ram, 0x6c364c, 1) |  | (ram, 0x6c364c, 1), (unique, 0x31400, 1) | inferred |
| 78 | 0x6c3334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6c3334 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6c3334 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8), (const, 0x540, 8) | inferred |
| 81 | 0x6c3338 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000bce, 8) | exact |
| 82 | 0x6c3338 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 83 | 0x6c3338 | (unique, 0x10000bce, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000bce, 8) | (unique, 0xbe00, 8) | inferred |
| 84 | 0x6c333c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000140, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000140, 2), (const, 0x0, 2) | inferred |
| 85 | 0x6c333c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c364c, 1) |  | (ram, 0x6c364c, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x6c333c | (unique, 0x1000013e, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x1000013e, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 87 | 0x6c333c | (unique, 0x10000140, 2) = int_and((unique, 0x1000013e, 2), (const, 0x1, 2)) | (unique, 0x10000140, 2) | (unique, 0x1000013e, 2), (const, 0x1, 2) | inferred |
| 88 | 0x6c3340 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d0, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000d0, 2), (const, 0x0, 2) | inferred |
| 89 | 0x6c3340 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c364c, 1) |  | (ram, 0x6c364c, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x6c3340 | (unique, 0x100000ce, 2) = int_right((unique, 0x4a500, 2), (const, 0xb, 4)) | (unique, 0x100000ce, 2) | (unique, 0x4a500, 2), (const, 0xb, 4) | inferred |
| 91 | 0x6c3340 | (unique, 0x100000d0, 2) = int_and((unique, 0x100000ce, 2), (const, 0x1, 2)) | (unique, 0x100000d0, 2) | (unique, 0x100000ce, 2), (const, 0x1, 2) | inferred |
| 92 | 0x6c3344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x6c3344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 94 | 0x6c3348 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 95 | 0x6c3348 | if ((unique, 0x31300, 1)) goto (ram, 0x6c364c, 1) |  | (ram, 0x6c364c, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x6c334c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6c334c | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6c334c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027c, 8), (const, 0x538, 8) | inferred |
| 99 | 0x6c3350 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x6c3350 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe7, 4) | inferred |
| 101 | 0x6c3350 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xe7, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xe7, 4) | inferred |
| 102 | 0x6c3354 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6c3354 | if ((unique, 0x31400, 1)) goto (ram, 0x6c364c, 1) |  | (ram, 0x6c364c, 1), (unique, 0x31400, 1) | inferred |
| 104 | 0x6c335c | (register, 0x4000, 1) = (ram, 0x31d320, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31d320, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x6c335c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xec, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xec, 4) | inferred |
| 106 | 0x6c335c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0xec, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0xec, 4) | inferred |
| 107 | 0x6c3360 | if ((register, 0x4000, 1)) goto (ram, 0x6c349c, 1) |  | (ram, 0x6c349c, 1), (register, 0x4000, 1) | inferred |
| 108 | 0x6c336c | (register, 0x4040, 8) = int_zext((unique, 0x10000bda, 2)) | (register, 0x4040, 8) | (unique, 0x10000bda, 2) | inferred |
| 109 | 0x6c336c | (unique, 0x10000bda, 2) = cast((ram, 0xcbb0dc, 2)) | (unique, 0x10000bda, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 110 | 0x6c3374 | (unique, 0x1d00, 1) = int_less((const, 0x34, 2), (unique, 0x10000bdc, 2)) | (unique, 0x1d00, 1) | (const, 0x34, 2), (unique, 0x10000bdc, 2) | inferred |
| 111 | 0x6c3374 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3394, 1) |  | (ram, 0x6c3394, 1), (unique, 0x1d00, 1) | inferred |
| 112 | 0x6c3374 | (unique, 0x10000bdc, 2) = cast((ram, 0xcbb0dc, 2)) | (unique, 0x10000bdc, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 113 | 0x6c337c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 114 | 0x6c337c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 115 | 0x6c338c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x18458400000180, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18458400000180, 8) | inferred |
| 116 | 0x6c3390 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6c3390 | if ((unique, 0x31400, 1)) goto (ram, 0x6c364c, 1) |  | (ram, 0x6c364c, 1), (unique, 0x31400, 1) | inferred |
| 118 | 0x6c3394 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x6c3394 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6c3394 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028c, 8), (const, 0x8dc, 8) | inferred |
| 121 | 0x6c3398 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6c3398 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6c3398 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029c, 8), (const, 0x540, 8) | inferred |
| 124 | 0x6c33b0 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 125 | 0x6c33b8 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 126 | 0x6c33b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x127, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x127, 4) | inferred |
| 127 | 0x6c33b8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x127, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x127, 4) | inferred |
| 128 | 0x6c33b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 129 | 0x6c33bc | branch((ram, 0x6c33d0, 1)) |  | (ram, 0x6c33d0, 1) | inferred |
| 130 | 0x6c33c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6c33c0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 132 | 0x6c33c0 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 133 | 0x6c33c0 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6c33c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (const, 0x540, 8) | inferred |
| 135 | 0x6c33c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x6c33c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 137 | 0x6c33c8 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 138 | 0x6c33cc | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 139 | 0x6c33cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x364, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x364, 4) | inferred |
| 140 | 0x6c33cc | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x364, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x364, 4) | inferred |
| 141 | 0x6c33cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 142 | 0x6c33d0 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 143 | 0x6c33d0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 144 | 0x6c33d0 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 145 | 0x6c33dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 146 | 0x6c33dc | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 147 | 0x6c33dc | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 148 | 0x6c33dc | (unique, 0x10000744, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x178, 8)) | (unique, 0x10000744, 8) | (unique, 0x10000184, 8), (const, 0x178, 8) | inferred |
| 149 | 0x6c33dc | (unique, 0x100007f4, 8) = ptradd((unique, 0x10000744, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100007f4, 8) | (unique, 0x10000744, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 150 | 0x6c33dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007f4, 8), (const, 0xe, 8) | inferred |
| 151 | 0x6c33e4 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x37, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x37, 2) | inferred |
| 152 | 0x6c33e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3450, 1) |  | (ram, 0x6c3450, 1), (unique, 0x1d00, 1) | inferred |
| 153 | 0x6c33e8 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 154 | 0x6c33e8 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 155 | 0x6c33ec | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x47000000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x47000000000000, 8) | inferred |
| 156 | 0x6c33f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6c33f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c3450, 1) |  | (ram, 0x6c3450, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x6c33f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x6c33f4 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6c33f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8), (const, 0x540, 8) | inferred |
| 161 | 0x6c33f8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x6c33f8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 163 | 0x6c33f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 164 | 0x6c3400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b84, 8) | exact |
| 165 | 0x6c3400 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6c3400 | (unique, 0x10000814, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x730, 8)) | (unique, 0x10000814, 8) | (unique, 0x100002fc, 8), (const, 0x730, 8) | inferred |
| 167 | 0x6c3400 | (unique, 0xc000, 8) = ptradd((unique, 0x10000814, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000814, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 168 | 0x6c3400 | (unique, 0x10000b84, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b84, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6c3408 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x21, 4) | exact |
| 170 | 0x6c3410 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 171 | 0x6c3410 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3430, 1) |  | (ram, 0x6c3430, 1), (unique, 0x1d00, 1) | inferred |
| 172 | 0x6c3414 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 173 | 0x6c3418 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 174 | 0x6c3418 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16d, 4) | inferred |
| 175 | 0x6c3418 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x16d, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x16d, 4) | inferred |
| 176 | 0x6c3418 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 177 | 0x6c341c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x6c341c | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6c341c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000314, 8), (const, 0x540, 8) | inferred |
| 180 | 0x6c3420 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x6c3420 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 182 | 0x6c3420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 183 | 0x6c3428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b8c, 8) | exact |
| 184 | 0x6c3428 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6c3428 | (unique, 0x10000834, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x730, 8)) | (unique, 0x10000834, 8) | (unique, 0x10000334, 8), (const, 0x730, 8) | inferred |
| 186 | 0x6c3428 | (unique, 0xc000, 8) = ptradd((unique, 0x10000834, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000834, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 187 | 0x6c3428 | (unique, 0x10000b8c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b8c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6c3430 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 189 | 0x6c3430 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 190 | 0x6c3430 | (unique, 0x4b100, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1)) | (unique, 0x4b100, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1) | inferred |
| 191 | 0x6c3430 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 192 | 0x6c3430 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 193 | 0x6c3434 | (unique, 0x1d00, 1) = int_less((register, 0x4050, 4), (const, 0x25, 4)) | (unique, 0x1d00, 1) | (register, 0x4050, 4), (const, 0x25, 4) | inferred |
| 194 | 0x6c3434 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3450, 1) |  | (ram, 0x6c3450, 1), (unique, 0x1d00, 1) | inferred |
| 195 | 0x6c3438 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 196 | 0x6c343c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 197 | 0x6c343c | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 198 | 0x6c3440 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1800180000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1800180000, 8) | inferred |
| 199 | 0x6c3444 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6c3444 | if ((unique, 0x31600, 1)) goto (ram, 0x6c3450, 1) |  | (ram, 0x6c3450, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x6c3448 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 202 | 0x6c344c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 203 | 0x6c344c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19c, 4) | inferred |
| 204 | 0x6c344c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x19c, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x19c, 4) | inferred |
| 205 | 0x6c344c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 206 | 0x6c3450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x6c3450 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 208 | 0x6c3450 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 209 | 0x6c3450 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6c3450 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034c, 8), (const, 0x540, 8) | inferred |
| 211 | 0x6c3454 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x6c3454 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 213 | 0x6c3454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 214 | 0x6c345c | (unique, 0x2200, 1) = int_sless((const, 0xc, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (const, 0xc, 8), (register, 0x4048, 8) | inferred |
| 215 | 0x6c345c | if ((unique, 0x2200, 1)) goto (ram, 0x6c35f8, 1) |  | (ram, 0x6c35f8, 1), (unique, 0x2200, 1) | inferred |
| 216 | 0x6c3464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b94, 8) | exact |
| 217 | 0x6c3464 | (unique, 0x10000384, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6c3464 | (unique, 0x10000854, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x730, 8)) | (unique, 0x10000854, 8) | (unique, 0x10000384, 8), (const, 0x730, 8) | inferred |
| 219 | 0x6c3464 | (unique, 0xc000, 8) = ptradd((unique, 0x10000854, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000854, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 220 | 0x6c3464 | (unique, 0x10000b94, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b94, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6c3468 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 222 | 0x6c3468 | if ((unique, 0x31500, 1)) goto (ram, 0x6c33c0, 1) |  | (ram, 0x6c33c0, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x6c346c | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6c346c | (unique, 0x1000086c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x730, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000394, 8), (const, 0x730, 8) | inferred |
| 225 | 0x6c346c | (unique, 0x23700, 8) = ptradd((unique, 0x1000086c, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000086c, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 226 | 0x6c3470 | (register, 0x4000, 1) = (ram, 0x331a10, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x331a10, 8), (unique, 0x23700, 8) | inferred |
| 227 | 0x6c3470 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1c3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1c3, 4) | inferred |
| 228 | 0x6c3470 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1c3, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1c3, 4) | inferred |
| 229 | 0x6c3474 | if ((register, 0x4000, 1)) goto (ram, 0x6c33c0, 1) |  | (ram, 0x6c33c0, 1), (register, 0x4000, 1) | inferred |
| 230 | 0x6c3478 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 231 | 0x6c3478 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ca, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ca, 4) | inferred |
| 232 | 0x6c3478 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1ca, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1ca, 4) | inferred |
| 233 | 0x6c347c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 234 | 0x6c347c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c35fc, 1) |  | (ram, 0x6c35fc, 1), (unique, 0x30c00, 1) | inferred |
| 235 | 0x6c3480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x6c3480 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6c3480 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a4, 8), (const, 0x540, 8) | inferred |
| 238 | 0x6c3484 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x6c3484 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 240 | 0x6c3484 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 241 | 0x6c348c | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6c348c | (unique, 0x1000088c, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x730, 8)) | (unique, 0x1000088c, 8) | (unique, 0x100003c4, 8), (const, 0x730, 8) | inferred |
| 243 | 0x6c348c | (unique, 0x23700, 8) = ptradd((unique, 0x1000088c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000088c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 244 | 0x6c3490 | (register, 0x4000, 1) = (ram, 0x32e230, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32e230, 8), (unique, 0x23700, 8) | inferred |
| 245 | 0x6c3490 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e5, 4) | inferred |
| 246 | 0x6c3490 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1e5, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1e5, 4) | inferred |
| 247 | 0x6c3494 | if ((register, 0x4000, 1)) goto (ram, 0x6c33c0, 1) |  | (ram, 0x6c33c0, 1), (register, 0x4000, 1) | inferred |
| 248 | 0x6c34a0 | (register, 0x4000, 1) = (ram, 0x31bd40, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31bd40, 8), (register, 0x4008, 8) | inferred |
| 249 | 0x6c34a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x36b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x36b, 4) | inferred |
| 250 | 0x6c34a0 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x36b, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x36b, 4) | inferred |
| 251 | 0x6c34a4 | if ((register, 0x4000, 1)) goto (ram, 0x6c364c, 1) |  | (ram, 0x6c364c, 1), (register, 0x4000, 1) | inferred |
| 252 | 0x6c34b0 | (register, 0x4040, 8) = int_zext((unique, 0x10000bd6, 2)) | (register, 0x4040, 8) | (unique, 0x10000bd6, 2) | inferred |
| 253 | 0x6c34b0 | (unique, 0x10000bd6, 2) = cast((ram, 0xcbb0dc, 2)) | (unique, 0x10000bd6, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 254 | 0x6c34b8 | (unique, 0x1d00, 1) = int_less((const, 0x33, 2), (unique, 0x10000bd8, 2)) | (unique, 0x1d00, 1) | (const, 0x33, 2), (unique, 0x10000bd8, 2) | inferred |
| 255 | 0x6c34b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c34d8, 1) |  | (ram, 0x6c34d8, 1), (unique, 0x1d00, 1) | inferred |
| 256 | 0x6c34b8 | (unique, 0x10000bd8, 2) = cast((ram, 0xcbb0dc, 2)) | (unique, 0x10000bd8, 2) | (ram, 0xcbb0dc, 2) | inferred |
| 257 | 0x6c34c0 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 258 | 0x6c34c0 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 259 | 0x6c34d0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x8400400000180, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8400400000180, 8) | inferred |
| 260 | 0x6c34d4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6c34d4 | if ((unique, 0x31400, 1)) goto (ram, 0x6c364c, 1) |  | (ram, 0x6c364c, 1), (unique, 0x31400, 1) | inferred |
| 262 | 0x6c34d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x6c34d8 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6c34d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d4, 8), (const, 0x8dc, 8) | inferred |
| 265 | 0x6c34dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x6c34dc | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6c34dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e4, 8), (const, 0x540, 8) | inferred |
| 268 | 0x6c34f8 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 269 | 0x6c3500 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 270 | 0x6c3500 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3a9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3a9, 4) | inferred |
| 271 | 0x6c3500 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x3a9, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x3a9, 4) | inferred |
| 272 | 0x6c3500 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 273 | 0x6c3504 | branch((ram, 0x6c3518, 1)) |  | (ram, 0x6c3518, 1) | inferred |
| 274 | 0x6c3508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x6c3508 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 276 | 0x6c3508 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 277 | 0x6c3508 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6c3508 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fc, 8), (const, 0x540, 8) | inferred |
| 279 | 0x6c350c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x6c350c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 281 | 0x6c3510 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 282 | 0x6c3514 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 283 | 0x6c3514 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x479, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x479, 4) | inferred |
| 284 | 0x6c3514 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x479, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x479, 4) | inferred |
| 285 | 0x6c3514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 286 | 0x6c3518 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 287 | 0x6c3518 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 288 | 0x6c3518 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 289 | 0x6c3524 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 290 | 0x6c3524 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 291 | 0x6c3524 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 292 | 0x6c3524 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x178, 8)) | (unique, 0x1000075c, 8) | (unique, 0x10000194, 8), (const, 0x178, 8) | inferred |
| 293 | 0x6c3524 | (unique, 0x100008b4, 8) = ptradd((unique, 0x1000075c, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100008b4, 8) | (unique, 0x1000075c, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 294 | 0x6c3524 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008b4, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008b4, 8), (const, 0xe, 8) | inferred |
| 295 | 0x6c352c | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x37, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x37, 2) | inferred |
| 296 | 0x6c352c | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3598, 1) |  | (ram, 0x6c3598, 1), (unique, 0x1d00, 1) | inferred |
| 297 | 0x6c3530 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 298 | 0x6c3530 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 299 | 0x6c3534 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x47000000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x47000000000000, 8) | inferred |
| 300 | 0x6c3538 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6c3538 | if ((unique, 0x31600, 1)) goto (ram, 0x6c3598, 1) |  | (ram, 0x6c3598, 1), (unique, 0x31600, 1) | inferred |
| 302 | 0x6c353c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x6c353c | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6c353c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000424, 8), (const, 0x540, 8) | inferred |
| 305 | 0x6c3540 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 306 | 0x6c3540 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 307 | 0x6c3540 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 308 | 0x6c3548 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b9c, 8) | exact |
| 309 | 0x6c3548 | (unique, 0x10000444, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x6c3548 | (unique, 0x100008d4, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x730, 8)) | (unique, 0x100008d4, 8) | (unique, 0x10000444, 8), (const, 0x730, 8) | inferred |
| 311 | 0x6c3548 | (unique, 0xc000, 8) = ptradd((unique, 0x100008d4, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d4, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 312 | 0x6c3548 | (unique, 0x10000b9c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b9c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6c3550 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x21, 4) | exact |
| 314 | 0x6c3558 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 315 | 0x6c3558 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3578, 1) |  | (ram, 0x6c3578, 1), (unique, 0x1d00, 1) | inferred |
| 316 | 0x6c355c | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 317 | 0x6c3560 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 318 | 0x6c3560 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3ef, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3ef, 4) | inferred |
| 319 | 0x6c3560 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x3ef, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x3ef, 4) | inferred |
| 320 | 0x6c3560 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 321 | 0x6c3564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x6c3564 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6c3564 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045c, 8), (const, 0x540, 8) | inferred |
| 324 | 0x6c3568 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x6c3568 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 326 | 0x6c3568 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 327 | 0x6c3570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ba4, 8) | exact |
| 328 | 0x6c3570 | (unique, 0x1000047c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6c3570 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x730, 8)) | (unique, 0x100008f4, 8) | (unique, 0x1000047c, 8), (const, 0x730, 8) | inferred |
| 330 | 0x6c3570 | (unique, 0xc000, 8) = ptradd((unique, 0x100008f4, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f4, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 331 | 0x6c3570 | (unique, 0x10000ba4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ba4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6c3578 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 333 | 0x6c3578 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 334 | 0x6c3578 | (unique, 0x4b100, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1)) | (unique, 0x4b100, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1) | inferred |
| 335 | 0x6c3578 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 336 | 0x6c3578 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 337 | 0x6c357c | (unique, 0x1d00, 1) = int_less((register, 0x4050, 4), (const, 0x25, 4)) | (unique, 0x1d00, 1) | (register, 0x4050, 4), (const, 0x25, 4) | inferred |
| 338 | 0x6c357c | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3598, 1) |  | (ram, 0x6c3598, 1), (unique, 0x1d00, 1) | inferred |
| 339 | 0x6c3580 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 340 | 0x6c3584 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 341 | 0x6c3584 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 342 | 0x6c3588 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1800180000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1800180000, 8) | inferred |
| 343 | 0x6c358c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6c358c | if ((unique, 0x31600, 1)) goto (ram, 0x6c3598, 1) |  | (ram, 0x6c3598, 1), (unique, 0x31600, 1) | inferred |
| 345 | 0x6c3590 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0xff, 1) | exact |
| 346 | 0x6c3594 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 347 | 0x6c3594 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x419, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x419, 4) | inferred |
| 348 | 0x6c3594 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x419, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x419, 4) | inferred |
| 349 | 0x6c3594 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 350 | 0x6c3598 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x6c3598 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 352 | 0x6c3598 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 353 | 0x6c3598 | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6c3598 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8), (const, 0x540, 8) | inferred |
| 355 | 0x6c359c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 356 | 0x6c359c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 357 | 0x6c35a0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 358 | 0x6c35a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c35b0, 1) |  | (ram, 0x6c35b0, 1), (unique, 0x30c00, 1) | inferred |
| 359 | 0x6c35a4 | *((unique, 0xbc00, 8)) = (const, 0xc, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc, 1) | exact |
| 360 | 0x6c35a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x426, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x426, 4) | inferred |
| 361 | 0x6c35a4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x426, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x426, 4) | inferred |
| 362 | 0x6c35a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 363 | 0x6c35a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x6c35a8 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x6c35a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b4, 8), (const, 0x540, 8) | inferred |
| 366 | 0x6c35ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x6c35ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 368 | 0x6c35b0 | (register, 0x4040, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4ab00, 1), (unique, 0x4a100, 1) | inferred |
| 369 | 0x6c35b0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 370 | 0x6c35b0 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 371 | 0x6c35b4 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 372 | 0x6c35b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6c35fc, 1) |  | (ram, 0x6c35fc, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x6c35b8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4040, 1) | inferred |
| 374 | 0x6c35b8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4040, 1) | inferred |
| 375 | 0x6c35c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bac, 8) | exact |
| 376 | 0x6c35c0 | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x6c35c0 | (unique, 0x1000091c, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x730, 8)) | (unique, 0x1000091c, 8) | (unique, 0x100004ec, 8), (const, 0x730, 8) | inferred |
| 378 | 0x6c35c0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000091c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000091c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 379 | 0x6c35c0 | (unique, 0x10000bac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6c35c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 381 | 0x6c35c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6c3508, 1) |  | (ram, 0x6c3508, 1), (unique, 0x31500, 1) | inferred |
| 382 | 0x6c35c8 | (unique, 0x100004fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6c35c8 | (unique, 0x10000934, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x730, 8)) | (unique, 0x10000934, 8) | (unique, 0x100004fc, 8), (const, 0x730, 8) | inferred |
| 384 | 0x6c35c8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000934, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000934, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 385 | 0x6c35cc | (register, 0x4000, 1) = (ram, 0x331a10, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x331a10, 8), (unique, 0x23700, 8) | inferred |
| 386 | 0x6c35cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x447, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x447, 4) | inferred |
| 387 | 0x6c35cc | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x447, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x447, 4) | inferred |
| 388 | 0x6c35d0 | if ((register, 0x4000, 1)) goto (ram, 0x6c3508, 1) |  | (ram, 0x6c3508, 1), (register, 0x4000, 1) | inferred |
| 389 | 0x6c35d4 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 390 | 0x6c35d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x44e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x44e, 4) | inferred |
| 391 | 0x6c35d4 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x44e, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x44e, 4) | inferred |
| 392 | 0x6c35d8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 393 | 0x6c35d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c35fc, 1) |  | (ram, 0x6c35fc, 1), (unique, 0x30c00, 1) | inferred |
| 394 | 0x6c35dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x6c35dc | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6c35dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050c, 8), (const, 0x540, 8) | inferred |
| 397 | 0x6c35e0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 398 | 0x6c35e0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 399 | 0x6c35e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 400 | 0x6c35e8 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x6c35e8 | (unique, 0x10000954, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x730, 8)) | (unique, 0x10000954, 8) | (unique, 0x1000052c, 8), (const, 0x730, 8) | inferred |
| 402 | 0x6c35e8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000954, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000954, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 403 | 0x6c35ec | (register, 0x4000, 1) = (ram, 0x32e230, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32e230, 8), (unique, 0x23700, 8) | inferred |
| 404 | 0x6c35ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x469, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x469, 4) | inferred |
| 405 | 0x6c35ec | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x469, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x469, 4) | inferred |
| 406 | 0x6c35f0 | if ((register, 0x4000, 1)) goto (ram, 0x6c3508, 1) |  | (ram, 0x6c3508, 1), (register, 0x4000, 1) | inferred |
| 407 | 0x6c35f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 408 | 0x6c35f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x368, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x368, 4) | inferred |
| 409 | 0x6c35f8 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x368, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x368, 4) | inferred |
| 410 | 0x6c35f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 411 | 0x6c35fc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 412 | 0x6c35fc | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 413 | 0x6c3600 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 414 | 0x6c3600 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ee, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ee, 4) | inferred |
| 415 | 0x6c3600 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1ee, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1ee, 4) | inferred |
| 416 | 0x6c3604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x6c3604 | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x6c3604 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000544, 8), (const, 0x720, 8) | inferred |
| 419 | 0x6c360c | (unique, 0x1d00, 1) = int_less((unique, 0x10000bde, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000bde, 4), (const, 0x2, 4) | inferred |
| 420 | 0x6c360c | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3630, 1) |  | (ram, 0x6c3630, 1), (unique, 0x1d00, 1) | inferred |
| 421 | 0x6c360c | (unique, 0x10000bde, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000bde, 4) | (unique, 0x48f00, 4) | inferred |
| 422 | 0x6c3618 | (ram, 0x321e30, 8)((unique, 0x10000be2, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (unique, 0x10000be2, 8), (const, 0x0, 8) | inferred |
| 423 | 0x6c3618 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x202, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x202, 4) | inferred |
| 424 | 0x6c3618 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x202, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x202, 4) | inferred |
| 425 | 0x6c3618 | (unique, 0x10000be2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000be2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 426 | 0x6c3624 | (ram, 0x326160, 8)((unique, 0x1000017c, 8)) |  | (ram, 0x326160, 8), (unique, 0x1000017c, 8) | inferred |
| 427 | 0x6c3624 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x207, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x207, 4) | inferred |
| 428 | 0x6c3624 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x207, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x207, 4) | inferred |
| 429 | 0x6c3624 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 430 | 0x6c3628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 431 | 0x6c3628 | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x6c3628 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000554, 8), (const, 0x720, 8) | inferred |
| 433 | 0x6c362c | (ram, 0x3230f0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3230f0, 8), (unique, 0x48f00, 4) | inferred |
| 434 | 0x6c362c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x20c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x20c, 4) | inferred |
| 435 | 0x6c362c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x20c, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x20c, 4) | inferred |
| 436 | 0x6c3630 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 437 | 0x6c3630 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 438 | 0x6c3634 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 439 | 0x6c3634 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x20f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x20f, 4) | inferred |
| 440 | 0x6c3634 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x20f, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x20f, 4) | inferred |
| 441 | 0x6c3638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x6c3638 | (unique, 0x10000564, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x6c3638 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000564, 8), (const, 0x540, 8) | inferred |
| 444 | 0x6c3640 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000bea, 8) | exact |
| 445 | 0x6c3640 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 446 | 0x6c3640 | (unique, 0x10000bea, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000bea, 8) | (unique, 0xbe00, 8) | inferred |
| 447 | 0x6c3644 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff7, 2) | inferred |
| 448 | 0x6c3648 | *((unique, 0x10000bf2, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bf2, 8), (unique, 0x24900, 2) | exact |
| 449 | 0x6c3648 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21a, 4) | inferred |
| 450 | 0x6c3648 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x21a, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x21a, 4) | inferred |
| 451 | 0x6c3648 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 452 | 0x6c3648 | (unique, 0x10000bf2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000bf2, 8) | (unique, 0xbe00, 8) | inferred |
| 453 | 0x6c364c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 454 | 0x6c364c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 455 | 0x6c364c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 456 | 0x6c364c | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 457 | 0x6c364c | (unique, 0x10000584, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x6c364c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000584, 8), (const, 0x8dc, 8) | inferred |
| 459 | 0x6c3658 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bb4, 8) | exact |
| 460 | 0x6c3658 | (unique, 0x1000059c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x6c3658 | (unique, 0x1000098c, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x730, 8)) | (unique, 0x1000098c, 8) | (unique, 0x1000059c, 8), (const, 0x730, 8) | inferred |
| 462 | 0x6c3658 | (unique, 0xc000, 8) = ptradd((unique, 0x1000098c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 463 | 0x6c3658 | (unique, 0x10000bb4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bb4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6c365c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 465 | 0x6c365c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x22b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x22b, 4) | inferred |
| 466 | 0x6c365c | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x22b, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x22b, 4) | inferred |
| 467 | 0x6c3660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005ac, 8) | exact |
| 468 | 0x6c3660 | (unique, 0x100005ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x6c3664 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 470 | 0x6c3664 | if ((unique, 0x31500, 1)) goto (ram, 0x6c32a8, 1) |  | (ram, 0x6c32a8, 1), (unique, 0x31500, 1) | inferred |
| 471 | 0x6c3668 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 472 | 0x6c3668 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 473 | 0x6c3668 | (unique, 0x100005b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x6c3668 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b4, 8), (const, 0x8dc, 8) | inferred |
| 475 | 0x6c3670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x6c3670 | (unique, 0x100005cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x6c3670 | (unique, 0x100009ac, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x730, 8)) | (unique, 0x100009ac, 8) | (unique, 0x100005cc, 8), (const, 0x730, 8) | inferred |
| 478 | 0x6c3670 | (unique, 0x10000b0c, 8) = ptradd((unique, 0x100009ac, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x100009ac, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 479 | 0x6c3670 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b0c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b0c, 8), (const, 0xc, 8) | inferred |
| 480 | 0x6c3678 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 481 | 0x6c3678 | if ((unique, 0x2800, 1)) goto (ram, 0x6c32a8, 1) |  | (ram, 0x6c32a8, 1), (unique, 0x2800, 1) | inferred |
| 482 | 0x6c3688 | (register, 0x4000, 4) = (ram, 0x327d40, 8)((register, 0x4008, 8), (unique, 0x10000bfa, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x327d40, 8), (register, 0x4008, 8), (unique, 0x10000bfa, 8),... | inferred |
| 483 | 0x6c3688 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x251, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x251, 4) | inferred |
| 484 | 0x6c3688 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x251, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x251, 4) | inferred |
| 485 | 0x6c3688 | (unique, 0x10000bfa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bfa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 486 | 0x6c368c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 487 | 0x6c368c | if ((unique, 0x31500, 1)) goto (ram, 0x6c36a4, 1) |  | (ram, 0x6c36a4, 1), (unique, 0x31500, 1) | inferred |
| 488 | 0x6c3690 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 489 | 0x6c3690 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 490 | 0x6c3690 | (unique, 0x100005dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x6c3690 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dc, 8), (const, 0x8dc, 8) | inferred |
| 492 | 0x6c3698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bbc, 8) | exact |
| 493 | 0x6c3698 | (unique, 0x100005f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x6c3698 | (unique, 0x100009cc, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x730, 8)) | (unique, 0x100009cc, 8) | (unique, 0x100005f4, 8), (const, 0x730, 8) | inferred |
| 495 | 0x6c3698 | (unique, 0xc000, 8) = ptradd((unique, 0x100009cc, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100009cc, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 496 | 0x6c3698 | (unique, 0x10000bbc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bbc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x6c369c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x26, 4) | inferred |
| 498 | 0x6c36a0 | if ((register, 0x108, 1)) goto (ram, 0x6c32a8, 1) |  | (ram, 0x6c32a8, 1), (register, 0x108, 1) | inferred |
| 499 | 0x6c36ac | (register, 0x4040, 8) = int_zext((unique, 0x10000c02, 2)) | (register, 0x4040, 8) | (unique, 0x10000c02, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 85 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3278\n0x6c329c"]
    BB1["Block 1\n0x6c32a0\n0x6c32a4"]
    BB2["Block 2\n0x6c332c\n0x6c3330"]
    BB3["Block 3\n0x6c3334\n0x6c333c"]
    BB4["Block 4\n0x6c3340\n0x6c3340"]
    BB5["Block 5\n0x6c3344\n0x6c3348"]
    BB6["Block 6\n0x6c334c\n0x6c3354"]
    BB7["Block 7\n0x6c3358\n0x6c3360"]
    BB8["Block 8\n0x6c349c\n0x6c34a4"]
    BB9["Block 9\n0x6c34a8\n0x6c34b8"]
    BB10["Block 10\n0x6c34bc\n0x6c34d4"]
    BB11["Block 11\n0x6c34d8\n0x6c3504"]
    BB12["Block 12\n0x6c3518\n0x6c352c"]
    BB13["Block 13\n0x6c3530\n0x6c3538"]
    BB14["Block 14\n0x6c353c\n0x6c3558"]
    BB15["Block 15\n0x6c355c\n0x6c3574"]
    BB16["Block 16\n0x6c3578\n0x6c357c"]
    BB17["Block 17\n0x6c3580\n0x6c358c"]
    BB18["Block 18\n0x6c3590\n0x6c3594"]
    BB19["Block 19\n0x6c3598\n0x6c35a0"]
    BB20["Block 20\n0x6c35a4\n0x6c35ac"]
    BB21["Block 21\n0x6c35b0\n0x6c35b4"]
    BB22["Block 22\n0x6c35b8\n0x6c35c4"]
    BB23["Block 23\n0x6c35c8\n0x6c35d0"]
    BB24["Block 24\n0x6c35d4\n0x6c35d8"]
    BB25["Block 25\n0x6c35dc\n0x6c35f0"]
    BB26["Block 26\n0x6c3508\n0x6c3514"]
    BB27["Block 27\n0x6c3364\n0x6c3374"]
    BB28["Block 28\n0x6c3378\n0x6c3390"]
    BB29["Block 29\n0x6c3394\n0x6c33bc"]
    BB30["Block 30\n0x6c33d0\n0x6c33e4"]
    BB31["Block 31\n0x6c33e8\n0x6c33f0"]
    BB32["Block 32\n0x6c33f4\n0x6c3410"]
    BB33["Block 33\n0x6c3414\n0x6c342c"]
    BB34["Block 34\n0x6c3430\n0x6c3434"]
    BB35["Block 35\n0x6c3438\n0x6c3444"]
    BB36["Block 36\n0x6c3448\n0x6c344c"]
    BB37["Block 37\n0x6c3450\n0x6c345c"]
    BB38["Block 38\n0x6c35f8\n0x6c35f8"]
    BB39["Block 39\n0x6c3460\n0x6c3468"]
    BB40["Block 40\n0x6c346c\n0x6c3474"]
    BB41["Block 41\n0x6c3478\n0x6c347c"]
    BB42["Block 42\n0x6c3480\n0x6c3494"]
    BB43["Block 43\n0x6c35fc\n0x6c360c"]
    BB44["Block 44\n0x6c3610\n0x6c362c"]
    BB45["Block 45\n0x6c3630\n0x6c3648"]
    BB46["Block 46\n0x6c33c0\n0x6c33cc"]
    BB47["Block 47\n0x6c364c\n0x6c3664"]
    BB48["Block 48\n0x6c3668\n0x6c3678"]
    BB49["Block 49\n0x6c367c\n0x6c368c"]
    BB50["Block 50\n0x6c3690\n0x6c36a0"]
    BB51["Block 51\n0x6c36a4\n0x6c36b4"]
    BB52["Block 52\n0x6c36b8\n0x6c36d0"]
    BB53["Block 53\n0x6c36d4\n0x6c36e8"]
    BB54["Block 54\n0x6c36ec\n0x6c36fc"]
    BB55["Block 55\n0x6c3700\n0x6c3708"]
    BB56["Block 56\n0x6c3714\n0x6c371c"]
    BB57["Block 57\n0x6c373c\n0x6c3740"]
    BB58["Block 58\n0x6c374c\n0x6c3750"]
    BB59["Block 59\n0x6c375c\n0x6c3760"]
    BB60["Block 60\n0x6c376c\n0x6c3770"]
    BB61["Block 61\n0x6c3764\n0x6c3768"]
    BB62["Block 62\n0x6c3754\n0x6c3758"]
    BB63["Block 63\n0x6c3744\n0x6c3748"]
    BB64["Block 64\n0x6c3720\n0x6c3724"]
    BB65["Block 65\n0x6c36d4\n0x6c36e8"]
    BB66["Block 66\n0x6c3728\n0x6c3730"]
    BB67["Block 67\n0x6c36d4\n0x6c36e8"]
    BB68["Block 68\n0x6c3734\n0x6c3738"]
    BB69["Block 69\n0x6c370c\n0x6c3710"]
    BB70["Block 70\n0x6c3774\n0x6c377c"]
    BB71["Block 71\n0x6c3788\n0x6c3794"]
    BB72["Block 72\n0x6c37d8\n0x6c37dc"]
    BB73["Block 73\n0x6c3798\n0x6c37a0"]
    BB74["Block 74\n0x6c37a4\n0x6c37ac"]
    BB75["Block 75\n0x6c37b0\n0x6c37c0"]
    BB76["Block 76\n0x6c37c4\n0x6c37d0"]
    BB77["Block 77\n0x6c3780\n0x6c3784"]
    BB78["Block 78\n0x6c32a8\n0x6c32b8"]
    BB79["Block 79\n0x6c32bc\n0x6c32c4"]
    BB80["Block 80\n0x6c32c8\n0x6c32d8"]
    BB81["Block 81\n0x6c32dc\n0x6c32e0"]
    BB82["Block 82\n0x6c32e4\n0x6c3304"]
    BB83["Block 83\n0x6c3308\n0x6c3328"]
    BB84["Block 84\n0x6c36d4\n0x6c36e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB78
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB78
    BB2 -->|"branch false"| BB47
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB47
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB47
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB47
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB47
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB27
    BB8 -->|"branch false"| BB47
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB47
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB43
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB43
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB43
    BB26 -->|"fallthrough"| BB12
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB43
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB30
    BB47 -->|"branch false"| BB78
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB78
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB78
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB84
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB69
    BB56 -->|"branch false"| BB64
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB63
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB70
    BB61 -->|"fallthrough"| BB70
    BB62 -->|"fallthrough"| BB70
    BB63 -->|"fallthrough"| BB70
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB84
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB84
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB78
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB78
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB71
    BB78 -->|"branch false"| BB84
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB82
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"branch false"| BB84
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c3278 | 0x6c329c | 0 | 2 |
| 1 | 0x6c32a0 | 0x6c32a4 | 1 | 2 |
| 2 | 0x6c332c | 0x6c3330 | 1 | 2 |
| 3 | 0x6c3334 | 0x6c333c | 1 | 2 |
| 4 | 0x6c3340 | 0x6c3340 | 1 | 2 |
| 5 | 0x6c3344 | 0x6c3348 | 1 | 2 |
| 6 | 0x6c334c | 0x6c3354 | 1 | 2 |
| 7 | 0x6c3358 | 0x6c3360 | 1 | 2 |
| 8 | 0x6c349c | 0x6c34a4 | 1 | 2 |
| 9 | 0x6c34a8 | 0x6c34b8 | 1 | 2 |
| 10 | 0x6c34bc | 0x6c34d4 | 1 | 2 |
| 11 | 0x6c34d8 | 0x6c3504 | 2 | 1 |
| 12 | 0x6c3518 | 0x6c352c | 2 | 2 |
| 13 | 0x6c3530 | 0x6c3538 | 1 | 2 |
| 14 | 0x6c353c | 0x6c3558 | 1 | 2 |
| 15 | 0x6c355c | 0x6c3574 | 1 | 1 |
| 16 | 0x6c3578 | 0x6c357c | 2 | 2 |
| 17 | 0x6c3580 | 0x6c358c | 1 | 2 |
| 18 | 0x6c3590 | 0x6c3594 | 1 | 1 |
| 19 | 0x6c3598 | 0x6c35a0 | 5 | 2 |
| 20 | 0x6c35a4 | 0x6c35ac | 1 | 1 |
| 21 | 0x6c35b0 | 0x6c35b4 | 2 | 2 |
| 22 | 0x6c35b8 | 0x6c35c4 | 1 | 2 |
| 23 | 0x6c35c8 | 0x6c35d0 | 1 | 2 |
| 24 | 0x6c35d4 | 0x6c35d8 | 1 | 2 |
| 25 | 0x6c35dc | 0x6c35f0 | 1 | 2 |
| 26 | 0x6c3508 | 0x6c3514 | 3 | 1 |
| 27 | 0x6c3364 | 0x6c3374 | 1 | 2 |
| 28 | 0x6c3378 | 0x6c3390 | 1 | 2 |
| 29 | 0x6c3394 | 0x6c33bc | 2 | 1 |
| 30 | 0x6c33d0 | 0x6c33e4 | 2 | 2 |
| 31 | 0x6c33e8 | 0x6c33f0 | 1 | 2 |
| 32 | 0x6c33f4 | 0x6c3410 | 1 | 2 |
| 33 | 0x6c3414 | 0x6c342c | 1 | 1 |
| 34 | 0x6c3430 | 0x6c3434 | 2 | 2 |
| 35 | 0x6c3438 | 0x6c3444 | 1 | 2 |
| 36 | 0x6c3448 | 0x6c344c | 1 | 1 |
| 37 | 0x6c3450 | 0x6c345c | 5 | 2 |
| 38 | 0x6c35f8 | 0x6c35f8 | 1 | 1 |
| 39 | 0x6c3460 | 0x6c3468 | 1 | 2 |
| 40 | 0x6c346c | 0x6c3474 | 1 | 2 |
| 41 | 0x6c3478 | 0x6c347c | 1 | 2 |
| 42 | 0x6c3480 | 0x6c3494 | 1 | 2 |
| 43 | 0x6c35fc | 0x6c360c | 6 | 2 |
| 44 | 0x6c3610 | 0x6c362c | 1 | 1 |
| 45 | 0x6c3630 | 0x6c3648 | 2 | 1 |
| 46 | 0x6c33c0 | 0x6c33cc | 3 | 1 |
| 47 | 0x6c364c | 0x6c3664 | 9 | 2 |
| 48 | 0x6c3668 | 0x6c3678 | 1 | 2 |
| 49 | 0x6c367c | 0x6c368c | 1 | 2 |
| 50 | 0x6c3690 | 0x6c36a0 | 1 | 2 |
| 51 | 0x6c36a4 | 0x6c36b4 | 2 | 2 |
| 52 | 0x6c36b8 | 0x6c36d0 | 1 | 2 |
| 53 | 0x6c36d4 | 0x6c36e8 | 1 | 0 |
| 54 | 0x6c36ec | 0x6c36fc | 2 | 2 |
| 55 | 0x6c3700 | 0x6c3708 | 1 | 2 |
| 56 | 0x6c3714 | 0x6c371c | 2 | 2 |
| 57 | 0x6c373c | 0x6c3740 | 1 | 2 |
| 58 | 0x6c374c | 0x6c3750 | 1 | 2 |
| 59 | 0x6c375c | 0x6c3760 | 1 | 2 |
| 60 | 0x6c376c | 0x6c3770 | 1 | 1 |
| 61 | 0x6c3764 | 0x6c3768 | 1 | 1 |
| 62 | 0x6c3754 | 0x6c3758 | 1 | 1 |
| 63 | 0x6c3744 | 0x6c3748 | 1 | 1 |
| 64 | 0x6c3720 | 0x6c3724 | 1 | 2 |
| 65 | 0x6c36d4 | 0x6c36e8 | 1 | 0 |
| 66 | 0x6c3728 | 0x6c3730 | 1 | 2 |
| 67 | 0x6c36d4 | 0x6c36e8 | 1 | 0 |
| 68 | 0x6c3734 | 0x6c3738 | 1 | 1 |
| 69 | 0x6c370c | 0x6c3710 | 1 | 1 |
| 70 | 0x6c3774 | 0x6c377c | 6 | 1 |
| 71 | 0x6c3788 | 0x6c3794 | 2 | 2 |
| 72 | 0x6c37d8 | 0x6c37dc | 1 | 1 |
| 73 | 0x6c3798 | 0x6c37a0 | 1 | 2 |
| 74 | 0x6c37a4 | 0x6c37ac | 1 | 2 |
| 75 | 0x6c37b0 | 0x6c37c0 | 2 | 2 |
| 76 | 0x6c37c4 | 0x6c37d0 | 1 | 2 |
| 77 | 0x6c3780 | 0x6c3784 | 2 | 1 |
| 78 | 0x6c32a8 | 0x6c32b8 | 8 | 2 |
| 79 | 0x6c32bc | 0x6c32c4 | 1 | 2 |
| 80 | 0x6c32c8 | 0x6c32d8 | 1 | 2 |
| 81 | 0x6c32dc | 0x6c32e0 | 1 | 2 |
| 82 | 0x6c32e4 | 0x6c3304 | 3 | 2 |
| 83 | 0x6c3308 | 0x6c3328 | 1 | 0 |
| 84 | 0x6c36d4 | 0x6c36e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 85 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3278\n0x6c329f"]
    BB1["Block 1\n0x6c32a0\n0x6c32a7"]
    BB2["Block 2\n0x6c32a8\n0x6c32bb"]
    BB3["Block 3\n0x6c32bc\n0x6c32c7"]
    BB4["Block 4\n0x6c32c8\n0x6c32db"]
    BB5["Block 5\n0x6c32dc\n0x6c32e3"]
    BB6["Block 6\n0x6c32e4\n0x6c3307"]
    BB7["Block 7\n0x6c3308\n0x6c332b"]
    BB8["Block 8\n0x6c332c\n0x6c3333"]
    BB9["Block 9\n0x6c3334\n0x6c333f"]
    BB10["Block 10\n0x6c3340\n0x6c3343"]
    BB11["Block 11\n0x6c3344\n0x6c334b"]
    BB12["Block 12\n0x6c334c\n0x6c3357"]
    BB13["Block 13\n0x6c3358\n0x6c3363"]
    BB14["Block 14\n0x6c3364\n0x6c3377"]
    BB15["Block 15\n0x6c3378\n0x6c3393"]
    BB16["Block 16\n0x6c3394\n0x6c33bf"]
    BB17["Block 17\n0x6c33c0\n0x6c33cf"]
    BB18["Block 18\n0x6c33d0\n0x6c33e7"]
    BB19["Block 19\n0x6c33e8\n0x6c33f3"]
    BB20["Block 20\n0x6c33f4\n0x6c3413"]
    BB21["Block 21\n0x6c3414\n0x6c342f"]
    BB22["Block 22\n0x6c3430\n0x6c3437"]
    BB23["Block 23\n0x6c3438\n0x6c3447"]
    BB24["Block 24\n0x6c3448\n0x6c344f"]
    BB25["Block 25\n0x6c3450\n0x6c345f"]
    BB26["Block 26\n0x6c3460\n0x6c346b"]
    BB27["Block 27\n0x6c346c\n0x6c3477"]
    BB28["Block 28\n0x6c3478\n0x6c347f"]
    BB29["Block 29\n0x6c3480\n0x6c3497"]
    BB30["Block 30\n0x6c3498\n0x6c349b"]
    BB31["Block 31\n0x6c349c\n0x6c34a7"]
    BB32["Block 32\n0x6c34a8\n0x6c34bb"]
    BB33["Block 33\n0x6c34bc\n0x6c34d7"]
    BB34["Block 34\n0x6c34d8\n0x6c3507"]
    BB35["Block 35\n0x6c3508\n0x6c3517"]
    BB36["Block 36\n0x6c3518\n0x6c352f"]
    BB37["Block 37\n0x6c3530\n0x6c353b"]
    BB38["Block 38\n0x6c353c\n0x6c355b"]
    BB39["Block 39\n0x6c355c\n0x6c3577"]
    BB40["Block 40\n0x6c3578\n0x6c357f"]
    BB41["Block 41\n0x6c3580\n0x6c358f"]
    BB42["Block 42\n0x6c3590\n0x6c3597"]
    BB43["Block 43\n0x6c3598\n0x6c35a3"]
    BB44["Block 44\n0x6c35a4\n0x6c35af"]
    BB45["Block 45\n0x6c35b0\n0x6c35b7"]
    BB46["Block 46\n0x6c35b8\n0x6c35c7"]
    BB47["Block 47\n0x6c35c8\n0x6c35d3"]
    BB48["Block 48\n0x6c35d4\n0x6c35db"]
    BB49["Block 49\n0x6c35dc\n0x6c35f3"]
    BB50["Block 50\n0x6c35f4\n0x6c35f7"]
    BB51["Block 51\n0x6c35f8\n0x6c35fb"]
    BB52["Block 52\n0x6c35fc\n0x6c360f"]
    BB53["Block 53\n0x6c3610\n0x6c362f"]
    BB54["Block 54\n0x6c3630\n0x6c364b"]
    BB55["Block 55\n0x6c364c\n0x6c3667"]
    BB56["Block 56\n0x6c3668\n0x6c367b"]
    BB57["Block 57\n0x6c367c\n0x6c368f"]
    BB58["Block 58\n0x6c3690\n0x6c36a3"]
    BB59["Block 59\n0x6c36a4\n0x6c36b7"]
    BB60["Block 60\n0x6c36b8\n0x6c36d3"]
    BB61["Block 61\n0x6c36d4\n0x6c36eb"]
    BB62["Block 62\n0x6c36ec\n0x6c36ff"]
    BB63["Block 63\n0x6c3700\n0x6c370b"]
    BB64["Block 64\n0x6c370c\n0x6c3713"]
    BB65["Block 65\n0x6c3714\n0x6c371f"]
    BB66["Block 66\n0x6c3720\n0x6c3727"]
    BB67["Block 67\n0x6c3728\n0x6c3733"]
    BB68["Block 68\n0x6c3734\n0x6c373b"]
    BB69["Block 69\n0x6c373c\n0x6c3743"]
    BB70["Block 70\n0x6c3744\n0x6c374b"]
    BB71["Block 71\n0x6c374c\n0x6c3753"]
    BB72["Block 72\n0x6c3754\n0x6c375b"]
    BB73["Block 73\n0x6c375c\n0x6c3763"]
    BB74["Block 74\n0x6c3764\n0x6c376b"]
    BB75["Block 75\n0x6c376c\n0x6c3773"]
    BB76["Block 76\n0x6c3774\n0x6c377f"]
    BB77["Block 77\n0x6c3780\n0x6c3787"]
    BB78["Block 78\n0x6c3788\n0x6c3797"]
    BB79["Block 79\n0x6c3798\n0x6c37a3"]
    BB80["Block 80\n0x6c37a4\n0x6c37af"]
    BB81["Block 81\n0x6c37b0\n0x6c37c3"]
    BB82["Block 82\n0x6c37c4\n0x6c37d3"]
    BB83["Block 83\n0x6c37d4\n0x6c37d7"]
    BB84["Block 84\n0x6c37d8\n0x6c37df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB61
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB61
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB61
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB55
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB55
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB55
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB55
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB55
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB55
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB51
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB17
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB17
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB52
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB17
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB52
    BB31 -->|"CONDITIONAL JUMP"| BB55
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB55
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB35
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB35
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB35
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB2
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB2
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB2
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB76
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB61
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB61
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB76
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB76
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB76
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB76
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB84
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB2
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB77
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB77
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB2
    BB84 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c3278 | 0x6c329f | 10 |
| 1 | 0x6c32a0 | 0x6c32a7 | 2 |
| 2 | 0x6c32a8 | 0x6c32bb | 5 |
| 3 | 0x6c32bc | 0x6c32c7 | 3 |
| 4 | 0x6c32c8 | 0x6c32db | 5 |
| 5 | 0x6c32dc | 0x6c32e3 | 2 |
| 6 | 0x6c32e4 | 0x6c3307 | 9 |
| 7 | 0x6c3308 | 0x6c332b | 9 |
| 8 | 0x6c332c | 0x6c3333 | 2 |
| 9 | 0x6c3334 | 0x6c333f | 3 |
| 10 | 0x6c3340 | 0x6c3343 | 1 |
| 11 | 0x6c3344 | 0x6c334b | 2 |
| 12 | 0x6c334c | 0x6c3357 | 3 |
| 13 | 0x6c3358 | 0x6c3363 | 3 |
| 14 | 0x6c3364 | 0x6c3377 | 5 |
| 15 | 0x6c3378 | 0x6c3393 | 7 |
| 16 | 0x6c3394 | 0x6c33bf | 11 |
| 17 | 0x6c33c0 | 0x6c33cf | 4 |
| 18 | 0x6c33d0 | 0x6c33e7 | 6 |
| 19 | 0x6c33e8 | 0x6c33f3 | 3 |
| 20 | 0x6c33f4 | 0x6c3413 | 8 |
| 21 | 0x6c3414 | 0x6c342f | 7 |
| 22 | 0x6c3430 | 0x6c3437 | 2 |
| 23 | 0x6c3438 | 0x6c3447 | 4 |
| 24 | 0x6c3448 | 0x6c344f | 2 |
| 25 | 0x6c3450 | 0x6c345f | 4 |
| 26 | 0x6c3460 | 0x6c346b | 3 |
| 27 | 0x6c346c | 0x6c3477 | 3 |
| 28 | 0x6c3478 | 0x6c347f | 2 |
| 29 | 0x6c3480 | 0x6c3497 | 6 |
| 30 | 0x6c3498 | 0x6c349b | 1 |
| 31 | 0x6c349c | 0x6c34a7 | 3 |
| 32 | 0x6c34a8 | 0x6c34bb | 5 |
| 33 | 0x6c34bc | 0x6c34d7 | 7 |
| 34 | 0x6c34d8 | 0x6c3507 | 12 |
| 35 | 0x6c3508 | 0x6c3517 | 4 |
| 36 | 0x6c3518 | 0x6c352f | 6 |
| 37 | 0x6c3530 | 0x6c353b | 3 |
| 38 | 0x6c353c | 0x6c355b | 8 |
| 39 | 0x6c355c | 0x6c3577 | 7 |
| 40 | 0x6c3578 | 0x6c357f | 2 |
| 41 | 0x6c3580 | 0x6c358f | 4 |
| 42 | 0x6c3590 | 0x6c3597 | 2 |
| 43 | 0x6c3598 | 0x6c35a3 | 3 |
| 44 | 0x6c35a4 | 0x6c35af | 3 |
| 45 | 0x6c35b0 | 0x6c35b7 | 2 |
| 46 | 0x6c35b8 | 0x6c35c7 | 4 |
| 47 | 0x6c35c8 | 0x6c35d3 | 3 |
| 48 | 0x6c35d4 | 0x6c35db | 2 |
| 49 | 0x6c35dc | 0x6c35f3 | 6 |
| 50 | 0x6c35f4 | 0x6c35f7 | 1 |
| 51 | 0x6c35f8 | 0x6c35fb | 1 |
| 52 | 0x6c35fc | 0x6c360f | 5 |
| 53 | 0x6c3610 | 0x6c362f | 8 |
| 54 | 0x6c3630 | 0x6c364b | 7 |
| 55 | 0x6c364c | 0x6c3667 | 7 |
| 56 | 0x6c3668 | 0x6c367b | 5 |
| 57 | 0x6c367c | 0x6c368f | 5 |
| 58 | 0x6c3690 | 0x6c36a3 | 5 |
| 59 | 0x6c36a4 | 0x6c36b7 | 5 |
| 60 | 0x6c36b8 | 0x6c36d3 | 7 |
| 61 | 0x6c36d4 | 0x6c36eb | 6 |
| 62 | 0x6c36ec | 0x6c36ff | 5 |
| 63 | 0x6c3700 | 0x6c370b | 3 |
| 64 | 0x6c370c | 0x6c3713 | 2 |
| 65 | 0x6c3714 | 0x6c371f | 3 |
| 66 | 0x6c3720 | 0x6c3727 | 2 |
| 67 | 0x6c3728 | 0x6c3733 | 3 |
| 68 | 0x6c3734 | 0x6c373b | 2 |
| 69 | 0x6c373c | 0x6c3743 | 2 |
| 70 | 0x6c3744 | 0x6c374b | 2 |
| 71 | 0x6c374c | 0x6c3753 | 2 |
| 72 | 0x6c3754 | 0x6c375b | 2 |
| 73 | 0x6c375c | 0x6c3763 | 2 |
| 74 | 0x6c3764 | 0x6c376b | 2 |
| 75 | 0x6c376c | 0x6c3773 | 2 |
| 76 | 0x6c3774 | 0x6c377f | 3 |
| 77 | 0x6c3780 | 0x6c3787 | 2 |
| 78 | 0x6c3788 | 0x6c3797 | 4 |
| 79 | 0x6c3798 | 0x6c37a3 | 3 |
| 80 | 0x6c37a4 | 0x6c37af | 3 |
| 81 | 0x6c37b0 | 0x6c37c3 | 5 |
| 82 | 0x6c37c4 | 0x6c37d3 | 4 |
| 83 | 0x6c37d4 | 0x6c37d7 | 1 |
| 84 | 0x6c37d8 | 0x6c37df | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 12 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 7 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 30 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 7 | 43 |
| 43 | 44 |
| 43 | 45 |
| 39 | 46 |
| 2 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 58 | 62 |
| 57 | 63 |
| 56 | 64 |
| 64 | 66 |
| 66 | 68 |
| 55 | 69 |
| 54 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 0 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 82 | 83 |
| 0 | 84 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | pPad | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31efe0, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x31cd90, 8) |
| call_arg | callee: (ram, 0x6c43fc, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x31d320, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331a10, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x32e230, 8) |
| call_arg | callee: (ram, 0x31bd40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331a10, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x32e230, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| call_arg | callee: (ram, 0x3230f0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessWeaponSwitch["ProcessWeaponSwitch"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessWeaponSwitch
    FrenzyOnGoing_callee["FrenzyOnGoing"]
    ProcessWeaponSwitch -->|"call"| FrenzyOnGoing_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessWeaponSwitch -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessWeaponSwitch -->|"call"| GetTaskUseGun_callee
    RemoveWeaponAnims_callee["RemoveWeaponAnims"]
    ProcessWeaponSwitch -->|"call"| RemoveWeaponAnims_callee
    MakeChangesForNewWeapon_callee["MakeChangesForNewWeapon"]
    ProcessWeaponSwitch -->|"call"| MakeChangesForNewWeapon_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    ProcessWeaponSwitch -->|"call"| GetTaskJetPack_callee
    CycleWeaponRightJustDown_callee["CycleWeaponRightJustDown"]
    ProcessWeaponSwitch -->|"call"| CycleWeaponRightJustDown_callee
    HasWeaponAmmoToBeUsed_callee["HasWeaponAmmoToBeUsed"]
    ProcessWeaponSwitch -->|"call"| HasWeaponAmmoToBeUsed_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    ProcessWeaponSwitch -->|"call"| IsCoopGameGoingOn_callee
    CanBeUsedFor2Player_callee["CanBeUsedFor2Player"]
    ProcessWeaponSwitch -->|"call"| CanBeUsedFor2Player_callee
    CycleWeaponLeftJustDown_callee["CycleWeaponLeftJustDown"]
    ProcessWeaponSwitch -->|"call"| CycleWeaponLeftJustDown_callee
    HasWeaponAmmoToBeUsed_callee["HasWeaponAmmoToBeUsed"]
    ProcessWeaponSwitch -->|"call"| HasWeaponAmmoToBeUsed_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    ProcessWeaponSwitch -->|"call"| IsCoopGameGoingOn_callee
    CanBeUsedFor2Player_callee["CanBeUsedFor2Player"]
    ProcessWeaponSwitch -->|"call"| CanBeUsedFor2Player_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessWeaponSwitch -->|"call"| FindPlayerPed_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    ProcessWeaponSwitch -->|"call"| SetWeaponLockOnTarget_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    ProcessWeaponSwitch -->|"call"| ClearPlayerWeaponMode_callee
    ClearCrossHair_callee["ClearCrossHair"]
    ProcessWeaponSwitch -->|"call"| ClearCrossHair_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessWeaponSwitch -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessWeaponSwitch -->|"call"| GetWeaponInfo_callee
    GetWeapon_callee["GetWeapon"]
    ProcessWeaponSwitch -->|"call"| GetWeapon_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    ProcessWeaponSwitch -->|"call"| GetTaskJetPack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FrenzyOnGoing` | `CDarkel` | `0x31efe0` | `0x6c3298` | No | Yes | FrenzyOnGoing |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6c32c0` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6c32cc` | No | Yes | GetTaskUseGun |
| `RemoveWeaponAnims` | `CPed` | `0x31cd90` | `0x6c32f4` | No | Yes | RemoveWeaponAnims |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` | `0x6c3328` | No | No |  |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x6c3350` | No | Yes | GetTaskJetPack |
| `CycleWeaponRightJustDown` | `CPad` | `0x31d320` | `0x6c335c` | No | Yes | CycleWeaponRightJustDown |
| `HasWeaponAmmoToBeUsed` | `CWeapon` | `0x331a10` | `0x6c3470` | No | Yes | HasWeaponAmmoToBeUsed |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x6c3478` | No | Yes | IsCoopGameGoingOn |
| `CanBeUsedFor2Player` | `CWeapon` | `0x32e230` | `0x6c3490` | No | Yes | CanBeUsedFor2Player |
| `CycleWeaponLeftJustDown` | `CPad` | `0x31bd40` | `0x6c34a0` | No | Yes | CycleWeaponLeftJustDown |
| `HasWeaponAmmoToBeUsed` | `CWeapon` | `0x331a10` | `0x6c35cc` | No | Yes | HasWeaponAmmoToBeUsed |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x6c35d4` | No | Yes | IsCoopGameGoingOn |
| `CanBeUsedFor2Player` | `CWeapon` | `0x32e230` | `0x6c35ec` | No | Yes | CanBeUsedFor2Player |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6c3600` | No | Yes | FindPlayerPed |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c3618` | No | Yes | SetWeaponLockOnTarget |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c3624` | No | Yes | ClearPlayerWeaponMode |
| `ClearCrossHair` | `CWeaponEffects` | `0x3230f0` | `0x6c362c` | No | Yes | ClearCrossHair |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6c3634` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c365c` | No | Yes | GetWeaponInfo |
| `GetWeapon` | `CPad` | `0x327d40` | `0x6c3688` | No | Yes | GetWeapon |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x6c3718` | No | Yes | GetTaskJetPack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e058` | — | — | INDIRECTION | No | Yes |
| `0x8e7848` | — | — | DATA | No | Yes |
| `0x6c2960` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
