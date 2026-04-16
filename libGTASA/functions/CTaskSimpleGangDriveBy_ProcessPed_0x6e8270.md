# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleGangDriveBy::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e8270` |
| **Signature** | `bool ProcessPed(CTaskSimpleGangDriveBy * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 508 |
| **Body Range** | `0x6e8270` .. `0x6e8a5f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:7883
DWARF DIE: eb5a37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleGangDriveBy * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e8270
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: bool ProcessPed(CTaskSimpleGangDriveBy * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: CanPedLeanOut @ 0x3296e0 | CVehicle
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetWindowOpenFlag @ 0x3299e0 | CVehicle
 * CALLEE: AddWeaponModel @ 0x323ec0 | CPed
 * CALLEE: PlayerTarget @ 0x6e8a60 | CTaskSimpleGangDriveBy
 * CALLEE: LookForTarget @ 0x6e8c70 | CTaskSimpleGangDriveBy
 * CALLEE: ManageAnim @ 0x6e8054 | CTaskSimpleGangDriveBy
 * CALLEE: FireGun @ 0x6e9174 | CTaskSimpleGangDriveBy
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: AimGun @ 0x6e9674 | CTaskSimpleGangDriveBy
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetWeapon @ 0x327d40 | CPad
 * CALLEE: Update @ 0x31f310 | CWeapon
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPad * | CPad
 * TYPE: char | char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVehicle * | CVehicle
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: short | short
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:7883
   DWARF DIE: eb5a37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleGangDriveBy * this, CPed * pPed) */

bool __thiscall CTaskSimpleGangDriveBy::ProcessPed(CTaskSimpleGangDriveBy *this,CPed *pPed)

{
  eWeaponType eVar1;
  byte bVar2;
  float fVar3;
  uint32 uVar4;
  int8 iVar5;
  bool bVar6;
  uint uVar7;
  Int32 IVar8;
  CWeaponInfo *pCVar9;
  CPad *this_00;
  uint8 nDoor;
  UInt16 Phrase;
  char cVar10;
  CVehicle *pCVar11;
  CAnimBlendAssociation *pCVar12;
  char cVar13;
  ushort uVar14;
  AssocGroupId AVar15;
  short sVar16;
  float fVar17;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float fSpeedSqr@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  iVar5 = CPed::GetWeaponSkill(pPed);
  pCVar9 = CWeaponInfo::GetWeaponInfo(eVar1,iVar5);
  if ((((pCVar9 != (CWeaponInfo *)0x0) && (pCVar9->m_eFireType != FIRETYPE_INSTANT_HIT)) ||
      ((pPed->m_pMyVehicle != (CVehicle *)0x0 &&
       (bVar6 = CVehicle::CanPedLeanOut(pPed->m_pMyVehicle,pPed), !bVar6)))) ||
     (uVar4 = CTimer::m_snTimeInMilliseconds, this->m_bIsFinished != false)) {
    return true;
  }
  if (this->m_nLOSCheckTime == 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar7 = rand();
    this->m_nLOSCheckTime = uVar4 + (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 1000.0);
    if (this->m_pWeaponInfo != (CWeaponInfo *)0x0) goto LAB_006e82fc;
LAB_006e83a4:
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    iVar5 = CPed::GetWeaponSkill(pPed);
    pCVar9 = CWeaponInfo::GetWeaponInfo(eVar1,iVar5);
    this->m_pWeaponInfo = pCVar9;
    bVar2 = (pPed->m_nPedFlags).field_0x1;
  }
  else {
    if (this->m_pWeaponInfo == (CWeaponInfo *)0x0) goto LAB_006e83a4;
LAB_006e82fc:
    bVar2 = (pPed->m_nPedFlags).field_0x1;
  }
  if ((((bVar2 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) || (pPed->m_nHealth < 1.0)) {
    (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
    return true;
  }
  bVar6 = CPed::IsPlayer(pPed);
  if (!bVar6) {
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 =
         *(ulong *)&(pPed->m_nPedFlags).field_0x8 | 0x10000000000000;
  }
  if (this->m_nRequiredAnimGroup == ANIM_STD_PED) {
    pCVar11 = pPed->m_pMyVehicle;
    if (pCVar11->m_vehicleType == 2) {
      this->m_nRequiredAnimGroup = ANIM_QUAD_DRIVEBY;
      this->m_bSeatRHS = false;
    }
    else if (pCVar11->m_baseVehicleType == 9) {
      AVar15 = ANIM_BIKE_DRIVEBY;
      if ((*(int *)&pCVar11[1].super_CPhysical.m_listEntryInfo.m_pHead == 2) &&
         (AVar15 = ANIM_BIKE_DRIVEBY, pCVar11->pDriver == pPed)) {
        AVar15 = ANIM_COP_DRIVEBY;
      }
      this->m_nRequiredAnimGroup = AVar15;
      this->m_bSeatRHS = false;
    }
    else {
      if (pCVar11->m_vehicleType == 0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: uint8 nDoor@[???] */
        if (pCVar11->pPassengers[0] == pPed) {
          bVar6 = true;
          nDoor = '\b';
        }
        else if (pCVar11->pPassengers[1] == pPed) {
          bVar6 = false;
          nDoor = '\v';
        }
        else {
          if (pCVar11->pPassengers[2] != pPed) goto LAB_006e847c;
          bVar6 = true;
          nDoor = '\t';
        }
        this->m_bSeatRHS = bVar6;
        CVehicle::SetWindowOpenFlag(pPed->m_pMyVehicle,nDoor);
      }
LAB_006e847c:
      this->m_nRequiredAnimGroup = ANIM_GANG_DRIVEBY;
    }
    bVar6 = CPed::IsPlayer(pPed);
    if ((!bVar6) && (pPed->m_pWeaponClump == (RpClump *)0x0)) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      pCVar9 = CWeaponInfo::GetWeaponInfo
                         (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
      CPed::AddWeaponModel(pPed,pCVar9->m_modelId);
    }
  }
  bVar6 = CPed::IsPlayer(pPed);
  if (bVar6) {
    PlayerTarget(this,pPed);
  }
  else {
    LookForTarget(this,pPed);
  }
  if ((this->m_nRequiredAnimGroup == ANIM_COP_DRIVEBY) &&
     (pPed->m_pMyVehicle->m_baseVehicleType == 9)) {
    *(undefined1 *)
     &pPed->m_pMyVehicle[1].m_VehicleAudioEntity.m_VehicleAudioSetting.EngineVolumeOffset = 1;
  }
  bVar6 = ManageAnim(this,pPed);
  if (bVar6) {
    pCVar12 = this->m_pAnim;
    uVar14 = pCVar12->m_bitsFlag;
    if (((((uVar14 & 1) != 0) && (ANIM_LOOP_FIRE < pCVar12->m_fCurrentTime)) &&
        (pCVar12->m_fCurrentTime - pCVar12->m_fTimeStep <= ANIM_LOOP_FIRE)) &&
       ((this->m_nLastCommand & 0xfeU) == 2)) {
      FireGun(this,pPed);
      pCVar12 = this->m_pAnim;
      uVar14 = pCVar12->m_bitsFlag;
    }
    fVar3 = ANIM_LOOP_START;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    if ((((uVar14 & 1) != 0) || (0 < this->m_nAttackTimer)) ||
       (((this->m_nNextCommand & 0xfeU) != 2 ||
        ((pCVar12->m_pAnimBlendHierarchy->m_fTotalTime <= pCVar12->m_fCurrentTime &&
         (pCVar12->m_fBlendDelta < 0.0)))))) {
      if ((uVar14 & 1) == 0) {
        if (this->m_nNextCommand == '\a') {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
          pCVar12->m_bitsFlag = uVar14 | 1;
          iVar5 = this->m_nNextCommand;
          this->m_nNextCommand = '\a';
          this->m_nLastCommand = iVar5;
        }
        else {
          if (this->m_nRequiredAnim == (int)pCVar12->m_animId) goto LAB_006e85e8;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
          pCVar12->m_bitsFlag = uVar14 | 1;
        }
      }
      else {
LAB_006e85e8:
        if ((((this->m_nLastCommand == '\x01') && ((uVar14 & 1) != 0)) &&
            (this->m_nRequiredAnim == (int)pCVar12->m_animId)) &&
           ((ANIM_LOOP_START < pCVar12->m_fCurrentTime &&
            (pCVar12->m_fCurrentTime - pCVar12->m_fTimeStep <= ANIM_LOOP_START)))) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
          pCVar12->m_bitsFlag = uVar14 & 0xfffe;
          CAnimBlendAssociation::SetCurrentTime(this->m_pAnim,fVar3);
        }
      }
    }
    else {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar12->m_bitsFlag = uVar14 | 1;
      sVar16 = this->m_pWeaponInfo->m_nAmmo;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar7 = rand();
      this->m_nLastCommand = this->m_nNextCommand;
      this->m_nBurstShots =
           (char)(int)((float)(uVar7 & 0xffff) * 1.5258789e-05 *
                      (float)((int)((float)(int)sVar16 * 0.5) + -1)) + '\x01';
      this->m_nNextCommand = '\0';
    }
    pCVar12 = this->m_pAnim;
    if (((this->m_nRequiredAnim != (int)pCVar12->m_animId) ||
        (pCVar12->m_fCurrentTime <= ANIM_LOOP_END)) ||
       (ANIM_LOOP_END < pCVar12->m_fCurrentTime - pCVar12->m_fTimeStep)) goto LAB_006e86ec;
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
    bVar2 = this->m_nNextCommand;
    if ((pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eState == WEAPONSTATE_RELOADING) &&
       ((char)bVar2 < '\x03')) {
      this->m_nNextCommand = '\x02';
      this->m_nAttackTimer = 2000;
      cVar10 = this->m_nLastCommand;
      goto joined_r0x006e8860;
    }
    if ((((bVar2 & 0xfe) == 2) || ((this->m_nLastCommand == '\x03' && ('\0' < this->m_nBurstShots)))
        ) && (this->m_bInRangeToShoot != false)) {
      CAnimBlendAssociation::SetCurrentTime(pCVar12,ANIM_LOOP_START);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 1;
      cVar10 = this->m_nNextCommand;
      cVar13 = this->m_nLastCommand;
      if (this->m_nLastCommand < cVar10) {
        this->m_nLastCommand = cVar10;
        cVar13 = cVar10;
      }
      cVar10 = '\0';
      this->m_nNextCommand = '\0';
      if (cVar13 == '\x03') {
        cVar10 = this->m_nBurstShots + -1;
      }
      this->m_nBurstShots = cVar10;
      cVar10 = this->m_nLastCommand;
    }
    else {
      if (bVar2 != 1) goto LAB_006e86ec;
      CAnimBlendAssociation::SetCurrentTime(pCVar12,ANIM_LOOP_START);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfffe;
      this->m_nNextCommand = '\0';
      this->m_nLastCommand = '\x01';
      this->m_nAttackTimer = -1;
      cVar10 = this->m_nLastCommand;
    }
    if (cVar10 != '\0') goto LAB_006e86f4;
LAB_006e877c:
    sVar16 = this->m_nAttackTimer;
    if (-1 < sVar16) goto LAB_006e8784;
LAB_006e8728:
    cVar10 = this->m_nFrequencyPercentage;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar7 = rand();
    sVar16 = (short)(int)((float)(uVar7 & 0xffff) * 1.5258789e-05 *
                         (float)((100 - cVar10) * 100 + -200)) + 200;
  }
  else {
LAB_006e86ec:
    cVar10 = this->m_nLastCommand;
joined_r0x006e8860:
    if (cVar10 == '\0') goto LAB_006e877c;
LAB_006e86f4:
    if ((('\x03' < cVar10) || (pCVar12 = this->m_pAnim, pCVar12 == (CAnimBlendAssociation *)0x0)) ||
       ((pCVar12->m_fBlendAmount <= 0.5 &&
        ((pCVar12->m_fBlendDelta <= 0.0 || ((pCVar12->m_bitsFlag & 1) != 0)))))) goto LAB_006e877c;
    AimGun(this,pPed);
    sVar16 = this->m_nAttackTimer;
    if (sVar16 < 0) goto LAB_006e8728;
LAB_006e8784:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    sVar16 = sVar16 - (short)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  }
  this->m_nAttackTimer = sVar16;
  bVar6 = CPed::IsPlayer(pPed);
  uVar7 = (uint)this->m_nNextCommand;
  if (bVar6) {
    if (3 < (int)uVar7) goto LAB_006e8870;
                    /* Begin: lexical_block_41
                       Unresolved local var: CPad * pPad@[???] */
    this->m_nAttackTimer = 0;
    this_00 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
    IVar8 = CPad::GetWeapon(this_00,pPed,true);
    uVar7 = 1;
    if (IVar8 != 0) {
      uVar7 = 2;
    }
    goto LAB_006e886c;
  }
  if (uVar7 != 0) goto LAB_006e8870;
  switch(this->m_nLastCommand) {
  default:
    uVar7 = 0;
    if (this->m_bInWeaponRange == false) goto LAB_006e8870;
LAB_006e8824:
    uVar7 = 1;
    break;
  case '\x01':
    if ((this->m_nFrequencyPercentage == '\0') && (this->m_bInWeaponRange != false))
    goto LAB_006e8824;
    if (this->m_bInRangeToShoot == false) {
      if (this->m_nAttackTimer < 1) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        uVar7 = 0;
        this->m_nAttackTimer = (int16)((int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) << 1);
      }
      else {
        uVar7 = 0;
      }
      goto LAB_006e8870;
    }
    uVar7 = 3;
    break;
  case '\x06':
  case '\a':
    uVar7 = 7;
  }
LAB_006e886c:
  this->m_nNextCommand = (int8)uVar7;
LAB_006e8870:
  if (((this->m_nLastCommand != '\x04') && (this->m_pAnim == (CAnimBlendAssociation *)0x0)) &&
     ((this->m_nLastCommand == '\a' || ((uVar7 & 0xff) == 7)))) {
    this->m_bIsFinished = true;
  }
  bVar6 = CPed::IsPlayer(pPed);
  if (bVar6) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    CWeapon::Update((CWeapon *)&pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,pPed);
  }
  fVar17 = (pPed->m_pMyVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar3 = (pPed->m_pMyVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar3 = fVar3 * fVar3 + fVar17 * fVar17;
  if (fVar3 <= 0.5) {
    if (0.01 <= fVar3) {
      return false;
    }
    Phrase = 0x1e;
  }
  else {
    Phrase = 0x1f;
  }
  CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e8284` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e8284` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6e8284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e8294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6e8294` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e8294` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004a2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6e8294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e8298` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x6e8298` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6e8298` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6e8298` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6e8298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e8298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e82a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 14 | `0x6e82a4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6e82a4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e82a4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6e82a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e82a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6e82a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6e82a8` | **CBRANCH** | `` | `(ram, 0x6e82b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6e82ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8)` | Load value from memory address |
| 22 | `0x6e82ac` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e82b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6e82b4` | **CBRANCH** | `` | `(ram, 0x6e82d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6e82b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6e82b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e82bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6e82bc` | **CBRANCH** | `` | `(ram, 0x6e82cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6e82c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3296e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x6e82c4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e82c4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6e82c4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6e82c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6e82c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6e82c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 36 | `0x6e82c8` | **CBRANCH** | `` | `(ram, 0x6e82d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6e82cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x6e82cc` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6e82cc` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6e82cc` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6e82cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6e82cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6e82cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e82cc` | **COPY** | `(unique, 0x10000af7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 45 | `0x6e82d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x6e82d0` | **CBRANCH** | `` | `(ram, 0x6e82ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6e82d4` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6e82d4` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6e82d4` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6e82d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6e82d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6e82d8` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 53 | `0x6e82d8` | **COPY** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4)` | Direct copy/assignment of a value |
| 54 | `0x6e82d8` | **COPY** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4)` | Direct copy/assignment of a value |
| 55 | `0x6e82d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 56 | `0x6e82d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 57 | `0x6e82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x6e82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x6e82e8` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 60 | `0x6e82e8` | **COPY** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4)` | Direct copy/assignment of a value |
| 61 | `0x6e82e8` | **COPY** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4)` | Direct copy/assignment of a value |
| 62 | `0x6e82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 63 | `0x6e82e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 64 | `0x6e82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x6e82e8` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 66 | `0x6e82e8` | **COPY** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4)` | Direct copy/assignment of a value |
| 67 | `0x6e82e8` | **COPY** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4)` | Direct copy/assignment of a value |
| 68 | `0x6e82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 69 | `0x6e82e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 70 | `0x6e82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x6e82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x6e82e8` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 73 | `0x6e82e8` | **COPY** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4)` | Direct copy/assignment of a value |
| 74 | `0x6e82e8` | **COPY** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4)` | Direct copy/assignment of a value |
| 75 | `0x6e82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 76 | `0x6e82e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 77 | `0x6e82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x6e82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x6e82e8` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 80 | `0x6e82e8` | **COPY** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4)` | Direct copy/assignment of a value |
| 81 | `0x6e82e8` | **COPY** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4)` | Direct copy/assignment of a value |
| 82 | `0x6e82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 83 | `0x6e82e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 84 | `0x6e82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x6e82ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x6e82ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e82f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x6e82f0` | **CBRANCH** | `` | `(ram, 0x6e8360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6e82f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6e82f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e82f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x6e82f8` | **CBRANCH** | `` | `(ram, 0x6e83a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6e82fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x6e82fc` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6e82fc` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6e82fc` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6e82fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6e82fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6e82fc` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e82fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ea, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e8304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6e8304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e8308` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 104 | `0x6e8308` | **CBRANCH** | `` | `(ram, 0x6e83d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6e830c` | **LOAD** | `(unique, 0x1000024d, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x6e830c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e8314` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000024d, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 108 | `0x6e8318` | **CBRANCH** | `` | `(ram, 0x6e83d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6e8320` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 110 | `0x6e8320` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6e8320` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6e8320` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6e8320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6e8320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6e8324` | **CBRANCH** | `` | `(ram, 0x6e8338, 1), (unique, 0x1000043c, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6e8324` | **BOOL_NEGATE** | `(unique, 0x1000043c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 117 | `0x6e832c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000afd, 8)` | Load value from memory address |
| 118 | `0x6e832c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e832c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000512, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e832c` | **CAST** | `(unique, 0x10000afd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 121 | `0x6e8330` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10000000000000, 8)` | Bitwise OR |
| 122 | `0x6e8334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b05, 8), (register, 0x4048, 8)` | Store value to memory address |
| 123 | `0x6e8334` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6e8334` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6e8334` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6e8334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6e8334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6e8334` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e8334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e8334` | **CAST** | `(unique, 0x10000b05, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 131 | `0x6e8338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6e8338` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6e8338` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6e8338` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6e8338` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6e8338` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6e8338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e833c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x6e833c` | **CBRANCH** | `` | `(ram, 0x6e84b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6e8340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x6e8340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e8344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x6e8344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e8348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 145 | `0x6e834c` | **CBRANCH** | `` | `(ram, 0x6e83f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6e8354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b, 4)` | Store value to memory address |
| 147 | `0x6e8354` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6e8354` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6e8354` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6e8354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6e8354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6e8354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e8358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x6e8358` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6e8358` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6e8358` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6e8358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6e8358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6e8358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e835c` | **BRANCH** | `` | `(ram, 0x6e8484, 1)` | Unconditional jump to target address |
| 161 | `0x6e836c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 162 | `0x6e836c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6e836c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6e836c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6e836c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6e836c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6e8380` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 168 | `0x6e8384` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 169 | `0x6e8388` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 170 | `0x6e838c` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 171 | `0x6e8390` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000259, 4)` | P-code operation |
| 172 | `0x6e8394` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000af7, 4), (register, 0x4040, 4)` | Integer addition |
| 173 | `0x6e8398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 174 | `0x6e8398` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6e8398` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6e8398` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6e8398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6e8398` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6e8398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6e839c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x6e839c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6e83a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x6e83a0` | **CBRANCH** | `` | `(ram, 0x6e82fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6e83a4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x6e83a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 186 | `0x6e83a4` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6e83a4` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6e83a4` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6e83a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6e83a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6e83a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e83b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x6e83b0` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6e83b0` | **PTRADD** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6e83b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e83b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 197 | `0x6e83b4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6e83b4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6e83b4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6e83b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6e83b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6e83c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 203 | `0x6e83c0` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6e83c0` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6e83c0` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6e83c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6e83c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6e83c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 209 | `0x6e83c4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6e83c4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6e83c4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6e83c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6e83c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6e83c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6e83c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x6e83c8` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e83c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ba, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6e83cc` | **INT_EQUAL** | `(unique, 0x10000480, 1)` | `(unique, 0x10000485, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 219 | `0x6e83cc` | **CBRANCH** | `` | `(ram, 0x6e8304, 1), (unique, 0x10000480, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6e83cc` | **INT_AND** | `(unique, 0x10000485, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 221 | `0x6e83cc` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6e83cc` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6e83cc` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6e83cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6e83cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6e83cc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6e83d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8)` | Load value from memory address |
| 228 | `0x6e83d0` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6e83d0` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6e83d0` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000aac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6e83e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x6e83e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x6e83ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 234 | `0x6e83ec` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6e83ec` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6e83ec` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6e83ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6e83ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6e83f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x6e83f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6e83f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 242 | `0x6e83fc` | **CBRANCH** | `` | `(ram, 0x6e8428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6e8400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0d, 8)` | Load value from memory address |
| 244 | `0x6e8400` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x6e8400` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6e8400` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6e8400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ea, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6e8400` | **CAST** | `(unique, 0x10000b0d, 8)` | `(unique, 0x100005fa, 8)` | Type cast without changing bit representation |
| 249 | `0x6e8404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 250 | `0x6e8408` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| 251 | `0x6e840c` | **CBRANCH** | `` | `(ram, 0x6e841c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6e8410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x6e8410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6e8414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 255 | `0x6e8418` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6e8418` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| 257 | `0x6e8418` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| 258 | `0x6e841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 259 | `0x6e841c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6e841c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6e841c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6e841c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6e841c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6e841c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6e841c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6e8420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 267 | `0x6e8420` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6e8420` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6e8420` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6e8420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6e8420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6e8420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6e8424` | **BRANCH** | `` | `(ram, 0x6e8484, 1)` | Unconditional jump to target address |
| 274 | `0x6e8428` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 275 | `0x6e8428` | **CBRANCH** | `` | `(ram, 0x6e847c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6e842c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x6e842c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6e8430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 279 | `0x6e8434` | **CBRANCH** | `` | `(ram, 0x6e845c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6e8438` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x6e8438` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6e8438` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000062a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x6e843c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 284 | `0x6e8440` | **CBRANCH** | `` | `(ram, 0x6e8468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6e8444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x6e8444` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6e8444` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000642, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x6e8448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 289 | `0x6e844c` | **CBRANCH** | `` | `(ram, 0x6e847c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6e8450` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 291 | `0x6e8454` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 292 | `0x6e8458` | **BRANCH** | `` | `(ram, 0x6e8470, 1)` | Unconditional jump to target address |
| 293 | `0x6e845c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 294 | `0x6e8460` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 295 | `0x6e8464` | **BRANCH** | `` | `(ram, 0x6e8470, 1)` | Unconditional jump to target address |
| 296 | `0x6e8468` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 297 | `0x6e846c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 298 | `0x6e8470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 299 | `0x6e8470` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6e8470` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6e8470` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6e8470` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6e8470` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6e8470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6e8470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6e8470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6e8474` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x6e8474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6e8478` | **CALL** | `` | `(ram, 0x3299e0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 310 | `0x6e8478` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6e8478` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6e8478` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6e8478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6e8478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6e847c` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6e847c` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6e847c` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6e847c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6e847c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6e8480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x48, 4)` | Store value to memory address |
| 321 | `0x6e8480` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6e8480` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6e8480` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6e8480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6e8480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6e8480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6e8484` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6e8484` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6e8484` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6e8484` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6e8484` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6e8488` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 333 | `0x6e8488` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6e8488` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6e8488` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6e8488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6e8488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6e848c` | **CBRANCH** | `` | `(ram, 0x6e84b8, 1), (unique, 0x10000442, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6e848c` | **BOOL_NEGATE** | `(unique, 0x10000442, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 340 | `0x6e8490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x6e8490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6e8494` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 343 | `0x6e8494` | **CBRANCH** | `` | `(ram, 0x6e84b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 344 | `0x6e8498` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 345 | `0x6e8498` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 346 | `0x6e8498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6e84a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x6e84a4` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6e84a4` | **PTRADD** | `(unique, 0x100006a2, 8)` | `(unique, 0x10000692, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x6e84a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6e84a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 352 | `0x6e84a8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6e84a8` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6e84a8` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6e84a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6e84a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6e84ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x6e84ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6e84b4` | **CALL** | `` | `(ram, 0x323ec0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 360 | `0x6e84b4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6e84b4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6e84b4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6e84b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6e84b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6e84b8` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6e84b8` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6e84b8` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6e84b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6e84b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6e84bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 371 | `0x6e84bc` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6e84bc` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6e84bc` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6e84bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6e84bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6e84c0` | **CBRANCH** | `` | `(ram, 0x6e84d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 377 | `0x6e84cc` | **CALL** | `` | `(ram, 0x6e8a60, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 378 | `0x6e84cc` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6e84cc` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6e84cc` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6e84cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6e84cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6e84d0` | **BRANCH** | `` | `(ram, 0x6e84e0, 1)` | Unconditional jump to target address |
| 384 | `0x6e84dc` | **CALL** | `` | `(ram, 0x6e8c70, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 385 | `0x6e84dc` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6e84dc` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6e84dc` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6e84dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6e84dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6e84e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x6e84e0` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6e84e0` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6e84e0` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6e84e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6e84e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6e84e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6e84e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4a, 4)` | Integer equality comparison (==) |
| 398 | `0x6e84e8` | **CBRANCH** | `` | `(ram, 0x6e8504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x6e84ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x6e84ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6e84f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x6e84f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6e84f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 404 | `0x6e84f8` | **CBRANCH** | `` | `(ram, 0x6e8504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6e8500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b15, 8), (const, 0x1, 1)` | Store value to memory address |
| 406 | `0x6e8500` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6e8500` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6e8500` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6e8500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6e8500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6e8500` | **PTRADD** | `(unique, 0x100006d2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x6e8500` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6e8500` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006da, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6e8500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ea, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6e8500` | **CAST** | `(unique, 0x10000b15, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 416 | `0x6e8504` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x6e8504` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6e8504` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6e8504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6e8504` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6e850c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e8054, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 422 | `0x6e850c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6e850c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6e850c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6e850c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6e850c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6e8510` | **CBRANCH** | `` | `(ram, 0x6e86ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 428 | `0x6e8514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x6e8514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6e8518` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 431 | `0x6e8518` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6e851c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000403, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 433 | `0x6e851c` | **CBRANCH** | `` | `(ram, 0x6e856c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 434 | `0x6e851c` | **INT_AND** | `(unique, 0x10000403, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 435 | `0x6e8524` | **LOAD** | `(unique, 0x1000025d, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 436 | `0x6e8524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6e8534` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98cd94, 4), (unique, 0x1000025d, 4)` | Floating-point less-than |
| 438 | `0x6e8534` | **CBRANCH** | `` | `(ram, 0x6e856c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 439 | `0x6e8538` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x6e8538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6e853c` | **FLOAT_SUB** | `(unique, 0x10000261, 4)` | `(unique, 0x1000025d, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 442 | `0x6e8544` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000261, 4), (ram, 0x98cd94, 4)` | Floating-point less-than-or-equal |
| 443 | `0x6e8544` | **CBRANCH** | `` | `(ram, 0x6e856c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 444 | `0x6e8548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 445 | `0x6e8548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6e854c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 447 | `0x6e8550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 448 | `0x6e8554` | **CBRANCH** | `` | `(ram, 0x6e856c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 449 | `0x6e8560` | **CALL** | `` | `(ram, 0x6e9174, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 450 | `0x6e8560` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6e8560` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6e8560` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6e8560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6e8560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6e8564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x6e8564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6e8568` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 458 | `0x6e8568` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6e856c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000342, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 460 | `0x6e856c` | **CBRANCH** | `` | `(ram, 0x6e85ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 461 | `0x6e856c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6e856c` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6e856c` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6e856c` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6e856c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6e856c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6e856c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6e856c` | **INT_AND** | `(unique, 0x10000342, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Bitwise AND |
| 469 | `0x6e856c` | **COPY** | `(unique, 0x10000af3, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 470 | `0x6e8570` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 471 | `0x6e8570` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6e8578` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 473 | `0x6e8578` | **CBRANCH** | `` | `(ram, 0x6e85ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 474 | `0x6e857c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 475 | `0x6e857c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6e8580` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 477 | `0x6e8584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 478 | `0x6e8588` | **CBRANCH** | `` | `(ram, 0x6e85ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 479 | `0x6e858c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x6e858c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6e8590` | **LOAD** | `(unique, 0x10000265, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x6e8590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6e8594` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x6e8594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6e8598` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (unique, 0x10000265, 4)` | Floating-point less-than-or-equal |
| 486 | `0x6e859c` | **CBRANCH** | `` | `(ram, 0x6e8650, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 487 | `0x6e85a0` | **LOAD** | `(unique, 0x10000269, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x6e85a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6e85a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000269, 4), (const, 0x0, 4)` | Floating-point less-than |
| 490 | `0x6e85a8` | **CBRANCH** | `` | `(ram, 0x6e8650, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 491 | `0x6e85ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000358, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 492 | `0x6e85ac` | **CBRANCH** | `` | `(ram, 0x6e85e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 493 | `0x6e85ac` | **INT_AND** | `(unique, 0x10000358, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Bitwise AND |
| 494 | `0x6e85b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 495 | `0x6e85b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6e85b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 497 | `0x6e85b8` | **CBRANCH** | `` | `(ram, 0x6e85d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 498 | `0x6e85bc` | **INT_OR** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Bitwise OR |
| 499 | `0x6e85c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 500 | `0x6e85c0` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6e85c0` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6e85c0` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6e85c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6e85c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6e85c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6e85c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 507 | `0x6e85c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6e85cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 509 | `0x6e85cc` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6e85cc` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6e85cc` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6e85cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6e85cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6e85cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6e85d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 516 | `0x6e85d0` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6e85d0` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6e85d0` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6e85d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6e85d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6e85d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6e85d4` | **BRANCH** | `` | `(ram, 0x6e86b0, 1)` | Unconditional jump to target address |
| 523 | `0x6e85d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 524 | `0x6e85d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6e85dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 526 | `0x6e85dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x6e85e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 528 | `0x6e85e0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 529 | `0x6e85e4` | **CBRANCH** | `` | `(ram, 0x6e8644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 530 | `0x6e85e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 531 | `0x6e85e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6e85ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 533 | `0x6e85f0` | **CBRANCH** | `` | `(ram, 0x6e86b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x6e85f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000036c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 535 | `0x6e85f4` | **CBRANCH** | `` | `(ram, 0x6e86b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 536 | `0x6e85f4` | **INT_AND** | `(unique, 0x1000036c, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Bitwise AND |
| 537 | `0x6e85f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 538 | `0x6e85f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6e85fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x6e85fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x6e8600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 542 | `0x6e8600` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 543 | `0x6e8604` | **CBRANCH** | `` | `(ram, 0x6e86b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6e860c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x6e860c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6e861c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98cd8c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 547 | `0x6e861c` | **CBRANCH** | `` | `(ram, 0x6e86b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 548 | `0x6e8620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x6e8620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6e8624` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 551 | `0x6e862c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (ram, 0x98cd8c, 4)` | Floating-point less-than-or-equal |
| 552 | `0x6e862c` | **CBRANCH** | `` | `(ram, 0x6e86b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 553 | `0x6e8630` | **INT_AND** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 554 | `0x6e8634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 555 | `0x6e8634` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6e8634` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6e8634` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6e8634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6e8634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6e8634` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6e8638` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 562 | `0x6e8638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6e863c` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (unique, 0x10000af3, 4)` | Direct function call |
| 564 | `0x6e863c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6e863c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6e863c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6e863c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6e863c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6e8640` | **BRANCH** | `` | `(ram, 0x6e86b0, 1)` | Unconditional jump to target address |
| 570 | `0x6e8644` | **INT_OR** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Bitwise OR |
| 571 | `0x6e8648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 572 | `0x6e8648` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6e8648` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6e8648` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6e8648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6e8648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6e8648` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6e864c` | **BRANCH** | `` | `(ram, 0x6e86b0, 1)` | Unconditional jump to target address |
| 579 | `0x6e8650` | **INT_OR** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Bitwise OR |
| 580 | `0x6e8654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 581 | `0x6e8654` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6e8654` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6e8654` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6e8654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6e8654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6e8654` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6e8658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x6e8658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6e8660` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 590 | `0x6e8660` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6e8668` | **INT2FLOAT** | `(unique, 0x10000275, 4)` | `(unique, 0x10000201, 4)` | P-code operation |
| 592 | `0x6e8668` | **INT_SEXT** | `(unique, 0x10000201, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 593 | `0x6e866c` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0x10000275, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 594 | `0x6e8670` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x10000279, 4)` | P-code operation |
| 595 | `0x6e8674` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 596 | `0x6e8674` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6e8674` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6e8674` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6e8674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6e8674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6e8680` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 602 | `0x6e8684` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 603 | `0x6e8688` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 604 | `0x6e868c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 605 | `0x6e868c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6e8690` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 607 | `0x6e8694` | **FLOAT_MULT** | `(unique, 0x10000281, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 608 | `0x6e8698` | **FLOAT_MULT** | `(unique, 0x10000285, 4)` | `(unique, 0x10000281, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 609 | `0x6e869c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000285, 4)` | P-code operation |
| 610 | `0x6e86a0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000422, 1), (const, 0x1, 1)` | Integer addition |
| 611 | `0x6e86a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 612 | `0x6e86a4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6e86a4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6e86a4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6e86a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6e86a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6e86a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6e86a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 619 | `0x6e86a8` | **SUBPIECE** | `(unique, 0x10000422, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 620 | `0x6e86a8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6e86a8` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6e86a8` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6e86a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6e86a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6e86a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x6e86ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 627 | `0x6e86ac` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6e86ac` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6e86ac` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6e86ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6e86ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6e86ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6e86b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x6e86b0` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x6e86b0` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x6e86b0` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x6e86b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x6e86b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x6e86b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x6e86b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 641 | `0x6e86b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6e86b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 643 | `0x6e86b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6e86bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 645 | `0x6e86bc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 646 | `0x6e86c0` | **CBRANCH** | `` | `(ram, 0x6e86ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 647 | `0x6e86c8` | **LOAD** | `(unique, 0x10000289, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x6e86c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6e86d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000289, 4), (ram, 0x98cd90, 4)` | Floating-point less-than-or-equal |
| 650 | `0x6e86d8` | **CBRANCH** | `` | `(ram, 0x6e86ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 651 | `0x6e86dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 652 | `0x6e86dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x6e86e0` | **FLOAT_SUB** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000289, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 654 | `0x6e86e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98cd90, 4), (unique, 0x1000028d, 4)` | Floating-point less-than |
| 655 | `0x6e86e8` | **CBRANCH** | `` | `(ram, 0x6e882c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 656 | `0x6e86ec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 657 | `0x6e86ec` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6e86ec` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6e86ec` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6e86ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6e86ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6e86ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6e86f4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000a7a, 1), (unique, 0x10000a90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6e86f4` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(unique, 0x10000a7c, 4), (unique, 0x10000a92, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6e86f4` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(unique, 0x10000a80, 4), (unique, 0x10000a96, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6e86f4` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(unique, 0x10000a84, 4), (unique, 0x10000a9a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6e86f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000a88, 4), (unique, 0x10000a9e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6e86f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a8c, 4), (unique, 0x10000aa2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6e86f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 1), (register, 0x4040, 1)` | Signed integer less-than (<) |
| 670 | `0x6e86f8` | **CBRANCH** | `` | `(ram, 0x6e877c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 671 | `0x6e86fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x6e86fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6e8700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 674 | `0x6e8700` | **CBRANCH** | `` | `(ram, 0x6e877c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 675 | `0x6e8704` | **LOAD** | `(unique, 0x10000291, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 676 | `0x6e8704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x6e8710` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000291, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 678 | `0x6e8710` | **CBRANCH** | `` | `(ram, 0x6e8768, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6e871c` | **CALL** | `` | `(ram, 0x6e9674, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 680 | `0x6e871c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6e871c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6e871c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6e871c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6e871c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6e8720` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 686 | `0x6e8720` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6e8724` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 688 | `0x6e8724` | **CBRANCH** | `` | `(ram, 0x6e8784, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 689 | `0x6e8728` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 690 | `0x6e8728` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x6e8728` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x6e8728` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x6e8728` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x6e8728` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x6e8728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x6e8730` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x64, 4), (register, 0x4040, 4)` | Integer subtraction |
| 697 | `0x6e8730` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 698 | `0x6e8734` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x64, 4)` | Integer multiplication |
| 699 | `0x6e8738` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 700 | `0x6e8738` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6e8738` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6e8738` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6e8738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6e8738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6e8744` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 706 | `0x6e8748` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xffffff38, 4)` | Integer addition |
| 707 | `0x6e874c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 708 | `0x6e8750` | **FLOAT_MULT** | `(unique, 0x10000299, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 709 | `0x6e8754` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 710 | `0x6e8758` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000299, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 711 | `0x6e875c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000029d, 4)` | P-code operation |
| 712 | `0x6e8760` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x10000428, 2), (const, 0xc8, 2)` | Integer addition |
| 713 | `0x6e8760` | **SUBPIECE** | `(unique, 0x10000428, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 714 | `0x6e8764` | **BRANCH** | `` | `(ram, 0x6e87b4, 1)` | Unconditional jump to target address |
| 715 | `0x6e8768` | **LOAD** | `(unique, 0x100002a1, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 716 | `0x6e8768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x6e8770` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100002a1, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 718 | `0x6e8770` | **CBRANCH** | `` | `(ram, 0x6e877c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 719 | `0x6e8774` | **LOAD** | `(unique, 0x10000ae1, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 720 | `0x6e8774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6e8778` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000409, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 722 | `0x6e8778` | **CBRANCH** | `` | `(ram, 0x6e8714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 723 | `0x6e8778` | **INT_AND** | `(unique, 0x10000409, 1)` | `(unique, 0x10000ae1, 2), (const, 0x1, 2)` | Bitwise AND |
| 724 | `0x6e877c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 725 | `0x6e877c` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(unique, 0x10000a7c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x6e877c` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(unique, 0x10000a80, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x6e877c` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(unique, 0x10000a84, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x6e877c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000a88, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x6e877c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a8c, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x6e877c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x6e8780` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 732 | `0x6e8780` | **CBRANCH** | `` | `(ram, 0x6e8728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 733 | `0x6e8784` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6e8784` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x6e8784` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x6e8784` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6e8784` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6e8784` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6e87a4` | **FLOAT_DIV** | `(unique, 0x100002a9, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 740 | `0x6e87a8` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002a9, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 741 | `0x6e87ac` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x100002ad, 4)` | P-code operation |
| 742 | `0x6e87b0` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x10000430, 2)` | Integer subtraction |
| 743 | `0x6e87b0` | **SUBPIECE** | `(unique, 0x10000430, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x6e87b4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (unique, 0x79a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6e87b4` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6e87b4` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6e87b4` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6e87b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6e87b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6e87b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 751 | `0x6e87b8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6e87b8` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6e87b8` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6e87b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6e87b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6e87b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6e87bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 758 | `0x6e87bc` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6e87bc` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6e87bc` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6e87bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6e87bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6e87c0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 764 | `0x6e87c0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 765 | `0x6e87c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x6e87c4` | **CBRANCH** | `` | `(ram, 0x6e87f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 767 | `0x6e87cc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 4), (unique, 0x10000b1e, 4)` | Signed integer less-than (<) |
| 768 | `0x6e87cc` | **CBRANCH** | `` | `(ram, 0x6e8870, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 769 | `0x6e87cc` | **CAST** | `(unique, 0x10000b1e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 770 | `0x6e87d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 771 | `0x6e87d4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6e87d4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6e87d4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6e87d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6e87d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6e87d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6e87d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x10000b22, 8)` | Direct function call |
| 778 | `0x6e87d8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6e87d8` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6e87d8` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6e87d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6e87d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6e87d8` | **CAST** | `(unique, 0x10000b22, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 784 | `0x6e87e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327d40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 785 | `0x6e87e8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6e87e8` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6e87e8` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6e87e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6e87e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6e87ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 791 | `0x6e87f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 792 | `0x6e87f0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 793 | `0x6e87f0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 794 | `0x6e87f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 795 | `0x6e87f8` | **CBRANCH** | `` | `(ram, 0x6e8870, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 796 | `0x6e87fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 797 | `0x6e87fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x6e8818` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 799 | `0x6e881c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 800 | `0x6e881c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x6e8820` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 802 | `0x6e8820` | **CBRANCH** | `` | `(ram, 0x6e8870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 803 | `0x6e8820` | **COPY** | `(unique, 0x10000481, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 804 | `0x6e8824` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 805 | `0x6e8828` | **BRANCH** | `` | `(ram, 0x6e886c, 1)` | Unconditional jump to target address |
| 806 | `0x6e882c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 807 | `0x6e882c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 808 | `0x6e882c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x6e8834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 810 | `0x6e8834` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x6e8834` | **PTRADD** | `(unique, 0x100008d2, 8)` | `(unique, 0x100008c2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x6e8834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x6e8838` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 814 | `0x6e8838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6e883c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 816 | `0x6e8840` | **CBRANCH** | `` | `(ram, 0x6e8920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 817 | `0x6e8848` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000b1d, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 818 | `0x6e8848` | **CBRANCH** | `` | `(ram, 0x6e8920, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 819 | `0x6e8848` | **CAST** | `(unique, 0x10000b1d, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 820 | `0x6e8854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 821 | `0x6e8854` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6e8854` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6e8854` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6e8854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6e8854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6e8854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6e8858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7d0, 2)` | Store value to memory address |
| 828 | `0x6e8858` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6e8858` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6e8858` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6e8858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6e8858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6e8858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6e885c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 835 | `0x6e885c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x6e8860` | **INT_EQUAL** | `(unique, 0x10000a7b, 1)` | `(unique, 0x10000a7a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 837 | `0x6e8860` | **CBRANCH** | `` | `(ram, 0x6e86f4, 1), (unique, 0x10000a7b, 1)` | Conditional branch based on boolean condition |
| 838 | `0x6e8860` | **MULTIEQUAL** | `(unique, 0x10000a7a, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x6e8860` | **MULTIEQUAL** | `(unique, 0x10000a7c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x6e8860` | **MULTIEQUAL** | `(unique, 0x10000a80, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x6e8860` | **MULTIEQUAL** | `(unique, 0x10000a84, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x6e8860` | **MULTIEQUAL** | `(unique, 0x10000a88, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x6e8860` | **MULTIEQUAL** | `(unique, 0x10000a8c, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x6e8868` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 845 | `0x6e886c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 846 | `0x6e886c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 847 | `0x6e886c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x6e886c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6e886c` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6e886c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6e886c` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x6e886c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6e886c` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x6e886c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6e886c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x6e886c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6e886c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x6e886c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x6e8870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 860 | `0x6e8870` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x6e8870` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x6e8870` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x6e8870` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x6e8870` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x6e8870` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x6e8870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x6e8874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 868 | `0x6e8878` | **CBRANCH** | `` | `(ram, 0x6e88a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 869 | `0x6e887c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 870 | `0x6e887c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6e8880` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 872 | `0x6e8880` | **CBRANCH** | `` | `(ram, 0x6e88a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 873 | `0x6e8884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 874 | `0x6e8888` | **CBRANCH** | `` | `(ram, 0x6e8898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 875 | `0x6e888c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 876 | `0x6e8890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 877 | `0x6e8894` | **CBRANCH** | `` | `(ram, 0x6e88a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 878 | `0x6e889c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 879 | `0x6e889c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6e889c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6e889c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6e889c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6e889c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6e889c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x6e88a0` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x6e88a0` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6e88a0` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x6e88a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6e88a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x6e88a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 891 | `0x6e88a4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6e88a4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6e88a4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6e88a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6e88a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6e88a8` | **CBRANCH** | `` | `(ram, 0x6e88c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 897 | `0x6e88ac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 898 | `0x6e88ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 899 | `0x6e88ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x6e88b8` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6e88b8` | **PTRADD** | `(unique, 0x1000094a, 8)` | `(unique, 0x1000093a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x6e88b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6e88bc` | **CALL** | `` | `(ram, 0x31f310, 8), (unique, 0x10000b2a, 8), (register, 0x4008, 8)` | Direct function call |
| 904 | `0x6e88bc` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6e88bc` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6e88bc` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6e88bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6e88bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6e88bc` | **CAST** | `(unique, 0x10000b2a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 910 | `0x6e88c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 911 | `0x6e88c0` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x6e88c0` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x6e88c0` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x6e88c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x6e88c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x6e88c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x6e88c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8)` | Load value from memory address |
| 918 | `0x6e88c4` | **LOAD** | `(unique, 0x100002b1, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 919 | `0x6e88c4` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6e88c4` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x6e88c4` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x6e88c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000962, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x6e88c4` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000097a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x6e88c4` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x10000992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x6e88c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x6e88c4` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x6e88c8` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b1, 4), (unique, 0x100002b1, 4)` | Floating-point multiplication |
| 928 | `0x6e88cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 929 | `0x6e88cc` | **FLOAT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002b5, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 930 | `0x6e88d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100002b9, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 931 | `0x6e88d8` | **CBRANCH** | `` | `(ram, 0x6e88e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 932 | `0x6e88e0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1f, 2)` | Direct copy/assignment of a value |
| 933 | `0x6e88e4` | **BRANCH** | `` | `(ram, 0x6e8900, 1)` | Unconditional jump to target address |
| 934 | `0x6e88f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100002b9, 4)` | Floating-point less-than-or-equal |
| 935 | `0x6e88f4` | **CBRANCH** | `` | `(ram, 0x6e8918, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 936 | `0x6e88fc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 937 | `0x6e8900` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x6e8914` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 939 | `0x6e8914` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6e8914` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6e8914` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6e8914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6e8914` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6e8920` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4ab00, 1), (const, 0xfe, 1)` | Bitwise AND |
| 945 | `0x6e8924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 946 | `0x6e8928` | **CBRANCH** | `` | `(ram, 0x6e8944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 947 | `0x6e892c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 948 | `0x6e892c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6e8930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 950 | `0x6e8934` | **CBRANCH** | `` | `(ram, 0x6e89c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 951 | `0x6e8938` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 952 | `0x6e8938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x6e8940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 954 | `0x6e8940` | **CBRANCH** | `` | `(ram, 0x6e89c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 955 | `0x6e8944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 956 | `0x6e8944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x6e8948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 958 | `0x6e8948` | **CBRANCH** | `` | `(ram, 0x6e89c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 959 | `0x6e8958` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (ram, 0x98cd8c, 4)` | Direct function call |
| 960 | `0x6e8958` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6e8958` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6e8958` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6e8958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6e8958` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6e895c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 966 | `0x6e895c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6e8960` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 968 | `0x6e8960` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x6e8964` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 970 | `0x6e8968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 971 | `0x6e8968` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6e8968` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6e8968` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6e8968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6e8968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6e8968` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x6e896c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 978 | `0x6e896c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x6e8970` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 980 | `0x6e8970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x6e8978` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 982 | `0x6e8978` | **CBRANCH** | `` | `(ram, 0x6e8984, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 983 | `0x6e8978` | **COPY** | `(unique, 0x10000afb, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 984 | `0x6e8980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4ab00, 1)` | Store value to memory address |
| 985 | `0x6e8980` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6e8980` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6e8980` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6e8980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6e8980` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6e8980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x6e8980` | **COPY** | `(unique, 0x10000afc, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 992 | `0x6e8984` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000afb, 1), (unique, 0x10000afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x6e8984` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 994 | `0x6e8984` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x6e8984` | **MULTIEQUAL** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x6e8984` | **MULTIEQUAL** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x6e8984` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x6e8984` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x6e8988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1000 | `0x6e898c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1001 | `0x6e898c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x6e898c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6e898c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x6e898c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6e898c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x6e898c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x6e8990` | **CBRANCH** | `` | `(ram, 0x6e899c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x6e8994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1009 | `0x6e8994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x6e8998` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 1011 | `0x6e899c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1012 | `0x6e899c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x6e899c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6e899c` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6e899c` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6e899c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6e899c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6e899c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x6e89a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1020 | `0x6e89a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x6e89ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1022 | `0x6e89ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x6e89b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1024 | `0x6e89b0` | **CBRANCH** | `` | `(ram, 0x6e8a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1025 | `0x6e89b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1026 | `0x6e89b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x6e89b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1028 | `0x6e89b8` | **CBRANCH** | `` | `(ram, 0x6e8a14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x6e89bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1030 | `0x6e89c0` | **BRANCH** | `` | `(ram, 0x6e886c, 1)` | Unconditional jump to target address |
| 1031 | `0x6e89c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1032 | `0x6e89c8` | **CBRANCH** | `` | `(ram, 0x6e86ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x6e89d8` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (ram, 0x98cd8c, 4)` | Direct function call |
| 1034 | `0x6e89d8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6e89d8` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6e89d8` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6e89d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6e89d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6e89dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1040 | `0x6e89dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x6e89e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1042 | `0x6e89e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x6e89ec` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1044 | `0x6e89f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 1045 | `0x6e89f0` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6e89f0` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6e89f0` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6e89f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6e89f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6e89f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x6e89f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1052 | `0x6e89f4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6e89f4` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6e89f4` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6e89f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6e89f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6e89f4` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x6e89f4` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x6e89f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aeb, 8), (const, 0x1, 1)` | Store value to memory address |
| 1060 | `0x6e89f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1061 | `0x6e89f8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x6e89f8` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x6e89f8` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x6e89f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6e89f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x6e89f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x6e89fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1068 | `0x6e89fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x6e8a00` | **INT_NOTEQUAL** | `(unique, 0x10000a91, 1)` | `(unique, 0x10000a90, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1070 | `0x6e8a00` | **CBRANCH** | `` | `(ram, 0x6e86f4, 1), (unique, 0x10000a91, 1)` | Conditional branch based on boolean condition |
| 1071 | `0x6e8a00` | **MULTIEQUAL** | `(unique, 0x10000a90, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x6e8a00` | **MULTIEQUAL** | `(unique, 0x10000a92, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x6e8a00` | **MULTIEQUAL** | `(unique, 0x10000a96, 4)` | `(ram, 0x98cd90, 4), (ram, 0x98cd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x6e8a00` | **MULTIEQUAL** | `(unique, 0x10000a9a, 4)` | `(ram, 0x98cd94, 4), (ram, 0x98cd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x6e8a00` | **MULTIEQUAL** | `(unique, 0x10000a9e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x6e8a00` | **MULTIEQUAL** | `(unique, 0x10000aa2, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x6e8a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1078 | `0x6e8a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x6e8a0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1080 | `0x6e8a0c` | **CBRANCH** | `` | `(ram, 0x6e8824, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1081 | `0x6e8a14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1082 | `0x6e8a14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x6e8a1c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1084 | `0x6e8a1c` | **CBRANCH** | `` | `(ram, 0x6e8a28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x6e8a20` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1086 | `0x6e8a24` | **BRANCH** | `` | `(ram, 0x6e8870, 1)` | Unconditional jump to target address |
| 1087 | `0x6e8a38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1088 | `0x6e8a48` | **FLOAT_DIV** | `(unique, 0x100002d1, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1089 | `0x6e8a4c` | **FLOAT_MULT** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002d1, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1090 | `0x6e8a50` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x100002d5, 4)` | P-code operation |
| 1091 | `0x6e8a54` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Left bit shift |
| 1092 | `0x6e8a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1093 | `0x6e8a58` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1094 | `0x6e8a58` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6e8a58` | **INDIRECT** | `(ram, 0x98cd90, 4)` | `(ram, 0x98cd90, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6e8a58` | **INDIRECT** | `(ram, 0x98cd94, 4)` | `(ram, 0x98cd94, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6e8a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x6e8a58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x6e8a58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x6e8a5c` | **BRANCH** | `` | `(ram, 0x6e8870, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_ADD | Floating-point addition |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nDoor | (register, 0x4008, 1) | ? | — | 1606 | 5296 | 3690 |
| nDoor | (register, 0x4008, 1) | ? | — | 5293 | 5296 | 3 |
| nDoor | (register, 0x4008, 1) | ? | — | 5294 | 5296 | 2 |
| nDoor | (register, 0x4008, 1) | ? | — | 5295 | 5296 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 727 | 732 | 5 |
| cVar10 | (unique, 0x22f00, 1) | ? | — | 5954 | 5955 | 1 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 1099 | 6610 | 5511 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 582 | 6610 | 6028 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 1276 | 6617 | 5341 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 1227 | 6617 | 5390 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 1174 | 6704 | 5530 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 643 | 3694 | 3051 |
| cVar10 | (unique, 0x10000a7a, 1) | ? | — | 1101 | 6610 | 5509 |
| cVar10 | (unique, 0x10000a90, 1) | ? | — | 1278 | 6617 | 5339 |
| cVar10 | (register, 0x4040, 1) | ? | — | 598 | 5599 | 5001 |
| cVar10 | (register, 0x4040, 1) | ? | — | 1225 | 5955 | 4730 |
| cVar10 | (register, 0x4040, 1) | ? | — | 5955 | 5956 | 1 |
| Phrase | (register, 0x4008, 2) | ? | — | 889 | 5949 | 5060 |
| Phrase | (register, 0x4008, 2) | ? | — | 5947 | 5949 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 5948 | 5949 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 507 | 6538 | 6031 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 3805 | 6527 | 2722 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 288 | 6502 | 6214 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 376 | 6505 | 6129 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 601 | 6545 | 5944 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 170 | 6475 | 6305 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 290 | 6410 | 6120 |
| uVar14 | (unique, 0x4a500, 2) | ? | — | 378 | 6410 | 6032 |
| uVar14 | (register, 0x4048, 2) | ? | — | 488 | 6413 | 5925 |
| cVar13 | (unique, 0x10000afb, 1) | ? | — | 5580 | 6703 | 1123 |
| cVar13 | (unique, 0x10000afc, 1) | ? | — | 5580 | 6704 | 1124 |
| cVar13 | (register, 0x4048, 1) | ? | — | 1202 | 5580 | 4378 |
| fVar3 | (unique, 0x100002b1, 4) | ? | — | 838 | 843 | 5 |
| fVar3 | (unique, 0x100002b9, 4) | ? | — | 849 | 5508 | 4659 |
| fVar3 | (unique, 0x10000af3, 4) | ? | — | 1400 | 6701 | 5301 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 5552 | 6408 | 856 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1653 | 6408 | 4755 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 108 | 6408 | 6300 |
| bVar2 | (unique, 0x4ab00, 1) | ? | — | 1062 | 6709 | 5647 |
| this | (register, 0x4000, 8) | ? | — | 240 | 6699 | 6459 |
| iVar5 | (unique, 0x4a100, 1) | ? | — | 494 | 504 | 10 |
| iVar5 | (register, 0x4000, 1) | ? | — | 40 | 44 | 4 |
| iVar5 | (register, 0x4000, 1) | ? | — | 1645 | 1649 | 4 |
| uVar4 | (unique, 0x10000af7, 4) | ? | — | 1704 | 6702 | 4998 |
| uVar7 | (unique, 0x0, 4) | ? | — | 1747 | 5470 | 3723 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 747 | 5469 | 4722 |
| uVar7 | (unique, 0x10000481, 4) | ? | — | 5470 | 5961 | 491 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1667 | 1682 | 15 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1446 | 1454 | 8 |
| uVar7 | (register, 0x4000, 4) | ? | — | 651 | 659 | 8 |
| uVar7 | (register, 0x4040, 4) | ? | — | 782 | 5470 | 4688 |
| uVar7 | (register, 0x4040, 4) | ? | — | 701 | 6710 | 6009 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2571 | 5470 | 2899 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5469 | 5475 | 6 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5469 | 5474 | 5 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5469 | 5473 | 4 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5470 | 5471 | 1 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 4115 | 5469 | 1354 |
| bVar6 | (register, 0x4000, 1) | ? | — | 68 | 71 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 146 | 5874 | 5728 |
| bVar6 | (register, 0x4000, 1) | ? | — | 196 | 5884 | 5688 |
| bVar6 | (register, 0x4000, 1) | ? | — | 231 | 236 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 281 | 286 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 698 | 706 | 8 |
| bVar6 | (register, 0x4000, 1) | ? | — | 802 | 807 | 5 |
| bVar6 | (register, 0x4040, 1) | ? | — | 1602 | 5883 | 4281 |
| bVar6 | (register, 0x4040, 1) | ? | — | 5880 | 5883 | 3 |
| bVar6 | (register, 0x4040, 1) | ? | — | 5881 | 5883 | 2 |
| bVar6 | (register, 0x4040, 1) | ? | — | 5882 | 5883 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 44 | 6427 | 6383 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1649 | 1651 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 222 | 6489 | 6267 |
| IVar8 | (register, 0x4000, 4) | ? | — | 732 | 738 | 6 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 44 | 7 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 1642 | 1649 | 7 |
| sVar16 | (unique, 0x22f00, 2) | ? | — | 688 | 5559 | 4871 |
| sVar16 | (unique, 0x4bb00, 2) | ? | — | 1007 | 5456 | 4449 |
| sVar16 | (unique, 0x4bb00, 2) | ? | — | 635 | 5456 | 4821 |
| sVar16 | (unique, 0x4bb00, 2) | ? | — | 1040 | 5456 | 4416 |
| sVar16 | (unique, 0x79a00, 2) | ? | — | 1007 | 5559 | 4552 |
| sVar16 | (register, 0x4040, 2) | ? | — | 696 | 5559 | 4863 |
| sVar16 | (register, 0x5000, 2) | ? | — | 1421 | 4282 | 2861 |
| AVar15 | (unique, 0x34700, 4) | ? | — | 1549 | 5284 | 3735 |
| AVar15 | (register, 0x4048, 4) | ? | — | 1552 | 5284 | 3732 |
| AVar15 | (register, 0x4048, 4) | ? | — | 5284 | 5285 | 1 |
| AVar15 | (register, 0x4048, 4) | ? | — | 3893 | 5284 | 1391 |
| pPed | (register, 0x4008, 8) | ? | — | 40 | 6711 | 6671 |
| fVar17 | (register, 0x5020, 4) | ? | — | 832 | 848 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | typedef int8 char | (register, 0x4000, 1) |
| iVar5 | typedef int8 char | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nDoor | (register, 0x4008, 1) | 0x6e8470 | CALL@0x6e8478 |
| cVar10 | (unique, 0x10000a7a, 1) | 0x6e8860 | INT_EQUAL@0x6e8860, MULTIEQUAL@0x6e86f4 |
| cVar10 | (unique, 0x10000a90, 1) | 0x6e8a00 | INT_NOTEQUAL@0x6e8a00, MULTIEQUAL@0x6e86f4 |
| cVar10 | (register, 0x4040, 1) | 0x6e86f4 | INT_SLESS@0x6e86f8 |
| cVar10 | (register, 0x4040, 1) | 0x6e899c | STORE@0x6e899c |
| Phrase | (register, 0x4008, 2) | 0x6e8900 | CALL@0x6e8914 |
| pCVar12 | (register, 0x4040, 8) | 0x6e856c | PTRSUB@0x6e858c, PTRSUB@0x6e8590, PTRSUB@0x6e85a0, PTRSUB@0x6e85d8, PTRSUB@0x6e85f8, PT... |
| uVar14 | (register, 0x4048, 2) | 0x6e856c | INT_AND@0x6e856c, INT_AND@0x6e85ac, INT_AND@0x6e85f4, INT_AND@0x6e8630, INT_OR@0x6e8644... |
| cVar13 | (register, 0x4048, 1) | 0x6e8984 | INT_EQUAL@0x6e8988 |
| bVar2 | (unique, 0x4a100, 1) | 0x6e83cc | INT_AND@0x6e83cc |
| uVar7 | (register, 0x4040, 4) | 0x6e8870 | INT_AND@0x6e888c |
| uVar7 | (register, 0x4040, 4) | 0x6e886c | SUBPIECE@0x6e886c, MULTIEQUAL@0x6e8870 |
| bVar6 | (register, 0x4040, 1) | 0x6e8470 | STORE@0x6e8470 |
| sVar16 | (unique, 0x4bb00, 2) | 0x6e8784 | INT_SUB@0x6e87b0 |
| sVar16 | (register, 0x4040, 2) | 0x6e87b4 | STORE@0x6e87b8 |
| AVar15 | (register, 0x4048, 4) | 0x6e841c | STORE@0x6e841c |

### SSA Def-Use Graph

Nodes: 88 | Edges: 353

## Decompiler AST

Nodes: 2328 | Edges: 2327

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e8270 | — |
| block_1 | BlockNode | B1 | 0x6e82ac | — |
| block_2 | BlockNode | B2 | 0x6e82b8 | — |
| block_3 | BlockNode | B3 | 0x6e82c0 | — |
| block_4 | BlockNode | B4 | 0x6e82cc | — |
| block_5 | BlockNode | B5 | 0x6e82d4 | — |
| block_6 | BlockNode | B6 | 0x6e82ec | — |
| block_7 | BlockNode | B7 | 0x6e8360 | — |
| block_8 | BlockNode | B8 | 0x6e82f4 | — |
| block_9 | BlockNode | B9 | 0x6e82fc | — |
| block_10 | BlockNode | B10 | 0x6e83a4 | — |
| block_11 | BlockNode | B11 | 0x6e83cc | — |
| block_12 | BlockNode | B12 | 0x6e8304 | — |
| block_13 | BlockNode | B13 | 0x6e830c | — |
| block_14 | BlockNode | B14 | 0x6e82d8 | — |
| block_15 | BlockNode | B15 | 0x6e831c | — |
| block_16 | BlockNode | B16 | 0x6e8328 | — |
| block_17 | BlockNode | B17 | 0x6e8338 | — |
| block_18 | BlockNode | B18 | 0x6e8340 | — |
| block_19 | BlockNode | B19 | 0x6e83f4 | — |
| block_20 | BlockNode | B20 | 0x6e8428 | — |
| block_21 | BlockNode | B21 | 0x6e842c | — |
| block_22 | BlockNode | B22 | 0x6e845c | — |
| block_23 | BlockNode | B23 | 0x6e8438 | — |
| block_24 | BlockNode | B24 | 0x6e8468 | — |
| block_25 | BlockNode | B25 | 0x6e8444 | — |
| block_26 | BlockNode | B26 | 0x6e8450 | — |
| block_27 | BlockNode | B27 | 0x6e8470 | — |
| block_28 | BlockNode | B28 | 0x6e847c | — |
| block_29 | BlockNode | B29 | 0x6e8400 | — |
| block_30 | BlockNode | B30 | 0x6e8410 | — |
| block_31 | BlockNode | B31 | 0x6e8418 | — |
| block_32 | BlockNode | B32 | 0x6e841c | — |
| block_33 | BlockNode | B33 | 0x6e8350 | — |
| block_34 | BlockNode | B34 | 0x6e8484 | — |
| block_35 | BlockNode | B35 | 0x6e8490 | — |
| block_36 | BlockNode | B36 | 0x6e8498 | — |
| block_37 | BlockNode | B37 | 0x6e84b8 | — |
| block_38 | BlockNode | B38 | 0x6e84d4 | — |
| block_39 | BlockNode | B39 | 0x6e84c4 | — |
| block_40 | BlockNode | B40 | 0x6e84e0 | — |
| block_41 | BlockNode | B41 | 0x6e84ec | — |
| block_42 | BlockNode | B42 | 0x6e84fc | — |
| block_43 | BlockNode | B43 | 0x6e8504 | — |
| block_44 | BlockNode | B44 | 0x6e8514 | — |
| block_45 | BlockNode | B45 | 0x6e8520 | — |
| block_46 | BlockNode | B46 | 0x6e8538 | — |
| block_47 | BlockNode | B47 | 0x6e8548 | — |
| block_48 | BlockNode | B48 | 0x6e8558 | — |
| block_49 | BlockNode | B49 | 0x6e856c | — |
| block_50 | BlockNode | B50 | 0x6e8570 | — |
| block_51 | BlockNode | B51 | 0x6e857c | — |
| block_52 | BlockNode | B52 | 0x6e858c | — |
| block_53 | BlockNode | B53 | 0x6e85a0 | — |
| block_54 | BlockNode | B54 | 0x6e85ac | — |
| block_55 | BlockNode | B55 | 0x6e85b0 | — |
| block_56 | BlockNode | B56 | 0x6e85d8 | — |
| block_57 | BlockNode | B57 | 0x6e85e8 | — |
| block_58 | BlockNode | B58 | 0x6e85f4 | — |
| block_59 | BlockNode | B59 | 0x6e85f8 | — |
| block_60 | BlockNode | B60 | 0x6e8608 | — |
| block_61 | BlockNode | B61 | 0x6e8620 | — |
| block_62 | BlockNode | B62 | 0x6e8630 | — |
| block_63 | BlockNode | B63 | 0x6e8644 | — |
| block_64 | BlockNode | B64 | 0x6e85bc | — |
| block_65 | BlockNode | B65 | 0x6e8650 | — |
| block_66 | BlockNode | B66 | 0x6e86b0 | — |
| block_67 | BlockNode | B67 | 0x6e86c4 | — |
| block_68 | BlockNode | B68 | 0x6e86dc | — |
| block_69 | BlockNode | B69 | 0x6e882c | — |
| block_70 | BlockNode | B70 | 0x6e8844 | — |
| block_71 | BlockNode | B71 | 0x6e884c | — |
| block_72 | BlockNode | B72 | 0x6e8920 | — |
| block_73 | BlockNode | B73 | 0x6e892c | — |
| block_74 | BlockNode | B74 | 0x6e8938 | — |
| block_75 | BlockNode | B75 | 0x6e8944 | — |
| block_76 | BlockNode | B76 | 0x6e89c4 | — |
| block_77 | BlockNode | B77 | 0x6e86ec | — |
| block_78 | BlockNode | B78 | 0x6e8860 | — |
| block_79 | BlockNode | B79 | 0x6e89cc | — |
| block_80 | BlockNode | B80 | 0x6e894c | — |
| block_81 | BlockNode | B81 | 0x6e897c | — |
| block_82 | BlockNode | B82 | 0x6e8984 | — |
| block_83 | BlockNode | B83 | 0x6e8994 | — |
| block_84 | BlockNode | B84 | 0x6e899c | — |
| block_85 | BlockNode | B85 | 0x6e8a00 | — |
| block_86 | BlockNode | B86 | 0x6e86f4 | — |
| block_87 | BlockNode | B87 | 0x6e86fc | — |
| block_88 | BlockNode | B88 | 0x6e8704 | — |
| block_89 | BlockNode | B89 | 0x6e8768 | — |
| block_90 | BlockNode | B90 | 0x6e8774 | — |
| block_91 | BlockNode | B91 | 0x6e8714 | — |
| block_92 | BlockNode | B92 | 0x6e877c | — |
| block_93 | BlockNode | B93 | 0x6e8728 | — |
| block_94 | BlockNode | B94 | 0x6e8784 | — |
| block_95 | BlockNode | B95 | 0x6e87b4 | — |
| block_96 | BlockNode | B96 | 0x6e87f8 | — |
| block_97 | BlockNode | B97 | 0x6e87fc | — |
| block_98 | BlockNode | B98 | 0x6e8868 | — |
| block_99 | BlockNode | B99 | 0x6e89ac | — |
| block_100 | BlockNode | B100 | 0x6e8a08 | — |
| block_101 | BlockNode | B101 | 0x6e89b4 | — |
| block_102 | BlockNode | B102 | 0x6e8a14 | — |
| block_103 | BlockNode | B103 | 0x6e8a28 | — |
| block_104 | BlockNode | B104 | 0x6e8a20 | — |
| block_105 | BlockNode | B105 | 0x6e89bc | — |
| block_106 | BlockNode | B106 | 0x6e881c | — |
| block_107 | BlockNode | B107 | 0x6e8824 | — |
| block_108 | BlockNode | B108 | 0x6e87c8 | — |
| block_109 | BlockNode | B109 | 0x6e87d0 | — |
| block_110 | BlockNode | B110 | 0x6e87f0 | — |
| block_111 | BlockNode | B111 | 0x6e886c | — |
| block_112 | BlockNode | B112 | 0x6e8870 | — |
| block_113 | BlockNode | B113 | 0x6e887c | — |
| block_114 | BlockNode | B114 | 0x6e8884 | — |
| block_115 | BlockNode | B115 | 0x6e888c | — |
| block_116 | BlockNode | B116 | 0x6e8898 | — |
| block_117 | BlockNode | B117 | 0x6e88a0 | — |
| block_118 | BlockNode | B118 | 0x6e88ac | — |
| block_119 | BlockNode | B119 | 0x6e88c0 | — |
| block_120 | BlockNode | B120 | 0x6e88e8 | — |
| block_121 | BlockNode | B121 | 0x6e82d8 | — |
| block_122 | BlockNode | B122 | 0x6e88f8 | — |
| block_123 | BlockNode | B123 | 0x6e88dc | — |
| block_124 | BlockNode | B124 | 0x6e82d8 | — |
| stmt_0 | StmtNode | load | 0x6e8284 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e8284 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e8284 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e8294 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e8294 | 4 |
| expr_9 | ExprNode | (unique, 0x100004a2, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e8294 | 5 |
| expr_11 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004a2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x6e8294 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b2, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6e8298 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e8298 | 8 |
| expr_17 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e8298 | 9 |
| expr_19 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e8298 | 10 |
| expr_21 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e8298 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e8298 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | call | 0x6e82a4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x6e82a4 | 14 |
| expr_29 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e82a4 | 15 |
| expr_31 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e82a4 | 16 |
| expr_33 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e82a4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e82a4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e82a8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6e82a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x6e82b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6e82ac | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004c2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e82ac | 22 |
| expr_45 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e82b0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6e82b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x6e82d4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6e82b8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e82b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e82bc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6e82bc | 28 |
| expr_57 | ExprNode | None (ram, 0x6e82cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6e82c4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x3296e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x6e82c4 | 30 |
| expr_61 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e82c4 | 31 |
| expr_63 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e82c4 | 32 |
| expr_65 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e82c4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e82c4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e82c8 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6e82c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x6e82d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6e82cc | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e82cc | 38 |
| expr_77 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e82cc | 39 |
| expr_79 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e82cc | 40 |
| expr_81 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e82cc | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e82cc | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e82cc | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e82cc | 44 |
| expr_89 | ExprNode | (unique, 0x10000af7, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e82d0 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x6e82d0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6e82ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e82d4 | 47 |
| expr_95 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e82d4 | 48 |
| expr_97 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e82d4 | 49 |
| expr_99 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e82d4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e82d4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e82d8 | 52 |
| expr_105 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e82d8 | 53 |
| expr_107 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e82d8 | 54 |
| expr_109 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e82d8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e82d8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_114 | StmtNode | return | 0x6e82e8 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e82e8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e82e8 | 59 |
| expr_119 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e82e8 | 60 |
| expr_121 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e82e8 | 61 |
| expr_123 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e82e8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e82e8 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e82e8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e82e8 | 65 |
| expr_131 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e82e8 | 66 |
| expr_133 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e82e8 | 67 |
| expr_135 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e82e8 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e82e8 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_140 | StmtNode | return | 0x6e82e8 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e82e8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e82e8 | 72 |
| expr_145 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e82e8 | 73 |
| expr_147 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e82e8 | 74 |
| expr_149 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e82e8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e82e8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_154 | StmtNode | return | 0x6e82e8 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e82e8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e82e8 | 79 |
| expr_159 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e82e8 | 80 |
| expr_161 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e82e8 | 81 |
| expr_163 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e82e8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e82e8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_168 | StmtNode | return | 0x6e82e8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6e82ec | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e82ec | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e82f0 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x6e82f0 | 88 |
| expr_177 | ExprNode | None (ram, 0x6e8360, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6e82f4 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e82f4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e82f8 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6e82f8 | 92 |
| expr_185 | ExprNode | None (ram, 0x6e83a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x6e82fc | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e82fc | 94 |
| expr_189 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e82fc | 95 |
| expr_191 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e82fc | 96 |
| expr_193 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e82fc | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e82fc | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e82fc | 99 |
| expr_199 | ExprNode | (unique, 0x100004ea, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e82fc | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ea, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6e8304 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e8304 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e8308 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6e8308 | 104 |
| expr_209 | ExprNode | None (ram, 0x6e83d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x6e830c | 105 |
| expr_211 | ExprNode | (unique, 0x1000024d, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e830c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e8314 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (unique, 0x1000024d, 4), (const, 0x3f800000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6e8318 | 108 |
| expr_217 | ExprNode | None (ram, 0x6e83d0, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | call | 0x6e8320 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e8320 | 110 |
| expr_221 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x92, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e8320 | 111 |
| expr_223 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0x92, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e8320 | 112 |
| expr_225 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0x92, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e8320 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e8320 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6e8324 | 115 |
| expr_231 | ExprNode | None (ram, 0x6e8338, 1), (unique, 0x1000043c, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e8324 | 116 |
| expr_233 | ExprNode | (unique, 0x1000043c, 1) (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6e832c | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000afd, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e832c | 118 |
| expr_237 | ExprNode | (unique, 0x10000512, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e832c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000512, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e832c | 120 |
| expr_241 | ExprNode | (unique, 0x10000afd, 8) (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e8330 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10000000000000, 8) | — | — |
| stmt_244 | StmtNode | store | 0x6e8334 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b05, 8), (register, 0x4048, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e8334 | 123 |
| expr_247 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xa3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e8334 | 124 |
| expr_249 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0xa3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e8334 | 125 |
| expr_251 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0xa3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e8334 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e8334 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e8334 | 128 |
| expr_257 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e8334 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052a, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e8334 | 130 |
| expr_261 | ExprNode | (unique, 0x10000b05, 8) (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6e8338 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e8338 | 132 |
| expr_265 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e8338 | 133 |
| expr_267 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e8338 | 134 |
| expr_269 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e8338 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e8338 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e8338 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e833c | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x6e833c | 139 |
| expr_279 | ExprNode | None (ram, 0x6e84b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | load | 0x6e8340 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e8340 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6e8344 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e8344 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e8348 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6e834c | 145 |
| expr_291 | ExprNode | None (ram, 0x6e83f4, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | store | 0x6e8354 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e8354 | 147 |
| expr_295 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xbc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e8354 | 148 |
| expr_297 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0xbc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e8354 | 149 |
| expr_299 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0xbc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e8354 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e8354 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e8354 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | store | 0x6e8358 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e8358 | 154 |
| expr_309 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xc0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e8358 | 155 |
| expr_311 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0xc0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e8358 | 156 |
| expr_313 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0xc0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e8358 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e8358 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e8358 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6e835c | 160 |
| expr_321 | ExprNode | None (ram, 0x6e8484, 1) | — | — |
| stmt_322 | StmtNode | call | 0x6e836c | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e836c | 162 |
| expr_325 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x683, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e836c | 163 |
| expr_327 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0x683, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e836c | 164 |
| expr_329 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0x683, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e836c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x683, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e836c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x683, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e8380 | 167 |
| expr_335 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e8384 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e8388 | 169 |
| expr_339 | ExprNode | (unique, 0x10000255, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e838c | 170 |
| expr_341 | ExprNode | (unique, 0x10000259, 4) (unique, 0x10000255, 4), (const, 0x447a0000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e8390 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (unique, 0x10000259, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e8394 | 172 |
| expr_345 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000af7, 4), (register, 0x4040, 4) | — | — |
| stmt_346 | StmtNode | store | 0x6e8398 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e8398 | 174 |
| expr_349 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x6ad, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e8398 | 175 |
| expr_351 | ExprNode | (ram, 0x98cd90, 4) (ram, 0x98cd90, 4), (const, 0x6ad, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e8398 | 176 |
| expr_353 | ExprNode | (ram, 0x98cd94, 4) (ram, 0x98cd94, 4), (const, 0x6ad, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e8398 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6ad, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e8398 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6ad, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e8398 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | load | 0x6e839c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e839c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e83a0 | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x6e83a0 | 183 |
| expr_367 | ExprNode | None (ram, 0x6e82fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | load | 0x6e83a4 | 184 |
| expr_369 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e83a4 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e83a4 | 186 |
| expr_373 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e8284 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e8284 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6e8284 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x6e8294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6e8294 | (unique, 0x100004a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100004a2, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 5 | 0x6e8294 | (unique, 0x100004b2, 8) = ptradd((unique, 0x100004a2, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004a2, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6e8294 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e8298 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6e8298 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x28, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x28, 4) | inferred |
| 9 | 0x6e8298 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x28, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x28, 4) | inferred |
| 10 | 0x6e8298 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x28, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x28, 4) | inferred |
| 11 | 0x6e8298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 12 | 0x6e8298 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28, 4) | inferred |
| 13 | 0x6e82a4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 14 | 0x6e82a4 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x2c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x6e82a4 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x2c, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x6e82a4 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x2c, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x6e82a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 18 | 0x6e82a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c, 4) | inferred |
| 19 | 0x6e82a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e82a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e82b8, 1) |  | (ram, 0x6e82b8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6e82ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004c2, 8) | exact |
| 22 | 0x6e82ac | (unique, 0x100004c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e82b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 24 | 0x6e82b4 | if ((register, 0x108, 1)) goto (ram, 0x6e82d4, 1) |  | (ram, 0x6e82d4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6e82b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6e82b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 27 | 0x6e82bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6e82bc | if ((unique, 0x31600, 1)) goto (ram, 0x6e82cc, 1) |  | (ram, 0x6e82cc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6e82c4 | (register, 0x4000, 1) = (ram, 0x3296e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3296e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6e82c4 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x44, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x44, 4) | inferred |
| 31 | 0x6e82c4 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x44, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x44, 4) | inferred |
| 32 | 0x6e82c4 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x44, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x44, 4) | inferred |
| 33 | 0x6e82c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 34 | 0x6e82c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44, 4) | inferred |
| 35 | 0x6e82c8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x6e82c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e82d4, 1) |  | (ram, 0x6e82d4, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x6e82cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x6e82cc | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 39 | 0x6e82cc | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 40 | 0x6e82cc | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 41 | 0x6e82cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 42 | 0x6e82cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 43 | 0x6e82cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6e82cc | (unique, 0x10000af7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000af7, 4) | (ram, 0xcdc558, 4) | inferred |
| 45 | 0x6e82d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x6e82d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6e82ec, 1) |  | (ram, 0x6e82ec, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x6e82d4 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 48 | 0x6e82d4 | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 49 | 0x6e82d4 | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 50 | 0x6e82d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 51 | 0x6e82d4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 52 | 0x6e82d8 | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 53 | 0x6e82d8 | (ram, 0x98cd90, 4) = copy((ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4) | inferred |
| 54 | 0x6e82d8 | (ram, 0x98cd94, 4) = copy((ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4) | inferred |
| 55 | 0x6e82d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 56 | 0x6e82d8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 57 | 0x6e82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x6e82e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x6e82e8 | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 60 | 0x6e82e8 | (ram, 0x98cd90, 4) = copy((ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4) | inferred |
| 61 | 0x6e82e8 | (ram, 0x98cd94, 4) = copy((ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4) | inferred |
| 62 | 0x6e82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 63 | 0x6e82e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 64 | 0x6e82e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x6e82e8 | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 66 | 0x6e82e8 | (ram, 0x98cd90, 4) = copy((ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4) | inferred |
| 67 | 0x6e82e8 | (ram, 0x98cd94, 4) = copy((ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4) | inferred |
| 68 | 0x6e82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 69 | 0x6e82e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 70 | 0x6e82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x6e82e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x6e82e8 | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 73 | 0x6e82e8 | (ram, 0x98cd90, 4) = copy((ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4) | inferred |
| 74 | 0x6e82e8 | (ram, 0x98cd94, 4) = copy((ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4) | inferred |
| 75 | 0x6e82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 76 | 0x6e82e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 77 | 0x6e82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x6e82e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x6e82e8 | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 80 | 0x6e82e8 | (ram, 0x98cd90, 4) = copy((ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4) | inferred |
| 81 | 0x6e82e8 | (ram, 0x98cd94, 4) = copy((ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4) | inferred |
| 82 | 0x6e82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 83 | 0x6e82e8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 84 | 0x6e82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x6e82ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x6e82ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x6e82f0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x6e82f0 | if ((unique, 0x31500, 1)) goto (ram, 0x6e8360, 1) |  | (ram, 0x6e8360, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x6e82f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6e82f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 91 | 0x6e82f8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6e82f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e83a4, 1) |  | (ram, 0x6e83a4, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x6e82fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x6e82fc | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 95 | 0x6e82fc | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 96 | 0x6e82fc | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 97 | 0x6e82fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x6e82fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 99 | 0x6e82fc | (unique, 0x100004ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100004ea, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 100 | 0x6e82fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ea, 8), (const, 0x1, 8) | inferred |
| 101 | 0x6e8304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6e8304 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 103 | 0x6e8308 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6e8308 | if ((unique, 0x31600, 1)) goto (ram, 0x6e83d0, 1) |  | (ram, 0x6e83d0, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x6e830c | (unique, 0x1000024d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000024d, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x6e830c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 107 | 0x6e8314 | (register, 0x100, 1) = float_less((unique, 0x1000024d, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (unique, 0x1000024d, 4), (const, 0x3f800000, 4) | inferred |
| 108 | 0x6e8318 | if ((register, 0x100, 1)) goto (ram, 0x6e83d0, 1) |  | (ram, 0x6e83d0, 1), (register, 0x100, 1) | inferred |
| 109 | 0x6e8320 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 110 | 0x6e8320 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x92, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x92, 4) | inferred |
| 111 | 0x6e8320 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x92, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x92, 4) | inferred |
| 112 | 0x6e8320 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x92, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x92, 4) | inferred |
| 113 | 0x6e8320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 114 | 0x6e8320 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 115 | 0x6e8324 | if ((unique, 0x1000043c, 1)) goto (ram, 0x6e8338, 1) |  | (ram, 0x6e8338, 1), (unique, 0x1000043c, 1) | inferred |
| 116 | 0x6e8324 | (unique, 0x1000043c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000043c, 1) | (register, 0x4000, 1) | inferred |
| 117 | 0x6e832c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000afd, 8) | exact |
| 118 | 0x6e832c | (unique, 0x10000512, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000512, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 119 | 0x6e832c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000512, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6e832c | (unique, 0x10000afd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000afd, 8) | (unique, 0xc200, 8) | inferred |
| 121 | 0x6e8330 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x10000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10000000000000, 8) | inferred |
| 122 | 0x6e8334 | *((unique, 0x10000b05, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b05, 8), (register, 0x4048, 8) | exact |
| 123 | 0x6e8334 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xa3, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xa3, 4) | inferred |
| 124 | 0x6e8334 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0xa3, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0xa3, 4) | inferred |
| 125 | 0x6e8334 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0xa3, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0xa3, 4) | inferred |
| 126 | 0x6e8334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 127 | 0x6e8334 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa3, 4) | inferred |
| 128 | 0x6e8334 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000052a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 129 | 0x6e8334 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052a, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6e8334 | (unique, 0x10000b05, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000b05, 8) | (unique, 0xc200, 8) | inferred |
| 131 | 0x6e8338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6e8338 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 133 | 0x6e8338 | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 134 | 0x6e8338 | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 135 | 0x6e8338 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x6e8338 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 137 | 0x6e8338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 138 | 0x6e833c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 139 | 0x6e833c | if ((unique, 0x31300, 1)) goto (ram, 0x6e84b8, 1) |  | (ram, 0x6e84b8, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x6e8340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x6e8340 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 142 | 0x6e8344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x6e8344 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 144 | 0x6e8348 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 145 | 0x6e834c | if ((register, 0x108, 1)) goto (ram, 0x6e83f4, 1) |  | (ram, 0x6e83f4, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6e8354 | *((unique, 0xc000, 8)) = (const, 0x4b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4b, 4) | exact |
| 147 | 0x6e8354 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xbc, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xbc, 4) | inferred |
| 148 | 0x6e8354 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0xbc, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0xbc, 4) | inferred |
| 149 | 0x6e8354 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0xbc, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0xbc, 4) | inferred |
| 150 | 0x6e8354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 151 | 0x6e8354 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbc, 4) | inferred |
| 152 | 0x6e8354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 153 | 0x6e8358 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 154 | 0x6e8358 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xc0, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xc0, 4) | inferred |
| 155 | 0x6e8358 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0xc0, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0xc0, 4) | inferred |
| 156 | 0x6e8358 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0xc0, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0xc0, 4) | inferred |
| 157 | 0x6e8358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 158 | 0x6e8358 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc0, 4) | inferred |
| 159 | 0x6e8358 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 160 | 0x6e835c | branch((ram, 0x6e8484, 1)) |  | (ram, 0x6e8484, 1) | inferred |
| 161 | 0x6e836c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 162 | 0x6e836c | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x683, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x683, 4) | inferred |
| 163 | 0x6e836c | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x683, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x683, 4) | inferred |
| 164 | 0x6e836c | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x683, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x683, 4) | inferred |
| 165 | 0x6e836c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x683, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x683, 4) | inferred |
| 166 | 0x6e836c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x683, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x683, 4) | inferred |
| 167 | 0x6e8380 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 168 | 0x6e8384 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 169 | 0x6e8388 | (unique, 0x10000255, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (unique, 0x10000255, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 170 | 0x6e838c | (unique, 0x10000259, 4) = float_mult((unique, 0x10000255, 4), (const, 0x447a0000, 4)) | (unique, 0x10000259, 4) | (unique, 0x10000255, 4), (const, 0x447a0000, 4) | inferred |
| 171 | 0x6e8390 | (register, 0x4040, 4) = trunc((unique, 0x10000259, 4)) | (register, 0x4040, 4) | (unique, 0x10000259, 4) | inferred |
| 172 | 0x6e8394 | (unique, 0x23d00, 4) = (unique, 0x10000af7, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x10000af7, 4), (register, 0x4040, 4) | exact |
| 173 | 0x6e8398 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 174 | 0x6e8398 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x6ad, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x6ad, 4) | inferred |
| 175 | 0x6e8398 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x6ad, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x6ad, 4) | inferred |
| 176 | 0x6e8398 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x6ad, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x6ad, 4) | inferred |
| 177 | 0x6e8398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ad, 4) | inferred |
| 178 | 0x6e8398 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ad, 4) | inferred |
| 179 | 0x6e8398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 180 | 0x6e839c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x6e839c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 182 | 0x6e83a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6e83a0 | if ((unique, 0x31400, 1)) goto (ram, 0x6e82fc, 1) |  | (ram, 0x6e82fc, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x6e83a4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x6e83a4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 186 | 0x6e83a4 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 187 | 0x6e83a4 | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 188 | 0x6e83a4 | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 189 | 0x6e83a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 190 | 0x6e83a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 191 | 0x6e83a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 192 | 0x6e83b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x6e83b0 | (unique, 0x10000592, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000592, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 194 | 0x6e83b0 | (unique, 0x100005a2, 8) = ptradd((unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 195 | 0x6e83b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6e83b4 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 197 | 0x6e83b4 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x66d, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x66d, 4) | inferred |
| 198 | 0x6e83b4 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x66d, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x66d, 4) | inferred |
| 199 | 0x6e83b4 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x66d, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x66d, 4) | inferred |
| 200 | 0x6e83b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66d, 4) | inferred |
| 201 | 0x6e83b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x66d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x66d, 4) | inferred |
| 202 | 0x6e83c0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 203 | 0x6e83c0 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x671, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x671, 4) | inferred |
| 204 | 0x6e83c0 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x671, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x671, 4) | inferred |
| 205 | 0x6e83c0 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x671, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x671, 4) | inferred |
| 206 | 0x6e83c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x671, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x671, 4) | inferred |
| 207 | 0x6e83c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x671, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x671, 4) | inferred |
| 208 | 0x6e83c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 209 | 0x6e83c4 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x673, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x673, 4) | inferred |
| 210 | 0x6e83c4 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x673, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x673, 4) | inferred |
| 211 | 0x6e83c4 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x673, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x673, 4) | inferred |
| 212 | 0x6e83c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x673, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x673, 4) | inferred |
| 213 | 0x6e83c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x673, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x673, 4) | inferred |
| 214 | 0x6e83c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 215 | 0x6e83c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x6e83c8 | (unique, 0x100005ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100005ba, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 217 | 0x6e83c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ba, 8), (const, 0x1, 8) | inferred |
| 218 | 0x6e83cc | (unique, 0x10000480, 1) = int_equal((unique, 0x10000485, 1), (const, 0x0, 1)) | (unique, 0x10000480, 1) | (unique, 0x10000485, 1), (const, 0x0, 1) | inferred |
| 219 | 0x6e83cc | if ((unique, 0x10000480, 1)) goto (ram, 0x6e8304, 1) |  | (ram, 0x6e8304, 1), (unique, 0x10000480, 1) | inferred |
| 220 | 0x6e83cc | (unique, 0x10000485, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000485, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 221 | 0x6e83cc | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 222 | 0x6e83cc | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 223 | 0x6e83cc | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 224 | 0x6e83cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 225 | 0x6e83cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 226 | 0x6e83cc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 227 | 0x6e83d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ac5, 8) | exact |
| 228 | 0x6e83d0 | (unique, 0x100005d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6e83d0 | (unique, 0x10000aac, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x10000aac, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6e83d0 | (unique, 0x10000ac5, 8) = ptrsub((unique, 0x10000aac, 8), (const, 0x0, 8)) | (unique, 0x10000ac5, 8) | (unique, 0x10000aac, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6e83e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x6e83e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 233 | 0x6e83ec | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 234 | 0x6e83ec | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x65b, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x65b, 4) | inferred |
| 235 | 0x6e83ec | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x65b, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x65b, 4) | inferred |
| 236 | 0x6e83ec | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x65b, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x65b, 4) | inferred |
| 237 | 0x6e83ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65b, 4) | inferred |
| 238 | 0x6e83ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65b, 4) | inferred |
| 239 | 0x6e83f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x6e83f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 241 | 0x6e83f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 242 | 0x6e83fc | if ((register, 0x108, 1)) goto (ram, 0x6e8428, 1) |  | (ram, 0x6e8428, 1), (register, 0x108, 1) | inferred |
| 243 | 0x6e8400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b0d, 8) | exact |
| 244 | 0x6e8400 | (unique, 0x100005e2, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100005e2, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 245 | 0x6e8400 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100005e2, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6e8400 | (unique, 0x100005fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6e8400 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ea, 8), (const, 0xd8, 8) | inferred |
| 248 | 0x6e8400 | (unique, 0x10000b0d, 8) = cast((unique, 0x100005fa, 8)) | (unique, 0x10000b0d, 8) | (unique, 0x100005fa, 8) | inferred |
| 249 | 0x6e8404 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 250 | 0x6e8408 | (register, 0x4048, 4) = copy((const, 0x49, 4)) | (register, 0x4048, 4) | (const, 0x49, 4) | inferred |
| 251 | 0x6e840c | if ((register, 0x108, 1)) goto (ram, 0x6e841c, 1) |  | (ram, 0x6e841c, 1), (register, 0x108, 1) | inferred |
| 252 | 0x6e8410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x6e8410 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 254 | 0x6e8414 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 255 | 0x6e8418 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 256 | 0x6e8418 | (unique, 0x34700, 4) = copy((const, 0x4a, 4)) | (unique, 0x34700, 4) | (const, 0x4a, 4) | inferred |
| 257 | 0x6e8418 | (register, 0x4048, 4) = copy((const, 0x49, 4)) | (register, 0x4048, 4) | (const, 0x49, 4) | inferred |
| 258 | 0x6e841c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 259 | 0x6e841c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x34700, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 260 | 0x6e841c | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x610, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x610, 4) | inferred |
| 261 | 0x6e841c | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x610, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x610, 4) | inferred |
| 262 | 0x6e841c | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x610, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x610, 4) | inferred |
| 263 | 0x6e841c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x610, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x610, 4) | inferred |
| 264 | 0x6e841c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x610, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x610, 4) | inferred |
| 265 | 0x6e841c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 266 | 0x6e8420 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 267 | 0x6e8420 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x614, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x614, 4) | inferred |
| 268 | 0x6e8420 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x614, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x614, 4) | inferred |
| 269 | 0x6e8420 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x614, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x614, 4) | inferred |
| 270 | 0x6e8420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x614, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x614, 4) | inferred |
| 271 | 0x6e8420 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x614, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x614, 4) | inferred |
| 272 | 0x6e8420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 273 | 0x6e8424 | branch((ram, 0x6e8484, 1)) |  | (ram, 0x6e8484, 1) | inferred |
| 274 | 0x6e8428 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 275 | 0x6e8428 | if ((unique, 0x31300, 1)) goto (ram, 0x6e847c, 1) |  | (ram, 0x6e847c, 1), (unique, 0x31300, 1) | inferred |
| 276 | 0x6e842c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x6e842c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 278 | 0x6e8430 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 279 | 0x6e8434 | if ((register, 0x108, 1)) goto (ram, 0x6e845c, 1) |  | (ram, 0x6e845c, 1), (register, 0x108, 1) | inferred |
| 280 | 0x6e8438 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x6e8438 | (unique, 0x1000062a, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x1000062a, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 282 | 0x6e8438 | (unique, 0xc200, 8) = ptradd((unique, 0x1000062a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 283 | 0x6e843c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 284 | 0x6e8440 | if ((register, 0x108, 1)) goto (ram, 0x6e8468, 1) |  | (ram, 0x6e8468, 1), (register, 0x108, 1) | inferred |
| 285 | 0x6e8444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x6e8444 | (unique, 0x10000642, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000642, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 287 | 0x6e8444 | (unique, 0xc200, 8) = ptradd((unique, 0x10000642, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000642, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 288 | 0x6e8448 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 289 | 0x6e844c | if ((register, 0x108, 1)) goto (ram, 0x6e847c, 1) |  | (ram, 0x6e847c, 1), (register, 0x108, 1) | inferred |
| 290 | 0x6e8450 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 291 | 0x6e8454 | (register, 0x4008, 1) = copy((const, 0x9, 1)) | (register, 0x4008, 1) | (const, 0x9, 1) | inferred |
| 292 | 0x6e8458 | branch((ram, 0x6e8470, 1)) |  | (ram, 0x6e8470, 1) | inferred |
| 293 | 0x6e845c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 294 | 0x6e8460 | (register, 0x4008, 1) = copy((const, 0x8, 1)) | (register, 0x4008, 1) | (const, 0x8, 1) | inferred |
| 295 | 0x6e8464 | branch((ram, 0x6e8470, 1)) |  | (ram, 0x6e8470, 1) | inferred |
| 296 | 0x6e8468 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 297 | 0x6e846c | (register, 0x4008, 1) = copy((const, 0xb, 1)) | (register, 0x4008, 1) | (const, 0xb, 1) | inferred |
| 298 | 0x6e8470 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 299 | 0x6e8470 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 300 | 0x6e8470 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 301 | 0x6e8470 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x642, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x642, 4) | inferred |
| 302 | 0x6e8470 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x642, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x642, 4) | inferred |
| 303 | 0x6e8470 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x642, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x642, 4) | inferred |
| 304 | 0x6e8470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x642, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x642, 4) | inferred |
| 305 | 0x6e8470 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x642, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x642, 4) | inferred |
| 306 | 0x6e8470 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 307 | 0x6e8474 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x6e8474 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 309 | 0x6e8478 | (ram, 0x3299e0, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x3299e0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 310 | 0x6e8478 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x646, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x646, 4) | inferred |
| 311 | 0x6e8478 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x646, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x646, 4) | inferred |
| 312 | 0x6e8478 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x646, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x646, 4) | inferred |
| 313 | 0x6e8478 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x646, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x646, 4) | inferred |
| 314 | 0x6e8478 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x646, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x646, 4) | inferred |
| 315 | 0x6e847c | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 316 | 0x6e847c | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 317 | 0x6e847c | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 318 | 0x6e847c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 319 | 0x6e847c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 320 | 0x6e8480 | *((unique, 0xc000, 8)) = (const, 0x48, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x48, 4) | exact |
| 321 | 0x6e8480 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x649, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x649, 4) | inferred |
| 322 | 0x6e8480 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x649, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x649, 4) | inferred |
| 323 | 0x6e8480 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x649, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x649, 4) | inferred |
| 324 | 0x6e8480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x649, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x649, 4) | inferred |
| 325 | 0x6e8480 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x649, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x649, 4) | inferred |
| 326 | 0x6e8480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 327 | 0x6e8484 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 328 | 0x6e8484 | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 329 | 0x6e8484 | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 330 | 0x6e8484 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 331 | 0x6e8484 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 332 | 0x6e8488 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 333 | 0x6e8488 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xc4, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xc4, 4) | inferred |
| 334 | 0x6e8488 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0xc4, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0xc4, 4) | inferred |
| 335 | 0x6e8488 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0xc4, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0xc4, 4) | inferred |
| 336 | 0x6e8488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 337 | 0x6e8488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 338 | 0x6e848c | if ((unique, 0x10000442, 1)) goto (ram, 0x6e84b8, 1) |  | (ram, 0x6e84b8, 1), (unique, 0x10000442, 1) | inferred |
| 339 | 0x6e848c | (unique, 0x10000442, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000442, 1) | (register, 0x4000, 1) | inferred |
| 340 | 0x6e8490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x6e8490 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x650, 8) | inferred |
| 342 | 0x6e8494 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6e8494 | if ((unique, 0x31400, 1)) goto (ram, 0x6e84b8, 1) |  | (ram, 0x6e84b8, 1), (unique, 0x31400, 1) | inferred |
| 344 | 0x6e8498 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 345 | 0x6e8498 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 346 | 0x6e8498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 347 | 0x6e84a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x6e84a4 | (unique, 0x10000692, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000692, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 349 | 0x6e84a4 | (unique, 0x100006a2, 8) = ptradd((unique, 0x10000692, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100006a2, 8) | (unique, 0x10000692, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 350 | 0x6e84a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6e84a8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 352 | 0x6e84a8 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xde, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xde, 4) | inferred |
| 353 | 0x6e84a8 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0xde, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0xde, 4) | inferred |
| 354 | 0x6e84a8 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0xde, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0xde, 4) | inferred |
| 355 | 0x6e84a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 356 | 0x6e84a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xde, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xde, 4) | inferred |
| 357 | 0x6e84ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x6e84ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 359 | 0x6e84b4 | (ram, 0x323ec0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x323ec0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 360 | 0x6e84b4 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xe4, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xe4, 4) | inferred |
| 361 | 0x6e84b4 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0xe4, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0xe4, 4) | inferred |
| 362 | 0x6e84b4 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0xe4, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0xe4, 4) | inferred |
| 363 | 0x6e84b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 364 | 0x6e84b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 365 | 0x6e84b8 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0... | inferred |
| 366 | 0x6e84b8 | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0... | inferred |
| 367 | 0x6e84b8 | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0... | inferred |
| 368 | 0x6e84b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 369 | 0x6e84b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 370 | 0x6e84bc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 371 | 0x6e84bc | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xe7, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xe7, 4) | inferred |
| 372 | 0x6e84bc | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0xe7, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0xe7, 4) | inferred |
| 373 | 0x6e84bc | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0xe7, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0xe7, 4) | inferred |
| 374 | 0x6e84bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 375 | 0x6e84bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe7, 4) | inferred |
| 376 | 0x6e84c0 | if ((register, 0x4000, 1)) goto (ram, 0x6e84d4, 1) |  | (ram, 0x6e84d4, 1), (register, 0x4000, 1) | inferred |
| 377 | 0x6e84cc | (ram, 0x6e8a60, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6e8a60, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 378 | 0x6e84cc | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xf0, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xf0, 4) | inferred |
| 379 | 0x6e84cc | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0xf0, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0xf0, 4) | inferred |
| 380 | 0x6e84cc | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0xf0, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0xf0, 4) | inferred |
| 381 | 0x6e84cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 382 | 0x6e84cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf0, 4) | inferred |
| 383 | 0x6e84d0 | branch((ram, 0x6e84e0, 1)) |  | (ram, 0x6e84e0, 1) | inferred |
| 384 | 0x6e84dc | (ram, 0x6e8c70, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6e8c70, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 385 | 0x6e84dc | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x5df, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x5df, 4) | inferred |
| 386 | 0x6e84dc | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x5df, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x5df, 4) | inferred |
| 387 | 0x6e84dc | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x5df, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x5df, 4) | inferred |
| 388 | 0x6e84dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5df, 4) | inferred |
| 389 | 0x6e84dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5df, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5df, 4) | inferred |
| 390 | 0x6e84e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x6e84e0 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 392 | 0x6e84e0 | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 393 | 0x6e84e0 | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 394 | 0x6e84e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 395 | 0x6e84e0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 396 | 0x6e84e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 397 | 0x6e84e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4a, 4) | inferred |
| 398 | 0x6e84e8 | if ((register, 0x108, 1)) goto (ram, 0x6e8504, 1) |  | (ram, 0x6e8504, 1), (register, 0x108, 1) | inferred |
| 399 | 0x6e84ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x6e84ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 401 | 0x6e84f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x6e84f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 403 | 0x6e84f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 404 | 0x6e84f8 | if ((register, 0x108, 1)) goto (ram, 0x6e8504, 1) |  | (ram, 0x6e8504, 1), (register, 0x108, 1) | inferred |
| 405 | 0x6e8500 | *((unique, 0x10000b15, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b15, 8), (const, 0x1, 1) | exact |
| 406 | 0x6e8500 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x115, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x115, 4) | inferred |
| 407 | 0x6e8500 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x115, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x115, 4) | inferred |
| 408 | 0x6e8500 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x115, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x115, 4) | inferred |
| 409 | 0x6e8500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 410 | 0x6e8500 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x115, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x115, 4) | inferred |
| 411 | 0x6e8500 | (unique, 0x100006d2, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100006d2, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 412 | 0x6e8500 | (unique, 0x100006da, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x198, 8)) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x198, 8) | inferred |
| 413 | 0x6e8500 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x94, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006da, 8), (const, 0x94, 8) | inferred |
| 414 | 0x6e8500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ea, 8), (const, 0x20, 8) | inferred |
| 415 | 0x6e8500 | (unique, 0x10000b15, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b15, 8) | (unique, 0xbc00, 8) | inferred |
| 416 | 0x6e8504 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 417 | 0x6e8504 | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4) | inferred |
| 418 | 0x6e8504 | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4) | inferred |
| 419 | 0x6e8504 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 420 | 0x6e8504 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 421 | 0x6e850c | (register, 0x4000, 1) = (ram, 0x6e8054, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e8054, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 422 | 0x6e850c | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x119, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x119, 4) | inferred |
| 423 | 0x6e850c | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x119, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x119, 4) | inferred |
| 424 | 0x6e850c | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x119, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x119, 4) | inferred |
| 425 | 0x6e850c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 426 | 0x6e850c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x119, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x119, 4) | inferred |
| 427 | 0x6e8510 | if ((register, 0x4000, 1)) goto (ram, 0x6e86ec, 1) |  | (ram, 0x6e86ec, 1), (register, 0x4000, 1) | inferred |
| 428 | 0x6e8514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x6e8514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 430 | 0x6e8518 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 431 | 0x6e8518 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 432 | 0x6e851c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000403, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000403, 2), (const, 0x0, 2) | inferred |
| 433 | 0x6e851c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e856c, 1) |  | (ram, 0x6e856c, 1), (unique, 0x30c00, 1) | inferred |
| 434 | 0x6e851c | (unique, 0x10000403, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000403, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 435 | 0x6e8524 | (unique, 0x1000025d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025d, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 436 | 0x6e8524 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 437 | 0x6e8534 | (unique, 0x2b00, 1) = float_less((ram, 0x98cd94, 4), (unique, 0x1000025d, 4)) | (unique, 0x2b00, 1) | (ram, 0x98cd94, 4), (unique, 0x1000025d, 4) | inferred |
| 438 | 0x6e8534 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e856c, 1) |  | (ram, 0x6e856c, 1), (unique, 0x2b00, 1) | inferred |
| 439 | 0x6e8538 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x6e8538 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 441 | 0x6e853c | (unique, 0x10000261, 4) = float_sub((unique, 0x1000025d, 4), (register, 0x5040, 4)) | (unique, 0x10000261, 4) | (unique, 0x1000025d, 4), (register, 0x5040, 4) | inferred |
| 442 | 0x6e8544 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000261, 4), (ram, 0x98cd94, 4)) | (unique, 0x2800, 1) | (unique, 0x10000261, 4), (ram, 0x98cd94, 4) | inferred |
| 443 | 0x6e8544 | if ((unique, 0x2800, 1)) goto (ram, 0x6e856c, 1) |  | (ram, 0x6e856c, 1), (unique, 0x2800, 1) | inferred |
| 444 | 0x6e8548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 445 | 0x6e8548 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 446 | 0x6e854c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 447 | 0x6e8550 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 448 | 0x6e8554 | if ((register, 0x108, 1)) goto (ram, 0x6e856c, 1) |  | (ram, 0x6e856c, 1), (register, 0x108, 1) | inferred |
| 449 | 0x6e8560 | (ram, 0x6e9174, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6e9174, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 450 | 0x6e8560 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x176, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x176, 4) | inferred |
| 451 | 0x6e8560 | (ram, 0x98cd90, 4) = indirect((ram, 0x98cd90, 4), (const, 0x176, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (const, 0x176, 4) | inferred |
| 452 | 0x6e8560 | (ram, 0x98cd94, 4) = indirect((ram, 0x98cd94, 4), (const, 0x176, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (const, 0x176, 4) | inferred |
| 453 | 0x6e8560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 454 | 0x6e8560 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x176, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x176, 4) | inferred |
| 455 | 0x6e8564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x6e8564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 457 | 0x6e8568 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 458 | 0x6e8568 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 459 | 0x6e856c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000342, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000342, 2), (const, 0x0, 2) | inferred |
| 460 | 0x6e856c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e85ac, 1) |  | (ram, 0x6e85ac, 1), (unique, 0x30c00, 1) | inferred |
| 461 | 0x6e856c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 462 | 0x6e856c | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0... | inferred |
| 463 | 0x6e856c | (ram, 0x98cd90, 4) = phi((ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4)) | (ram, 0x98cd90, 4) | (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0x98cd90, 4), (ram, 0... | inferred |
| 464 | 0x6e856c | (ram, 0x98cd94, 4) = phi((ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4)) | (ram, 0x98cd94, 4) | (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0x98cd94, 4), (ram, 0... | inferred |
| 465 | 0x6e856c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 466 | 0x6e856c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 467 | 0x6e856c | (register, 0x4048, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4048, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (... | inferred |
| 468 | 0x6e856c | (unique, 0x10000342, 2) = int_and((register, 0x4048, 2), (const, 0x1, 2)) | (unique, 0x10000342, 2) | (register, 0x4048, 2), (const, 0x1, 2) | inferred |
| 469 | 0x6e856c | (unique, 0x10000af3, 4) = copy((ram, 0x98cd8c, 4)) | (unique, 0x10000af3, 4) | (ram, 0x98cd8c, 4) | inferred |
| 470 | 0x6e8570 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 471 | 0x6e8570 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 472 | 0x6e8578 | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 473 | 0x6e8578 | if ((unique, 0x2800, 1)) goto (ram, 0x6e85ac, 1) |  | (ram, 0x6e85ac, 1), (unique, 0x2800, 1) | inferred |
| 474 | 0x6e857c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 475 | 0x6e857c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 476 | 0x6e8580 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 477 | 0x6e8584 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 478 | 0x6e8588 | if ((register, 0x108, 1)) goto (ram, 0x6e85ac, 1) |  | (ram, 0x6e85ac, 1), (register, 0x108, 1) | inferred |
| 479 | 0x6e858c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x6e858c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 481 | 0x6e8590 | (unique, 0x10000265, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000265, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x6e8590 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 483 | 0x6e8594 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x6e8594 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 485 | 0x6e8598 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x10000265, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (unique, 0x10000265, 4) | inferred |
| 486 | 0x6e859c | if ((register, 0x100, 1)) goto (ram, 0x6e8650, 1) |  | (ram, 0x6e8650, 1), (register, 0x100, 1) | inferred |
| 487 | 0x6e85a0 | (unique, 0x10000269, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000269, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x6e85a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 489 | 0x6e85a4 | (register, 0x100, 1) = float_less((unique, 0x10000269, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x10000269, 4), (const, 0x0, 4) | inferred |
| 490 | 0x6e85a8 | if ((register, 0x100, 1)) goto (ram, 0x6e8650, 1) |  | (ram, 0x6e8650, 1), (register, 0x100, 1) | inferred |
| 491 | 0x6e85ac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000358, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000358, 2), (const, 0x0, 2) | inferred |
| 492 | 0x6e85ac | if ((unique, 0x30c00, 1)) goto (ram, 0x6e85e8, 1) |  | (ram, 0x6e85e8, 1), (unique, 0x30c00, 1) | inferred |
| 493 | 0x6e85ac | (unique, 0x10000358, 2) = int_and((register, 0x4048, 2), (const, 0x1, 2)) | (unique, 0x10000358, 2) | (register, 0x4048, 2), (const, 0x1, 2) | inferred |
| 494 | 0x6e85b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 495 | 0x6e85b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 496 | 0x6e85b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 497 | 0x6e85b8 | if ((register, 0x108, 1)) goto (ram, 0x6e85d8, 1) |  | (ram, 0x6e85d8, 1), (register, 0x108, 1) | inferred |
| 498 | 0x6e85bc | (unique, 0x74a00, 2) = int_or((register, 0x4048, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | inferred |
| 499 | 0x6e85c0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 125 | **Edges:** 204

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8270\n0x6e82a8"]
    BB1["Block 1\n0x6e82ac\n0x6e82b4"]
    BB2["Block 2\n0x6e82b8\n0x6e82bc"]
    BB3["Block 3\n0x6e82c0\n0x6e82c8"]
    BB4["Block 4\n0x6e82cc\n0x6e82d0"]
    BB5["Block 5\n0x6e82d4\n0x6e82e8"]
    BB6["Block 6\n0x6e82ec\n0x6e82f0"]
    BB7["Block 7\n0x6e8360\n0x6e83a0"]
    BB8["Block 8\n0x6e82f4\n0x6e82f8"]
    BB9["Block 9\n0x6e82fc\n0x6e8300"]
    BB10["Block 10\n0x6e83a4\n0x6e83cc"]
    BB11["Block 11\n0x6e83cc\n0x6e83cc"]
    BB12["Block 12\n0x6e8304\n0x6e8308"]
    BB13["Block 13\n0x6e830c\n0x6e8318"]
    BB14["Block 14\n0x6e82d8\n0x6e83f0"]
    BB15["Block 15\n0x6e831c\n0x6e8324"]
    BB16["Block 16\n0x6e8328\n0x6e8334"]
    BB17["Block 17\n0x6e8338\n0x6e833c"]
    BB18["Block 18\n0x6e8340\n0x6e834c"]
    BB19["Block 19\n0x6e83f4\n0x6e83fc"]
    BB20["Block 20\n0x6e8428\n0x6e8428"]
    BB21["Block 21\n0x6e842c\n0x6e8434"]
    BB22["Block 22\n0x6e845c\n0x6e8464"]
    BB23["Block 23\n0x6e8438\n0x6e8440"]
    BB24["Block 24\n0x6e8468\n0x6e846c"]
    BB25["Block 25\n0x6e8444\n0x6e844c"]
    BB26["Block 26\n0x6e8450\n0x6e8458"]
    BB27["Block 27\n0x6e8470\n0x6e8478"]
    BB28["Block 28\n0x6e847c\n0x6e8480"]
    BB29["Block 29\n0x6e8400\n0x6e840c"]
    BB30["Block 30\n0x6e8410\n0x6e8418"]
    BB31["Block 31\n0x6e8418\n0x6e8418"]
    BB32["Block 32\n0x6e841c\n0x6e8424"]
    BB33["Block 33\n0x6e8350\n0x6e835c"]
    BB34["Block 34\n0x6e8484\n0x6e848c"]
    BB35["Block 35\n0x6e8490\n0x6e8494"]
    BB36["Block 36\n0x6e8498\n0x6e84b4"]
    BB37["Block 37\n0x6e84b8\n0x6e84c0"]
    BB38["Block 38\n0x6e84d4\n0x6e84dc"]
    BB39["Block 39\n0x6e84c4\n0x6e84d0"]
    BB40["Block 40\n0x6e84e0\n0x6e84e8"]
    BB41["Block 41\n0x6e84ec\n0x6e84f8"]
    BB42["Block 42\n0x6e84fc\n0x6e8500"]
    BB43["Block 43\n0x6e8504\n0x6e8510"]
    BB44["Block 44\n0x6e8514\n0x6e851c"]
    BB45["Block 45\n0x6e8520\n0x6e8534"]
    BB46["Block 46\n0x6e8538\n0x6e8544"]
    BB47["Block 47\n0x6e8548\n0x6e8554"]
    BB48["Block 48\n0x6e8558\n0x6e8568"]
    BB49["Block 49\n0x6e856c\n0x6e856c"]
    BB50["Block 50\n0x6e8570\n0x6e8578"]
    BB51["Block 51\n0x6e857c\n0x6e8588"]
    BB52["Block 52\n0x6e858c\n0x6e859c"]
    BB53["Block 53\n0x6e85a0\n0x6e85a8"]
    BB54["Block 54\n0x6e85ac\n0x6e85ac"]
    BB55["Block 55\n0x6e85b0\n0x6e85b8"]
    BB56["Block 56\n0x6e85d8\n0x6e85e4"]
    BB57["Block 57\n0x6e85e8\n0x6e85f0"]
    BB58["Block 58\n0x6e85f4\n0x6e85f4"]
    BB59["Block 59\n0x6e85f8\n0x6e8604"]
    BB60["Block 60\n0x6e8608\n0x6e861c"]
    BB61["Block 61\n0x6e8620\n0x6e862c"]
    BB62["Block 62\n0x6e8630\n0x6e8640"]
    BB63["Block 63\n0x6e8644\n0x6e864c"]
    BB64["Block 64\n0x6e85bc\n0x6e85d4"]
    BB65["Block 65\n0x6e8650\n0x6e86ac"]
    BB66["Block 66\n0x6e86b0\n0x6e86c0"]
    BB67["Block 67\n0x6e86c4\n0x6e86d8"]
    BB68["Block 68\n0x6e86dc\n0x6e86e8"]
    BB69["Block 69\n0x6e882c\n0x6e8840"]
    BB70["Block 70\n0x6e8844\n0x6e8848"]
    BB71["Block 71\n0x6e884c\n0x6e8860"]
    BB72["Block 72\n0x6e8920\n0x6e8928"]
    BB73["Block 73\n0x6e892c\n0x6e8934"]
    BB74["Block 74\n0x6e8938\n0x6e8940"]
    BB75["Block 75\n0x6e8944\n0x6e8948"]
    BB76["Block 76\n0x6e89c4\n0x6e89c8"]
    BB77["Block 77\n0x6e86ec\n0x6e86f0"]
    BB78["Block 78\n0x6e8860\n0x6e8860"]
    BB79["Block 79\n0x6e89cc\n0x6e8a00"]
    BB80["Block 80\n0x6e894c\n0x6e8978"]
    BB81["Block 81\n0x6e897c\n0x6e8980"]
    BB82["Block 82\n0x6e8984\n0x6e8990"]
    BB83["Block 83\n0x6e8994\n0x6e8998"]
    BB84["Block 84\n0x6e899c\n0x6e89a4"]
    BB85["Block 85\n0x6e8a00\n0x6e8a00"]
    BB86["Block 86\n0x6e86f4\n0x6e86f8"]
    BB87["Block 87\n0x6e86fc\n0x6e8700"]
    BB88["Block 88\n0x6e8704\n0x6e8710"]
    BB89["Block 89\n0x6e8768\n0x6e8770"]
    BB90["Block 90\n0x6e8774\n0x6e8778"]
    BB91["Block 91\n0x6e8714\n0x6e8724"]
    BB92["Block 92\n0x6e877c\n0x6e8780"]
    BB93["Block 93\n0x6e8728\n0x6e8764"]
    BB94["Block 94\n0x6e8784\n0x6e87b0"]
    BB95["Block 95\n0x6e87b4\n0x6e87c4"]
    BB96["Block 96\n0x6e87f8\n0x6e87f8"]
    BB97["Block 97\n0x6e87fc\n0x6e8818"]
    BB98["Block 98\n0x6e8868\n0x6e8868"]
    BB99["Block 99\n0x6e89ac\n0x6e89b0"]
    BB100["Block 100\n0x6e8a08\n0x6e8a0c"]
    BB101["Block 101\n0x6e89b4\n0x6e89b8"]
    BB102["Block 102\n0x6e8a14\n0x6e8a1c"]
    BB103["Block 103\n0x6e8a28\n0x6e8a5c"]
    BB104["Block 104\n0x6e8a20\n0x6e8a24"]
    BB105["Block 105\n0x6e89bc\n0x6e89c0"]
    BB106["Block 106\n0x6e881c\n0x6e8820"]
    BB107["Block 107\n0x6e8824\n0x6e8828"]
    BB108["Block 108\n0x6e87c8\n0x6e87cc"]
    BB109["Block 109\n0x6e87d0\n0x6e87f0"]
    BB110["Block 110\n0x6e87f0\n0x6e87f0"]
    BB111["Block 111\n0x6e886c\n0x6e886c"]
    BB112["Block 112\n0x6e8870\n0x6e8878"]
    BB113["Block 113\n0x6e887c\n0x6e8880"]
    BB114["Block 114\n0x6e8884\n0x6e8888"]
    BB115["Block 115\n0x6e888c\n0x6e8894"]
    BB116["Block 116\n0x6e8898\n0x6e889c"]
    BB117["Block 117\n0x6e88a0\n0x6e88a8"]
    BB118["Block 118\n0x6e88ac\n0x6e88bc"]
    BB119["Block 119\n0x6e88c0\n0x6e88d8"]
    BB120["Block 120\n0x6e88e8\n0x6e88f4"]
    BB121["Block 121\n0x6e82d8\n0x6e891c"]
    BB122["Block 122\n0x6e88f8\n0x6e88fc"]
    BB123["Block 123\n0x6e88dc\n0x6e88e4"]
    BB124["Block 124\n0x6e82d8\n0x6e891c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB124
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB124
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB124
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB33
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB29
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB77
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB65
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB65
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB64
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB66
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB66
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB66
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB66
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB66
    BB63 -->|"fallthrough"| BB66
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB77
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB77
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB77
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB78
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB80
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB86
    BB78 -->|"branch true"| BB92
    BB79 -->|"fallthrough"| BB85
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB92
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB92
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB92
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB92
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB93
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB108
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB112
    BB97 -->|"switch case"| BB106
    BB97 -->|"switch case"| BB99
    BB97 -->|"switch case"| BB98
    BB98 -->|"fallthrough"| BB111
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB107
    BB101 -->|"branch false"| BB105
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB112
    BB104 -->|"fallthrough"| BB112
    BB105 -->|"fallthrough"| BB111
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB112
    BB107 -->|"fallthrough"| BB111
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB112
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB117
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB117
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB123
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB124
    BB122 -->|"fallthrough"| BB124
    BB123 -->|"fallthrough"| BB124
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e8270 | 0x6e82a8 | 0 | 2 |
| 1 | 0x6e82ac | 0x6e82b4 | 1 | 2 |
| 2 | 0x6e82b8 | 0x6e82bc | 2 | 2 |
| 3 | 0x6e82c0 | 0x6e82c8 | 1 | 2 |
| 4 | 0x6e82cc | 0x6e82d0 | 2 | 2 |
| 5 | 0x6e82d4 | 0x6e82e8 | 3 | 0 |
| 6 | 0x6e82ec | 0x6e82f0 | 1 | 2 |
| 7 | 0x6e8360 | 0x6e83a0 | 1 | 2 |
| 8 | 0x6e82f4 | 0x6e82f8 | 1 | 2 |
| 9 | 0x6e82fc | 0x6e8300 | 2 | 1 |
| 10 | 0x6e83a4 | 0x6e83cc | 2 | 1 |
| 11 | 0x6e83cc | 0x6e83cc | 2 | 2 |
| 12 | 0x6e8304 | 0x6e8308 | 1 | 2 |
| 13 | 0x6e830c | 0x6e8318 | 1 | 2 |
| 14 | 0x6e82d8 | 0x6e83f0 | 3 | 0 |
| 15 | 0x6e831c | 0x6e8324 | 1 | 2 |
| 16 | 0x6e8328 | 0x6e8334 | 1 | 1 |
| 17 | 0x6e8338 | 0x6e833c | 2 | 2 |
| 18 | 0x6e8340 | 0x6e834c | 1 | 2 |
| 19 | 0x6e83f4 | 0x6e83fc | 1 | 2 |
| 20 | 0x6e8428 | 0x6e8428 | 1 | 2 |
| 21 | 0x6e842c | 0x6e8434 | 1 | 2 |
| 22 | 0x6e845c | 0x6e8464 | 1 | 1 |
| 23 | 0x6e8438 | 0x6e8440 | 1 | 2 |
| 24 | 0x6e8468 | 0x6e846c | 1 | 1 |
| 25 | 0x6e8444 | 0x6e844c | 1 | 2 |
| 26 | 0x6e8450 | 0x6e8458 | 1 | 1 |
| 27 | 0x6e8470 | 0x6e8478 | 3 | 1 |
| 28 | 0x6e847c | 0x6e8480 | 3 | 1 |
| 29 | 0x6e8400 | 0x6e840c | 1 | 2 |
| 30 | 0x6e8410 | 0x6e8418 | 1 | 2 |
| 31 | 0x6e8418 | 0x6e8418 | 1 | 1 |
| 32 | 0x6e841c | 0x6e8424 | 3 | 1 |
| 33 | 0x6e8350 | 0x6e835c | 1 | 1 |
| 34 | 0x6e8484 | 0x6e848c | 3 | 2 |
| 35 | 0x6e8490 | 0x6e8494 | 1 | 2 |
| 36 | 0x6e8498 | 0x6e84b4 | 1 | 1 |
| 37 | 0x6e84b8 | 0x6e84c0 | 4 | 2 |
| 38 | 0x6e84d4 | 0x6e84dc | 1 | 1 |
| 39 | 0x6e84c4 | 0x6e84d0 | 1 | 1 |
| 40 | 0x6e84e0 | 0x6e84e8 | 2 | 2 |
| 41 | 0x6e84ec | 0x6e84f8 | 1 | 2 |
| 42 | 0x6e84fc | 0x6e8500 | 1 | 1 |
| 43 | 0x6e8504 | 0x6e8510 | 3 | 2 |
| 44 | 0x6e8514 | 0x6e851c | 1 | 2 |
| 45 | 0x6e8520 | 0x6e8534 | 1 | 2 |
| 46 | 0x6e8538 | 0x6e8544 | 1 | 2 |
| 47 | 0x6e8548 | 0x6e8554 | 1 | 2 |
| 48 | 0x6e8558 | 0x6e8568 | 1 | 1 |
| 49 | 0x6e856c | 0x6e856c | 5 | 2 |
| 50 | 0x6e8570 | 0x6e8578 | 1 | 2 |
| 51 | 0x6e857c | 0x6e8588 | 1 | 2 |
| 52 | 0x6e858c | 0x6e859c | 1 | 2 |
| 53 | 0x6e85a0 | 0x6e85a8 | 1 | 2 |
| 54 | 0x6e85ac | 0x6e85ac | 4 | 2 |
| 55 | 0x6e85b0 | 0x6e85b8 | 1 | 2 |
| 56 | 0x6e85d8 | 0x6e85e4 | 1 | 2 |
| 57 | 0x6e85e8 | 0x6e85f0 | 2 | 2 |
| 58 | 0x6e85f4 | 0x6e85f4 | 1 | 2 |
| 59 | 0x6e85f8 | 0x6e8604 | 1 | 2 |
| 60 | 0x6e8608 | 0x6e861c | 1 | 2 |
| 61 | 0x6e8620 | 0x6e862c | 1 | 2 |
| 62 | 0x6e8630 | 0x6e8640 | 1 | 1 |
| 63 | 0x6e8644 | 0x6e864c | 1 | 1 |
| 64 | 0x6e85bc | 0x6e85d4 | 1 | 1 |
| 65 | 0x6e8650 | 0x6e86ac | 2 | 1 |
| 66 | 0x6e86b0 | 0x6e86c0 | 9 | 2 |
| 67 | 0x6e86c4 | 0x6e86d8 | 1 | 2 |
| 68 | 0x6e86dc | 0x6e86e8 | 1 | 2 |
| 69 | 0x6e882c | 0x6e8840 | 1 | 2 |
| 70 | 0x6e8844 | 0x6e8848 | 1 | 2 |
| 71 | 0x6e884c | 0x6e8860 | 1 | 1 |
| 72 | 0x6e8920 | 0x6e8928 | 2 | 2 |
| 73 | 0x6e892c | 0x6e8934 | 1 | 2 |
| 74 | 0x6e8938 | 0x6e8940 | 1 | 2 |
| 75 | 0x6e8944 | 0x6e8948 | 2 | 2 |
| 76 | 0x6e89c4 | 0x6e89c8 | 3 | 2 |
| 77 | 0x6e86ec | 0x6e86f0 | 5 | 1 |
| 78 | 0x6e8860 | 0x6e8860 | 2 | 2 |
| 79 | 0x6e89cc | 0x6e8a00 | 1 | 1 |
| 80 | 0x6e894c | 0x6e8978 | 1 | 2 |
| 81 | 0x6e897c | 0x6e8980 | 1 | 1 |
| 82 | 0x6e8984 | 0x6e8990 | 2 | 2 |
| 83 | 0x6e8994 | 0x6e8998 | 1 | 1 |
| 84 | 0x6e899c | 0x6e89a4 | 2 | 1 |
| 85 | 0x6e8a00 | 0x6e8a00 | 2 | 2 |
| 86 | 0x6e86f4 | 0x6e86f8 | 2 | 2 |
| 87 | 0x6e86fc | 0x6e8700 | 1 | 2 |
| 88 | 0x6e8704 | 0x6e8710 | 1 | 2 |
| 89 | 0x6e8768 | 0x6e8770 | 1 | 2 |
| 90 | 0x6e8774 | 0x6e8778 | 1 | 2 |
| 91 | 0x6e8714 | 0x6e8724 | 2 | 2 |
| 92 | 0x6e877c | 0x6e8780 | 6 | 2 |
| 93 | 0x6e8728 | 0x6e8764 | 2 | 1 |
| 94 | 0x6e8784 | 0x6e87b0 | 2 | 1 |
| 95 | 0x6e87b4 | 0x6e87c4 | 2 | 2 |
| 96 | 0x6e87f8 | 0x6e87f8 | 1 | 2 |
| 97 | 0x6e87fc | 0x6e8818 | 1 | 3 |
| 98 | 0x6e8868 | 0x6e8868 | 1 | 1 |
| 99 | 0x6e89ac | 0x6e89b0 | 1 | 2 |
| 100 | 0x6e8a08 | 0x6e8a0c | 1 | 2 |
| 101 | 0x6e89b4 | 0x6e89b8 | 2 | 2 |
| 102 | 0x6e8a14 | 0x6e8a1c | 1 | 2 |
| 103 | 0x6e8a28 | 0x6e8a5c | 1 | 1 |
| 104 | 0x6e8a20 | 0x6e8a24 | 1 | 1 |
| 105 | 0x6e89bc | 0x6e89c0 | 1 | 1 |
| 106 | 0x6e881c | 0x6e8820 | 1 | 2 |
| 107 | 0x6e8824 | 0x6e8828 | 2 | 1 |
| 108 | 0x6e87c8 | 0x6e87cc | 1 | 2 |
| 109 | 0x6e87d0 | 0x6e87f0 | 1 | 2 |
| 110 | 0x6e87f0 | 0x6e87f0 | 1 | 1 |
| 111 | 0x6e886c | 0x6e886c | 5 | 1 |
| 112 | 0x6e8870 | 0x6e8878 | 6 | 2 |
| 113 | 0x6e887c | 0x6e8880 | 1 | 2 |
| 114 | 0x6e8884 | 0x6e8888 | 1 | 2 |
| 115 | 0x6e888c | 0x6e8894 | 1 | 2 |
| 116 | 0x6e8898 | 0x6e889c | 2 | 1 |
| 117 | 0x6e88a0 | 0x6e88a8 | 4 | 2 |
| 118 | 0x6e88ac | 0x6e88bc | 1 | 1 |
| 119 | 0x6e88c0 | 0x6e88d8 | 2 | 2 |
| 120 | 0x6e88e8 | 0x6e88f4 | 1 | 2 |
| 121 | 0x6e82d8 | 0x6e891c | 1 | 0 |
| 122 | 0x6e88f8 | 0x6e88fc | 1 | 1 |
| 123 | 0x6e88dc | 0x6e88e4 | 1 | 1 |
| 124 | 0x6e82d8 | 0x6e891c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 127 | **Edges:** 211

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8270\n0x6e82ab"]
    BB1["Block 1\n0x6e82ac\n0x6e82b7"]
    BB2["Block 2\n0x6e82b8\n0x6e82bf"]
    BB3["Block 3\n0x6e82c0\n0x6e82cb"]
    BB4["Block 4\n0x6e82cc\n0x6e82d3"]
    BB5["Block 5\n0x6e82d4\n0x6e82d7"]
    BB6["Block 6\n0x6e82d8\n0x6e82eb"]
    BB7["Block 7\n0x6e82ec\n0x6e82f3"]
    BB8["Block 8\n0x6e82f4\n0x6e82fb"]
    BB9["Block 9\n0x6e82fc\n0x6e8303"]
    BB10["Block 10\n0x6e8304\n0x6e830b"]
    BB11["Block 11\n0x6e830c\n0x6e831b"]
    BB12["Block 12\n0x6e831c\n0x6e8327"]
    BB13["Block 13\n0x6e8328\n0x6e8337"]
    BB14["Block 14\n0x6e8338\n0x6e833f"]
    BB15["Block 15\n0x6e8340\n0x6e834f"]
    BB16["Block 16\n0x6e8350\n0x6e835f"]
    BB17["Block 17\n0x6e8360\n0x6e83a3"]
    BB18["Block 18\n0x6e83a4\n0x6e83cf"]
    BB19["Block 19\n0x6e83d0\n0x6e83f3"]
    BB20["Block 20\n0x6e83f4\n0x6e83ff"]
    BB21["Block 21\n0x6e8400\n0x6e840f"]
    BB22["Block 22\n0x6e8410\n0x6e841b"]
    BB23["Block 23\n0x6e841c\n0x6e8427"]
    BB24["Block 24\n0x6e8428\n0x6e842b"]
    BB25["Block 25\n0x6e842c\n0x6e8437"]
    BB26["Block 26\n0x6e8438\n0x6e8443"]
    BB27["Block 27\n0x6e8444\n0x6e844f"]
    BB28["Block 28\n0x6e8450\n0x6e845b"]
    BB29["Block 29\n0x6e845c\n0x6e8467"]
    BB30["Block 30\n0x6e8468\n0x6e846f"]
    BB31["Block 31\n0x6e8470\n0x6e847b"]
    BB32["Block 32\n0x6e847c\n0x6e8483"]
    BB33["Block 33\n0x6e8484\n0x6e848f"]
    BB34["Block 34\n0x6e8490\n0x6e8497"]
    BB35["Block 35\n0x6e8498\n0x6e84b7"]
    BB36["Block 36\n0x6e84b8\n0x6e84c3"]
    BB37["Block 37\n0x6e84c4\n0x6e84d3"]
    BB38["Block 38\n0x6e84d4\n0x6e84df"]
    BB39["Block 39\n0x6e84e0\n0x6e84eb"]
    BB40["Block 40\n0x6e84ec\n0x6e84fb"]
    BB41["Block 41\n0x6e84fc\n0x6e8503"]
    BB42["Block 42\n0x6e8504\n0x6e8513"]
    BB43["Block 43\n0x6e8514\n0x6e851f"]
    BB44["Block 44\n0x6e8520\n0x6e8537"]
    BB45["Block 45\n0x6e8538\n0x6e8547"]
    BB46["Block 46\n0x6e8548\n0x6e8557"]
    BB47["Block 47\n0x6e8558\n0x6e856b"]
    BB48["Block 48\n0x6e856c\n0x6e856f"]
    BB49["Block 49\n0x6e8570\n0x6e857b"]
    BB50["Block 50\n0x6e857c\n0x6e858b"]
    BB51["Block 51\n0x6e858c\n0x6e859f"]
    BB52["Block 52\n0x6e85a0\n0x6e85ab"]
    BB53["Block 53\n0x6e85ac\n0x6e85af"]
    BB54["Block 54\n0x6e85b0\n0x6e85bb"]
    BB55["Block 55\n0x6e85bc\n0x6e85d7"]
    BB56["Block 56\n0x6e85d8\n0x6e85e7"]
    BB57["Block 57\n0x6e85e8\n0x6e85f3"]
    BB58["Block 58\n0x6e85f4\n0x6e85f7"]
    BB59["Block 59\n0x6e85f8\n0x6e8607"]
    BB60["Block 60\n0x6e8608\n0x6e861f"]
    BB61["Block 61\n0x6e8620\n0x6e862f"]
    BB62["Block 62\n0x6e8630\n0x6e8643"]
    BB63["Block 63\n0x6e8644\n0x6e864f"]
    BB64["Block 64\n0x6e8650\n0x6e86af"]
    BB65["Block 65\n0x6e86b0\n0x6e86c3"]
    BB66["Block 66\n0x6e86c4\n0x6e86db"]
    BB67["Block 67\n0x6e86dc\n0x6e86eb"]
    BB68["Block 68\n0x6e86ec\n0x6e86f3"]
    BB69["Block 69\n0x6e86f4\n0x6e86fb"]
    BB70["Block 70\n0x6e86fc\n0x6e8703"]
    BB71["Block 71\n0x6e8704\n0x6e8713"]
    BB72["Block 72\n0x6e8714\n0x6e8727"]
    BB73["Block 73\n0x6e8728\n0x6e8767"]
    BB74["Block 74\n0x6e8768\n0x6e8773"]
    BB75["Block 75\n0x6e8774\n0x6e877b"]
    BB76["Block 76\n0x6e877c\n0x6e8783"]
    BB77["Block 77\n0x6e8784\n0x6e87b3"]
    BB78["Block 78\n0x6e87b4\n0x6e87c7"]
    BB79["Block 79\n0x6e87c8\n0x6e87cf"]
    BB80["Block 80\n0x6e87d0\n0x6e87f7"]
    BB81["Block 81\n0x6e87f8\n0x6e87fb"]
    BB82["Block 82\n0x6e87fc\n0x6e8807"]
    BB83["Block 83\n0x6e8808\n0x6e8817"]
    BB84["Block 84\n0x6e8818\n0x6e881b"]
    BB85["Block 85\n0x6e881c\n0x6e8823"]
    BB86["Block 86\n0x6e8824\n0x6e882b"]
    BB87["Block 87\n0x6e882c\n0x6e8843"]
    BB88["Block 88\n0x6e8844\n0x6e884b"]
    BB89["Block 89\n0x6e884c\n0x6e8863"]
    BB90["Block 90\n0x6e8864\n0x6e8867"]
    BB91["Block 91\n0x6e8868\n0x6e886b"]
    BB92["Block 92\n0x6e886c\n0x6e886f"]
    BB93["Block 93\n0x6e8870\n0x6e887b"]
    BB94["Block 94\n0x6e887c\n0x6e8883"]
    BB95["Block 95\n0x6e8884\n0x6e888b"]
    BB96["Block 96\n0x6e888c\n0x6e8897"]
    BB97["Block 97\n0x6e8898\n0x6e889f"]
    BB98["Block 98\n0x6e88a0\n0x6e88ab"]
    BB99["Block 99\n0x6e88ac\n0x6e88bf"]
    BB100["Block 100\n0x6e88c0\n0x6e88db"]
    BB101["Block 101\n0x6e88dc\n0x6e88e7"]
    BB102["Block 102\n0x6e88e8\n0x6e88f7"]
    BB103["Block 103\n0x6e88f8\n0x6e88ff"]
    BB104["Block 104\n0x6e8900\n0x6e8917"]
    BB105["Block 105\n0x6e8918\n0x6e891f"]
    BB106["Block 106\n0x6e8920\n0x6e892b"]
    BB107["Block 107\n0x6e892c\n0x6e8937"]
    BB108["Block 108\n0x6e8938\n0x6e8943"]
    BB109["Block 109\n0x6e8944\n0x6e894b"]
    BB110["Block 110\n0x6e894c\n0x6e897b"]
    BB111["Block 111\n0x6e897c\n0x6e8983"]
    BB112["Block 112\n0x6e8984\n0x6e8993"]
    BB113["Block 113\n0x6e8994\n0x6e899b"]
    BB114["Block 114\n0x6e899c\n0x6e89a7"]
    BB115["Block 115\n0x6e89a8\n0x6e89ab"]
    BB116["Block 116\n0x6e89ac\n0x6e89b3"]
    BB117["Block 117\n0x6e89b4\n0x6e89bb"]
    BB118["Block 118\n0x6e89bc\n0x6e89c3"]
    BB119["Block 119\n0x6e89c4\n0x6e89cb"]
    BB120["Block 120\n0x6e89cc\n0x6e8a03"]
    BB121["Block 121\n0x6e8a04\n0x6e8a07"]
    BB122["Block 122\n0x6e8a08\n0x6e8a0f"]
    BB123["Block 123\n0x6e8a10\n0x6e8a13"]
    BB124["Block 124\n0x6e8a14\n0x6e8a1f"]
    BB125["Block 125\n0x6e8a20\n0x6e8a27"]
    BB126["Block 126\n0x6e8a28\n0x6e8a5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB36
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB33
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB6
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB68
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB64
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB64
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB65
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB65
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB65
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB65
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB65
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB87
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB76
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB76
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB76
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB77
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB78
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB72
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB73
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB93
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB92
    BB81 -->|"CONDITIONAL JUMP"| BB93
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"COMPUTED JUMP"| BB85
    BB84 -->|"COMPUTED JUMP"| BB116
    BB84 -->|"COMPUTED JUMP"| BB91
    BB85 -->|"CONDITIONAL JUMP"| BB93
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB92
    BB87 -->|"CONDITIONAL JUMP"| BB106
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB106
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB69
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB76
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB98
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB98
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB104
    BB102 -->|"CONDITIONAL JUMP"| BB105
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB6
    BB106 -->|"CONDITIONAL JUMP"| BB109
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB119
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB119
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB119
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB69
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB76
    BB116 -->|"CONDITIONAL JUMP"| BB122
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB124
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB92
    BB119 -->|"CONDITIONAL JUMP"| BB68
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB69
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB76
    BB122 -->|"CONDITIONAL JUMP"| BB86
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"UNCONDITIONAL JUMP"| BB117
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"UNCONDITIONAL JUMP"| BB93
    BB126 -->|"UNCONDITIONAL JUMP"| BB93
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e8270 | 0x6e82ab | 15 |
| 1 | 0x6e82ac | 0x6e82b7 | 3 |
| 2 | 0x6e82b8 | 0x6e82bf | 2 |
| 3 | 0x6e82c0 | 0x6e82cb | 3 |
| 4 | 0x6e82cc | 0x6e82d3 | 2 |
| 5 | 0x6e82d4 | 0x6e82d7 | 1 |
| 6 | 0x6e82d8 | 0x6e82eb | 5 |
| 7 | 0x6e82ec | 0x6e82f3 | 2 |
| 8 | 0x6e82f4 | 0x6e82fb | 2 |
| 9 | 0x6e82fc | 0x6e8303 | 2 |
| 10 | 0x6e8304 | 0x6e830b | 2 |
| 11 | 0x6e830c | 0x6e831b | 4 |
| 12 | 0x6e831c | 0x6e8327 | 3 |
| 13 | 0x6e8328 | 0x6e8337 | 4 |
| 14 | 0x6e8338 | 0x6e833f | 2 |
| 15 | 0x6e8340 | 0x6e834f | 4 |
| 16 | 0x6e8350 | 0x6e835f | 4 |
| 17 | 0x6e8360 | 0x6e83a3 | 17 |
| 18 | 0x6e83a4 | 0x6e83cf | 11 |
| 19 | 0x6e83d0 | 0x6e83f3 | 9 |
| 20 | 0x6e83f4 | 0x6e83ff | 3 |
| 21 | 0x6e8400 | 0x6e840f | 4 |
| 22 | 0x6e8410 | 0x6e841b | 3 |
| 23 | 0x6e841c | 0x6e8427 | 3 |
| 24 | 0x6e8428 | 0x6e842b | 1 |
| 25 | 0x6e842c | 0x6e8437 | 3 |
| 26 | 0x6e8438 | 0x6e8443 | 3 |
| 27 | 0x6e8444 | 0x6e844f | 3 |
| 28 | 0x6e8450 | 0x6e845b | 3 |
| 29 | 0x6e845c | 0x6e8467 | 3 |
| 30 | 0x6e8468 | 0x6e846f | 2 |
| 31 | 0x6e8470 | 0x6e847b | 3 |
| 32 | 0x6e847c | 0x6e8483 | 2 |
| 33 | 0x6e8484 | 0x6e848f | 3 |
| 34 | 0x6e8490 | 0x6e8497 | 2 |
| 35 | 0x6e8498 | 0x6e84b7 | 8 |
| 36 | 0x6e84b8 | 0x6e84c3 | 3 |
| 37 | 0x6e84c4 | 0x6e84d3 | 4 |
| 38 | 0x6e84d4 | 0x6e84df | 3 |
| 39 | 0x6e84e0 | 0x6e84eb | 3 |
| 40 | 0x6e84ec | 0x6e84fb | 4 |
| 41 | 0x6e84fc | 0x6e8503 | 2 |
| 42 | 0x6e8504 | 0x6e8513 | 4 |
| 43 | 0x6e8514 | 0x6e851f | 3 |
| 44 | 0x6e8520 | 0x6e8537 | 6 |
| 45 | 0x6e8538 | 0x6e8547 | 4 |
| 46 | 0x6e8548 | 0x6e8557 | 4 |
| 47 | 0x6e8558 | 0x6e856b | 5 |
| 48 | 0x6e856c | 0x6e856f | 1 |
| 49 | 0x6e8570 | 0x6e857b | 3 |
| 50 | 0x6e857c | 0x6e858b | 4 |
| 51 | 0x6e858c | 0x6e859f | 5 |
| 52 | 0x6e85a0 | 0x6e85ab | 3 |
| 53 | 0x6e85ac | 0x6e85af | 1 |
| 54 | 0x6e85b0 | 0x6e85bb | 3 |
| 55 | 0x6e85bc | 0x6e85d7 | 7 |
| 56 | 0x6e85d8 | 0x6e85e7 | 4 |
| 57 | 0x6e85e8 | 0x6e85f3 | 3 |
| 58 | 0x6e85f4 | 0x6e85f7 | 1 |
| 59 | 0x6e85f8 | 0x6e8607 | 4 |
| 60 | 0x6e8608 | 0x6e861f | 6 |
| 61 | 0x6e8620 | 0x6e862f | 4 |
| 62 | 0x6e8630 | 0x6e8643 | 5 |
| 63 | 0x6e8644 | 0x6e864f | 3 |
| 64 | 0x6e8650 | 0x6e86af | 24 |
| 65 | 0x6e86b0 | 0x6e86c3 | 5 |
| 66 | 0x6e86c4 | 0x6e86db | 6 |
| 67 | 0x6e86dc | 0x6e86eb | 4 |
| 68 | 0x6e86ec | 0x6e86f3 | 2 |
| 69 | 0x6e86f4 | 0x6e86fb | 2 |
| 70 | 0x6e86fc | 0x6e8703 | 2 |
| 71 | 0x6e8704 | 0x6e8713 | 4 |
| 72 | 0x6e8714 | 0x6e8727 | 5 |
| 73 | 0x6e8728 | 0x6e8767 | 16 |
| 74 | 0x6e8768 | 0x6e8773 | 3 |
| 75 | 0x6e8774 | 0x6e877b | 2 |
| 76 | 0x6e877c | 0x6e8783 | 2 |
| 77 | 0x6e8784 | 0x6e87b3 | 12 |
| 78 | 0x6e87b4 | 0x6e87c7 | 5 |
| 79 | 0x6e87c8 | 0x6e87cf | 2 |
| 80 | 0x6e87d0 | 0x6e87f7 | 10 |
| 81 | 0x6e87f8 | 0x6e87fb | 1 |
| 82 | 0x6e87fc | 0x6e8807 | 3 |
| 83 | 0x6e8808 | 0x6e8817 | 4 |
| 84 | 0x6e8818 | 0x6e881b | 1 |
| 85 | 0x6e881c | 0x6e8823 | 2 |
| 86 | 0x6e8824 | 0x6e882b | 2 |
| 87 | 0x6e882c | 0x6e8843 | 6 |
| 88 | 0x6e8844 | 0x6e884b | 2 |
| 89 | 0x6e884c | 0x6e8863 | 6 |
| 90 | 0x6e8864 | 0x6e8867 | 1 |
| 91 | 0x6e8868 | 0x6e886b | 1 |
| 92 | 0x6e886c | 0x6e886f | 1 |
| 93 | 0x6e8870 | 0x6e887b | 3 |
| 94 | 0x6e887c | 0x6e8883 | 2 |
| 95 | 0x6e8884 | 0x6e888b | 2 |
| 96 | 0x6e888c | 0x6e8897 | 3 |
| 97 | 0x6e8898 | 0x6e889f | 2 |
| 98 | 0x6e88a0 | 0x6e88ab | 3 |
| 99 | 0x6e88ac | 0x6e88bf | 5 |
| 100 | 0x6e88c0 | 0x6e88db | 7 |
| 101 | 0x6e88dc | 0x6e88e7 | 3 |
| 102 | 0x6e88e8 | 0x6e88f7 | 4 |
| 103 | 0x6e88f8 | 0x6e88ff | 2 |
| 104 | 0x6e8900 | 0x6e8917 | 6 |
| 105 | 0x6e8918 | 0x6e891f | 2 |
| 106 | 0x6e8920 | 0x6e892b | 3 |
| 107 | 0x6e892c | 0x6e8937 | 3 |
| 108 | 0x6e8938 | 0x6e8943 | 3 |
| 109 | 0x6e8944 | 0x6e894b | 2 |
| 110 | 0x6e894c | 0x6e897b | 12 |
| 111 | 0x6e897c | 0x6e8983 | 2 |
| 112 | 0x6e8984 | 0x6e8993 | 4 |
| 113 | 0x6e8994 | 0x6e899b | 2 |
| 114 | 0x6e899c | 0x6e89a7 | 3 |
| 115 | 0x6e89a8 | 0x6e89ab | 1 |
| 116 | 0x6e89ac | 0x6e89b3 | 2 |
| 117 | 0x6e89b4 | 0x6e89bb | 2 |
| 118 | 0x6e89bc | 0x6e89c3 | 2 |
| 119 | 0x6e89c4 | 0x6e89cb | 2 |
| 120 | 0x6e89cc | 0x6e8a03 | 14 |
| 121 | 0x6e8a04 | 0x6e8a07 | 1 |
| 122 | 0x6e8a08 | 0x6e8a0f | 2 |
| 123 | 0x6e8a10 | 0x6e8a13 | 1 |
| 124 | 0x6e8a14 | 0x6e8a1f | 3 |
| 125 | 0x6e8a20 | 0x6e8a27 | 2 |
| 126 | 0x6e8a28 | 0x6e8a5f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 21 | 27 |
| 20 | 28 |
| 19 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 18 | 33 |
| 18 | 34 |
| 34 | 35 |
| 35 | 36 |
| 17 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 44 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 49 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 56 | 63 |
| 55 | 64 |
| 52 | 65 |
| 49 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 72 | 76 |
| 43 | 77 |
| 43 | 78 |
| 76 | 79 |
| 75 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 82 | 84 |
| 72 | 85 |
| 43 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 88 | 91 |
| 43 | 92 |
| 43 | 93 |
| 43 | 94 |
| 43 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 102 | 103 |
| 102 | 104 |
| 101 | 105 |
| 97 | 106 |
| 97 | 107 |
| 95 | 108 |
| 108 | 109 |
| 109 | 110 |
| 95 | 111 |
| 95 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 116 |
| 112 | 117 |
| 117 | 118 |
| 117 | 119 |
| 119 | 120 |
| 120 | 122 |
| 119 | 123 |
| 11 | 124 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 97 | — | 3 | 0..2 | 106, 99, 98 | out_edges=3 |
| jump_table_candidate | 97 | 0x6e8818 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x3296e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0x10000b05, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3299e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x323ec0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x6e8a60, 8) |
| call_arg | callee: (ram, 0x6e8c70, 8) |
| global_write | addr: (unique, 0x10000b15, 8) |
| call_arg | callee: (ram, 0x6e8054, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    ProcessPed -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessPed -->|"call"| GetWeaponInfo_callee
    CanPedLeanOut_callee["CanPedLeanOut"]
    ProcessPed -->|"call"| CanPedLeanOut_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ProcessPed -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessPed -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetWindowOpenFlag_callee["SetWindowOpenFlag"]
    ProcessPed -->|"call"| SetWindowOpenFlag_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessPed -->|"call"| GetWeaponInfo_callee
    AddWeaponModel_callee["AddWeaponModel"]
    ProcessPed -->|"call"| AddWeaponModel_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    PlayerTarget_callee["PlayerTarget"]
    ProcessPed -->|"call"| PlayerTarget_callee
    LookForTarget_callee["LookForTarget"]
    ProcessPed -->|"call"| LookForTarget_callee
    ManageAnim_callee["ManageAnim"]
    ProcessPed -->|"call"| ManageAnim_callee
    FireGun_callee["FireGun"]
    ProcessPed -->|"call"| FireGun_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    AimGun_callee["AimGun"]
    ProcessPed -->|"call"| AimGun_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    GetWeapon_callee["GetWeapon"]
    ProcessPed -->|"call"| GetWeapon_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    Update_callee["Update"]
    ProcessPed -->|"call"| Update_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e8298` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e82a4` | No | Yes | GetWeaponInfo |
| `CanPedLeanOut` | `CVehicle` | `0x3296e0` | `0x6e82c4` | No | Yes | CanPedLeanOut |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e8320` | No | Yes | IsPlayer |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e836c` | No | Yes | rand |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e83b4` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e83c0` | No | Yes | GetWeaponInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e83ec` | Yes | No |  |
| `SetWindowOpenFlag` | `CVehicle` | `0x3299e0` | `0x6e8478` | No | Yes | SetWindowOpenFlag |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e8488` | No | Yes | IsPlayer |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e84a8` | No | Yes | GetWeaponInfo |
| `AddWeaponModel` | `CPed` | `0x323ec0` | `0x6e84b4` | No | Yes | AddWeaponModel |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e84bc` | No | Yes | IsPlayer |
| `PlayerTarget` | `CTaskSimpleGangDriveBy` | `0x6e8a60` | `0x6e84cc` | No | No |  |
| `LookForTarget` | `CTaskSimpleGangDriveBy` | `0x6e8c70` | `0x6e84dc` | No | No |  |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` | `0x6e850c` | No | No |  |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` | `0x6e8560` | No | No |  |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6e863c` | No | Yes | SetCurrentTime |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e8674` | No | Yes | rand |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` | `0x6e871c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e8738` | No | Yes | rand |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e87bc` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x6e87d8` | No | Yes | GetPadFromPlayer |
| `GetWeapon` | `CPad` | `0x327d40` | `0x6e87e8` | No | Yes | GetWeapon |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e88a4` | No | Yes | IsPlayer |
| `Update` | `CWeapon` | `0x31f310` | `0x6e88bc` | No | Yes | Update |
| `Say` | `CPed` | `0x325d10` | `0x6e8914` | No | Yes | Say |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6e8958` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6e89d8` | No | Yes | SetCurrentTime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f090` | — | — | INDIRECTION | No | Yes |
| `0x8ebd70` | — | — | DATA | No | Yes |
| `0x933eb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
