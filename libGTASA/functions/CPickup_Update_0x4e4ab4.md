_Part 1 of 3_ | [Next part](CPickup_Update_0x4e4ab4_2.md)

---

# Function: `Update`

> **Qualified Name:** `CPickup::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4ab4` |
| **Signature** | `bool Update(CPickup * this, CPlayerPed * pPlayerPed, CVehicle * pPlayerVehicle, Int32 PlayerNum)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1471 |
| **Body Range** | `0x4e4ab4` .. `0x4e643b` |

## Function Metadata

**Comment:**

pickups.cpp:1030
DWARF DIE: 5c121f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Update(CPickup * this, CPlayerPed * pPlayerPed, CVehicle * pPlayerVehicle, Int32 PlayerNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e4ab4
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: bool Update(CPickup * this, CPlayerPed * pPlayerPed, CVehicle * pPlayerVehicle, Int32 PlayerNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsSphereTouchingVehicle @ 0x31a340 | CVehicle
 * CALLEE: GiveUsAPickUpObject @ 0x4e46d4 | CPickup
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: CanPlayerStartMission @ 0x32eb00 | CPlayerPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: e843419@013b_0000203f_ef0 @ 0x4e9884 | (global)
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: FUN_004e6150 @ 0x4e6150 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * CALLEE: KillFrenzy @ 0x319d80 | CLocalisation
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * CALLEE: GivePlayerGoodiesWithPickUpMI @ 0x4e7098 | CPickups
 * CALLEE: DoesPlayerWantNewWeapon @ 0x31ccf0 | CPlayerPed
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: GetWeaponSlot @ 0x31b020 | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPickup * | CPickup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: eWeaponType | eWeaponType
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPad * | CPad
 * TYPE: undefined8 | undefined8
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CObject * | CObject
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:1030
   DWARF DIE: 5c121f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Update(CPickup * this, CPlayerPed * pPlayerPed, CVehicle *
   pPlayerVehicle, Int32 PlayerNum) */

bool __thiscall
CPickup::Update(CPickup *this,CPlayerPed *pPlayerPed,CVehicle *pPlayerVehicle,Int32 PlayerNum)

{
  RwMatrix *pRVar1;
  RwV3d *pRVar2;
  eWeaponType eVar3;
  char cVar4;
  int iVar5;
  CVehicle *pCVar6;
  long lVar7;
  byte bVar8;
  CVehiclePool *pCVar9;
  uint32 uVar10;
  bool bVar11;
  undefined1 uVar12;
  bool bVar13;
  Bool8 BVar14;
  bool8 bVar15;
  int32 iVar16;
  HIDInputType HVar17;
  CPad *pCVar18;
  undefined8 uVar19;
  CPlayerPed *pCVar20;
  CTaskSimpleJetPack *pCVar21;
  CWeaponInfo *pCVar22;
  size_t sVar23;
  GxtChar *pGVar24;
  char *Ident;
  UInt32 UVar25;
  UInt8 UVar26;
  byte bVar27;
  byte bVar28;
  long lVar29;
  CObject *pCVar30;
  CSimpleTransform *pCVar31;
  long lVar32;
  UInt16 UVar33;
  uint uVar34;
  CMatrix *pCVar35;
  CSimpleTransform *pCVar36;
  RwObject *pRVar37;
  CMatrix *pCVar38;
  undefined8 unaff_x20;
  CObject **ppObject;
  char *pcVar39;
  undefined8 unaff_x22;
  int iVar40;
  eWeaponType eVar41;
  undefined8 unaff_x24;
  CBaseModelInfo *pCVar42;
  uint uVar43;
  undefined8 unaff_x26;
  long lVar44;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  short sVar45;
  float fVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  short sVar49;
  short sVar50;
  float fVar51;
  float fVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  CVector CVar55;
  CVector CVar56;
  CVector CVar57;
  CVector CVar58;
  CVector2D local_98;
  CVector2D local_90;
  
                    /* Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: float DistanceSqr@[???]
                       Unresolved local var: float TempZ@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: bool bMineExplodes@[???]
                       Unresolved local var: CVehicle * pVeh@[???] */
  lVar7 = tpidr_el0;
  lVar29 = *(long *)(lVar7 + 0x28);
  ppObject = &this->pObject;
  pCVar30 = *ppObject;
  if (pCVar30 != (CObject *)0x0) {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar52 = (float)(int)this->CoorsX * 0.125;
    fVar51 = (float)(int)this->CoorsY * 0.125;
    fVar46 = (float)(int)this->CoorsZ * 0.125;
    if (pCVar35 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      x = fVar52;
      (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      y = fVar51;
      (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      z = fVar46;
    }
    else {
      pCVar35->tx = fVar52;
      ((pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar51;
      ((pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar46;
    }
  }
  uVar10 = CTimer::m_snTimeInMilliseconds;
  if (this->Type == '\x10') {
                    /* Begin: lexical_block_2
                       Unresolved local var: UInt32 TimeExpired@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    UVar25 = this->RegenerationTime;
    this->RegenerationTime = CTimer::m_snTimeInMilliseconds;
    CVar55 = FindPlayerCoors(-1);
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar51 = CVar55.super_RwV3d.y - (float)(int)this->CoorsY * 0.125;
    fVar46 = CVar55.super_RwV3d.x - (float)(int)this->CoorsX * 0.125;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar52 = CVar55.super_RwV3d.z - (float)(int)this->CoorsZ * 0.125;
    if (SQRT(fVar51 * fVar51 + fVar46 * fVar46 + fVar52 * fVar52) <= 10.0) {
      fVar52 = this->CurrentValue;
    }
    else {
      fVar52 = this->CurrentValue + (float)((uVar10 - UVar25) * (uint)this->MoneyPerDay) / 1.44e+06;
      this->CurrentValue = fVar52;
    }
    fVar52 = (float)NEON_fminnm(fVar52,(float)this->MonetaryValue);
    this->CurrentValue = fVar52;
    if (this->pObject != (CObject *)0x0) {
      if (10.0 <= fVar52) {
        UVar33 = (UInt16)(int)(fVar52 / 5.0);
      }
      else {
        UVar33 = 0;
      }
      this->pObject->ObjectMessageAmount = UVar33;
    }
  }
  if ((this->field_0x21 & 1) != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds <= this->RegenerationTime) goto LAB_004e4e04;
    CVar55 = FindPlayerCoors(-1);
                    /* Begin: inline float GetCoorsX(CPickup * this) */
    sVar49 = this->CoorsX;
    CVar56 = FindPlayerCoors(-1);
                    /* Begin: inline float GetCoorsX(CPickup * this) */
    sVar50 = this->CoorsX;
    CVar57 = FindPlayerCoors(-1);
                    /* Begin: inline float GetCoorsY(CPickup * this) */
    sVar45 = this->CoorsY;
    CVar58 = FindPlayerCoors(-1);
                    /* Begin: inline float GetCoorsY(CPickup * this) */
    fVar52 = (CVar57.super_RwV3d.y - (float)(int)sVar45 * 0.125) *
             (CVar58.super_RwV3d.y - (float)(int)this->CoorsY * 0.125) +
             (CVar56.super_RwV3d.x - (float)(int)sVar50 * 0.125) *
             (CVar55.super_RwV3d.x - (float)(int)sVar49 * 0.125);
    if ((fVar52 <= 100.0) && ((bVar11 = false, fVar52 <= 2.4 || (this->Type != '\x01'))))
    goto LAB_004e6204;
    GiveUsAPickUpObject(this,ppObject,-1);
    if (this->pObject == (CObject *)0x0) goto LAB_004e4e04;
    CWorld::Add((CEntity *)this->pObject);
    bVar11 = false;
    bVar28 = this->field_0x21 & 0xfe;
    goto LAB_004e6200;
  }
  pCVar30 = *ppObject;
  if (pCVar30 == (CObject *)0x0) {
    GiveUsAPickUpObject(this,ppObject,-1);
    if (this->pObject != (CObject *)0x0) {
      CWorld::Add((CEntity *)this->pObject);
      pCVar30 = *ppObject;
      if (pCVar30 != (CObject *)0x0) goto LAB_004e4c50;
    }
LAB_004e4e04:
    bVar11 = false;
    goto LAB_004e6204;
  }
LAB_004e4c50:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: uint32 ModelIndex@[???] */
  if (5 < this->Type - 9) {
                    /* Begin: lexical_block_3_20 - Disjoint
                       Unresolved local var: bool bPickedUp@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar45 = (pCVar30->super_CPhysical).super_CEntity.m_nModelIndex;
    uVar34 = (uint)sVar45;
    uVar43 = (uint)sVar45;
    if ((int)sVar45 == (uint)MI_PICKUP_BRIBE) {
      if (pPlayerVehicle == (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar35 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar38 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar31 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                   m_transform;
        if (pCVar35 != (CMatrix *)0x0) {
          pCVar31 = (CSimpleTransform *)&pCVar35->tx;
        }
        pCVar36 = &(pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar38 != (CMatrix *)0x0) {
          pCVar36 = (CSimpleTransform *)&pCVar38->tx;
        }
LAB_004e4edc:
        if ((2.0 <= ABS((pCVar31->m_translate).super_RwV3d.z - (pCVar36->m_translate).super_RwV3d.z)
            ) || (uVar47 = (pCVar31->m_translate).super_RwV3d.x,
                 uVar48 = (pCVar31->m_translate).super_RwV3d.y,
                 uVar53 = (pCVar36->m_translate).super_RwV3d.x,
                 uVar54 = (pCVar36->m_translate).super_RwV3d.y,
                 1.8 <= ((float)uVar47 - (float)uVar53) * ((float)uVar47 - (float)uVar53) +
                        ((float)uVar48 - (float)uVar54) * ((float)uVar48 - (float)uVar54)))
        goto LAB_004e54a0;
        bVar11 = true;
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar31 = &(pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar35 != (CMatrix *)0x0) {
          pCVar31 = (CSimpleTransform *)&pCVar35->tx;
        }
        bVar11 = CVehicle::IsSphereTouchingVehicle
                           (pPlayerVehicle,(pCVar31->m_translate).super_RwV3d.x,
                            (pCVar31->m_translate).super_RwV3d.y,
                            (pCVar31->m_translate).super_RwV3d.z,2.0);
      }
    }
    else {
      if ((int)sVar45 != (uint)MI_PICKUP_CAMERA) {
        if (((uVar43 == MI_PICKUP_SAVEGAME) || (uVar43 == MI_PICKUP_2P_KILLFRENZY)) ||
           (uVar34 == MI_PICKUP_2P_COOP)) {
          BVar14 = CPlayerPed::CanPlayerStartMission(pPlayerPed);
          bVar11 = false;
          if ((pPlayerVehicle != (CVehicle *)0x0) || (BVar14 == '\0')) goto LAB_004e54a4;
        }
        else if (pPlayerVehicle != (CVehicle *)0x0) goto LAB_004e54a0;
        bVar11 = CPed::IsAlive(&pPlayerPed->super_CPed);
        if (bVar11) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar35 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar38 = ((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar31 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                     m_transform;
          if (pCVar35 != (CMatrix *)0x0) {
            pCVar31 = (CSimpleTransform *)&pCVar35->tx;
          }
          pCVar36 = &((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar38 != (CMatrix *)0x0) {
            pCVar36 = (CSimpleTransform *)&pCVar38->tx;
          }
          goto LAB_004e4edc;
        }
      }
LAB_004e54a0:
      bVar11 = false;
    }
LAB_004e54a4:
    bVar28 = bVar11 & ((uint)(*ppObject)->m_nObjectFlags & 0x2000000) == 0;
    pCVar18 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
    if (pCVar18 == (CPad *)0x0) {
      if (bVar28 == 0) goto switchD_004e4c78_default;
    }
    else {
      pCVar18 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
                    /* Begin: inline bool IsDisabled(CPad * this) */
      if ((bVar28 & (uVar34 != 0x172 || pCVar18->DisablePlayerControls == 0)) == 0) {
        uVar19 = FUN_004e6150(lVar29,unaff_d11,unaff_d9,unaff_x28,unaff_x26,unaff_x24,unaff_x22,
                              unaff_x20,unaff_x29);
        return SUB81(uVar19,0);
      }
    }
                    /* Begin: lexical_block_3_20_6 - Disjoint
                       Unresolved local var: eWeaponType weaponType@[???]
                       Begin: inline eWeaponType WeaponForModel(Int32 MI)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
    if ((((this->Type < 0x14) && ((1 << (ulong)(this->Type & 0x1f) & 0xf6f40U) != 0)) ||
        (MI_PICKUP_BODYARMOUR == uVar43)) ||
       ((MI_PICKUP_HEALTH == uVar43 || (MI_PICKUP_ADRENALINE == uVar43)))) goto LAB_004e551c;
    if (uVar43 == 0xffffffff) {
      eVar41 = WEAPONTYPE_UNARMED;
      bVar11 = CDarkel::FrenzyOnGoing();
      if (!bVar11) goto LAB_004e5cdc;
LAB_004e5f4c:
      bVar28 = this->field_0x21 & 0xfb;
      goto LAB_004e5350;
    }
    if (uVar43 != 0x172) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar42 = CModelInfo::ms_modelInfoPtrs[(int)uVar34];
      uVar34 = (*pCVar42->_vptr_CBaseModelInfo[5])(pCVar42);
      if ((uVar34 & 0xff) == 4) {
        eVar41 = pCVar42[1].m_hashKey;
        if (WEAPONTYPE_PARACHUTE < eVar41) goto LAB_004e5cdc;
      }
      else {
        eVar41 = WEAPONTYPE_UNARMED;
      }
      bVar11 = CDarkel::FrenzyOnGoing();
      if (bVar11) goto LAB_004e5f4c;
LAB_004e5cdc:
      if (0x2d < eVar41 - WEAPONTYPE_BRASSKNUCKLE) goto LAB_004e551c;
                    /* Begin: lexical_block_3_20_6_1 - Disjoint
                       Unresolved local var: Int32 PlayersWeaponInSlot@[???]
                       Unresolved local var: Int32 Slot@[???] */
      pCVar22 = CWeaponInfo::GetWeaponInfo(eVar41,'\x01');
      uVar34 = pCVar22->m_nWeaponSlot;
      eVar3 = (pPlayerPed->super_CPed).m_WeaponSlots[(int)uVar34].m_eWeaponType;
      if (eVar3 == eVar41) goto LAB_004e551c;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (CStreaming::ms_aInfoForModel[(int)uVar43].m_status != '\x01')
      goto switchD_004e4c78_default;
      if ((eVar3 != WEAPONTYPE_UNARMED) &&
         (((pPlayerPed->super_CPed).m_WeaponSlots[(int)uVar34].m_nAmmoTotal != 0 ||
          ((uVar34 < 6 && ((1 << (ulong)(uVar34 & 0x1f) & 0x3aU) != 0)))))) {
                    /* Begin: lexical_block_3_20_6_1_1 - Disjoint
                       Unresolved local var: CVector2D vecOut@[???] */
        CPickups::PlayerOnWeaponPickup = 6;
        if ((uVar34 - 3 < 3) &&
           ((this->Type < 0x17 && ((1 << (ulong)(this->Type & 0x1f) & 0x40001cU) != 0)))) {
          ExtractAmmoFromPickup(this,pPlayerPed);
          CWeapon::Reload((CWeapon *)
                          &(pPlayerPed->super_CPed).m_WeaponSlots[(int)uVar34].m_eWeaponType,
                          (CPed *)0x0);
        }
                    /* Begin: inline bool PlayerCanPickUpThisWeaponTypeAtThisMoment(eWeaponType
                       WeaponType)
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
        pCVar22 = CWeaponInfo::GetWeaponInfo(eVar41,'\x01');
        if (((byte)pCVar22->m_nFlags >> 1 & 1) == 0) {
          pCVar20 = FindPlayerPed(-1);
          pCVar21 = CPedIntelligence::GetTaskJetPack((pCVar20->super_CPed).m_pPedIntelligence);
          if (pCVar21 == (CTaskSimpleJetPack *)0x0) goto LAB_004e6344;
          bVar28 = 0;
        }
        else {
LAB_004e6344:
          pCVar18 = CPad::GetPad(0);
          bVar11 = CPad::GetTarget(pCVar18,false);
          bVar28 = 1;
          if ((CPickups::DisplayHelpMessage != '\0') && (!bVar11)) {
            if (((byte)this->field_0x21 >> 2 & 1) == 0) {
              HVar17 = CHID::GetInputType();
              if (HVar17 == HID_INPUT_TYPE_TOUCH) {
                pcVar39 = "PU_CF1";
              }
              else {
                pcVar39 = "PU_HID";
              }
              pGVar24 = CText::Get(&TheText,pcVar39);
              CHud::SetHelpMessage(pcVar39,pGVar24,false,false,false,0);
              if (CPickups::DisplayHelpMessage != '\0') {
                CPickups::DisplayHelpMessage = CPickups::DisplayHelpMessage + 0xff;
              }
              this->field_0x21 = this->field_0x21 | 4;
            }
            bVar28 = 1;
          }
        }
        local_90.x = 0.0;
        local_90.y = 0.0;
        if (CollectPickupBuffer == 0) {
          bVar11 = CTouchInterface::IsReleased(WIDGET_SWAP_WEAPONS,&local_90,6);
          bVar28 = bVar28 & bVar11;
        }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if ((bVar28 == 0) ||
           (CTimer::m_snTimeInMilliseconds -
            ((pPlayerPed->super_CPed).m_pPlayerData)->m_LastTimeFiring < 0x5dc))
        goto switchD_004e4c78_default;
        goto LAB_004e551c;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (0x5db < CTimer::m_snTimeInMilliseconds -
                  ((pPlayerPed->super_CPed).m_pPlayerData)->m_LastTimeFiring) {
                    /* Begin: inline bool PlayerCanPickUpThisWeaponTypeAtThisMoment(eWeaponType
                       WeaponType)
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
        pCVar22 = CWeaponInfo::GetWeaponInfo(eVar41,'\x01');
        if (((byte)pCVar22->m_nFlags >> 1 & 1) == 0) {
          pCVar20 = FindPlayerPed(-1);
          pCVar21 = CPedIntelligence::GetTaskJetPack((pCVar20->super_CPed).m_pPedIntelligence);
          if (pCVar21 != (CTaskSimpleJetPack *)0x0) goto LAB_004e6324;
        }
        goto LAB_004e551c;
      }
LAB_004e6324:
      CPickups::PlayerOnWeaponPickup = 6;
      bVar28 = this->field_0x21;
      goto joined_r0x004e633c;
    }
LAB_004e551c:
    uVar34 = (uint)sVar45;
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((((((uVar34 == MI_PICKUP_BODYARMOUR) &&
           (fVar52 = (float)NEON_ucvtf((uint)CWorld::Players[PlayerNum].MaxArmour),
           fVar52 + -0.2 < (pPlayerPed->super_CPed).m_nArmour)) ||
          ((uVar34 == MI_PICKUP_HEALTH &&
           (fVar52 = (float)NEON_ucvtf((uint)CWorld::Players[PlayerNum].MaxHealth),
           fVar52 + -0.2 < (pPlayerPed->super_CPed).m_nHealth)))) ||
         ((uVar34 == MI_PICKUP_BRIBE &&
          (pCVar20 = FindPlayerPed(0),
          ((pCVar20->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN)))) ||
        ((uVar34 == MI_PICKUP_KILLFRENZY &&
         (((BVar14 = CTheScripts::IsPlayerOnAMission(), BVar14 != '\0' ||
           (bVar11 = CDarkel::FrenzyOnGoing(), bVar11)) ||
          (bVar15 = CLocalisation::KillFrenzy(), bVar15 == '\0')))))) ||
       ((uVar43 == 0x172 &&
        (pCVar21 = CPedIntelligence::GetTaskJetPack((pPlayerPed->super_CPed).m_pPedIntelligence),
        pCVar21 != (CTaskSimpleJetPack *)0x0)))) goto switchD_004e4c78_default;
    if (this->Type == '\x15') {
      BVar14 = CTheScripts::IsPlayerOnAMission();
      if (BVar14 != '\0') goto switchD_004e4c78_default;
    }
    else if ((this->Type == '\x10') && (this->CurrentValue < 10.0)) {
      uVar19 = FUN_004e6150(lVar29,unaff_d11,unaff_d9,unaff_x28,unaff_x26,unaff_x24,unaff_x22,
                            unaff_x20,unaff_x29);
      return SUB81(uVar19,0);
    }
                    /* Begin: lexical_block_3_20_9 - Disjoint
                       Unresolved local var: eWeaponType weaponType@[???] */
    if (((uVar34 != MI_PICKUP_PROPERTY) && (uVar34 != MI_PICKUP_PROPERTY_FORSALE)) &&
       (this->Type != '\x15')) {
      pCVar18 = CPad::GetPad(0);
      CPad::StartShake(pCVar18,0x78,'d',0);
    }
                    /* Begin: inline eWeaponType WeaponForModel(Int32 MI)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
    if (MI_PICKUP_BODYARMOUR == uVar34) {
      eVar41 = WEAPONTYPE_ARMOUR;
    }
    else if (MI_PICKUP_HEALTH == uVar34) {
      eVar41 = WEAPONTYPE_LAST_WEAPONTYPE;
    }
    else if (MI_PICKUP_ADRENALINE == uVar34) {
      eVar41 = WEAPONTYPE_ARMOUR;
    }
    else if (uVar34 == 0xffffffff) {
LAB_004e57d8:
      eVar41 = WEAPONTYPE_UNARMED;
    }
    else if (uVar34 == 0x172) {
      eVar41 = WEAPONTYPE_LAST_WEAPONTYPE;
    }
    else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar42 = CModelInfo::ms_modelInfoPtrs[(int)uVar43];
      uVar34 = (*pCVar42->_vptr_CBaseModelInfo[5])(pCVar42);
      if ((uVar34 & 0xff) != 4) goto LAB_004e57d8;
                    /* Begin: inline int GetWeaponInfo(CWeaponModelInfo * this) */
      eVar41 = pCVar42[1].m_hashKey;
    }
    switch(this->Type) {
    case '\x02':
    case '\x0f':
      bVar11 = CPickups::GivePlayerGoodiesWithPickUpMI
                         (((*ppObject)->super_CPhysical).super_CEntity.m_nModelIndex,PlayerNum);
      if (!bVar11) {
        bVar11 = CPlayerPed::DoesPlayerWantNewWeapon(pPlayerPed,eVar41,false);
        if (!bVar11) break;
        if (eVar41 == WEAPONTYPE_UNARMED) {
          if ((pPlayerVehicle != (CVehicle *)0x0) &&
             ((int)((*ppObject)->super_CPhysical).super_CEntity.m_nModelIndex ==
              (uint)MI_PICKUP_CAMERA)) {
            CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0xb,0.0,1.0);
            CPickups::bPickUpcamActivated = true;
            CPickups::pPlayerVehicle = (CEntity *)FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar35 = ((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar31 = &((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar35 != (CMatrix *)0x0) {
              pCVar31 = (CSimpleTransform *)&pCVar35->tx;
            }
            CPickups::StaticCamCoors.super_RwV3d.z = (pCVar31->m_translate).super_RwV3d.z;
            CPickups::StaticCamCoors.super_RwV3d.x = (pCVar31->m_translate).super_RwV3d.x;
            CPickups::StaticCamCoors.super_RwV3d.y = (pCVar31->m_translate).super_RwV3d.y;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            uVar12 = e843419_013b_0000203f_1eec(0x94d000);
            return (bool)uVar12;
          }
        }
        else {
          if (this->MonetaryValue == 0) {
            if (((byte)this->field_0x21 >> 1 & 1) == 0) {
              UVar25 = (UInt32)AmmoForWeapon_OnStreet[eVar41];
            }
            else {
              UVar25 = 0;
            }
            CPed::GiveDelayedWeapon(&pPlayerPed->super_CPed,eVar41,UVar25);
            cVar4 = ((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon;
            iVar16 = CPed::GetWeaponSlot(&pPlayerPed->super_CPed,WEAPONTYPE_UNARMED);
            if (iVar16 == cVar4) goto LAB_004e58e4;
          }
          else {
            CPed::GiveDelayedWeapon(&pPlayerPed->super_CPed,eVar41,this->MonetaryValue);
            cVar4 = ((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon;
            iVar16 = CPed::GetWeaponSlot(&pPlayerPed->super_CPed,WEAPONTYPE_UNARMED);
            if (iVar16 == cVar4) {
LAB_004e58e4:
              iVar16 = CPed::GetWeaponSlot(&pPlayerPed->super_CPed,eVar41);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
              ((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon = (int8)iVar16;
            }
          }
          CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,6,0.0,1.0);
        }
      }
      if (this->Type == '\x0f') {
        iVar40 = 300000;
        if ((int)((*ppObject)->super_CPhysical).super_CEntity.m_nModelIndex != (uint)MI_PICKUP_BRIBE
           ) {
          iVar40 = 360000;
        }
        UVar25 = iVar40 + CTimer::m_snTimeInMilliseconds;
LAB_004e6068:
        this->RegenerationTime = UVar25;
      }
      else if (this->Type == '\x02') {
        UVar25 = CTimer::m_snTimeInMilliseconds + 30000;
        goto LAB_004e6068;
      }
      if (*ppObject != (CObject *)0x0) {
        CWorld::Remove((CEntity *)*ppObject);
        if (*ppObject != (CObject *)0x0) {
          (*((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
        }
        *ppObject = (CObject *)0x0;
      }
      bVar28 = this->field_0x21;
      goto LAB_004e6094;
    case '\x03':
    case '\x04':
    case '\x05':
    case '\x16':
      bVar11 = CPickups::GivePlayerGoodiesWithPickUpMI
                         (((*ppObject)->super_CPhysical).super_CEntity.m_nModelIndex,PlayerNum);
      if (!bVar11) {
        bVar11 = CPlayerPed::DoesPlayerWantNewWeapon(pPlayerPed,eVar41,false);
        if (!bVar11) {
          ExtractAmmoFromPickup(this,pPlayerPed);
          uVar19 = FUN_004e6150(lVar29,unaff_d11,unaff_d9,unaff_x28,unaff_x26,unaff_x24,unaff_x22,
                                unaff_x20,unaff_x29);
          return SUB81(uVar19,0);
        }
        if (eVar41 != WEAPONTYPE_UNARMED) {
          UVar25 = this->MonetaryValue;
          if (UVar25 == 0) {
            if (((byte)this->field_0x21 >> 1 & 1) == 0) {
              UVar25 = (UInt32)AmmoForWeapon_OnStreet[eVar41];
            }
            else {
              UVar25 = 0;
            }
          }
          CPed::GiveDelayedWeapon(&pPlayerPed->super_CPed,eVar41,UVar25);
          cVar4 = ((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon;
          iVar16 = CPed::GetWeaponSlot(&pPlayerPed->super_CPed,WEAPONTYPE_UNARMED);
          if (iVar16 == cVar4) {
            iVar16 = CPed::GetWeaponSlot(&pPlayerPed->super_CPed,eVar41);
            ((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon = (int8)iVar16;
          }
        }
        if ((int)((*ppObject)->super_CPhysical).super_CEntity.m_nModelIndex !=
            (uint)MI_PICKUP_SAVEGAME) {
          CHud::SetHelpMessage((char *)0x0,(GxtChar *)0x0,true,false,false,0);
          CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,6,0.0,1.0);
        }
      }
LAB_004e5818:
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 UniqueIndex@[???] */
      uVar34 = (int)((long)&this[-0x4b286].Type >> 2) * 0x38e38e39;
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,
                 uVar34 | (uint)CPickups::aPickUps[(int)uVar34].ReferenceIndex << 0x10);
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (this->pObject != (CObject *)0x0) {
        CWorld::Remove((CEntity *)this->pObject);
        if (*ppObject != (CObject *)0x0) {
          (*((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
        }
        *ppObject = (CObject *)0x0;
      }
      bVar28 = this->field_0x21;
      this->Type = '\0';
LAB_004e6094:
      this->field_0x21 = bVar28 | 1;
LAB_004e609c:
      bVar28 = this->field_0x21;
joined_r0x004e60c4:
      bVar11 = true;
      goto joined_r0x004e60c4;
    case '\b':
    case '\x13':
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 UniqueIndex@[???] */
      uVar34 = (int)((long)&this[-0x4b286].Type >> 2) * 0x38e38e39;
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
      CWorld::Players[0].Score = CWorld::Players[0].Score + this->MonetaryValue;
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,
                 uVar34 | (uint)CPickups::aPickUps[(int)uVar34].ReferenceIndex << 0x10);
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (this->pObject != (CObject *)0x0) {
        CWorld::Remove((CEntity *)this->pObject);
        if (*ppObject != (CObject *)0x0) {
          (*((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
        }
        *ppObject = (CObject *)0x0;
      }
      this->Type = '\0';
      this->field_0x21 = this->field_0x21 | 1;
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,7,0.0,1.0);
      CPed::Say(&pPlayerPed->super_CPed,0xac,0,1.0,'\0','\0','\0');
      goto LAB_004e609c;
    case '\x10':
      CWorld::Players[PlayerNum].Score =
           (int)(this->CurrentValue + (float)CWorld::Players[PlayerNum].Score);
      this->CurrentValue = 0.0;
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,7,0.0,1.0);
      uVar19 = FUN_004e6150(lVar29,unaff_d11,unaff_d9,unaff_x28,unaff_x26,unaff_x24,unaff_x22,
                            unaff_x20,unaff_x29);
      return SUB81(uVar19,0);
    case '\x11':
      bVar28 = this->field_0x21;
      if ((bVar28 >> 2 & 1) == 0) {
                    /* Begin: inline char * FindStringForTextIndex(Int32 TextIndex) */
        bVar8 = bVar28 >> 4 & 7;
        bVar27 = bVar28 >> 4;
        this->field_0x21 = bVar28 | 4;
        if (bVar8 == 2) {
          pcVar39 = "PROP_4";
        }
        else if (bVar8 == 1) {
          HVar17 = CHID::GetInputType();
          pcVar39 = "PROP_3";
          if (HVar17 != HID_INPUT_TYPE_TOUCH) {
            pcVar39 = "PROP_3X";
          }
          bVar27 = (byte)this->field_0x21 >> 4;
        }
        else {
          pcVar39 = "FESZ_CA";
        }
                    /* Begin: inline char * FindStringForTextIndex(Int32 TextIndex) */
        if ((bVar27 & 7) == 2) {
          Ident = "PROP_4";
        }
        else if ((bVar27 & 7) == 1) {
          HVar17 = CHID::GetInputType();
          Ident = "PROP_3";
          if (HVar17 != HID_INPUT_TYPE_TOUCH) {
            Ident = "PROP_3X";
          }
        }
        else {
          Ident = "FESZ_CA";
        }
        pGVar24 = CText::Get(&TheText,Ident);
        bVar11 = false;
LAB_004e6140:
        bVar13 = false;
LAB_004e6148:
        CHud::SetHelpMessage(pcVar39,pGVar24,bVar11,false,bVar13,0);
      }
      break;
    case '\x12':
                    /* Begin: lexical_block_3_20_9_14 - Disjoint
                       Unresolved local var: char[8] txtLabel@[DW_OP_breg31(sp): +32]
                       Unresolved local var: CVector2D vecOut@[???] */
                    /* Begin: inline char * FindStringForTextIndex(Int32 TextIndex) */
      bVar28 = (byte)this->field_0x21 >> 4 & 7;
      if (bVar28 == 2) {
        pcVar39 = "PROP_4";
      }
      else if (bVar28 == 1) {
        HVar17 = CHID::GetInputType();
        pcVar39 = "PROP_3";
        if (HVar17 != HID_INPUT_TYPE_TOUCH) {
          pcVar39 = "PROP_3X";
        }
      }
      else {
        pcVar39 = "FESZ_CA";
      }
      strcpy((char *)&local_90,pcVar39);
                    /* Begin: inline void ModifyStringLabelForControlSetting(char * pTextLabel)
                       Unresolved local var: Int32 Length@[???] */
      sVar23 = strlen((char *)&local_90);
      if ((2 < (int)sVar23) &&
         (*(char *)((long)&local_90.x + ((long)((sVar23 << 0x20) + -0x200000000) >> 0x20)) == '_'))
      {
        *(undefined1 *)((long)&local_90.x + ((long)((sVar23 << 0x20) + -0x100000000) >> 0x20)) =
             0x4c;
      }
      pGVar24 = CText::Get(&TheText,(char *)&local_90);
      CMessages::InsertNumberInString(pGVar24,this->MonetaryValue,0,0,0,0,0,gGxtString);
      CHud::SetHelpMessage((char *)&local_90,gGxtString,false,false,false,0);
      local_98.x = 0.0;
      local_98.y = 0.0;
      if ((CollectPickupBuffer != 0) ||
         (bVar11 = CTouchInterface::IsReleased(WIDGET_PURCHASE,&local_98,6), bVar11)) {
        BVar14 = CTheScripts::IsPlayerOnAMission();
        if (BVar14 == '\0') {
          iVar40 = CWorld::Players[CWorld::PlayerInFocus].Score;
          if (this->MonetaryValue <= iVar40) {
            CWorld::Players[CWorld::PlayerInFocus].Score = iVar40 - this->MonetaryValue;
            CHud::SetHelpMessage((char *)0x0,(GxtChar *)0x0,true,false,false,0);
            goto LAB_004e5818;
          }
          pcVar39 = "PROP_1";
        }
        else {
          pcVar39 = "PROP_2";
        }
        pGVar24 = CText::Get(&TheText,pcVar39);
        bVar11 = true;
        goto LAB_004e6140;
      }
      break;
    case '\x15':
      pCVar18 = CPad::GetPad(1);
                    /* Begin: inline UInt32 InputHowLongAgo(CPad * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (499 < CTimer::m_snTimeInMilliseconds - pCVar18->LastTimeTouched) {
        if (((byte)this->field_0x21 >> 2 & 1) != 0) break;
        this->field_0x21 = this->field_0x21 | 4;
        pcVar39 = "PU_2PLN";
        pGVar24 = CText::Get(&TheText,"PU_2PLN");
        bVar11 = true;
        bVar13 = true;
        goto LAB_004e6148;
      }
      CHud::m_Wants_To_Draw_Hud = true;
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,7,0.0,1.0);
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 UniqueIndex@[???] */
      uVar34 = (int)((long)&this[-0x4b286].Type >> 2) * 0x38e38e39;
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,
                 uVar34 | (uint)CPickups::aPickUps[(int)uVar34].ReferenceIndex << 0x10);
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (this->pObject != (CObject *)0x0) {
        CWorld::Remove((CEntity *)this->pObject);
        if (*ppObject != (CObject *)0x0) {
          (*((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
        }
        *ppObject = (CObject *)0x0;
      }
      this->Type = '\0';
      this->field_0x21 = this->field_0x21 | 1;
      CHud::SetHelpMessage((char *)0x0,(GxtChar *)0x0,true,false,false,0);
      CVar55 = FindPlayerCoors(-1);
      CGameLogic::vec2PlayerStartLocation.super_RwV3d.y = CVar55.super_RwV3d.y;
      CGameLogic::vec2PlayerStartLocation.super_RwV3d.x = CVar55.super_RwV3d.x;
      CGameLogic::vec2PlayerStartLocation.super_RwV3d.z = CVar55.super_RwV3d.z;
      pCVar20 = FindPlayerPed(-1);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar35 = (pCVar20->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar35 == (CMatrix *)0x0) {
        CGameLogic::f2PlayerStartHeading =
             (pCVar20->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        CGameLogic::f2PlayerStartHeading = atan2f(-pCVar35->xy,pCVar35->yy);
      }
      bVar28 = this->field_0x21;
      goto joined_r0x004e60c4;
    }
    goto switchD_004e4c78_default;
  }
  switch((uint)this->Type) {
  case 9:
    if (pPlayerVehicle != (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar31 = &(pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar35 != (CMatrix *)0x0) {
        pCVar31 = (CSimpleTransform *)&pCVar35->tx;
      }
      bVar11 = CVehicle::IsSphereTouchingVehicle
                         (pPlayerVehicle,(pCVar31->m_translate).super_RwV3d.x,
                          (pCVar31->m_translate).super_RwV3d.y,(pCVar31->m_translate).super_RwV3d.z,
                          2.0);
      if (!bVar11) {
        UVar26 = '\n';
        goto LAB_004e51ac;
      }
    }
    break;
  case 10:
    goto switchD_004e4c78_caseD_a;
  case 0xb:
                    /* Begin: lexical_block_3_2 - Disjoint
                       Unresolved local var: bool bTouchingSomeOne@[???]
                       Unresolved local var: CVehiclePool * VehiclePool2@[???] */
    pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    bVar11 = CWaterLevel::GetWaterLevel
                       (pCVar35->tx,pCVar35->ty,pCVar35->tz + 5.0,&local_90.x,true,(CVector *)0x0);
    if (bVar11) {
      (((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_90.x + 0.6;
    }
    pCVar30 = *ppObject;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar37 = (pCVar30->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar37 != (RwObject *)0x0) {
                    /* Begin: lexical_block_3_2_2_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar1 = (RwMatrix *)((long)pRVar37->parent + 0x20);
      if (pCVar35 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar1);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar35,pRVar1);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)*ppObject);
    pCVar9 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    iVar40 = CPools::ms_pVehiclePool->m_nSize;
    if (iVar40 != 0) {
      bVar28 = 0;
      do {
        lVar44 = 0;
        lVar32 = (long)iVar40 * -0xc68;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        while ((lVar32 = lVar32 + 0xc68, (char)pCVar9->m_aFlags[lVar44 + (long)iVar40 + -1] < '\0'
               || (pCVar6 = (CVehicle *)((long)pCVar9->m_aStorage - lVar32),
                  pCVar6 == (CVehicle *)0x0))) {
          lVar44 = lVar44 + -1;
          if (-iVar40 == (int)lVar44) goto LAB_004e51a0;
        }
        iVar5 = 1 - iVar40;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar35 = ((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar31 = &((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar35 != (CMatrix *)0x0) {
          pCVar31 = (CSimpleTransform *)&pCVar35->tx;
        }
        iVar40 = iVar40 + (int)lVar44 + -1;
        bVar11 = CVehicle::IsSphereTouchingVehicle
                           (pCVar6,(pCVar31->m_translate).super_RwV3d.x,
                            (pCVar31->m_translate).super_RwV3d.y,
                            (pCVar31->m_translate).super_RwV3d.z,2.0);
        bVar28 = bVar28 | bVar11;
      } while (iVar5 != (int)lVar44);
LAB_004e51a0:
      if (bVar28 != 0) break;
    }
    UVar26 = '\f';
LAB_004e51ac:
    bVar11 = false;
    this->Type = UVar26;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->RegenerationTime = CTimer::m_snTimeInMilliseconds + 10000;
    bVar28 = this->field_0x21;
    goto joined_r0x004e60c4;
  case 0xc:
    pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    bVar11 = CWaterLevel::GetWaterLevel
                       (pCVar35->tx,pCVar35->ty,pCVar35->tz + 5.0,&local_90.x,true,(CVector *)0x0);
    if (bVar11) {
      (((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_90.x + 0.6;
    }
    pCVar30 = *ppObject;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar37 = (pCVar30->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar37 != (RwObject *)0x0) {
                    /* Begin: lexical_block_3_5_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar1 = (RwMatrix *)((long)pRVar37->parent + 0x20);
      if (pCVar35 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar1);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar35,pRVar1);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)*ppObject);
switchD_004e4c78_caseD_a:
                    /* Begin: lexical_block_3_15
                       Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
    pCVar9 = CPools::ms_pVehiclePool;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar40 = CPools::ms_pVehiclePool->m_nSize;
    bVar11 = this->RegenerationTime < CTimer::m_snTimeInMilliseconds;
    if (iVar40 != 0) {
      do {
        lVar44 = 0;
        lVar32 = (long)iVar40 * -0xc68;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        while ((lVar32 = lVar32 + 0xc68, (char)pCVar9->m_aFlags[lVar44 + (long)iVar40 + -1] < '\0'
               || (pCVar6 = (CVehicle *)((long)pCVar9->m_aStorage - lVar32),
                  pCVar6 == (CVehicle *)0x0))) {
          lVar44 = lVar44 + -1;
          if (-iVar40 == (int)lVar44) goto LAB_004e529c;
        }
        iVar5 = 1 - iVar40;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar35 = ((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar31 = &((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar35 != (CMatrix *)0x0) {
          pCVar31 = (CSimpleTransform *)&pCVar35->tx;
        }
        iVar40 = iVar40 + (int)lVar44 + -1;
        bVar13 = CVehicle::IsSphereTouchingVehicle
                           (pCVar6,(pCVar31->m_translate).super_RwV3d.x,
                            (pCVar31->m_translate).super_RwV3d.y,
                            (pCVar31->m_translate).super_RwV3d.z,1.5);
        bVar11 = (bool)(bVar11 | bVar13);
      } while (iVar5 != (int)lVar44);
    }
LAB_004e529c:
    if (bVar11 == false) break;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar35 = (this->pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar2 = (RwV3d *)&(this->pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar35 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar35->tx;
    }
    CExplosion::AddExplosion
              ((CEntity *)0x0,(CEntity *)0x0,EXP_TYPE_MINE,(CVector)*pRVar2,0,'\x01',-1.0,'\0');
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 UniqueIndex@[???] */
    uVar34 = (int)((long)&this[-0x4b286].Type >> 2) * 0x38e38e39;
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
    CRadar::ClearBlipForEntity
              (BLIPTYPE_PICKUP,uVar34 | (uint)CPickups::aPickUps[(int)uVar34].ReferenceIndex << 0x10
              );
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
    if (this->pObject != (CObject *)0x0) {
      CWorld::Remove((CEntity *)this->pObject);
      if (*ppObject != (CObject *)0x0) {
        (*((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
      }
      *ppObject = (CObject *)0x0;
    }
    this->Type = '\0';
    bVar28 = this->field_0x21 | 1;
LAB_004e5350:
    this->field_0x21 = bVar28;
    bVar28 = this->field_0x21;
joined_r0x004e633c:
    bVar11 = false;
joined_r0x004e60c4:
    if ((bVar28 & 1) != 0) goto LAB_004e6204;
    goto LAB_004e615c;
  case 0xd:
                    /* Begin: inline float GetTimeStep(void) */
    uVar12 = e843419_013b_0000203f_ef0
                       ((long)pCVar30,(pCVar30->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z);
    return (bool)uVar12;
  case 0xe:
    pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    bVar11 = CWaterLevel::GetWaterLevel
                       (pCVar35->tx,pCVar35->ty,pCVar35->tz + 5.0,&local_90.x,true,(CVector *)0x0);
    if (bVar11) {
      (((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_90.x;
    }
    pCVar30 = *ppObject;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar37 = (pCVar30->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar37 != (RwObject *)0x0) {
                    /* Begin: lexical_block_3_13_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar35 = (pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar1 = (RwMatrix *)((long)pRVar37->parent + 0x20);
      if (pCVar35 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(pCVar30->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar1);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar35,pRVar1);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)*ppObject);
    if (pPlayerVehicle == (CVehicle *)0x0) break;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar35 = ((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar31 = &((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar35 != (CMatrix *)0x0) {
      pCVar31 = (CSimpleTransform *)&pCVar35->tx;
    }
    bVar11 = CVehicle::IsSphereTouchingVehicle
                       (pPlayerVehicle,(pCVar31->m_translate).super_RwV3d.x,
                        (pCVar31->m_translate).super_RwV3d.y,(pCVar31->m_translate).super_RwV3d.z,
                        2.0);
    if (!bVar11) break;
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 UniqueIndex@[???] */
    uVar34 = (int)((long)&this[-0x4b286].Type >> 2) * 0x38e38e39;
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
    CRadar::ClearBlipForEntity
              (BLIPTYPE_PICKUP,uVar34 | (uint)CPickups::aPickUps[(int)uVar34].ReferenceIndex << 0x10
              );
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
    if (this->pObject != (CObject *)0x0) {
      CWorld::Remove((CEntity *)this->pObject);
      if (*ppObject != (CObject *)0x0) {
        (*((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
      }
      *ppObject = (CObject *)0x0;
    }
    this->Type = '\0';
    this->field_0x21 = this->field_0x21 | 1;
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0xc,0.0,1.0);
    goto LAB_004e609c;
  }
switchD_004e4c78_default:
  bVar11 = false;
  if ((this->field_0x21 & 1) == 0) {
LAB_004e615c:
    if (((this->Type < 9) && ((1 << (ulong)(this->Type & 0x1f) & 0x130U) != 0)) &&
       (this->RegenerationTime < CTimer::m_snTimeInMilliseconds)) {
      uVar34 = (int)((long)&this[-0x4b286].Type >> 2) * 0x38e38e39;
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,
                 uVar34 | (uint)CPickups::aPickUps[(int)uVar34].ReferenceIndex << 0x10);
      if (this->pObject != (CObject *)0x0) {
        CWorld::Remove((CEntity *)this->pObject);
        if (*ppObject != (CObject *)0x0) {
          (*((*ppObject)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
        }
        *ppObject = (CObject *)0x0;
      }
      this->Type = '\0';
      bVar28 = this->field_0x21 | 1;
LAB_004e6200:
      this->field_0x21 = bVar28;
    }
  }
LAB_004e6204:
  if (*(long *)(lVar7 + 0x28) != lVar29) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4adc` | **CALLOTHER** | `(unique, 0x1000069c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4e4ae0` | **INT_ADD** | `(unique, 0x10002a0b, 8)` | `(unique, 0x1000069c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4e4ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4e4ae0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002a0b, 8)` | Type cast without changing bit representation |
| 4 | `0x4e4af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 5 | `0x4e4af4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e4b00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4e4b00` | **CBRANCH** | `` | `(ram, 0x4e4b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4e4b04` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x4e4b04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e4b08` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x4e4b08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e4b0c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x4e4b0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e4b10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4e4b10` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e4b10` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e4b10` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0x10000dd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e4b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e4b14` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4e4b18` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4e4b24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x4e4b28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 23 | `0x4e4b2c` | **INT2FLOAT** | `(unique, 0x1000081a, 4)` | `(unique, 0x100006e4, 4)` | P-code operation |
| 24 | `0x4e4b2c` | **INT_SEXT** | `(unique, 0x100006e4, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4e4b30` | **FLOAT_MULT** | `(unique, 0x1000078c, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 26 | `0x4e4b34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 27 | `0x4e4b38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000081a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 28 | `0x4e4b3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x4e4b3c` | **CBRANCH** | `` | `(ram, 0x4e4b58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4e4b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000078c, 4)` | Store value to memory address |
| 31 | `0x4e4b40` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4e4b40` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4e4b40` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4e4b40` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4e4b40` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4e4b40` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4e4b40` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4e4b40` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4e4b40` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4e4b40` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4e4b40` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4e4b40` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4e4b40` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e4b40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4e4b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4e4b40` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4e4b40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4e4b40` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4e4b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4e4b44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x4e4b44` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4e4b44` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4e4b44` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x10000e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4e4b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e25, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e4b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 65 | `0x4e4b48` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4e4b48` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4e4b48` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4e4b48` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4e4b48` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4e4b48` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4e4b48` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4e4b48` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4e4b48` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4e4b48` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4e4b48` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4e4b48` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4e4b48` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e4b48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4e4b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4e4b48` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4e4b48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4e4b48` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4e4b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4e4b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x4e4b4c` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4e4b4c` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000e45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4e4b4c` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(unique, 0x10000e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4e4b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e65, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e4b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x4e4b50` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4e4b50` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4e4b50` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4e4b50` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4e4b50` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4e4b50` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4e4b50` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4e4b50` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4e4b50` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4e4b50` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e4b50` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e4b50` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4e4b50` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e4b50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4e4b50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4e4b50` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4e4b50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4e4b50` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4e4b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4e4b54` | **BRANCH** | `` | `(ram, 0x4e4b60, 1)` | Unconditional jump to target address |
| 128 | `0x4e4b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026eb, 8), (unique, 0x1000078c, 4)` | Store value to memory address |
| 129 | `0x4e4b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x4e4b58` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4e4b58` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4e4b58` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4e4b58` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4e4b58` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4e4b58` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4e4b58` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4e4b58` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4e4b58` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4e4b58` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4e4b58` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4e4b58` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4e4b58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4e4b58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4e4b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4e4b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4e4b58` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4e4b58` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4e4b58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4e4b58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4e4b58` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4e4b58` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000e85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000e9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(unique, 0x10000ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000ebd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4e4b58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ecd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000edd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000f05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4e4b58` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000f15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4e4b58` | **PTRSUB** | `(unique, 0x10002597, 8)` | `(unique, 0x10000e95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4e4b58` | **PTRSUB** | `(unique, 0x100026eb, 8)` | `(unique, 0x10002597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4e4b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 199 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4e4b5c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4e4b5c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4e4b5c` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4e4b5c` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4e4b5c` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000f3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4e4b5c` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(unique, 0x10000f4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4e4b5c` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000f5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4e4b5c` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000f6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4e4b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4e4b60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4e4b60` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4e4b60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4e4b60` | **COPY** | `(unique, 0x100028ff, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 263 | `0x4e4b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 264 | `0x4e4b68` | **CBRANCH** | `` | `(ram, 0x4e4c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x4e4b74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x4e4b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4e4b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 268 | `0x4e4b80` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4e4b80` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4e4b80` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4e4b80` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4e4b80` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4e4b80` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4e4b80` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4e4b80` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4e4b80` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4e4b80` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4e4b80` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4e4b80` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4e4b80` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4e4b80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4e4b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4e4b80` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4e4b80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4e4b80` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4e4b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4e4b84` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 297 | `0x4e4b84` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x4e4b84` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5160, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5120, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x40e0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4e4b84` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4e4b84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4e4b84` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4e4b84` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4e4b84` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4e4b84` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4e4b84` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4e4b84` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4e4b84` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4e4b84` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4e4b84` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4e4b84` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4e4b84` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e4b84` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4e4b84` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4e4b84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4e4b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4e4b84` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4e4b84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4e4b84` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4e4b88` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 338 | `0x4e4b88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4e4b8c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 340 | `0x4e4b8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4e4b90` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 342 | `0x4e4b90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4e4b9c` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 344 | `0x4e4ba0` | **INT2FLOAT** | `(unique, 0x10000822, 4)` | `(unique, 0x10000806, 4)` | P-code operation |
| 345 | `0x4e4ba0` | **INT_SEXT** | `(unique, 0x10000806, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 346 | `0x4e4ba8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 347 | `0x4e4bac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000822, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 348 | `0x4e4bac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 349 | `0x4e4bb0` | **INT2FLOAT** | `(unique, 0x10000844, 4)` | `(unique, 0x1000082c, 4)` | P-code operation |
| 350 | `0x4e4bb0` | **INT_SEXT** | `(unique, 0x1000082c, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 351 | `0x4e4bb4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 352 | `0x4e4bb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 353 | `0x4e4bb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 354 | `0x4e4bbc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000844, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 355 | `0x4e4bbc` | **FLOAT_SUB** | `(unique, 0x10000794, 4)` | `(unique, 0x100006ec, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 356 | `0x4e4bbc` | **SUBPIECE** | `(unique, 0x100006ec, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x4e4bc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 358 | `0x4e4bc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 359 | `0x4e4bc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000794, 4), (unique, 0x10000794, 4)` | Floating-point multiplication |
| 360 | `0x4e4bc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x4e4bc8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 362 | `0x4e4bd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 363 | `0x4e4bd4` | **CBRANCH** | `` | `(ram, 0x4e4c04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 364 | `0x4e4bd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 365 | `0x4e4bd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4e4be4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100028ff, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 367 | `0x4e4be8` | **LOAD** | `(unique, 0x10000798, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fcd, 8)` | Load value from memory address |
| 368 | `0x4e4be8` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4e4bec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 370 | `0x4e4bec` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 371 | `0x4e4bf0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 372 | `0x4e4bf0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 373 | `0x4e4bf4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x49afc800, 4)` | Floating-point division |
| 374 | `0x4e4bf8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000798, 4), (register, 0x5020, 4)` | Floating-point addition |
| 375 | `0x4e4bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 376 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4e4bfc` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4e4bfc` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4e4bfc` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4e4c00` | **BRANCH** | `` | `(ram, 0x4e4c08, 1)` | Unconditional jump to target address |
| 405 | `0x4e4c04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fdd, 8)` | Load value from memory address |
| 406 | `0x4e4c04` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4e4c08` | **LOAD** | `(unique, 0x1000079c, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x4e4c08` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4e4c08` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4e4c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4e4c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 438 | `0x4e4c0c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4e4c10` | **INT2FLOAT** | `(unique, 0x100007a0, 4)` | `(unique, 0x1000079c, 4)` | P-code operation |
| 440 | `0x4e4c14` | **CALLOTHER** | `(unique, 0x10002a13, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (unique, 0x100007a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 441 | `0x4e4c14` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10002a13, 4)` | Type cast without changing bit representation |
| 442 | `0x4e4c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 443 | `0x4e4c18` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4e4c18` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4e4c18` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4e4c18` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4e4c18` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4e4c18` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4e4c18` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4e4c18` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4e4c18` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4e4c18` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4e4c18` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4e4c18` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4e4c18` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4e4c18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4e4c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4e4c18` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4e4c18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4e4c18` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4e4c18` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4e4c1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 472 | `0x4e4c1c` | **CBRANCH** | `` | `(ram, 0x4e4c40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 473 | `0x4e4c20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 474 | `0x4e4c24` | **CBRANCH** | `` | `(ram, 0x4e4c30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 475 | `0x4e4c28` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 476 | `0x4e4c2c` | **BRANCH** | `` | `(ram, 0x4e4c3c, 1)` | Unconditional jump to target address |
| 477 | `0x4e4c34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 478 | `0x4e4c38` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 479 | `0x4e4c38` | **SUBPIECE** | `(register, 0x4048, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x4e4c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 481 | `0x4e4c3c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4e4c3c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4e4c3c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4e4c3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1a2, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4e4c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 511 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5160, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5120, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x40e0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (stack, 0xffffffffffffffe0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4e4c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (stack, 0xfffffffffffffff0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4e4c40` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4e4c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4e4c44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b6a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 551 | `0x4e4c44` | **CBRANCH** | `` | `(ram, 0x4e4cb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 552 | `0x4e4c44` | **INT_AND** | `(unique, 0x10000b6a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 553 | `0x4e4c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 554 | `0x4e4c4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 555 | `0x4e4c4c` | **CBRANCH** | `` | `(ram, 0x4e4de0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 556 | `0x4e4c50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 557 | `0x4e4c50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4e4c50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4e4c50` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4e4c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4e4c54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Integer subtraction |
| 598 | `0x4e4c54` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 599 | `0x4e4c5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 600 | `0x4e4c5c` | **CBRANCH** | `` | `(ram, 0x4e4d98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 601 | `0x4e4c78` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 602 | `0x4e4c7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 603 | `0x4e4c7c` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 604 | `0x4e4c80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 605 | `0x4e4c80` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4e4c80` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(unique, 0x10001015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4e4c80` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x10001025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4e4c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001035, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4e4c84` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4e4c84` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0x1000104d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4e4c84` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(unique, 0x1000105d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x4e4c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000106d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4e4c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4e4c94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 615 | `0x4e4c98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 616 | `0x4e4c98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000297b, 8), (unique, 0x10002983, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4e4c98` | **COPY** | `(unique, 0x1000297b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 618 | `0x4e4c98` | **COPY** | `(unique, 0x10002983, 8)` | `(unique, 0x10002c6e, 8)` | Direct copy/assignment of a value |
| 619 | `0x4e4c98` | **CAST** | `(unique, 0x10002c6e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 620 | `0x4e4c9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100026f3, 8)` | Load value from memory address |
| 621 | `0x4e4c9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 622 | `0x4e4c9c` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4e4c9c` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4e4c9c` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x10001095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4e4c9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4e4c9c` | **PTRSUB** | `(unique, 0x1000259f, 8)` | `(unique, 0x1000108d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4e4c9c` | **PTRSUB** | `(unique, 0x100026f3, 8)` | `(unique, 0x1000259f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4e4ca0` | **LOAD** | `(unique, 0x100007a4, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 629 | `0x4e4ca0` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4e4ca0` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(unique, 0x100010bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4e4ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4e4ca4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a340, 8), (register, 0x4010, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 633 | `0x4e4ca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4e4ca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4e4ca4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4e4ca4` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4e4ca4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xd91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4e4ca8` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x10000bd0, 1)` | Conditional branch based on boolean condition |
| 664 | `0x4e4ca8` | **BOOL_NEGATE** | `(unique, 0x10000bd0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 665 | `0x4e4cb0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 666 | `0x4e4cb4` | **BRANCH** | `` | `(ram, 0x4e51ac, 1)` | Unconditional jump to target address |
| 667 | `0x4e4cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x4e4cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4e4ccc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 670 | `0x4e4ccc` | **CBRANCH** | `` | `(ram, 0x4e4e04, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 671 | `0x4e4cd4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 672 | `0x4e4cd4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 673 | `0x4e4cd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4e4cd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4e4cd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4e4cd4` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4e4cd4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4e4cd8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 704 | `0x4e4cd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x4e4ce4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 706 | `0x4e4ce8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 707 | `0x4e4cec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 708 | `0x4e4cec` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 709 | `0x4e4cf0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 710 | `0x4e4cf0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x4e4cf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4e4cf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4e4cf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4e4cf0` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4e4cf0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4e4cf4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 742 | `0x4e4cf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4e4cfc` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 744 | `0x4e4d00` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 745 | `0x4e4d04` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 746 | `0x4e4d04` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 747 | `0x4e4d08` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 748 | `0x4e4d08` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 749 | `0x4e4d08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4e4d08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4e4d08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4e4d08` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4e4d08` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4e4d08` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4e4d08` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4e4d08` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4e4d08` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4e4d08` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4e4d08` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4e4d08` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4e4d08` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4e4d08` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4e4d08` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4e4d08` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4e4d08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4e4d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4e4d08` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4e4d08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4e4d08` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4e4d0c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 780 | `0x4e4d0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x4e4d14` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 782 | `0x4e4d18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 783 | `0x4e4d1c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 784 | `0x4e4d1c` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 785 | `0x4e4d20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 786 | `0x4e4d20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 787 | `0x4e4d20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4e4d20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4e4d20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4e4d20` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4e4d20` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4e4d20` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4e4d20` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4e4d20` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4e4d20` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4e4d20` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4e4d20` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4e4d20` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4e4d20` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4e4d20` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4e4d20` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4e4d20` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4e4d20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4e4d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4e4d20` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4e4d20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4e4d20` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4e4d24` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 818 | `0x4e4d24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x4e4d30` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 820 | `0x4e4d34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 821 | `0x4e4d38` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 822 | `0x4e4d38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 823 | `0x4e4d3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 824 | `0x4e4d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 825 | `0x4e4d40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 826 | `0x4e4d48` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 827 | `0x4e4d48` | **CBRANCH** | `` | `(ram, 0x4e4d6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 828 | `0x4e4d54` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 829 | `0x4e4d5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x4019999a, 4)` | Floating-point less-than-or-equal |
| 830 | `0x4e4d5c` | **CBRANCH** | `` | `(ram, 0x4e6204, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 831 | `0x4e4d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 832 | `0x4e4d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x4e4d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 834 | `0x4e4d68` | **CBRANCH** | `` | `(ram, 0x4e6204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 835 | `0x4e4d78` | **CALL** | `` | `(ram, 0x4e46d4, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 836 | `0x4e4d78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4e4d78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4e4d78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4e4d78` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4e4d78` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4e4d78` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4e4d78` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4e4d78` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4e4d78` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4e4d78` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4e4d78` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4e4d78` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4e4d78` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4e4d78` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4e4d78` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4e4d78` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4e4d78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4e4d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4e4d78` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4e4d78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4e4d78` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4e4d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 867 | `0x4e4d7c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x4e4d80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 869 | `0x4e4d80` | **CBRANCH** | `` | `(ram, 0x4e4e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 870 | `0x4e4d84` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10002a17, 8)` | Direct function call |
| 871 | `0x4e4d84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4e4d84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4e4d84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4e4d84` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4e4d84` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4e4d84` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4e4d84` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4e4d84` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4e4d84` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4e4d84` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4e4d84` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4e4d84` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4e4d84` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4e4d84` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4e4d84` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4e4d84` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4e4d84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4e4d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4e4d84` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4e4d84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4e4d84` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4e4d84` | **CAST** | `(unique, 0x10002a17, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 902 | `0x4e4d88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 903 | `0x4e4d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x4e4d8c` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 905 | `0x4e4d90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 906 | `0x4e4d94` | **BRANCH** | `` | `(ram, 0x4e6200, 1)` | Unconditional jump to target address |
| 907 | `0x4e4d9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 908 | `0x4e4d9c` | **PTRSUB** | `(unique, 0x10001125, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x4e4d9c` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x10001125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4e4d9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001135, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x4e4da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 912 | `0x4e4da8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98622e, 2)` | Zero-extend integer to a larger bit-width |
| 913 | `0x4e4da8` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 914 | `0x4e4dac` | **CBRANCH** | `` | `(ram, 0x4e4e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 915 | `0x4e4dac` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 916 | `0x4e4dac` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 917 | `0x4e4db0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 918 | `0x4e4db0` | **CBRANCH** | `` | `(ram, 0x4e4eb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 919 | `0x4e4db4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 920 | `0x4e4db4` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x4e4db4` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(unique, 0x1000114d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x4e4db4` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(unique, 0x1000115d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x4e4db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000116d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x4e4db8` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4e4db8` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0x10001185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x4e4db8` | **PTRSUB** | `(unique, 0x100011a5, 8)` | `(unique, 0x10001195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x4e4db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x4e4dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x4e4dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 930 | `0x4e4dcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 931 | `0x4e4dcc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000299b, 8), (unique, 0x100029a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x4e4dcc` | **COPY** | `(unique, 0x1000299b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 933 | `0x4e4dcc` | **COPY** | `(unique, 0x100029a3, 8)` | `(unique, 0x10002a5f, 8)` | Direct copy/assignment of a value |
| 934 | `0x4e4dcc` | **CAST** | `(unique, 0x10002a5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 935 | `0x4e4dd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100026fb, 8)` | Load value from memory address |
| 936 | `0x4e4dd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 937 | `0x4e4dd0` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x4e4dd0` | **PTRSUB** | `(unique, 0x100011cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x4e4dd0` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(unique, 0x100011cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x4e4dd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x4e4dd0` | **PTRSUB** | `(unique, 0x100025a7, 8)` | `(unique, 0x100011c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x4e4dd0` | **PTRSUB** | `(unique, 0x100026fb, 8)` | `(unique, 0x100025a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4e4dd4` | **LOAD** | `(unique, 0x100007bc, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 944 | `0x4e4dd4` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x4e4dd4` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x100011f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4e4dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x4e4dd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a340, 8), (register, 0x4010, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 948 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4e4dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4e4dd8` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4e4dd8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4e4ddc` | **BRANCH** | `` | `(ram, 0x4e54a4, 1)` | Unconditional jump to target address |
| 987 | `0x4e4dec` | **CALL** | `` | `(ram, 0x4e46d4, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 988 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4e4dec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4e4dec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4e4dec` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4e4dec` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4e4dec` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4e4dec` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4e4dec` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4e4dec` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4e4dec` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4e4dec` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4e4dec` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4e4dec` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4e4dec` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4e4dec` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4e4dec` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4e4dec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4e4dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4e4dec` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4e4dec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4e4dec` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4e4df0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1027 | `0x4e4df0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x4e4df4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1029 | `0x4e4df4` | **CBRANCH** | `` | `(ram, 0x4e4e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x4e4df8` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10002a1f, 8)` | Direct function call |
| 1031 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4e4df8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4e4df8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4e4df8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4e4df8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4e4df8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4e4df8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4e4df8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4e4df8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4e4df8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4e4df8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4e4df8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4e4df8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4e4df8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4e4df8` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4e4df8` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4e4df8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4e4df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4e4df8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4e4df8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4e4df8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4e4df8` | **CAST** | `(unique, 0x10002a1f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1070 | `0x4e4dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1071 | `0x4e4e00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1072 | `0x4e4e00` | **CBRANCH** | `` | `(ram, 0x4e4c50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x4e4e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x4e4e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x4e4e04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x4e4e04` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1077 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4e4e04` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4e4e08` | **BRANCH** | `` | `(ram, 0x4e6204, 1)` | Unconditional jump to target address |
| 1105 | `0x4e4e18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 1106 | `0x4e4e18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986232, 2)` | Zero-extend integer to a larger bit-width |
| 1107 | `0x4e4e1c` | **CBRANCH** | `` | `(ram, 0x4e54a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x4e4e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 1109 | `0x4e4e2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986238, 2)` | Zero-extend integer to a larger bit-width |
| 1110 | `0x4e4e30` | **CBRANCH** | `` | `(ram, 0x4e4e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x4e4e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 1112 | `0x4e4e40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986240, 2)` | Zero-extend integer to a larger bit-width |
| 1113 | `0x4e4e44` | **CBRANCH** | `` | `(ram, 0x4e4e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x4e4e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 1115 | `0x4e4e54` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986242, 2)` | Zero-extend integer to a larger bit-width |
| 1116 | `0x4e4e58` | **CBRANCH** | `` | `(ram, 0x4e549c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x4e4e60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eb00, 8), (register, 0x4008, 8)` | Direct function call |
| 1118 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4e4e60` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4e4e60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4e4e60` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4e4e60` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4e4e60` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4e4e60` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4e4e60` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4e4e60` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4e4e60` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4e4e60` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4e4e60` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4e4e60` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4e4e60` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4e4e60` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4e4e60` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4e4e60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4e4e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4e4e60` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4e4e60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4e4e60` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4e4e68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1157 | `0x4e4e6c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1158 | `0x4e4e6c` | **CBRANCH** | `` | `(ram, 0x4e54a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x4e4e74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1160 | `0x4e4e74` | **CBRANCH** | `` | `(ram, 0x4e54a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4e4e78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x4e4e78` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x4e4e7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10002a27, 8)` | Direct function call |
| 1200 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4e4e7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4e4e7c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4e4e7c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4e4e7c` | **PTRSUB** | `(unique, 0x10002a27, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1239 | `0x4e4e80` | **CBRANCH** | `` | `(ram, 0x4e54a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x4e4e84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1241 | `0x4e4e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1242 | `0x4e4e88` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x4e4e88` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0x10001225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x4e4e88` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(unique, 0x10001235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x4e4e88` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(unique, 0x10001245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x4e4e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001255, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x4e4e8c` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x4e4e8c` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0x1000126d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x4e4e8c` | **PTRSUB** | `(unique, 0x1000128d, 8)` | `(unique, 0x1000127d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x4e4e8c` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(unique, 0x1000128d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x4e4e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000129d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x4e4e90` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1253 | `0x4e4e90` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x4e4e90` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(unique, 0x100012b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x4e4e90` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x100012c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x4e4e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x4e4e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x4e4e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1259 | `0x4e4e9c` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x4e4e9c` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(unique, 0x100012f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x4e4e9c` | **PTRSUB** | `(unique, 0x10001315, 8)` | `(unique, 0x10001305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x4e4e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x4e4ea0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x4e4ea0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000296b, 8), (unique, 0x10002973, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4e4ea0` | **COPY** | `(unique, 0x1000296b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1266 | `0x4e4ea0` | **COPY** | `(unique, 0x10002973, 8)` | `(unique, 0x10002a2f, 8)` | Direct copy/assignment of a value |
| 1267 | `0x4e4ea0` | **CAST** | `(unique, 0x10002a2f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1268 | `0x4e4ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x4e4ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1270 | `0x4e4eac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1271 | `0x4e4eac` | **COPY** | `(unique, 0x100029eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1272 | `0x4e4eac` | **COPY** | `(unique, 0x100029f3, 8)` | `(unique, 0x10002a37, 8)` | Direct copy/assignment of a value |
| 1273 | `0x4e4eac` | **CAST** | `(unique, 0x10002a37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1274 | `0x4e4eb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1275 | `0x4e4eb4` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x4e4eb4` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x10001335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x4e4eb4` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(unique, 0x10001345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x4e4eb4` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x10001355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x4e4eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001365, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x4e4eb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1281 | `0x4e4eb8` | **PTRSUB** | `(unique, 0x1000137d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x4e4eb8` | **PTRSUB** | `(unique, 0x1000138d, 8)` | `(unique, 0x1000137d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x4e4eb8` | **PTRSUB** | `(unique, 0x1000139d, 8)` | `(unique, 0x1000138d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x4e4eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000139d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x4e4ebc` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x4e4ebc` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x100013b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x4e4ebc` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(unique, 0x100013c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x4e4ebc` | **PTRSUB** | `(unique, 0x100013e5, 8)` | `(unique, 0x100013d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x4e4ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x4e4ec0` | **PTRSUB** | `(unique, 0x100013fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x4e4ec0` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0x100013fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x4e4ec0` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(unique, 0x1000140d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x4e4ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000141d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x4e4ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1295 | `0x4e4ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x4e4ecc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x4e4ecc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000298b, 8), (unique, 0x10002993, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x4e4ecc` | **COPY** | `(unique, 0x1000298b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1299 | `0x4e4ecc` | **COPY** | `(unique, 0x10002993, 8)` | `(unique, 0x10002a3f, 8)` | Direct copy/assignment of a value |
| 1300 | `0x4e4ecc` | **CAST** | `(unique, 0x10002a3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1301 | `0x4e4ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x4e4ed4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1303 | `0x4e4ed8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1304 | `0x4e4ed8` | **COPY** | `(unique, 0x100029fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1305 | `0x4e4ed8` | **COPY** | `(unique, 0x10002a03, 8)` | `(unique, 0x10002a47, 8)` | Direct copy/assignment of a value |
| 1306 | `0x4e4ed8` | **CAST** | `(unique, 0x10002a47, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1307 | `0x4e4edc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1308 | `0x4e4edc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x4e4edc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100029eb, 8), (unique, 0x100029f3, 8), (unique, 0x100029fb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4e4edc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4e4edc` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x4e4edc` | **PTRSUB** | `(unique, 0x10001445, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x4e4edc` | **PTRSUB** | `(unique, 0x10001455, 8)` | `(unique, 0x10001445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x4e4edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x4e4ee0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1352 | `0x4e4ee0` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x4e4ee0` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(unique, 0x1000146d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x4e4ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000147d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x4e4ee4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1356 | `0x4e4ee8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1357 | `0x4e4ef0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1358 | `0x4e4ef4` | **CBRANCH** | `` | `(ram, 0x4e54a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1359 | `0x4e4ef8` | **PTRSUB** | `(unique, 0x10002847, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x4e4ef8` | **PTRSUB** | `(unique, 0x1000284f, 8)` | `(unique, 0x10002847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x4e4ef8` | **PTRSUB** | `(unique, 0x10002857, 8)` | `(unique, 0x1000284f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x4e4ef8` | **PTRSUB** | `(unique, 0x1000285f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x4e4ef8` | **PTRSUB** | `(unique, 0x10002867, 8)` | `(unique, 0x1000285f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x4e4ef8` | **PTRSUB** | `(unique, 0x1000286f, 8)` | `(unique, 0x10002867, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x4e4ef8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002857, 8)` | Load value from memory address |
| 1366 | `0x4e4ef8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000286f, 8)` | Load value from memory address |
| 1367 | `0x4e4efc` | **PTRSUB** | `(unique, 0x10002877, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x4e4efc` | **PTRSUB** | `(unique, 0x1000287f, 8)` | `(unique, 0x10002877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x4e4efc` | **PTRSUB** | `(unique, 0x10002887, 8)` | `(unique, 0x1000287f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x4e4efc` | **PTRSUB** | `(unique, 0x1000288f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x4e4efc` | **PTRSUB** | `(unique, 0x10002897, 8)` | `(unique, 0x1000288f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x4e4efc` | **PTRSUB** | `(unique, 0x1000289f, 8)` | `(unique, 0x10002897, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x4e4efc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002887, 8)` | Load value from memory address |
| 1374 | `0x4e4efc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000289f, 8)` | Load value from memory address |
| 1375 | `0x4e4f08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10002a4f, 4), (unique, 0x10002a53, 4)` | Floating-point subtraction |
| 1376 | `0x4e4f08` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10002a57, 4), (unique, 0x10002a5b, 4)` | Floating-point subtraction |
| 1377 | `0x4e4f08` | **CAST** | `(unique, 0x10002a4f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1378 | `0x4e4f08` | **CAST** | `(unique, 0x10002a53, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1379 | `0x4e4f08` | **CAST** | `(unique, 0x10002a57, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1380 | `0x4e4f08` | **CAST** | `(unique, 0x10002a5b, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1381 | `0x4e4f0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1382 | `0x4e4f0c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1383 | `0x4e4f10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1384 | `0x4e4f14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3fe66666, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1385 | `0x4e4f18` | **CBRANCH** | `` | `(ram, 0x4e54a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1386 | `0x4e4f1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1387 | `0x4e4f20` | **BRANCH** | `` | `(ram, 0x4e54a4, 1)` | Unconditional jump to target address |
| 1388 | `0x4e4f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1389 | `0x4e4f24` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x4e4f24` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(unique, 0x100014a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x4e4f24` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(unique, 0x100014b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x4e4f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x4e4f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x4e4f34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1395 | `0x4e4f34` | **LOAD** | `(unique, 0x100007c4, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1396 | `0x4e4f34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x4e4f34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x4e4f38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1399 | `0x4e4f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x4e4f40` | **FLOAT_ADD** | `(unique, 0x100007c8, 4)` | `(unique, 0x100007c4, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 1401 | `0x4e4f44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1402 | `0x4e4f44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4e4f44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4e4f44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4e4f44` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4e4f44` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4e4f44` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4e4f44` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4e4f44` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4e4f44` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4e4f44` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4e4f44` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4e4f44` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4e4f44` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4e4f44` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4e4f44` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4e4f44` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4e4f44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4e4f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4e4f44` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4e4f44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4e4f44` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4e4f44` | **PTRSUB** | `(unique, 0x10002beb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1433 | `0x4e4f48` | **CBRANCH** | `` | `(ram, 0x4e4f68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1434 | `0x4e4f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1435 | `0x4e4f54` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1436 | `0x4e4f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1437 | `0x4e4f5c` | **PTRSUB** | `(unique, 0x100014fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x4e4f5c` | **PTRSUB** | `(unique, 0x1000150d, 8)` | `(unique, 0x100014fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x4e4f5c` | **PTRSUB** | `(unique, 0x1000151d, 8)` | `(unique, 0x1000150d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x4e4f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000151d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x4e4f60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 1442 | `0x4e4f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1443 | `0x4e4f64` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4e4f64` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4e4f64` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4e4f64` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4e4f64` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4e4f64` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4e4f64` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4e4f64` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4e4f64` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4e4f64` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4e4f64` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4e4f64` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4e4f64` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4e4f64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4e4f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4e4f64` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4e4f64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4e4f64` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4e4f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x4e4f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1472 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x4e4f68` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x4e4f6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1500 | `0x4e4f6c` | **PTRSUB** | `(unique, 0x1000153d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x4e4f6c` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(unique, 0x1000153d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x4e4f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000154d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x4e4f70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1504 | `0x4e4f70` | **CBRANCH** | `` | `(ram, 0x4e50f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1505 | `0x4e4f74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1506 | `0x4e4f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x4e4f78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1508 | `0x4e4f78` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x4e4f78` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(unique, 0x1000156d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x4e4f78` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(unique, 0x1000157d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x4e4f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000158d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x4e4f7c` | **INT_ADD** | `(unique, 0x10002bfb, 8)` | `(unique, 0x10002bf3, 8), (const, 0x20, 8)` | Integer addition |
| 1513 | `0x4e4f7c` | **CAST** | `(unique, 0x10002bf3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1514 | `0x4e4f7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002bfb, 8)` | Type cast without changing bit representation |
| 1515 | `0x4e4f80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1516 | `0x4e4f80` | **CBRANCH** | `` | `(ram, 0x4e50ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1517 | `0x4e4f84` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1518 | `0x4e4f84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4e4f84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4e4f84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4e4f84` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4e4f84` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4e4f84` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4e4f84` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4e4f84` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4e4f84` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4e4f84` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4e4f84` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4e4f84` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4e4f84` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4e4f84` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4e4f84` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4e4f84` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4e4f84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4e4f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4e4f84` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4e4f84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4e4f84` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4e4f88` | **BRANCH** | `` | `(ram, 0x4e50f4, 1)` | Unconditional jump to target address |
| 1549 | `0x4e4f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1550 | `0x4e4f8c` | **PTRSUB** | `(unique, 0x100015a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x4e4f8c` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0x100015a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x4e4f8c` | **PTRSUB** | `(unique, 0x100015c5, 8)` | `(unique, 0x100015b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x4e4f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x4e4f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x4e4f9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1556 | `0x4e4f9c` | **LOAD** | `(unique, 0x100007cc, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1557 | `0x4e4f9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x4e4f9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x4e4fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1560 | `0x4e4fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x4e4fa8` | **FLOAT_ADD** | `(unique, 0x100007d0, 4)` | `(unique, 0x100007cc, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 1562 | `0x4e4fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1563 | `0x4e4fac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4e4fac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4e4fac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4e4fac` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4e4fac` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4e4fac` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4e4fac` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4e4fac` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4e4fac` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4e4fac` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4e4fac` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4e4fac` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4e4fac` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4e4fac` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4e4fac` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4e4fac` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4e4fac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4e4fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4e4fac` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4e4fac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4e4fac` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4e4fac` | **PTRSUB** | `(unique, 0x10002bcb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1594 | `0x4e4fb0` | **CBRANCH** | `` | `(ram, 0x4e4fd0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x4e4fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1596 | `0x4e4fbc` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1597 | `0x4e4fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1598 | `0x4e4fc4` | **PTRSUB** | `(unique, 0x100015fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x4e4fc4` | **PTRSUB** | `(unique, 0x1000160d, 8)` | `(unique, 0x100015fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x4e4fc4` | **PTRSUB** | `(unique, 0x1000161d, 8)` | `(unique, 0x1000160d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x4e4fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000161d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x4e4fc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 1603 | `0x4e4fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1604 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4e4fcc` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4e4fcc` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4e4fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x4e4fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1633 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x4e4fd0` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x4e4fd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1661 | `0x4e4fd4` | **PTRSUB** | `(unique, 0x1000163d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x4e4fd4` | **PTRSUB** | `(unique, 0x1000164d, 8)` | `(unique, 0x1000163d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x4e4fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000164d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x4e4fd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1665 | `0x4e4fd8` | **CBRANCH** | `` | `(ram, 0x4e51dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1666 | `0x4e4fdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1667 | `0x4e4fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x4e4fe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1669 | `0x4e4fe0` | **PTRSUB** | `(unique, 0x1000166d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x4e4fe0` | **PTRSUB** | `(unique, 0x1000167d, 8)` | `(unique, 0x1000166d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x4e4fe0` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(unique, 0x1000167d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x4e4fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000168d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x4e4fe4` | **INT_ADD** | `(unique, 0x10002bdb, 8)` | `(unique, 0x10002bd3, 8), (const, 0x20, 8)` | Integer addition |
| 1674 | `0x4e4fe4` | **CAST** | `(unique, 0x10002bd3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1675 | `0x4e4fe4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002bdb, 8)` | Type cast without changing bit representation |
| 1676 | `0x4e4fe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1677 | `0x4e4fe8` | **CBRANCH** | `` | `(ram, 0x4e51d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1678 | `0x4e4fec` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1679 | `0x4e4fec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4e4fec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x4e4fec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4e4fec` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4e4fec` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4e4fec` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4e4fec` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4e4fec` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4e4fec` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4e4fec` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4e4fec` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4e4fec` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4e4fec` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4e4fec` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4e4fec` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4e4fec` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4e4fec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4e4fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4e4fec` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4e4fec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4e4fec` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4e4ff0` | **BRANCH** | `` | `(ram, 0x4e51dc, 1)` | Unconditional jump to target address |
| 1710 | `0x4e5000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1711 | `0x4e5000` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x4e5000` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(unique, 0x100016a5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x4e5000` | **PTRSUB** | `(unique, 0x100016c5, 8)` | `(unique, 0x100016b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x4e5000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x4e5004` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e9884, 8), (unique, 0x10002bc2, 8), (register, 0x5000, 4)` | Direct function call |
| 1716 | `0x4e5004` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1717 | `0x4e5004` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10002bca, 1)` | Direct copy/assignment of a value |
| 1718 | `0x4e5004` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4e5004` | **COPY** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1)` | Direct copy/assignment of a value |
| 1720 | `0x4e5004` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4e5004` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 1722 | `0x4e5004` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4e5004` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 1724 | `0x4e5004` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4e5004` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 1726 | `0x4e5004` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4e5004` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 1728 | `0x4e5004` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4e5004` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 1730 | `0x4e5004` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4e5004` | **COPY** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2)` | Direct copy/assignment of a value |
| 1732 | `0x4e5004` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4e5004` | **COPY** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2)` | Direct copy/assignment of a value |
| 1734 | `0x4e5004` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4e5004` | **COPY** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 1736 | `0x4e5004` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4e5004` | **COPY** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 1738 | `0x4e5004` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4e5004` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 1740 | `0x4e5004` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4e5004` | **COPY** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2)` | Direct copy/assignment of a value |
| 1742 | `0x4e5004` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4e5004` | **COPY** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4)` | Direct copy/assignment of a value |
| 1744 | `0x4e5004` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4e5004` | **COPY** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4)` | Direct copy/assignment of a value |
| 1746 | `0x4e5004` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4e5004` | **COPY** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4)` | Direct copy/assignment of a value |
| 1748 | `0x4e5004` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4e5004` | **COPY** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4)` | Direct copy/assignment of a value |
| 1750 | `0x4e5004` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4e5004` | **COPY** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1)` | Direct copy/assignment of a value |
| 1752 | `0x4e5004` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4e5004` | **COPY** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8)` | Direct copy/assignment of a value |
| 1754 | `0x4e5004` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4e5004` | **COPY** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8)` | Direct copy/assignment of a value |
| 1756 | `0x4e5004` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4e5004` | **COPY** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4)` | Direct copy/assignment of a value |
| 1758 | `0x4e5004` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4e5004` | **COPY** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4)` | Direct copy/assignment of a value |
| 1760 | `0x4e5004` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4e5004` | **COPY** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4)` | Direct copy/assignment of a value |
| 1762 | `0x4e5004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4e5004` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1764 | `0x4e5004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4e5004` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1766 | `0x4e5004` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x4e5004` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 1768 | `0x4e5004` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x4e5004` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1770 | `0x4e5004` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4e5004` | **COPY** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1)` | Direct copy/assignment of a value |
| 1772 | `0x4e5004` | **CAST** | `(unique, 0x10002bc2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1773 | `0x4e5004` | **CAST** | `(unique, 0x10002bca, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 1774 | `0x4e5064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1775 | `0x4e5064` | **PTRSUB** | `(unique, 0x100016dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x4e5064` | **PTRSUB** | `(unique, 0x100016ed, 8)` | `(unique, 0x100016dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x4e5064` | **PTRSUB** | `(unique, 0x100016fd, 8)` | `(unique, 0x100016ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x4e5064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x4e506c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x4e5074` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1781 | `0x4e5074` | **LOAD** | `(unique, 0x100007d4, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1782 | `0x4e5074` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x4e5074` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x4e5078` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1785 | `0x4e5078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x4e5080` | **FLOAT_ADD** | `(unique, 0x100007d8, 4)` | `(unique, 0x100007d4, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 1787 | `0x4e5084` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1788 | `0x4e5084` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4e5084` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4e5084` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4e5084` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4e5084` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4e5084` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4e5084` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4e5084` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4e5084` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4e5084` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4e5084` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4e5084` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4e5084` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4e5084` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4e5084` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4e5084` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4e5084` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4e5084` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4e5084` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4e5084` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4e5084` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4e5084` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4e5084` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4e5084` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4e5084` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4e5084` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4e5084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4e5084` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4e5084` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4e5084` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4e5084` | **PTRSUB** | `(unique, 0x10002b86, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1819 | `0x4e5088` | **CBRANCH** | `` | `(ram, 0x4e509c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1820 | `0x4e508c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1821 | `0x4e5090` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1822 | `0x4e5094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1823 | `0x4e5094` | **PTRSUB** | `(unique, 0x10001735, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x4e5094` | **PTRSUB** | `(unique, 0x10001745, 8)` | `(unique, 0x10001735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x4e5094` | **PTRSUB** | `(unique, 0x10001755, 8)` | `(unique, 0x10001745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x4e5094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001755, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x4e5098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff70, 4)` | Store value to memory address |
| 1828 | `0x4e5098` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4e5098` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4e5098` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4e5098` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4e5098` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4e5098` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4e5098` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4e5098` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4e5098` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4e5098` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4e5098` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4e5098` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4e5098` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4e5098` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4e5098` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4e5098` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4e5098` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4e5098` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4e5098` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4e5098` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4e5098` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4e5098` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4e5098` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4e5098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4e5098` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4e5098` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4e5098` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4e5098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x4e509c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1857 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x4e509c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x4e50a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1885 | `0x4e50a0` | **PTRSUB** | `(unique, 0x10001775, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x4e50a0` | **PTRSUB** | `(unique, 0x10001785, 8)` | `(unique, 0x10001775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x4e50a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001785, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x4e50a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1889 | `0x4e50a4` | **CBRANCH** | `` | `(ram, 0x4e5368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1890 | `0x4e50a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1891 | `0x4e50a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x4e50ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1893 | `0x4e50ac` | **PTRSUB** | `(unique, 0x100017a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x4e50ac` | **PTRSUB** | `(unique, 0x100017b5, 8)` | `(unique, 0x100017a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x4e50ac` | **PTRSUB** | `(unique, 0x100017c5, 8)` | `(unique, 0x100017b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x4e50ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x4e50b0` | **INT_ADD** | `(unique, 0x10002b96, 8)` | `(unique, 0x10002b8e, 8), (const, 0x20, 8)` | Integer addition |
| 1898 | `0x4e50b0` | **CAST** | `(unique, 0x10002b8e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1899 | `0x4e50b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002b96, 8)` | Type cast without changing bit representation |
| 1900 | `0x4e50b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1901 | `0x4e50b4` | **CBRANCH** | `` | `(ram, 0x4e5360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1902 | `0x4e50b8` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1903 | `0x4e50b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4e50b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4e50b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4e50b8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4e50b8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4e50b8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4e50b8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4e50b8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4e50b8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4e50b8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4e50b8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4e50b8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4e50b8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4e50b8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4e50b8` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4e50b8` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4e50b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4e50b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4e50b8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4e50b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4e50b8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4e50bc` | **BRANCH** | `` | `(ram, 0x4e5368, 1)` | Unconditional jump to target address |
| 1934 | `0x4e50ec` | **PTRSUB** | `(unique, 0x100017dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1935 | `0x4e50ec` | **PTRSUB** | `(unique, 0x100017ed, 8)` | `(unique, 0x100017dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x4e50ec` | **PTRSUB** | `(unique, 0x100017fd, 8)` | `(unique, 0x100017ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x4e50ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100017fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x4e50f0` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1939 | `0x4e50f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4e50f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4e50f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4e50f0` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4e50f0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4e50f0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4e50f0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4e50f0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4e50f0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4e50f0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x4e50f0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x4e50f0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4e50f0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4e50f0` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4e50f0` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4e50f0` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4e50f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4e50f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4e50f0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4e50f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4e50f0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4e50f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1970 | `0x4e50f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x4e50f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x4e50f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x4e50f4` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x4e50f8` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10002c03, 8)` | Direct function call |
| 2001 | `0x4e50f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4e50f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4e50f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4e50f8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4e50f8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4e50f8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4e50f8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4e50f8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4e50f8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4e50f8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4e50f8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4e50f8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4e50f8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4e50f8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4e50f8` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4e50f8` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4e50f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4e50f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4e50f8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4e50f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4e50f8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xc84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4e50f8` | **COPY** | `(unique, 0x100028ef, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2032 | `0x4e50f8` | **CAST** | `(unique, 0x10002c03, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2033 | `0x4e5108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2034 | `0x4e5108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2035 | `0x4e510c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2036 | `0x4e510c` | **CBRANCH** | `` | `(ram, 0x4e51a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2037 | `0x4e5110` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2038 | `0x4e5120` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2039 | `0x4e5120` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x4e5120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x4e5120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x4e5120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x4e5120` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x4e5120` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x4e5120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100028ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x4e5124` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2073 | `0x4e5128` | **INT_SEXT** | `(unique, 0x6eb00, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 2074 | `0x4e5128` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000b6f, 8), (const, 0xc68, 8)` | Integer addition |
| 2075 | `0x4e5128` | **INT_MULT** | `(unique, 0x100008d9, 8)` | `(unique, 0x6eb00, 8), (const, 0xfffffffffffff398, 8)` | Integer multiplication |
| 2076 | `0x4e512c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40b8, 4)` | Two's complement negation (unary minus) |
| 2077 | `0x4e5130` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 2078 | `0x4e5134` | **INT_ADD** | `(unique, 0x10001825, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2079 | `0x4e5138` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x1000182d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2080 | `0x4e5138` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2081 | `0x4e5138` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x4e5138` | **MULTIEQUAL** | `(unique, 0x10000b6f, 8)` | `(unique, 0x100008d9, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x4e5138` | **INT_ADD** | `(unique, 0x1000182d, 8)` | `(register, 0x40d8, 8), (unique, 0x10001825, 8)` | Integer addition |
| 2084 | `0x4e513c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10002c0b, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2085 | `0x4e513c` | **CBRANCH** | `` | `(ram, 0x4e514c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2086 | `0x4e513c` | **CAST** | `(unique, 0x10002c0b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 2087 | `0x4e5140` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001835, 8)` | Load value from memory address |
| 2088 | `0x4e5140` | **PTRSUB** | `(unique, 0x10001835, 8)` | `(unique, 0x100028ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x4e5144` | **INT_SUB** | `(unique, 0x10002c14, 8)` | `(unique, 0x10002c0c, 8), (register, 0x4040, 8)` | Integer subtraction |
| 2090 | `0x4e5144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2091 | `0x4e5144` | **CAST** | `(unique, 0x10002c0c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 2092 | `0x4e5144` | **CAST** | `(unique, 0x7ba00, 8)` | `(unique, 0x10002c14, 8)` | Type cast without changing bit representation |
| 2093 | `0x4e5148` | **CBRANCH** | `` | `(ram, 0x4e5160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2094 | `0x4e514c` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2095 | `0x4e5150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x56900, 4), (register, 0x40d8, 4)` | Integer equality comparison (==) |
| 2096 | `0x4e5150` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2097 | `0x4e5158` | **CBRANCH** | `` | `(ram, 0x4e5138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2098 | `0x4e5160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2099 | `0x4e5168` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 2100 | `0x4e516c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2101 | `0x4e516c` | **PTRSUB** | `(unique, 0x1000183d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x4e516c` | **PTRSUB** | `(unique, 0x1000184d, 8)` | `(unique, 0x1000183d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x4e516c` | **PTRSUB** | `(unique, 0x1000185d, 8)` | `(unique, 0x1000184d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x4e516c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000185d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x4e5170` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x4e5170` | **PTRSUB** | `(unique, 0x10001885, 8)` | `(unique, 0x10001875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x4e5170` | **PTRSUB** | `(unique, 0x10001895, 8)` | `(unique, 0x10001885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x4e5170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001895, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x4e5174` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x4e5178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2111 | `0x4e517c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2112 | `0x4e517c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000292b, 8), (unique, 0x10002933, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x4e517c` | **COPY** | `(unique, 0x1000292b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2114 | `0x4e517c` | **COPY** | `(unique, 0x10002933, 8)` | `(unique, 0x10002c1c, 8)` | Direct copy/assignment of a value |
| 2115 | `0x4e517c` | **CAST** | `(unique, 0x10002c1c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2116 | `0x4e5180` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002703, 8)` | Load value from memory address |
| 2117 | `0x4e5180` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2118 | `0x4e5180` | **PTRSUB** | `(unique, 0x100018b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x4e5180` | **PTRSUB** | `(unique, 0x100018bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x4e5180` | **PTRSUB** | `(unique, 0x100018cd, 8)` | `(unique, 0x100018bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x4e5180` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x4e5180` | **PTRSUB** | `(unique, 0x100025bf, 8)` | `(unique, 0x100018b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x4e5180` | **PTRSUB** | `(unique, 0x10002703, 8)` | `(unique, 0x100025bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2124 | `0x4e5184` | **LOAD** | `(unique, 0x100007dc, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2125 | `0x4e5184` | **PTRSUB** | `(unique, 0x100018e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x4e5184` | **PTRSUB** | `(unique, 0x100018f5, 8)` | `(unique, 0x100018e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x4e5184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x4e5188` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x40d8, 4)` | Integer addition |
| 2129 | `0x4e5188` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2130 | `0x4e518c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2131 | `0x4e5190` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a340, 8), (unique, 0x7ba00, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 2132 | `0x4e5190` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4e5190` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4e5190` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x4e5190` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4e5190` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4e5190` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4e5190` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4e5190` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4e5190` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4e5190` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4e5190` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x4e5190` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4e5190` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x4e5190` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4e5190` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4e5190` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4e5190` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4e5190` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4e5190` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x4e5190` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4e5190` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x4e5190` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4e5190` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x4e5190` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4e5190` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x4e5190` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4e5190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x4e5190` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4e5190` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4e5190` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4e5194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x40d8, 4)` | Integer inequality comparison (!=) |
| 2163 | `0x4e5198` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40a8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 2164 | `0x4e519c` | **CBRANCH** | `` | `(ram, 0x4e5120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2165 | `0x4e51a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2166 | `0x4e51a0` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2167 | `0x4e51a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x4e51a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x4e51a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x4e51a0` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x4e51a0` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x5a100, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x4e51a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x4e51a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x4e51a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x4e51a4` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x4e51a8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 2229 | `0x4e51ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 2230 | `0x4e51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x4e51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x4e51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x4e51ac` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2234 | `0x4e51ac` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x4e51ac` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x4e51ac` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x4e51ac` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x4e51ac` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x4e51ac` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x4e51ac` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x4e51ac` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x4e51ac` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x4e51ac` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x4e51ac` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x4e51ac` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x4e51ac` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x4e51ac` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x4e51ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x4e51ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x4e51ac` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x4e51ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x4e51ac` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4e51ac` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x4e51ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x4e51c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 2291 | `0x4e51c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 2292 | `0x4e51c4` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4e51c4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4e51c4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4e51c4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4e51c4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4e51c4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4e51c4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4e51c4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4e51c4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4e51c4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4e51c4` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4e51c4` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4e51c4` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4e51c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4e51c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4e51c4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4e51c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4e51c4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4e51c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x4e51c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2321 | `0x4e51c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x4e51d4` | **PTRSUB** | `(unique, 0x10001925, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x4e51d4` | **PTRSUB** | `(unique, 0x10001935, 8)` | `(unique, 0x10001925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x4e51d4` | **PTRSUB** | `(unique, 0x10001945, 8)` | `(unique, 0x10001935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x4e51d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001945, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x4e51d8` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2327 | `0x4e51d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4e51d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4e51d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4e51d8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4e51d8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4e51d8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4e51d8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4e51d8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4e51d8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4e51d8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4e51d8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4e51d8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4e51d8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4e51d8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4e51d8` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4e51d8` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4e51d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4e51d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4e51d8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4e51d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4e51d8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xc24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4e51dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2358 | `0x4e51dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x4e51dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x4e51dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x4e51dc` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x4e51e0` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10002be3, 8)` | Direct function call |
| 2389 | `0x4e51e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4e51e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4e51e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4e51e0` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4e51e0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4e51e0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4e51e0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4e51e0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4e51e0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4e51e0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4e51e0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4e51e0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4e51e0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4e51e0` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4e51e0` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x4e51e0` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4e51e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4e51e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4e51e0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4e51e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4e51e0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4e51e0` | **CAST** | `(unique, 0x10002be3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2420 | `0x4e51e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x4e51e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x4e51e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x4e51e4` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x4e51e4` | **COPY** | `(unique, 0x100028f7, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2451 | `0x4e51f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2452 | `0x4e51f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x4e51fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2454 | `0x4e51fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x4e5208` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 2456 | `0x4e520c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2457 | `0x4e520c` | **CBRANCH** | `` | `(ram, 0x4e529c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2458 | `0x4e521c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2459 | `0x4e521c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x4e521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x4e521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x4e521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x4e521c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x4e521c` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x5a100, 1), (unique, 0x4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x4e521c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100028f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2492 | `0x4e5220` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2493 | `0x4e5224` | **INT_SEXT** | `(unique, 0x6eb00, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 2494 | `0x4e5224` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000b7c, 8), (const, 0xc68, 8)` | Integer addition |
| 2495 | `0x4e5224` | **INT_MULT** | `(unique, 0x1000091d, 8)` | `(unique, 0x6eb00, 8), (const, 0xfffffffffffff398, 8)` | Integer multiplication |
| 2496 | `0x4e5228` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40b8, 4)` | Two's complement negation (unary minus) |
| 2497 | `0x4e522c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 2498 | `0x4e5230` | **INT_ADD** | `(unique, 0x10001975, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2499 | `0x4e5234` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x1000197d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2500 | `0x4e5234` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2501 | `0x4e5234` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x4e5234` | **MULTIEQUAL** | `(unique, 0x10000b7c, 8)` | `(unique, 0x1000091d, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x4e5234` | **INT_ADD** | `(unique, 0x1000197d, 8)` | `(register, 0x40d8, 8), (unique, 0x10001975, 8)` | Integer addition |
| 2504 | `0x4e5238` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10002c24, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2505 | `0x4e5238` | **CBRANCH** | `` | `(ram, 0x4e5248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2506 | `0x4e5238` | **CAST** | `(unique, 0x10002c24, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 2507 | `0x4e523c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001985, 8)` | Load value from memory address |
| 2508 | `0x4e523c` | **PTRSUB** | `(unique, 0x10001985, 8)` | `(unique, 0x100028f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2509 | `0x4e5240` | **INT_SUB** | `(unique, 0x10002c2d, 8)` | `(unique, 0x10002c25, 8), (register, 0x4040, 8)` | Integer subtraction |
| 2510 | `0x4e5240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2511 | `0x4e5240` | **CAST** | `(unique, 0x10002c25, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 2512 | `0x4e5240` | **CAST** | `(unique, 0x7ba00, 8)` | `(unique, 0x10002c2d, 8)` | Type cast without changing bit representation |
| 2513 | `0x4e5244` | **CBRANCH** | `` | `(ram, 0x4e525c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2514 | `0x4e5248` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2515 | `0x4e524c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x56900, 4), (register, 0x40d8, 4)` | Integer equality comparison (==) |
| 2516 | `0x4e524c` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2517 | `0x4e5254` | **CBRANCH** | `` | `(ram, 0x4e5234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2518 | `0x4e525c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2519 | `0x4e5264` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 2520 | `0x4e5268` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2521 | `0x4e5268` | **PTRSUB** | `(unique, 0x1000198d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2522 | `0x4e5268` | **PTRSUB** | `(unique, 0x1000199d, 8)` | `(unique, 0x1000198d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x4e5268` | **PTRSUB** | `(unique, 0x100019ad, 8)` | `(unique, 0x1000199d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x4e5268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2525 | `0x4e526c` | **PTRSUB** | `(unique, 0x100019c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x4e526c` | **PTRSUB** | `(unique, 0x100019d5, 8)` | `(unique, 0x100019c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x4e526c` | **PTRSUB** | `(unique, 0x100019e5, 8)` | `(unique, 0x100019d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2528 | `0x4e526c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100019e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x4e5270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2530 | `0x4e5274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2531 | `0x4e5278` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2532 | `0x4e5278` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000293b, 8), (unique, 0x10002943, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x4e5278` | **COPY** | `(unique, 0x1000293b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2534 | `0x4e5278` | **COPY** | `(unique, 0x10002943, 8)` | `(unique, 0x10002c35, 8)` | Direct copy/assignment of a value |
| 2535 | `0x4e5278` | **CAST** | `(unique, 0x10002c35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2536 | `0x4e527c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000270b, 8)` | Load value from memory address |
| 2537 | `0x4e527c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2538 | `0x4e527c` | **PTRSUB** | `(unique, 0x10001a05, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x4e527c` | **PTRSUB** | `(unique, 0x10001a0d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x4e527c` | **PTRSUB** | `(unique, 0x10001a1d, 8)` | `(unique, 0x10001a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2541 | `0x4e527c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001a1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x4e527c` | **PTRSUB** | `(unique, 0x100025c7, 8)` | `(unique, 0x10001a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x4e527c` | **PTRSUB** | `(unique, 0x1000270b, 8)` | `(unique, 0x100025c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x4e5280` | **LOAD** | `(unique, 0x100007e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2545 | `0x4e5280` | **PTRSUB** | `(unique, 0x10001a35, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x4e5280` | **PTRSUB** | `(unique, 0x10001a45, 8)` | `(unique, 0x10001a35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2547 | `0x4e5280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x4e5284` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x40d8, 4)` | Integer addition |
| 2549 | `0x4e5284` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2550 | `0x4e5288` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2551 | `0x4e528c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a340, 8), (unique, 0x7ba00, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 2552 | `0x4e528c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4e528c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4e528c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4e528c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4e528c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4e528c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4e528c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4e528c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4e528c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4e528c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4e528c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4e528c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4e528c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4e528c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4e528c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x4e528c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x4e528c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x4e528c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x4e528c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x4e528c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x4e528c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x4e528c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4e528c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4e528c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4e528c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4e528c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4e528c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4e528c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4e528c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4e528c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4e5290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x40d8, 4)` | Integer inequality comparison (!=) |
| 2583 | `0x4e5294` | **INT_OR** | `(unique, 0x10002c3d, 1)` | `(register, 0x40a8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 2584 | `0x4e5294` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10002c3d, 1)` | Type cast without changing bit representation |
| 2585 | `0x4e5298` | **CBRANCH** | `` | `(ram, 0x4e521c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2586 | `0x4e529c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2587 | `0x4e529c` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2588 | `0x4e529c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x4e529c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x4e529c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x4e529c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x4e529c` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x4f00, 1), (unique, 0x5a100, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x4e52a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2620 | `0x4e52a0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2621 | `0x4e52b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2622 | `0x4e52b0` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x4e52b0` | **PTRSUB** | `(unique, 0x10001a75, 8)` | `(unique, 0x10001a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x4e52b0` | **PTRSUB** | `(unique, 0x10001a85, 8)` | `(unique, 0x10001a75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x4e52b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a85, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2626 | `0x4e52b4` | **PTRSUB** | `(unique, 0x10001a9d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2627 | `0x4e52b4` | **PTRSUB** | `(unique, 0x10001aad, 8)` | `(unique, 0x10001a9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2628 | `0x4e52b4` | **PTRSUB** | `(unique, 0x10001abd, 8)` | `(unique, 0x10001aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x4e52b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001abd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x4e52c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x4e52c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2632 | `0x4e52c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2633 | `0x4e52c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000295b, 8), (unique, 0x10002963, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x4e52c8` | **COPY** | `(unique, 0x1000295b, 8)` | `(unique, 0x10002c3e, 8)` | Direct copy/assignment of a value |
| 2635 | `0x4e52c8` | **COPY** | `(unique, 0x10002963, 8)` | `(unique, 0x10002c46, 8)` | Direct copy/assignment of a value |
| 2636 | `0x4e52c8` | **CAST** | `(unique, 0x10002c3e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2637 | `0x4e52c8` | **CAST** | `(unique, 0x10002c46, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2638 | `0x4e52d0` | **LOAD** | `(unique, 0x10000bbc, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 2639 | `0x4e52dc` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x8, 4)...` | Direct function call |
| 2640 | `0x4e52dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4e52dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4e52dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4e52dc` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4e52dc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4e52dc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4e52dc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4e52dc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4e52dc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4e52dc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4e52dc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4e52dc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4e52dc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4e52dc` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4e52dc` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4e52dc` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4e52dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4e52dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4e52dc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4e52dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4e52dc` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4e52dc` | **CAST** | `(unique, 0x10002c4e, 12)` | `(unique, 0x10000bbc, 12)` | Type cast without changing bit representation |
| 2671 | `0x4e52f4` | **PTRADD** | `(unique, 0x10001add, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2672 | `0x4e52f4` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10001add, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2673 | `0x4e52fc` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x10002c5a, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 2674 | `0x4e52fc` | **CAST** | `(unique, 0x10002c5a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2675 | `0x4e5300` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000965, 4), (const, 0x38e38e39, 4)` | Integer multiplication |
| 2676 | `0x4e5308` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10002c62, 4)` | Sign-extend integer to a larger bit-width |
| 2677 | `0x4e5308` | **SUBPIECE** | `(unique, 0x10000965, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2678 | `0x4e5308` | **CAST** | `(unique, 0x10002c62, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2679 | `0x4e530c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2680 | `0x4e530c` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2681 | `0x4e530c` | **PTRADD** | `(unique, 0x100023ed, 8)` | `(unique, 0x10000c75, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2682 | `0x4e530c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100023ed, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x4e5314` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 2684 | `0x4e5314` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 2685 | `0x4e5314` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2686 | `0x4e5318` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 2687 | `0x4e5318` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4e5318` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4e5318` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4e5318` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4e5318` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4e5318` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4e5318` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4e5318` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4e5318` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4e5318` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4e5318` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4e5318` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4e5318` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4e5318` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4e5318` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4e5318` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4e5318` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4e5318` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4e5318` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4e5318` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4e5318` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4e5318` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4e5318` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4e5318` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x4e5318` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x4e5318` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x4e5318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x4e5318` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x4e5318` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x4e5318` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4e531c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2718 | `0x4e531c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x4e5320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2720 | `0x4e5320` | **CBRANCH** | `` | `(ram, 0x4e5340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2721 | `0x4e5324` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10002c66, 8)` | Direct function call |
| 2722 | `0x4e5324` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4e5324` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4e5324` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4e5324` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4e5324` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4e5324` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4e5324` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4e5324` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4e5324` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4e5324` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4e5324` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4e5324` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4e5324` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4e5324` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4e5324` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4e5324` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4e5324` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4e5324` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4e5324` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4e5324` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4e5324` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4e5324` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4e5324` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4e5324` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4e5324` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4e5324` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4e5324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4e5324` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4e5324` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4e5324` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4e5324` | **CAST** | `(unique, 0x10002c66, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2753 | `0x4e5328` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2754 | `0x4e532c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2755 | `0x4e532c` | **CBRANCH** | `` | `(ram, 0x4e533c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2756 | `0x4e5330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100027d5, 8)` | Load value from memory address |
| 2757 | `0x4e5330` | **PTRSUB** | `(unique, 0x10001afd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2758 | `0x4e5330` | **PTRSUB** | `(unique, 0x100025cf, 8)` | `(unique, 0x10001afd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x4e5330` | **PTRSUB** | `(unique, 0x10002713, 8)` | `(unique, 0x100025cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x4e5330` | **PTRSUB** | `(unique, 0x100027d5, 8)` | `(unique, 0x10002713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x4e5334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2762 | `0x4e5334` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2763 | `0x4e5338` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 2764 | `0x4e5338` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4e5338` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4e5338` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4e5338` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4e5338` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4e5338` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4e5338` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4e5338` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4e5338` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4e5338` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4e5338` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x4e5338` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4e5338` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4e5338` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4e5338` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x4e5338` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x4e5338` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x4e5338` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x4e5338` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x4e5338` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x4e5338` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x4e5338` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x4e5338` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x4e5338` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4e5338` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4e5338` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4e5338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4e5338` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4e5338` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4e5338` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4e533c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 2795 | `0x4e533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x4e533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x4e533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x4e533c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x4e533c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x4e533c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x4e533c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x4e533c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x4e533c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x4e533c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x4e533c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x4e533c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x4e533c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x4e533c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x4e533c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x4e533c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x4e533c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x4e533c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x4e533c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x4e533c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x4e533c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x4e533c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x4e533c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x4e533c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x4e533c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x4e533c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x4e533c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x4e533c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x4e533c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x4e533c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4e533c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x4e5340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2853 | `0x4e5340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x4e5340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x4e5340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x4e5340` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x4e5340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 2884 | `0x4e5348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2885 | `0x4e5348` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4e5348` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4e5348` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4e5348` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4e5348` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4e5348` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4e5348` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4e5348` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4e5348` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4e5348` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4e5348` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4e5348` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4e5348` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4e5348` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4e5348` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4e5348` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4e5348` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4e5348` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4e5348` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4e5348` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4e5348` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4e5348` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4e5348` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4e5348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4e5348` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4e5348` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4e5348` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4e5348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x4e534c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 2914 | `0x4e5350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 2915 | `0x4e5350` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24900, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x4e5350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x4e5350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x4e5350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x4e5350` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x4e5350` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x4e5350` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x4e5350` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x4e5350` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x4e5350` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x4e5350` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x4e5350` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x4e5350` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x4e5350` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x4e5350` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x4e5350` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x4e5350` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x4e5350` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x4e5350` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x4e5350` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x4e5350` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x4e5350` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x4e5350` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x4e5350` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x4e5350` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x4e5350` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x4e5350` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x4e5350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x4e5350` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x4e5350` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x4e5350` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4e5350` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x4e5350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x4e5354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2975 | `0x4e5354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 2976 | `0x4e5360` | **PTRSUB** | `(unique, 0x10001b25, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2977 | `0x4e5360` | **PTRSUB** | `(unique, 0x10001b35, 8)` | `(unique, 0x10001b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2978 | `0x4e5360` | **PTRSUB** | `(unique, 0x10001b45, 8)` | `(unique, 0x10001b35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2979 | `0x4e5360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x4e5364` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2981 | `0x4e5364` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4e5364` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4e5364` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4e5364` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4e5364` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4e5364` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4e5364` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4e5364` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4e5364` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4e5364` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4e5364` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4e5364` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4e5364` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4e5364` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4e5364` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4e5364` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4e5364` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x4e5364` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x4e5364` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x4e5364` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x4e5364` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x4e5364` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x4e5364` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x4e5364` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x4e5364` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x4e5364` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x4e5364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x4e5364` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x4e5364` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4e5364` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4e5368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 3012 | `0x4e5368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x4e5368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x4e5368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x4e5368` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x4e536c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10002b9e, 8)` | Direct function call |
| 3043 | `0x4e536c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4e536c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4e536c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4e536c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4e536c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4e536c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4e536c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4e536c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4e536c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4e536c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4e536c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4e536c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4e536c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4e536c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4e536c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4e536c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4e536c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4e536c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4e536c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4e536c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4e536c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4e536c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4e536c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4e536c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4e536c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4e536c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x4e536c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4e536c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x4e536c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x4e536c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x4e536c` | **CAST** | `(unique, 0x10002b9e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3074 | `0x4e5370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3075 | `0x4e5370` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3076 | `0x4e5374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 3077 | `0x4e5380` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3078 | `0x4e5380` | **PTRSUB** | `(unique, 0x10001b5d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x4e5380` | **PTRSUB** | `(unique, 0x10001b6d, 8)` | `(unique, 0x10001b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3080 | `0x4e5380` | **PTRSUB** | `(unique, 0x10001b7d, 8)` | `(unique, 0x10001b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3081 | `0x4e5380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b7d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3082 | `0x4e5384` | **PTRSUB** | `(unique, 0x10001b95, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3083 | `0x4e5384` | **PTRSUB** | `(unique, 0x10001ba5, 8)` | `(unique, 0x10001b95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3084 | `0x4e5384` | **PTRSUB** | `(unique, 0x10001bb5, 8)` | `(unique, 0x10001ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x4e5384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001bb5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x4e5388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3087 | `0x4e538c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3088 | `0x4e5390` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3089 | `0x4e5390` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000294b, 8), (unique, 0x10002953, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x4e5390` | **COPY** | `(unique, 0x1000294b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3091 | `0x4e5390` | **COPY** | `(unique, 0x10002953, 8)` | `(unique, 0x10002ba6, 8)` | Direct copy/assignment of a value |
| 3092 | `0x4e5390` | **CAST** | `(unique, 0x10002ba6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3093 | `0x4e5394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000271b, 8)` | Load value from memory address |
| 3094 | `0x4e5394` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3095 | `0x4e5394` | **PTRSUB** | `(unique, 0x10001bd5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3096 | `0x4e5394` | **PTRSUB** | `(unique, 0x10001bdd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3097 | `0x4e5394` | **PTRSUB** | `(unique, 0x10001bed, 8)` | `(unique, 0x10001bdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x4e5394` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001bed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3099 | `0x4e5394` | **PTRSUB** | `(unique, 0x100025d7, 8)` | `(unique, 0x10001bd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3100 | `0x4e5394` | **PTRSUB** | `(unique, 0x1000271b, 8)` | `(unique, 0x100025d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x4e5398` | **LOAD** | `(unique, 0x100007ec, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3102 | `0x4e5398` | **PTRSUB** | `(unique, 0x10001c05, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x4e5398` | **PTRSUB** | `(unique, 0x10001c15, 8)` | `(unique, 0x10001c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x4e5398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x4e539c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a340, 8), (register, 0x4010, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 3106 | `0x4e539c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4e539c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4e539c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4e539c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4e539c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4e539c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4e539c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4e539c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4e539c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4e539c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4e539c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4e539c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4e539c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4e539c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4e539c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4e539c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4e539c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4e539c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4e539c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4e539c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4e539c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4e539c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4e539c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4e539c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4e539c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4e539c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4e539c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4e539c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4e539c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4e539c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4e53a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3137 | `0x4e53a0` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3138 | `0x4e53b8` | **PTRADD** | `(unique, 0x10001c2d, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 3139 | `0x4e53b8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10001c2d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x4e53c0` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x10002bae, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 3141 | `0x4e53c0` | **CAST** | `(unique, 0x10002bae, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 3142 | `0x4e53c4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000985, 4), (const, 0x38e38e39, 4)` | Integer multiplication |
| 3143 | `0x4e53cc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10002bb6, 4)` | Sign-extend integer to a larger bit-width |
| 3144 | `0x4e53cc` | **SUBPIECE** | `(unique, 0x10000985, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3145 | `0x4e53cc` | **CAST** | `(unique, 0x10002bb6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3146 | `0x4e53d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3147 | `0x4e53d0` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 3148 | `0x4e53d0` | **PTRADD** | `(unique, 0x100023fd, 8)` | `(unique, 0x10000c85, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 3149 | `0x4e53d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100023fd, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 3150 | `0x4e53d8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 3151 | `0x4e53d8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 3152 | `0x4e53d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3153 | `0x4e53dc` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 3154 | `0x4e53dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4e53dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4e53dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4e53dc` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4e53dc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4e53dc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4e53dc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4e53dc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4e53dc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4e53dc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4e53dc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4e53dc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x4e53dc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x4e53dc` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x4e53dc` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4e53dc` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4e53dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x4e53dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x4e53dc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x4e53dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4e53dc` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4e53e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3185 | `0x4e53e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x4e53e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3187 | `0x4e53e4` | **CBRANCH** | `` | `(ram, 0x4e5404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3188 | `0x4e53e8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10002bba, 8)` | Direct function call |
| 3189 | `0x4e53e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x4e53e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x4e53e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x4e53e8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x4e53e8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x4e53e8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x4e53e8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x4e53e8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x4e53e8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x4e53e8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x4e53e8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x4e53e8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x4e53e8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x4e53e8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x4e53e8` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x4e53e8` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x4e53e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x4e53e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x4e53e8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x4e53e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x4e53e8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x4e53e8` | **CAST** | `(unique, 0x10002bba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3220 | `0x4e53ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 3221 | `0x4e53f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3222 | `0x4e53f0` | **CBRANCH** | `` | `(ram, 0x4e5400, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3223 | `0x4e53f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100027dd, 8)` | Load value from memory address |
| 3224 | `0x4e53f4` | **PTRSUB** | `(unique, 0x10001c4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3225 | `0x4e53f4` | **PTRSUB** | `(unique, 0x100025df, 8)` | `(unique, 0x10001c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3226 | `0x4e53f4` | **PTRSUB** | `(unique, 0x10002723, 8)` | `(unique, 0x100025df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3227 | `0x4e53f4` | **PTRSUB** | `(unique, 0x100027dd, 8)` | `(unique, 0x10002723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3228 | `0x4e53f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3229 | `0x4e53f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3230 | `0x4e53fc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 3231 | `0x4e53fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x4e53fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4e53fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x4e53fc` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x4e53fc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x4e53fc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x4e53fc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x4e53fc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x4e53fc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x4e53fc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x4e53fc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x4e53fc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4e53fc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x4e53fc` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4e53fc` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x4e53fc` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x4e53fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x4e53fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x4e53fc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x4e53fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x4e53fc` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x4e5400` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 3262 | `0x4e5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x4e5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x4e5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x4e5400` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x4e5400` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x4e5400` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x4e5400` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x4e5400` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x4e5400` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x4e5400` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x4e5400` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x4e5400` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x4e5400` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x4e5400` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x4e5400` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x4e5400` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x4e5400` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x4e5400` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x4e5400` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x4e5400` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x4e5400` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x4e5400` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x4e5400` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x4e5400` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x4e5400` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x4e5400` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x4e5400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x4e5400` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x4e5400` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x4e5400` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x4e5400` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x4e5404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3320 | `0x4e5404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x4e5404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x4e5404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x4e5404` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x4e5404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x4e5408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3352 | `0x4e5408` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x4e5408` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x4e5408` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x4e5408` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x4e5408` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x4e5408` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x4e5408` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x4e5408` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x4e5408` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x4e5408` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x4e5408` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x4e5408` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x4e5408` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x4e5408` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x4e5408` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x4e5408` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x4e5408` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x4e5408` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x4e5408` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x4e5408` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x4e5408` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x4e5408` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x4e5408` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x4e5408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x4e5408` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x4e5408` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x4e5408` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x4e5408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x4e5414` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 3381 | `0x4e5418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3382 | `0x4e5418` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x4e5418` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x4e5418` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x4e5418` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x4e5418` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x4e5418` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x4e5418` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4e5418` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x4e5418` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x4e5418` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x4e5418` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x4e5418` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x4e5418` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x4e5418` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x4e5418` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x4e5418` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x4e5418` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x4e5418` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x4e5418` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x4e5418` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x4e5418` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x4e5418` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x4e5418` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x4e5418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x4e5418` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x4e5418` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x4e5418` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x4e5418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x4e5428` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000ce5, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 3411 | `0x4e5428` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x4e5428` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4e5428` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4e5428` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x4e5428` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4e5428` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4e5428` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4e5428` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4e5428` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4e5428` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4e5428` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4e5428` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4e5428` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x4e5428` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x4e5428` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4e5428` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4e5428` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4e5428` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4e5428` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4e5428` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4e5428` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x4e5428` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x4e5428` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x4e5428` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x4e5428` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4e5428` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4e5428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4e5428` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4e5428` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4e5428` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4e5428` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3442 | `0x4e542c` | **BRANCH** | `` | `(ram, 0x4e609c, 1)` | Unconditional jump to target address |
| 3443 | `0x4e549c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3444 | `0x4e549c` | **CBRANCH** | `` | `(ram, 0x4e4e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3445 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x4e54a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x4e54a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3457 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x4e54a0` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x4e54a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 3485 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x4e54a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x4e54a4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x4e54a4` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x4e54a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3525 | `0x4e54a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 3526 | `0x4e54ac` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10002a67, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 3527 | `0x4e54ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3528 | `0x4e54ac` | **CAST** | `(unique, 0x10002a67, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3529 | `0x4e54b4` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | Bitwise AND |
| 3530 | `0x4e54bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 3531 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4e54bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4e54bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4e54bc` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4e54bc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4e54bc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x4e54bc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x4e54bc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x4e54bc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x4e54bc` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4e54bc` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x4e54bc` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x4e54bc` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x4e54bc` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x4e54bc` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x4e54bc` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x4e54bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4e54bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4e54bc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4e54bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4e54bc` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4e54c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3570 | `0x4e54c0` | **CBRANCH** | `` | `(ram, 0x4e54f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3571 | `0x4e54c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 3572 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4e54c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4e54c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4e54c8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4e54c8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4e54c8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4e54c8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4e54c8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4e54c8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4e54c8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4e54c8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4e54c8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4e54c8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4e54c8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4e54c8` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4e54c8` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4e54c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4e54c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x4e54c8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4e54c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x4e54c8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4e54cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3611 | `0x4e54cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 3612 | `0x4e54d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3613 | `0x4e54d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x172, 4)` | Integer inequality comparison (!=) |
| 3614 | `0x4e54e0` | **BOOL_OR** | `(unique, 0x10000b89, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3615 | `0x4e54e4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x24900, 1), (unique, 0x10000b89, 1)` | Bitwise AND |
| 3616 | `0x4e54e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x24900, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3617 | `0x4e54e8` | **CBRANCH** | `` | `(ram, 0x4e54f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3618 | `0x4e54ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4e6150, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xfffffff...` | Direct function call |
| 3619 | `0x4e54ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3620 | `0x4e54ec` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3621 | `0x4e54ec` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4e54ec` | **COPY** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1)` | Direct copy/assignment of a value |
| 3623 | `0x4e54ec` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4e54ec` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 3625 | `0x4e54ec` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4e54ec` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 3627 | `0x4e54ec` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4e54ec` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 3629 | `0x4e54ec` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x4e54ec` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 3631 | `0x4e54ec` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x4e54ec` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 3633 | `0x4e54ec` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x4e54ec` | **COPY** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2)` | Direct copy/assignment of a value |
| 3635 | `0x4e54ec` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x4e54ec` | **COPY** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2)` | Direct copy/assignment of a value |
| 3637 | `0x4e54ec` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x4e54ec` | **COPY** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 3639 | `0x4e54ec` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x4e54ec` | **COPY** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 3641 | `0x4e54ec` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x4e54ec` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 3643 | `0x4e54ec` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x4e54ec` | **COPY** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2)` | Direct copy/assignment of a value |
| 3645 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x4e54ec` | **COPY** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4)` | Direct copy/assignment of a value |
| 3647 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x4e54ec` | **COPY** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4)` | Direct copy/assignment of a value |
| 3649 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x4e54ec` | **COPY** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4)` | Direct copy/assignment of a value |
| 3651 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x4e54ec` | **COPY** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4)` | Direct copy/assignment of a value |
| 3653 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x4e54ec` | **COPY** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1)` | Direct copy/assignment of a value |
| 3655 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x4e54ec` | **COPY** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8)` | Direct copy/assignment of a value |
| 3657 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x4e54ec` | **COPY** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8)` | Direct copy/assignment of a value |
| 3659 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x4e54ec` | **COPY** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4)` | Direct copy/assignment of a value |
| 3661 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4e54ec` | **COPY** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4)` | Direct copy/assignment of a value |
| 3663 | `0x4e54ec` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4e54ec` | **COPY** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4)` | Direct copy/assignment of a value |
| 3665 | `0x4e54ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x4e54ec` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3667 | `0x4e54ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4e54ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3669 | `0x4e54ec` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4e54ec` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 3671 | `0x4e54ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4e54ec` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3673 | `0x4e54ec` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4e54ec` | **COPY** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1)` | Direct copy/assignment of a value |
| 3675 | `0x4e54f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3676 | `0x4e54f0` | **CBRANCH** | `` | `(ram, 0x4e6154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3677 | `0x4e54f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3678 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x4e54f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x4e54f4` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x4e54f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3717 | `0x4e54f8` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10002a90, 4)` | Sign-extend integer to a larger bit-width |
| 3718 | `0x4e54f8` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10002a73, 4)` | Sign-extend integer to a larger bit-width |
| 3719 | `0x4e54f8` | **CAST** | `(unique, 0x10002a73, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 3720 | `0x4e54f8` | **CAST** | `(unique, 0x10002a90, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 3721 | `0x4e5500` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Unsigned integer less-than (<) |
| 3722 | `0x4e5500` | **CBRANCH** | `` | `(ram, 0x4e5650, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3723 | `0x4e5508` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3724 | `0x4e5508` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3725 | `0x4e5508` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 3726 | `0x4e5508` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3727 | `0x4e5514` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xf6f40, 4)` | Bitwise AND |
| 3728 | `0x4e5518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3729 | `0x4e5518` | **CBRANCH** | `` | `(ram, 0x4e5650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3730 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x4e551c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x4e551c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x4e5528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 3769 | `0x4e5528` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986226, 2)` | Zero-extend integer to a larger bit-width |
| 3770 | `0x4e5528` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 3771 | `0x4e552c` | **CBRANCH** | `` | `(ram, 0x4e5564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3772 | `0x4e553c` | **LOAD** | `(unique, 0x100007f0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3773 | `0x4e553c` | **PTRSUB** | `(unique, 0x10001c85, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3774 | `0x4e553c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c85, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 3775 | `0x4e5544` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 3776 | `0x4e5548` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3777 | `0x4e5548` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3778 | `0x4e5548` | **PTRADD** | `(unique, 0x1000240d, 8)` | `(unique, 0x10000d5d, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3779 | `0x4e5548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000240d, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3780 | `0x4e5554` | **CALLOTHER** | `(unique, 0x10002a88, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3781 | `0x4e5554` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 3782 | `0x4e5554` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002a88, 4)` | Type cast without changing bit representation |
| 3783 | `0x4e5558` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 3784 | `0x4e5560` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x100007f0, 4)` | Floating-point less-than |
| 3785 | `0x4e5560` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3786 | `0x4e5570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 3787 | `0x4e5570` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98622a, 2)` | Zero-extend integer to a larger bit-width |
| 3788 | `0x4e5574` | **CBRANCH** | `` | `(ram, 0x4e55ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3789 | `0x4e5584` | **LOAD** | `(unique, 0x100007f4, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3790 | `0x4e5584` | **PTRSUB** | `(unique, 0x10001ca5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3791 | `0x4e5584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ca5, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 3792 | `0x4e558c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 3793 | `0x4e5590` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3794 | `0x4e5590` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3795 | `0x4e5590` | **PTRADD** | `(unique, 0x1000241d, 8)` | `(unique, 0x10000d4d, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3796 | `0x4e5590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000241d, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 3797 | `0x4e559c` | **CALLOTHER** | `(unique, 0x10002a8c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3798 | `0x4e559c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 3799 | `0x4e559c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002a8c, 4)` | Type cast without changing bit representation |
| 3800 | `0x4e55a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 3801 | `0x4e55a8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x100007f4, 4)` | Floating-point less-than |
| 3802 | `0x4e55a8` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3803 | `0x4e55b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 3804 | `0x4e55b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98622e, 2)` | Zero-extend integer to a larger bit-width |
| 3805 | `0x4e55bc` | **CBRANCH** | `` | `(ram, 0x4e55d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3806 | `0x4e55c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 3807 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4e55c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4e55c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4e55c4` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4e55c4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4e55c4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4e55c4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4e55c4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4e55c4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4e55c4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4e55c4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4e55c4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4e55c4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4e55c4` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4e55c4` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4e55c4` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4e55c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4e55c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x4e55c4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x4e55c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4e55c4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4e55c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3846 | `0x4e55c8` | **PTRSUB** | `(unique, 0x10001cc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3847 | `0x4e55c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cc5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3848 | `0x4e55cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cdd, 8)` | Load value from memory address |
| 3849 | `0x4e55cc` | **PTRSUB** | `(unique, 0x10001cdd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3850 | `0x4e55d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3851 | `0x4e55d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3852 | `0x4e55d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3853 | `0x4e55d4` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3854 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x4e55d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x4e55d8` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x4e55e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 3893 | `0x4e55e4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986230, 2)` | Zero-extend integer to a larger bit-width |
| 3894 | `0x4e55e8` | **CBRANCH** | `` | `(ram, 0x4e560c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3895 | `0x4e55ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 3896 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x4e55ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x4e55ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x4e55ec` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x4e55ec` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x4e55ec` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x4e55ec` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x4e55ec` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x4e55ec` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x4e55ec` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4e55ec` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x4e55ec` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x4e55ec` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x4e55ec` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x4e55ec` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x4e55ec` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x4e55ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x4e55ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4e55ec` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4e55ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x4e55ec` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x4e55f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3935 | `0x4e55f4` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3936 | `0x4e55f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efe0, 8)` | Direct function call |
| 3937 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4e55f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x4e55f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x4e55f8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x4e55f8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x4e55f8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x4e55f8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x4e55f8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x4e55f8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x4e55f8` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x4e55f8` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x4e55f8` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x4e55f8` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x4e55f8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x4e55f8` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x4e55f8` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x4e55f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x4e55f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x4e55f8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x4e55f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x4e55f8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x4e55fc` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3976 | `0x4e5600` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319d80, 8)` | Direct function call |
| 3977 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x4e5600` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x4e5600` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x4e5600` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x4e5600` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x4e5600` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x4e5600` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x4e5600` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x4e5600` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x4e5600` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x4e5600` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x4e5600` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x4e5600` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x4e5600` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x4e5600` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x4e5600` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x4e5600` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x4e5600` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x4e5600` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x4e5600` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x4e5600` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4e5600` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4e5600` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4e5600` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x4e5600` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x4e5600` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x4e5600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x4e5600` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x4e5600` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x4e5600` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x4e5608` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4016 | `0x4e5608` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4017 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x4e560c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x4e560c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x4e5610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x172, 4)` | Integer equality comparison (==) |
| 4056 | `0x4e5614` | **CBRANCH** | `` | `(ram, 0x4e5628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4057 | `0x4e5618` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4058 | `0x4e5618` | **PTRSUB** | `(unique, 0x10001ce5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4059 | `0x4e5618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ce5, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4060 | `0x4e561c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 4061 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4e561c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4e561c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4e561c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4e561c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4e561c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4e561c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4e561c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x4e561c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x4e561c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x4e561c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x4e561c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x4e561c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x4e561c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4e561c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4e561c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4e561c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4e561c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4e561c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4e561c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4e561c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4e561c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4e561c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4e561c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x4e561c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x4e561c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x4e561c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x4e561c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x4e561c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x4e561c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x4e5624` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4100 | `0x4e5624` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4101 | `0x4e5628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4102 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x4e5628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4115 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4116 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x4e5628` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x4e5628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4141 | `0x4e562c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| 4142 | `0x4e5630` | **CBRANCH** | `` | `(ram, 0x4e56d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4143 | `0x4e5634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 4144 | `0x4e5638` | **CBRANCH** | `` | `(ram, 0x4e56e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4145 | `0x4e563c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d05, 8)` | Load value from memory address |
| 4146 | `0x4e563c` | **PTRSUB** | `(unique, 0x10001d05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4147 | `0x4e5644` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 4148 | `0x4e5648` | **CBRANCH** | `` | `(ram, 0x4e56e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4149 | `0x4e564c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4e6150, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xfffffff...` | Direct function call |
| 4150 | `0x4e564c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4151 | `0x4e564c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4152 | `0x4e564c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4e564c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x4e564c` | **COPY** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1)` | Direct copy/assignment of a value |
| 4155 | `0x4e564c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x4e564c` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 4157 | `0x4e564c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x4e564c` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 4159 | `0x4e564c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x4e564c` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 4161 | `0x4e564c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x4e564c` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 4163 | `0x4e564c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x4e564c` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 4165 | `0x4e564c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x4e564c` | **COPY** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2)` | Direct copy/assignment of a value |
| 4167 | `0x4e564c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4e564c` | **COPY** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2)` | Direct copy/assignment of a value |
| 4169 | `0x4e564c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x4e564c` | **COPY** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2)` | Direct copy/assignment of a value |
| 4171 | `0x4e564c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x4e564c` | **COPY** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2)` | Direct copy/assignment of a value |
| 4173 | `0x4e564c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x4e564c` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 4175 | `0x4e564c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x4e564c` | **COPY** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2)` | Direct copy/assignment of a value |
| 4177 | `0x4e564c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x4e564c` | **COPY** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4)` | Direct copy/assignment of a value |
| 4179 | `0x4e564c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x4e564c` | **COPY** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4)` | Direct copy/assignment of a value |
| 4181 | `0x4e564c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x4e564c` | **COPY** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4)` | Direct copy/assignment of a value |
| 4183 | `0x4e564c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x4e564c` | **COPY** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4)` | Direct copy/assignment of a value |
| 4185 | `0x4e564c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x4e564c` | **COPY** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1)` | Direct copy/assignment of a value |
| 4187 | `0x4e564c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x4e564c` | **COPY** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8)` | Direct copy/assignment of a value |
| 4189 | `0x4e564c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x4e564c` | **COPY** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8)` | Direct copy/assignment of a value |
| 4191 | `0x4e564c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x4e564c` | **COPY** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4)` | Direct copy/assignment of a value |
| 4193 | `0x4e564c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x4e564c` | **COPY** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4)` | Direct copy/assignment of a value |
| 4195 | `0x4e564c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x4e564c` | **COPY** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4)` | Direct copy/assignment of a value |
| 4197 | `0x4e564c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x4e564c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4199 | `0x4e564c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x4e564c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4201 | `0x4e564c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x4e564c` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 4203 | `0x4e564c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x4e564c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 4205 | `0x4e564c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x4e564c` | **COPY** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1)` | Direct copy/assignment of a value |
| 4207 | `0x4e565c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 4208 | `0x4e565c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986226, 2)` | Zero-extend integer to a larger bit-width |
| 4209 | `0x4e5660` | **CBRANCH** | `` | `(ram, 0x4e551c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4210 | `0x4e5670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 4211 | `0x4e5670` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98622a, 2)` | Zero-extend integer to a larger bit-width |
| 4212 | `0x4e5674` | **CBRANCH** | `` | `(ram, 0x4e551c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4213 | `0x4e5684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 4214 | `0x4e5684` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986224, 2)` | Zero-extend integer to a larger bit-width |
| 4215 | `0x4e5688` | **CBRANCH** | `` | `(ram, 0x4e551c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4216 | `0x4e568c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 4217 | `0x4e5690` | **CBRANCH** | `` | `(ram, 0x4e5cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4218 | `0x4e5694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x172, 4)` | Integer inequality comparison (!=) |
| 4219 | `0x4e5698` | **CBRANCH** | `` | `(ram, 0x4e551c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4220 | `0x4e56a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10002a6b, 4)` | Sign-extend integer to a larger bit-width |
| 4221 | `0x4e56a4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4222 | `0x4e56a4` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4223 | `0x4e56a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cd5, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4224 | `0x4e56a4` | **CAST** | `(unique, 0x10002a6b, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 4225 | `0x4e56a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100025ef, 8)` | Load value from memory address |
| 4226 | `0x4e56a8` | **PTRSUB** | `(unique, 0x100025ef, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4227 | `0x4e56b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4228 | `0x4e56b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4229 | `0x4e56b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 4230 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x4e56b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x4e56b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x4e56b4` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x4e56b4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x4e56b4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x4e56b4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x4e56b4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x4e56b4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x4e56b4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x4e56b4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x4e56b4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x4e56b4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x4e56b4` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x4e56b4` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x4e56b4` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x4e56b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x4e56b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x4e56b4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x4e56b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x4e56b4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x4e56b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 4269 | `0x4e56bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 4270 | `0x4e56c0` | **CBRANCH** | `` | `(ram, 0x4e5f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4271 | `0x4e56c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4272 | `0x4e56c4` | **PTRADD** | `(unique, 0x100025f7, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 4273 | `0x4e56c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100025f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4274 | `0x4e56cc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x2e, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 4275 | `0x4e56cc` | **CBRANCH** | `` | `(ram, 0x4e5f44, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4276 | `0x4e56d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 4277 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x4e56d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x4e56d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x4e56d4` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x4e56d4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x4e56d4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x4e56d4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x4e56d4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x4e56d4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x4e56d4` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x4e56d4` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x4e56d4` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x4e56d4` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x4e56d4` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x4e56d4` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x4e56d4` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x4e56d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x4e56d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x4e56d4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x4e56d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x4e56d4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x4e56e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4316 | `0x4e56e0` | **CBRANCH** | `` | `(ram, 0x4e6150, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4317 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4327 | `0x4e56e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4328 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4329 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4330 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4331 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4332 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4333 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4335 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x4e56e4` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x4e56f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 4356 | `0x4e56f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98623a, 2)` | Zero-extend integer to a larger bit-width |
| 4357 | `0x4e56f4` | **CBRANCH** | `` | `(ram, 0x4e5734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4358 | `0x4e5704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 4359 | `0x4e5704` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98623c, 2)` | Zero-extend integer to a larger bit-width |
| 4360 | `0x4e5708` | **CBRANCH** | `` | `(ram, 0x4e5734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4361 | `0x4e570c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4362 | `0x4e570c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4363 | `0x4e5710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x15, 1)` | Integer inequality comparison (!=) |
| 4364 | `0x4e5714` | **CBRANCH** | `` | `(ram, 0x4e5734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4365 | `0x4e571c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4366 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4e571c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4e571c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4e571c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4e571c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4e571c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x4e571c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x4e571c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x4e571c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x4e571c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x4e571c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x4e571c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x4e571c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x4e571c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x4e571c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x4e571c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x4e571c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x4e571c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x4e571c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x4e571c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x4e571c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x4e571c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x4e571c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x4e571c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x4e571c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x4e571c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x4e571c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x4e571c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x4e571c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x4e571c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x4e572c` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0x78, 2), (const, ...` | Direct function call |
| 4405 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x4e572c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x4e572c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x4e572c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x4e572c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4e572c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x4e572c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x4e572c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4e572c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4e572c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4e572c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4e572c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x4e572c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x4e572c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x4e572c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x4e572c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x4e572c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x4e572c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x4e572c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4e572c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x4e572c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x4e572c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x4e572c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x4e572c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x4e572c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4e572c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4e572c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4e572c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4e572c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x4e572c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x4e5734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4459 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4463 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4464 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4465 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4466 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4467 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4468 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4469 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4470 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4471 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4472 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4473 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4474 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4475 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4476 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4477 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4478 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4479 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4480 | `0x4e5734` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4481 | `0x4e5738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 4482 | `0x4e5738` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986226, 2)` | Zero-extend integer to a larger bit-width |
| 4483 | `0x4e573c` | **CBRANCH** | `` | `(ram, 0x4e5750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4484 | `0x4e5748` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 4485 | `0x4e574c` | **BRANCH** | `` | `(ram, 0x4e57dc, 1)` | Unconditional jump to target address |
| 4486 | `0x4e5754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 4487 | `0x4e5754` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98622a, 2)` | Zero-extend integer to a larger bit-width |
| 4488 | `0x4e5758` | **CBRANCH** | `` | `(ram, 0x4e576c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4489 | `0x4e5764` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 4490 | `0x4e5768` | **BRANCH** | `` | `(ram, 0x4e57dc, 1)` | Unconditional jump to target address |
| 4491 | `0x4e5780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 4492 | `0x4e5780` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986224, 2)` | Zero-extend integer to a larger bit-width |
| 4493 | `0x4e5784` | **CBRANCH** | `` | `(ram, 0x4e5790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4494 | `0x4e5788` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 4495 | `0x4e578c` | **BRANCH** | `` | `(ram, 0x4e57dc, 1)` | Unconditional jump to target address |
| 4496 | `0x4e5790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 4497 | `0x4e5794` | **CBRANCH** | `` | `(ram, 0x4e57d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4498 | `0x4e5798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x172, 4)` | Integer equality comparison (==) |
| 4499 | `0x4e579c` | **CBRANCH** | `` | `(ram, 0x4e57a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4500 | `0x4e57a0` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 4501 | `0x4e57a4` | **BRANCH** | `` | `(ram, 0x4e57dc, 1)` | Unconditional jump to target address |
| 4502 | `0x4e57b0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4503 | `0x4e57b0` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4504 | `0x4e57b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cdd, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4505 | `0x4e57b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002607, 8)` | Load value from memory address |
| 4506 | `0x4e57b4` | **PTRSUB** | `(unique, 0x10002607, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4507 | `0x4e57bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4508 | `0x4e57bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4509 | `0x4e57c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 4510 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x4e57c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x4e57c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x4e57c0` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x4e57c0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x4e57c0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x4e57c0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x4e57c0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x4e57c0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x4e57c0` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x4e57c0` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x4e57c0` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x4e57c0` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x4e57c0` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x4e57c0` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x4e57c0` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x4e57c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x4e57c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x4e57c0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x4e57c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x4e57c0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x4e57c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 4549 | `0x4e57c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 4550 | `0x4e57cc` | **CBRANCH** | `` | `(ram, 0x4e57d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4551 | `0x4e57d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4552 | `0x4e57d0` | **PTRADD** | `(unique, 0x1000260f, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 4553 | `0x4e57d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000260f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4554 | `0x4e57d4` | **BRANCH** | `` | `(ram, 0x4e57dc, 1)` | Unconditional jump to target address |
| 4555 | `0x4e57d8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4556 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4562 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x4e57d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4574 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4576 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4577 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4578 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4579 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4580 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4581 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4582 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4583 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4584 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4585 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4586 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4587 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4588 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4589 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4592 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4593 | `0x4e57d8` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4594 | `0x4e57dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4595 | `0x4e57dc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4596 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4598 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4599 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4600 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4601 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4602 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4604 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4606 | `0x4e57dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4608 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4609 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4610 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4611 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4612 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4613 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4614 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4615 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4616 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4618 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4621 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4622 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4623 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4624 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4626 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4627 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4628 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4630 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4631 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4632 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4633 | `0x4e57dc` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4634 | `0x4e57dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4635 | `0x4e5800` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 4636 | `0x4e5804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 4637 | `0x4e580c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4638 | `0x4e580c` | **PTRSUB** | `(unique, 0x10001d3d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4639 | `0x4e580c` | **PTRSUB** | `(unique, 0x10001d4d, 8)` | `(unique, 0x10001d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4640 | `0x4e580c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001d4d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4641 | `0x4e5810` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e7098, 8), (unique, 0x4a500, 2), (register, 0x4018, 4)` | Direct function call |
| 4642 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x4e5810` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x4e5810` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x4e5810` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x4e5810` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x4e5810` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x4e5810` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x4e5810` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x4e5810` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x4e5810` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x4e5810` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x4e5810` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x4e5810` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x4e5810` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x4e5810` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x4e5810` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x4e5810` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x4e5810` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x4e5810` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x4e5810` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x4e5810` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x4e5810` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x4e5810` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x4e5810` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x4e5810` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x4e5810` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x4e5810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x4e5810` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x4e5810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x4e5810` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xda2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x4e5814` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4681 | `0x4e5814` | **CBRANCH** | `` | `(ram, 0x4e59dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4682 | `0x4e5818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x4e5818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x4e5818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x95f83c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x986232, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x986238, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x98623a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4694 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x98623c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4695 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4696 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x986242, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4697 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa8225c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4698 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa82260, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4699 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4700 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4701 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa974be, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4702 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa974c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4703 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa974c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4704 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa974d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4705 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4706 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4707 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4708 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4709 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4710 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4711 | `0x4e5818` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4712 | `0x4e582c` | **PTRADD** | `(unique, 0x10001d65, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffb4d7a, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 4713 | `0x4e582c` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10001d65, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4714 | `0x4e5834` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x10002b30, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 4715 | `0x4e5834` | **CAST** | `(unique, 0x10002b30, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 4716 | `0x4e5838` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000a18, 4), (const, 0x38e38e39, 4)` | Integer multiplication |
| 4717 | `0x4e5840` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10002b38, 4)` | Sign-extend integer to a larger bit-width |
| 4718 | `0x4e5840` | **SUBPIECE** | `(unique, 0x10000a18, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4719 | `0x4e5840` | **CAST** | `(unique, 0x10002b38, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 4720 | `0x4e5844` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4721 | `0x4e5844` | **PTRSUB** | `(unique, 0x10000c95, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 4722 | `0x4e5844` | **PTRADD** | `(unique, 0x1000242d, 8)` | `(unique, 0x10000c95, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 4723 | `0x4e5844` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000242d, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 4724 | `0x4e584c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 4725 | `0x4e584c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 4726 | `0x4e584c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 4727 | `0x4e5850` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 4728 | `0x4e5850` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x4e5850` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x4e5850` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x4e5850` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x4e5850` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x4e5850` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x4e5850` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x4e5850` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x4e5850` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x4e5850` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x4e5850` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x4e5850` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x4e5850` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x4e5850` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x4e5850` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x4e5850` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x4e5850` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x4e5850` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x4e5850` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x4e5850` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x4e5850` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x4e5850` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x4e5850` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x4e5850` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x4e5850` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x4e5850` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x4e5850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x4e5850` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x4e5850` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x4e5850` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x4e5854` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4759 | `0x4e5854` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4760 | `0x4e5858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4761 | `0x4e5858` | **CBRANCH** | `` | `(ram, 0x4e5878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4762 | `0x4e585c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10002b3c, 8)` | Direct function call |
| 4763 | `0x4e585c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x4e585c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x4e585c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x4e585c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x4e585c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x4e585c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x4e585c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x4e585c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x4e585c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x4e585c` | **INDIRECT** | `(ram, 0x986232, 2)` | `(ram, 0x986232, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x4e585c` | **INDIRECT** | `(ram, 0x986238, 2)` | `(ram, 0x986238, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x4e585c` | **INDIRECT** | `(ram, 0x98623a, 2)` | `(ram, 0x98623a, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x4e585c` | **INDIRECT** | `(ram, 0x98623c, 2)` | `(ram, 0x98623c, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x4e585c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x4e585c` | **INDIRECT** | `(ram, 0x986242, 2)` | `(ram, 0x986242, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x4e585c` | **INDIRECT** | `(ram, 0xa8225c, 4)` | `(ram, 0xa8225c, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x4e585c` | **INDIRECT** | `(ram, 0xa82260, 4)` | `(ram, 0xa82260, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x4e585c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x4e585c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x4e585c` | **INDIRECT** | `(ram, 0xa974be, 1)` | `(ram, 0xa974be, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x4e585c` | **INDIRECT** | `(ram, 0xa974c0, 8)` | `(ram, 0xa974c0, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x4e585c` | **INDIRECT** | `(ram, 0xa974c8, 8)` | `(ram, 0xa974c8, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x4e585c` | **INDIRECT** | `(ram, 0xa974d0, 4)` | `(ram, 0xa974d0, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x4e585c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x4e585c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x4e585c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x4e585c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x4e585c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x4e585c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x4e585c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x4e585c` | **CAST** | `(unique, 0x10002b3c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4794 | `0x4e5860` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 4795 | `0x4e5864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4796 | `0x4e5864` | **CBRANCH** | `` | `(ram, 0x4e5874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4797 | `0x4e5868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100027e5, 8)` | Load value from memory address |
| 4798 | `0x4e5868` | **PTRSUB** | `(unique, 0x10001d85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4799 | `0x4e5868` | **PTRSUB** | `(unique, 0x1000261f, 8)` | `(unique, 0x10001d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4800 | `0x4e5868` | **PTRSUB** | `(unique, 0x1000273b, 8)` | `(unique, 0x1000261f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4801 | `0x4e5868` | **PTRSUB** | `(unique, 0x100027e5, 8)` | `(unique, 0x1000273b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4802 | `0x4e586c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4803 | `0x4e586c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4804 | `0x4e5870` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 4805 | `0x4e5870` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x4e5870` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x4e5870` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x4e5870` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0xdd5, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CPickup_Update_0x4e4ab4_2.md)