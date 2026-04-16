# Function: `FightHitCar`

> **Qualified Name:** `CTaskSimpleFight::FightHitCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dc2e8` |
| **Signature** | `void FightHitCar(CTaskSimpleFight * this, CPed * pPed, CVehicle * pHitCar, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x6dc2e8` .. `0x6dc647` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1145
DWARF DIE: ea6314
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FightHitCar(CTaskSimpleFight * this, CPed * pPed, CVehicle * pHitCar, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dc2e8
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void FightHitCar(CTaskSimpleFight * this, CPed * pPed, CVehicle * pHitCar, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: AddSparks @ 0x32ae50 | Fx_c
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: CEventVehicleDamage @ 0x327600 | CEventVehicleDamage
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventVehicleDamage @ 0x3297a0 | CEventVehicleDamage
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: AddPunchImpact @ 0x330eb0 | Fx_c
 * TYPE: float | float
 * TYPE: _func_int * * | _func_int
 * TYPE: /DWARF/Events.h/CEventVehicleDamage
pack()
Structure CEventVehicleDamage {
   0   CEventEditableResp | /DWARF/Events.h/CEventVehicleDamage
pack()
Structure CEventVehicleDamage {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CVehicle *   8   m_pVehicle   ""
   32   CEntity *   8   m_pInflictor   ""
   40   eWeaponType   4   m_eWeaponUsed   ""
}
Length: 48 Alignment: 8
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskAttack.cpp:1145
   DWARF DIE: ea6314
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FightHitCar(CTaskSimpleFight * this, CPed * pPed, CVehicle *
   pHitCar, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)
    */

void __thiscall
CTaskSimpleFight::FightHitCar
          (CTaskSimpleFight *this,CPed *pPed,CVehicle *pHitCar,CVector *vecHitPoint,
          CVector *vecDelta,int16 nColPieceType,UInt8 nColSurfaceType)

{
  eWeaponType eVar1;
  bool bVar2;
  RwInt32 RVar3;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar4;
  ulong uVar5;
  _func_int *p_Var6;
  long lVar7;
  long lVar8;
  _func_int **pp_Var9;
  float fVar10;
  float fVar11;
  float fVar12;
  CEventVehicleDamage local_a0;
  
                    /* Unresolved local var: float HealthBefore@[???]
                       Unresolved local var: eWeaponType weaponType@[???]
                       Unresolved local var: float fStrikeDamage@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: float HealthAfter@[???] */
                    /* Begin: inline float GetStrikeDamage(CTaskSimpleFight * this, CPed * pPed)
                       Unresolved local var: float fStrikeDamage@[???] */
  fVar11 = pHitCar->m_nHealth;
  fVar12 = (float)NEON_ucvtf((uint)*(byte *)((long)CCover::m_aPoints +
                                            (long)this->m_nComboSet * 0x88 +
                                            (long)this->m_nCurrentMove + 0xe0d));
  bVar2 = CPed::IsPlayer(pPed);
  if (bVar2) {
    if (((byte)pPed->m_pPlayerData->field_0x48 >> 1 & 1) == 0) {
      fVar10 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_FIGHT_DAMAGE);
LAB_006dc3b4:
      fVar12 = fVar10 * fVar12;
    }
    else {
      fVar12 = 50.0;
    }
  }
  else {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    if (eVar1 == WEAPONTYPE_UNARMED) {
      fVar10 = pPed->m_pPedStats->m_fAttackMult;
      goto LAB_006dc3b4;
    }
    if (eVar1 == WEAPONTYPE_BRASSKNUCKLE) {
      fVar12 = fVar12 * 1.5;
    }
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  if (eVar1 == WEAPONTYPE_CHAINSAW) {
                    /* Begin: lexical_block_3
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: float sparkSpeed@[???]
                       Unresolved local var: CVector sparkDir@[???]
                       Unresolved local var: CVector vecMoveSpeed@[???]
                       Unresolved local var: RwMatrix * boneMat@[???] */
    hierarchy = GetAnimHierarchyFromSkinClump
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
    pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    RVar3 = RpHAnimIDGetIndex(hierarchy,0x18);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_a0.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime = (int)pRVar4[RVar3].at.z;
    local_a0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         *(_func_int ***)&pRVar4[RVar3].at;
    Fx_c::AddSparks(&g_fx,vecHitPoint,(CVector *)&local_a0,5.0,0x20,(CVector)ZEXT812(0),'\x01',0.3,
                    1.0);
    p_Var6 = (pHitCar->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x39];
    uVar5 = 9;
    fVar10 = pHitCar->pHandling->fMass * 0.00075;
  }
  else {
    p_Var6 = (pHitCar->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x39];
    fVar10 = pHitCar->pHandling->fMass * 0.01;
    uVar5 = (ulong)eVar1;
  }
  (*p_Var6)(fVar12 * fVar10,pHitCar,(ulong)(ushort)nColPieceType,pPed,vecHitPoint,vecDelta,uVar5);
  CCrime::ReportCrime(CRIME_DAMAGE_TO_PROPERTY,(CEntity *)pHitCar,pPed);
  if (pHitCar->pDriver != (CPed *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CEventVehicleDamageWeapon eventVehicleDamage@[???]
                       Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
    CEventVehicleDamage::CEventVehicleDamage
              (&local_a0,pHitCar,(CEntity *)pPed,WEAPONTYPE_BASEBALLBAT);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    local_a0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)&PTR__CEventVehicleDamage_00934368;
    CEventGroup::Add(&pHitCar->pDriver->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_a0,false);
    CEventVehicleDamage::~CEventVehicleDamage(&local_a0);
  }
  uVar5 = (ulong)pHitCar->m_nMaxPassengers;
  if (pHitCar->m_nMaxPassengers != 0) {
    lVar8 = 0xb5;
    do {
                    /* Begin: lexical_block_5
                       Unresolved local var: CPed * pPassenger@[???] */
      pp_Var9 = (&(pHitCar->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)[lVar8]
      ;
      if (pp_Var9 != (_func_int **)0x0) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: CEventVehicleDamageWeapon eventVehicleDamage@[???]
                       Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
        CEventVehicleDamage::CEventVehicleDamage
                  (&local_a0,pHitCar,(CEntity *)pPed,WEAPONTYPE_BASEBALLBAT);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        local_a0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
             (_func_int **)&PTR__CEventVehicleDamage_00934368;
        CEventGroup::Add((CEventGroup *)(pp_Var9[0xa7] + 200),(CEvent *)&local_a0,false);
        CEventVehicleDamage::~CEventVehicleDamage(&local_a0);
        uVar5 = (ulong)pHitCar->m_nMaxPassengers;
      }
      lVar7 = lVar8 + -0xb4;
      lVar8 = lVar8 + 1;
    } while (lVar7 < (long)uVar5);
  }
  if (fVar11 <= pHitCar->m_nHealth) {
    if (pPed == (CPed *)0x0) goto LAB_006dc60c;
  }
  else {
    pHitCar->LastDamagedWeaponType = (int8)eVar1;
    if (pPed == (CPed *)0x0) goto LAB_006dc60c;
    pHitCar->pLastDamageEntity = (CEntity *)pPed;
    CEntity::RegisterReference((CEntity *)pPed,&pHitCar->pLastDamageEntity);
  }
                    /* Begin: lexical_block_6
                       Unresolved local var: tMeleeComboSet * currentCombo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_CHAINSAW) {
    CAEPedWeaponAudioEntity::AddAudioEvent(&pPed->m_PedWeaponAudioEntity,0x9b);
  }
  CAEPedAudioEntity::AddAudioEvent
            (&pPed->m_PedAudioEntity,
             *(tAudioEvent *)
              ((long)CCover::m_aPoints +
              (long)this->m_nComboSet * 0x88 + (long)this->m_nCurrentMove * 4 + 0xe14),0.0,1.0,
             &pHitCar->super_CPhysical,nColSurfaceType,0,0);
LAB_006dc60c:
  Fx_c::AddPunchImpact(&g_fx,vecHitPoint,vecDelta,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dc2e8` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x10000402, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6dc2e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dc2e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6dc2e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6dc2e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dc2e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dc2e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6dc2e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6dc2e8` | **CAST** | `(unique, 0x10000402, 2)` | `(register, 0x4028, 2)` | Type cast without changing bit representation |
| 9 | `0x6dc314` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x6dc314` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6dc314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6dc318` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6dc318` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6dc318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6dc328` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6dc328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6dc330` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 18 | `0x6dc334` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x4048, 8)` | Integer addition |
| 19 | `0x6dc338` | **INT_ADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (unique, 0x1000017a, 8)` | Integer addition |
| 20 | `0x6dc338` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dc338` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x24100, 8), (const, 0xe0d, 8)` | Integer addition |
| 22 | `0x6dc338` | **CAST** | `(unique, 0x10000404, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 23 | `0x6dc338` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 24 | `0x6dc33c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x6dc33c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x6dc358` | **CALLOTHER** | `(unique, 0x10000414, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x6dc358` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| 28 | `0x6dc35c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x6dc35c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6dc35c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6dc360` | **CBRANCH** | `` | `(ram, 0x6dc37c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6dc364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6dc364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6dc368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6dc368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6dc36c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x6dc36c` | **CBRANCH** | `` | `(ram, 0x6dc3a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6dc36c` | **INT_RIGHT** | `(unique, 0x100000f0, 1)` | `(unique, 0x10000418, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x6dc36c` | **INT_AND** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x6dc36c` | **CAST** | `(unique, 0x10000418, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x6dc374` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x4, 4)` | Direct function call |
| 42 | `0x6dc374` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6dc374` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6dc378` | **BRANCH** | `` | `(ram, 0x6dc3b4, 1)` | Unconditional jump to target address |
| 45 | `0x6dc37c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x6dc37c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 47 | `0x6dc37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6dc384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 49 | `0x6dc384` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6dc384` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6dc384` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6dc388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x6dc388` | **CBRANCH** | `` | `(ram, 0x6dc3ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6dc38c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 55 | `0x6dc390` | **CBRANCH** | `` | `(ram, 0x6dc3b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6dc398` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 57 | `0x6dc39c` | **BRANCH** | `` | `(ram, 0x6dc3b8, 1)` | Unconditional jump to target address |
| 58 | `0x6dc3a4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 59 | `0x6dc3a8` | **BRANCH** | `` | `(ram, 0x6dc3b8, 1)` | Unconditional jump to target address |
| 60 | `0x6dc3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6dc3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6dc3b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x6dc3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6dc3b4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 65 | `0x6dc3b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6dc3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6dc3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6dc3b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x6dc3b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 70 | `0x6dc3b8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6dc3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6dc3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6dc3b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6dc3c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000382, 8)` | Load value from memory address |
| 75 | `0x6dc3c0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6dc3c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6dc3c0` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6dc3c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 79 | `0x6dc3c8` | **CBRANCH** | `` | `(ram, 0x6dc478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6dc3cc` | **LOAD** | `(unique, 0x10000419, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x6dc3cc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6dc3cc` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6dc3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6dc3cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 85 | `0x6dc3d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x6dc3d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x6dc3e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 88 | `0x6dc3ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x6dc3ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x6dc3f4` | **LOAD** | `(unique, 0x10000421, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6dc3f4` | **PTRADD** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6dc3f4` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6dc3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6dc3f4` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| 95 | `0x6dc408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 96 | `0x6dc408` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6dc408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6dc408` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 99 | `0x6dc438` | **CALL** | `` | `(ram, 0x32ae50, 8), (unique, 0x100000fa, 8), (register, 0x4018, 8), (...` | Direct function call |
| 100 | `0x6dc438` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 101 | `0x6dc438` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6dc438` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6dc438` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6dc438` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 105 | `0x6dc438` | **CAST** | `(unique, 0x10000435, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 106 | `0x6dc43c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x6dc43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6dc440` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 109 | `0x6dc440` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6dc440` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6dc440` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6dc440` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6dc44c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x6dc44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6dc450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6dc450` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6dc454` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 118 | `0x6dc45c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3a449ba6, 4)` | Floating-point multiplication |
| 119 | `0x6dc460` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x6dc474` | **BRANCH** | `` | `(ram, 0x6dc4b0, 1)` | Unconditional jump to target address |
| 121 | `0x6dc478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6dc478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6dc47c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 124 | `0x6dc47c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6dc47c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6dc47c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6dc47c` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6dc488` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x6dc488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6dc48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6dc48c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6dc498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 133 | `0x6dc4ac` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x6dc4b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 135 | `0x6dc4b0` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6dc4b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6dc4b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6dc4b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6dc4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6dc4b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6dc4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6dc4c0` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x15, 4), (unique, 0x10000441, 8), (regis...` | Direct function call |
| 143 | `0x6dc4c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6dc4c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6dc4c0` | **CAST** | `(unique, 0x10000441, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 146 | `0x6dc4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6dc4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6dc4c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x6dc4c8` | **CBRANCH** | `` | `(ram, 0x6dc510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6dc4dc` | **CALL** | `` | `(ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4010, 8), (uniqu...` | Direct function call |
| 151 | `0x6dc4dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6dc4dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6dc4dc` | **CAST** | `(unique, 0x10000449, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 154 | `0x6dc4f0` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(const, 0x0, 8), (const, 0x934368, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6dc4f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000451, 8)` | Type cast without changing bit representation |
| 156 | `0x6dc4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6dc4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6dc4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x6dc4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6dc500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6dc504` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000459, 8), (c...` | Direct function call |
| 162 | `0x6dc504` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x23700, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6dc504` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6dc504` | **CAST** | `(unique, 0x10000459, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 165 | `0x6dc50c` | **CALL** | `` | `(ram, 0x3297a0, 8), (register, 0x8, 8)` | Direct function call |
| 166 | `0x6dc50c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6dc50c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6dc510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x6dc510` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x6dc510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6dc510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6dc510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6dc514` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 174 | `0x6dc514` | **CBRANCH** | `` | `(ram, 0x6dc57c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6dc520` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0xb5, 8)` | Direct copy/assignment of a value |
| 176 | `0x6dc524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x934368, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6dc528` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x6dc528` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6dc528` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6dc528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6dc528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6dc528` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6dc528` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6dc528` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6dc528` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6dc528` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ca, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6dc52c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x6dc52c` | **CBRANCH** | `` | `(ram, 0x6dc568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6dc540` | **CALL** | `` | `(ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4010, 8), (uniqu...` | Direct function call |
| 190 | `0x6dc540` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6dc540` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6dc540` | **CAST** | `(unique, 0x10000461, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 193 | `0x6dc548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x6dc548` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6dc554` | **PTRADD** | `(unique, 0x10000469, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6dc554` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 197 | `0x6dc558` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000479, 8), (c...` | Direct function call |
| 198 | `0x6dc558` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100003fa, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6dc558` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6dc558` | **COPY** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000471, 8)` | Direct copy/assignment of a value |
| 201 | `0x6dc558` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x6dc558` | **CAST** | `(unique, 0x10000479, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 203 | `0x6dc560` | **CALL** | `` | `(ram, 0x3297a0, 8), (register, 0x8, 8)` | Direct function call |
| 204 | `0x6dc560` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6dc560` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6dc564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x6dc564` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 208 | `0x6dc564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6dc568` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6dc568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6dc568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6dc56c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffff4c, 8)` | Integer addition |
| 213 | `0x6dc570` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 214 | `0x6dc578` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (unique, 0x10000481, 8)` | Signed integer less-than (<) |
| 215 | `0x6dc578` | **CBRANCH** | `` | `(ram, 0x6dc528, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6dc578` | **CAST** | `(unique, 0x10000481, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 217 | `0x6dc57c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x6dc57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6dc57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6dc57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6dc580` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 222 | `0x6dc584` | **CBRANCH** | `` | `(ram, 0x6dc5a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6dc588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 224 | `0x6dc588` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x6dc588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x694, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6dc58c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 227 | `0x6dc58c` | **CBRANCH** | `` | `(ram, 0x6dc60c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6dc590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6dc598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000489, 8)` | Store value to memory address |
| 230 | `0x6dc598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x698, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6dc598` | **CAST** | `(unique, 0x10000489, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 232 | `0x6dc59c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000491, 8), (unique, 0x23700, 8)` | Direct function call |
| 233 | `0x6dc59c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6dc59c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6dc59c` | **CAST** | `(unique, 0x10000491, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 236 | `0x6dc5a0` | **BRANCH** | `` | `(ram, 0x6dc5a8, 1)` | Unconditional jump to target address |
| 237 | `0x6dc5a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 238 | `0x6dc5a4` | **CBRANCH** | `` | `(ram, 0x6dc60c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x6dc5a8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 240 | `0x6dc5a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 241 | `0x6dc5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6dc5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6dc5a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6dc5b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 245 | `0x6dc5b0` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6dc5b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x6dc5b0` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6dc5b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 249 | `0x6dc5b8` | **CBRANCH** | `` | `(ram, 0x6dc5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6dc5bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6dc5c4` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9b, 4)` | Direct function call |
| 252 | `0x6dc5c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6dc5c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6dc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6dc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6dc5cc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x6dc5cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 258 | `0x6dc5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6dc5d0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x6dc5d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 261 | `0x6dc5d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6dc5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6dc5e4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 264 | `0x6dc5e8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 265 | `0x6dc5e8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (unique, 0x8800, 8)` | Integer addition |
| 266 | `0x6dc5ec` | **INT_ADD** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (unique, 0x10000322, 8)` | Integer addition |
| 267 | `0x6dc5ec` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6dc5ec` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(unique, 0x24100, 8), (const, 0xe14, 8)` | Integer addition |
| 269 | `0x6dc5ec` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 270 | `0x6dc5ec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 271 | `0x6dc5f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 272 | `0x6dc608` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 273 | `0x6dc608` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6dc608` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6dc608` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x6dc60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6dc60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6dc620` | **CALL** | `` | `(ram, 0x330eb0, 8), (unique, 0x10000102, 8), (register, 0x4018, 8), (...` | Direct function call |
| 279 | `0x6dc620` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6dc620` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6dc620` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6dc644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | ? | — | 110 | 1466 | 1356 |
| fVar10 | (register, 0x5000, 4) | ? | — | 108 | 1466 | 1358 |
| fVar10 | (register, 0x5000, 4) | ? | — | 648 | 1466 | 818 |
| fVar10 | (register, 0x5000, 4) | ? | — | 243 | 2500 | 2257 |
| fVar10 | (register, 0x5000, 4) | ? | — | 238 | 2500 | 2262 |
| fVar10 | (register, 0x5000, 4) | ? | — | 584 | 2500 | 1916 |
| pp_Var9 | (register, 0x40e0, 8) | ? | — | 322 | 3077 | 2755 |
| fVar12 | (register, 0x5120, 4) | ? | — | 243 | 2485 | 2242 |
| fVar12 | (register, 0x5120, 4) | ? | — | 110 | 2485 | 2375 |
| fVar12 | (register, 0x5120, 4) | ? | — | 600 | 2485 | 1885 |
| fVar12 | (register, 0x5120, 4) | ? | — | 110 | 3082 | 2972 |
| fVar12 | (register, 0x5120, 4) | ? | — | 639 | 2485 | 1846 |
| fVar11 | (register, 0x5100, 4) | ? | — | 61 | 2506 | 2445 |
| local_a0 | (unique, 0x23700, 8) | ? | — | 2526 | 3091 | 565 |
| local_a0 | (unique, 0x100003fa, 8) | ? | — | 2529 | 3078 | 549 |
| local_a0 | (register, 0x4040, 8) | ? | — | 181 | 2522 | 2341 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2517 | 2517 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2517 | 2544 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2518 | 2542 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2542 | 2544 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2543 | 2544 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2522 | 2543 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2523 | 2524 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2523 | 2543 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2524 | 2541 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2525 | 2525 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2526 | 2527 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2527 | 2541 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2539 | 2541 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2528 | 2540 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2528 | 2528 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2529 | 2530 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2530 | 2538 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2538 | 2540 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2531 | 2539 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2531 | 2537 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2532 | 2537 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2532 | 2536 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2533 | 2536 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2533 | 2535 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2534 | 2535 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2534 | 2534 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2993 | 3049 | 56 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 618 | 627 | 9 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 127 | 803 | 676 |
| RVar3 | (register, 0x4000, 4) | ? | — | 154 | 3018 | 2864 |
| bVar2 | (register, 0x4000, 1) | ? | — | 90 | 95 | 5 |
| pHitCar | (register, 0x4010, 8) | ? | — | 255 | 3102 | 2847 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 147 | 3022 | 2875 |
| hierarchy | (register, 0x4000, 8) | ? | — | 144 | 154 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 90 | 3099 | 3009 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 255 | 1322 | 1067 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 235 | 1322 | 1087 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 581 | 1322 | 741 |
| vecDelta | (register, 0x4020, 8) | ? | — | 255 | 505 | 250 |
| uVar5 | (register, 0x4028, 8) | ? | — | 255 | 1254 | 999 |
| uVar5 | (register, 0x4028, 8) | ? | — | 236 | 1254 | 1018 |
| uVar5 | (register, 0x4028, 8) | ? | — | 597 | 1254 | 657 |
| uVar5 | (register, 0x4040, 8) | ? | — | 1317 | 3097 | 1780 |
| uVar5 | (register, 0x4040, 8) | ? | — | 1317 | 1319 | 2 |
| uVar5 | (register, 0x4040, 8) | ? | — | 352 | 1317 | 965 |
| uVar5 | (register, 0x4040, 8) | ? | — | 304 | 1319 | 1015 |
| vecHitPoint | (register, 0x4018, 8) | ? | — | 216 | 505 | 289 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 359 | 1418 | 1059 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 355 | 3076 | 2721 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 310 | 1418 | 1108 |
| nColSurfaceType | (register, 0x4030, 1) | ? | — | 497 | 497 | 0 |
| lVar7 | (register, 0x4050, 8) | ? | — | 355 | 372 | 17 |
| nColPieceType | (register, 0x4028, 2) | ? | — | 3079 | 3079 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |
| pHitCar | CVehicle * | 1 |
| pPed | CPed * | 1 |
| vecDelta | CVector * | 1 |
| vecHitPoint | CVector * | 1 |
| nColSurfaceType | typedef UInt8 uchar | 1 |
| nColPieceType | typedef int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x6dc3b4 | FLOAT_MULT@0x6dc3b4 |
| fVar10 | (register, 0x5000, 4) | 0x6dc4b0 | FLOAT_MULT@0x6dc460 |
| fVar12 | (register, 0x5120, 4) | 0x6dc3b8 | FLOAT_MULT@0x6dc460 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc3b4 | MULTIEQUAL@0x6dc3b8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc3b8 | MULTIEQUAL@0x6dc4b0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc4b0 | INDIRECT@0x6dc4b0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc510 | MULTIEQUAL@0x6dc528, MULTIEQUAL@0x6dc57c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc528 | INDIRECT@0x6dc540, MULTIEQUAL@0x6dc568 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc568 | MULTIEQUAL@0x6dc528, MULTIEQUAL@0x6dc57c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc57c | INDIRECT@0x6dc59c, MULTIEQUAL@0x6dc5a8, MULTIEQUAL@0x6dc60c, MULTIEQUAL@0x6dc60c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc5a8 | INDIRECT@0x6dc5c4, MULTIEQUAL@0x6dc5c8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc5c8 | INDIRECT@0x6dc608 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6dc60c | INDIRECT@0x6dc620 |
| p_Var6 | (register, 0x4040, 8) | 0x6dc4b0 | CALLIND@0x6dc4b0 |
| uVar5 | (register, 0x4028, 8) | 0x6dc4b0 | CALLIND@0x6dc4b0 |
| uVar5 | (register, 0x4040, 8) | 0x6dc568 | MULTIEQUAL@0x6dc528, CAST@0x6dc578 |
| uVar5 | (register, 0x4040, 8) | 0x6dc528 | MULTIEQUAL@0x6dc568 |
| lVar8 | (register, 0x40d0, 8) | 0x6dc528 | PTRADD@0x6dc528, INT_ADD@0x6dc56c, INT_ADD@0x6dc570 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 194

## Decompiler AST

Nodes: 594 | Edges: 593

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dc2e8 | — |
| block_1 | BlockNode | B1 | 0x6dc37c | — |
| block_2 | BlockNode | B2 | 0x6dc3ac | — |
| block_3 | BlockNode | B3 | 0x6dc38c | — |
| block_4 | BlockNode | B4 | 0x6dc394 | — |
| block_5 | BlockNode | B5 | 0x6dc364 | — |
| block_6 | BlockNode | B6 | 0x6dc3a0 | — |
| block_7 | BlockNode | B7 | 0x6dc370 | — |
| block_8 | BlockNode | B8 | 0x6dc3b4 | — |
| block_9 | BlockNode | B9 | 0x6dc3b8 | — |
| block_10 | BlockNode | B10 | 0x6dc478 | — |
| block_11 | BlockNode | B11 | 0x6dc3cc | — |
| block_12 | BlockNode | B12 | 0x6dc4b0 | — |
| block_13 | BlockNode | B13 | 0x6dc4cc | — |
| block_14 | BlockNode | B14 | 0x6dc510 | — |
| block_15 | BlockNode | B15 | 0x6dc518 | — |
| block_16 | BlockNode | B16 | 0x6dc528 | — |
| block_17 | BlockNode | B17 | 0x6dc530 | — |
| block_18 | BlockNode | B18 | 0x6dc568 | — |
| block_19 | BlockNode | B19 | 0x6dc57c | — |
| block_20 | BlockNode | B20 | 0x6dc5a4 | — |
| block_21 | BlockNode | B21 | 0x6dc588 | — |
| block_22 | BlockNode | B22 | 0x6dc590 | — |
| block_23 | BlockNode | B23 | 0x6dc5a8 | — |
| block_24 | BlockNode | B24 | 0x6dc5bc | — |
| block_25 | BlockNode | B25 | 0x6dc5c8 | — |
| block_26 | BlockNode | B26 | 0x6dc60c | — |
| stmt_0 | StmtNode | assignment | 0x6dc2e8 | 0 |
| expr_1 | ExprNode | (register, 0x4028, 8) (unique, 0x10000402, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dc2e8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dc2e8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dc2e8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dc2e8 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dc2e8 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dc2e8 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dc2e8 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dc2e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000402, 2) (register, 0x4028, 2) | — | — |
| stmt_18 | StmtNode | load | 0x6dc314 | 9 |
| expr_19 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dc314 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dc314 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6dc318 | 12 |
| expr_25 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dc318 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dc318 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6dc328 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dc328 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x634, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dc330 | 17 |
| expr_35 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dc334 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x51700, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dc338 | 19 |
| expr_39 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000404, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dc338 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dc338 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x24100, 8), (const, 0xe0d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dc338 | 22 |
| expr_45 | ExprNode | (unique, 0x10000404, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dc338 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x1000040c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6dc33c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dc33c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6dc358 | 26 |
| expr_53 | ExprNode | (unique, 0x10000414, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dc358 | 27 |
| expr_55 | ExprNode | (register, 0x5120, 4) (unique, 0x10000414, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6dc35c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dc35c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dc35c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6dc360 | 31 |
| expr_63 | ExprNode | None (ram, 0x6dc37c, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6dc364 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dc364 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6dc368 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dc368 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dc36c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f1, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6dc36c | 37 |
| expr_75 | ExprNode | None (ram, 0x6dc3a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dc36c | 38 |
| expr_77 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x10000418, 1), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dc36c | 39 |
| expr_79 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x100000f0, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dc36c | 40 |
| expr_81 | ExprNode | (unique, 0x10000418, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6dc374 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dc374 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x6c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dc374 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6c, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6dc378 | 44 |
| expr_89 | ExprNode | None (ram, 0x6dc3b4, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6dc37c | 45 |
| expr_91 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dc37c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dc37c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6dc384 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000037a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dc384 | 49 |
| expr_99 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dc384 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x6dc384 | 51 |
| expr_103 | ExprNode | (unique, 0x1000037a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dc388 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6dc388 | 53 |
| expr_107 | ExprNode | None (ram, 0x6dc3ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dc38c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6dc390 | 55 |
| expr_111 | ExprNode | None (ram, 0x6dc3b8, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6dc398 | 56 |
| expr_113 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6dc39c | 57 |
| expr_115 | ExprNode | None (ram, 0x6dc3b8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6dc3a4 | 58 |
| expr_117 | ExprNode | (register, 0x5120, 4) (const, 0x42480000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6dc3a8 | 59 |
| expr_119 | ExprNode | None (ram, 0x6dc3b8, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6dc3ac | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6dc3ac | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6dc3b0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6dc3b0 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6dc3b4 | 64 |
| expr_129 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6dc3b4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6dc3b4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6dc3b4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | load | 0x6dc3b8 | 68 |
| expr_137 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6dc3b8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6dc3b8 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x6dc3b8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x6dc3b8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6dc3b8 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6dc3c0 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000382, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6dc3c0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6dc3c0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x6dc3c0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000382, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6dc3c4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6dc3c8 | 79 |
| expr_159 | ExprNode | None (ram, 0x6dc478, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6dc3cc | 80 |
| expr_161 | ExprNode | (unique, 0x10000419, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6dc3cc | 81 |
| expr_163 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dc3cc | 82 |
| expr_165 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6dc3cc | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dc3cc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x10000419, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6dc3d0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | call | 0x6dc3d8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6dc3e8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18... | — | — |
| stmt_176 | StmtNode | assignment | 0x6dc3ec | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dc3ec | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | load | 0x6dc3f4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000421, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dc3f4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x6dc3f4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dc3f4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6dc3f4 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000421, 4) | — | — |
| stmt_190 | StmtNode | load | 0x6dc408 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000425, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6dc408 | 96 |
| expr_193 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_194 | StmtNode | assignment | 0x6dc408 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023a, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6dc408 | 98 |
| expr_197 | ExprNode | (unique, 0x10000425, 8) (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6dc438 | 99 |
| expr_199 | ExprNode | None (ram, 0x32ae50, 8), (unique, 0x100000fa, 8), (register, 0x4018, 8), (uni... | — | — |
| stmt_200 | StmtNode | assignment | 0x6dc438 | 100 |
| expr_201 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6dc438 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (const, 0xd8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6dc438 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (const, 0xd8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6dc438 | 103 |
| expr_207 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6dc438 | 104 |
| expr_209 | ExprNode | (unique, 0x1000042d, 8) (register, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6dc438 | 105 |
| expr_211 | ExprNode | (unique, 0x10000435, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_212 | StmtNode | load | 0x6dc43c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6dc43c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x4a8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6dc440 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003ba, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6dc440 | 109 |
| expr_219 | ExprNode | (unique, 0x10000252, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dc440 | 110 |
| expr_221 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6dc440 | 111 |
| expr_223 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6dc440 | 112 |
| expr_225 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6dc44c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6dc44c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6dc450 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6dc450 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x39, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6dc454 | 117 |
| expr_235 | ExprNode | (register, 0x4028, 8) (const, 0x9, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6dc45c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3a449ba6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6dc460 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x6dc474 | 120 |
| expr_241 | ExprNode | None (ram, 0x6dc4b0, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6dc478 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6dc478 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x4a8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6dc47c | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003c2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6dc47c | 124 |
| expr_249 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6dc47c | 125 |
| expr_251 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6dc47c | 126 |
| expr_253 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6dc47c | 127 |
| expr_255 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6dc488 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6dc488 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6dc48c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6dc48c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x39, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6dc498 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6dc4ac | 133 |
| expr_267 | ExprNode | (register, 0x4028, 8) (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | call | 0x6dc4b0 | 134 |
| expr_269 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x4010, 8), (re... | — | — |
| stmt_270 | StmtNode | assignment | 0x6dc4b0 | 135 |
| expr_271 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6dc4b0 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6dc4b0 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dc4b0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xff, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6dc4b0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x6dc4b0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dc4b0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | call | 0x6dc4c0 | 142 |
| expr_285 | ExprNode | None (ram, 0x31ed10, 8), (const, 0x15, 4), (unique, 0x10000441, 8), (register... | — | — |
| stmt_286 | StmtNode | assignment | 0x6dc4c0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x104, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6dc4c0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6dc4c0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000441, 8) (register, 0x4010, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6dc4c4 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6dc4c4 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x5a0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dc4c8 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6dc4c8 | 149 |
| expr_299 | ExprNode | None (ram, 0x6dc510, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | call | 0x6dc4dc | 150 |
| expr_301 | ExprNode | None (ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4010, 8), (unique, ... | — | — |
| stmt_302 | StmtNode | assignment | 0x6dc4dc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x10e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dc4dc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x10e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6dc4dc | 153 |
| expr_307 | ExprNode | (unique, 0x10000449, 8) (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dc4f0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000451, 8) (const, 0x0, 8), (const, 0x934368, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6dc4f0 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000451, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6dc4f8 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dc4f8 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x5a0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6dc4fc | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6dc4fc | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6dc500 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_322 | StmtNode | call | 0x6dc504 | 161 |
| expr_323 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000459, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x6dc504 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x23700, 8), (const, 0x12a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6dc504 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x12a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6dc504 | 164 |
| expr_329 | ExprNode | (unique, 0x10000459, 8) (register, 0x8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x6dc50c | 165 |
| expr_331 | ExprNode | None (ram, 0x3297a0, 8), (register, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6dc50c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x12d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6dc50c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x12d, 4) | — | — |
| stmt_336 | StmtNode | load | 0x6dc510 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6dc510 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6dc510 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x6dc510 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6dc510 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x5ec, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dc514 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x6dc514 | 174 |
| expr_349 | ExprNode | None (ram, 0x6dc57c, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6dc520 | 175 |
| expr_351 | ExprNode | (register, 0x40d0, 8) (const, 0xb5, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6dc524 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x934368, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6dc528 | 177 |
| expr_355 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6dc528 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dc528 | 179 |
| expr_359 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dc528 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6dc528 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x6dc528 | 182 |
| expr_365 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6dc528 | 183 |
| expr_367 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dc528 | 184 |
| expr_369 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6dc528 | 185 |
| expr_371 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6dc528 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ca, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x6dc52c | 187 |
| expr_375 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x6dc52c | 188 |
| expr_377 | ExprNode | None (ram, 0x6dc568, 1), (unique, 0x31600, 1) | — | — |
| stmt_378 | StmtNode | call | 0x6dc540 | 189 |
| expr_379 | ExprNode | None (ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4010, 8), (unique, ... | — | — |
| stmt_380 | StmtNode | assignment | 0x6dc540 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x14a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dc540 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x14a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6dc540 | 192 |
| expr_385 | ExprNode | (unique, 0x10000461, 8) (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6dc548 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6dc548 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0xa7, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6dc554 | 195 |
| expr_391 | ExprNode | (unique, 0x10000469, 8) (register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dc554 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000469, 8) | — | — |
| stmt_394 | StmtNode | call | 0x6dc558 | 197 |
| expr_395 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000479, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x6dc558 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x100003fa, 8), (const, 0x15a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6dc558 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x15a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6dc558 | 200 |
| expr_401 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000471, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6dc558 | 201 |
| expr_403 | ExprNode | (unique, 0x10000471, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6dc558 | 202 |
| expr_405 | ExprNode | (unique, 0x10000479, 8) (register, 0x8, 8) | — | — |
| stmt_406 | StmtNode | call | 0x6dc560 | 203 |
| expr_407 | ExprNode | None (ram, 0x3297a0, 8), (register, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6dc560 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x15d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6dc560 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x15d, 4) | — | — |
| stmt_412 | StmtNode | load | 0x6dc564 | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6dc564 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6dc564 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x5ec, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6dc568 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6dc568 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x6dc568 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x6dc56c | 212 |
| expr_425 | ExprNode | (register, 0x4050, 8) (register, 0x40d0, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6dc570 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6dc578 | 214 |
| expr_429 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (unique, 0x10000481, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x6dc578 | 215 |
| expr_431 | ExprNode | None (ram, 0x6dc528, 1), (unique, 0x2400, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6dc578 | 216 |
| expr_433 | ExprNode | (unique, 0x10000481, 8) (register, 0x4040, 8) | — | — |
| stmt_434 | StmtNode | load | 0x6dc57c | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6dc57c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x6dc57c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x6dc57c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x634, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6dc580 | 221 |
| expr_443 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x6dc584 | 222 |
| expr_445 | ExprNode | None (ram, 0x6dc5a4, 1), (register, 0x100, 1) | — | — |
| stmt_446 | StmtNode | store | 0x6dc588 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6dc588 | 224 |
| expr_449 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6dc588 | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x694, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6dc58c | 226 |
| expr_453 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x6dc58c | 227 |
| expr_455 | ExprNode | None (ram, 0x6dc60c, 1), (unique, 0x31600, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6dc590 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x698, 8) | — | — |
| stmt_458 | StmtNode | store | 0x6dc598 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000489, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6dc598 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x698, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6dc598 | 231 |
| expr_463 | ExprNode | (unique, 0x10000489, 8) (register, 0x4008, 8) | — | — |
| stmt_464 | StmtNode | call | 0x6dc59c | 232 |
| expr_465 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000491, 8), (unique, 0x23700, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6dc59c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x19a, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6dc59c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x19a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6dc59c | 235 |
| expr_471 | ExprNode | (unique, 0x10000491, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dc2e8 | (register, 0x4028, 8) = int_zext((unique, 0x10000402, 2)) | (register, 0x4028, 8) | (unique, 0x10000402, 2) | inferred |
| 1 | 0x6dc2e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x6dc2e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x6dc2e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x6dc2e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 5 | 0x6dc2e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 6 | 0x6dc2e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 7 | 0x6dc2e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 8 | 0x6dc2e8 | (unique, 0x10000402, 2) = cast((register, 0x4028, 2)) | (unique, 0x10000402, 2) | (register, 0x4028, 2) | inferred |
| 9 | 0x6dc314 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x6dc314 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 11 | 0x6dc314 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x6dc318 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6dc318 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 14 | 0x6dc318 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 15 | 0x6dc328 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6dc328 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x634, 8) | inferred |
| 17 | 0x6dc330 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 18 | 0x6dc334 | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (register, 0x4048, 8) | exact |
| 19 | 0x6dc338 | (unique, 0x1000040c, 8) = (unique, 0x10000404, 8) + (unique, 0x1000017a, 8) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (unique, 0x1000017a, 8) | exact |
| 20 | 0x6dc338 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 21 | 0x6dc338 | (unique, 0x1000017a, 8) = (unique, 0x24100, 8) + (const, 0xe0d, 8) | (unique, 0x1000017a, 8) | (unique, 0x24100, 8), (const, 0xe0d, 8) | exact |
| 22 | 0x6dc338 | (unique, 0x10000404, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000404, 8) | (unique, 0x1000010a, 8) | inferred |
| 23 | 0x6dc338 | (register, 0x4040, 8) = cast((unique, 0x1000040c, 8)) | (register, 0x4040, 8) | (unique, 0x1000040c, 8) | inferred |
| 24 | 0x6dc33c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x6dc33c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 26 | 0x6dc358 | (unique, 0x10000414, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000414, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x6dc358 | (register, 0x5120, 4) = cast((unique, 0x10000414, 4)) | (register, 0x5120, 4) | (unique, 0x10000414, 4) | inferred |
| 28 | 0x6dc35c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x6dc35c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x5a, 4) | inferred |
| 30 | 0x6dc35c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5a, 4) | inferred |
| 31 | 0x6dc360 | if ((register, 0x4000, 1)) goto (ram, 0x6dc37c, 1) |  | (ram, 0x6dc37c, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x6dc364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6dc364 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 34 | 0x6dc368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6dc368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 36 | 0x6dc36c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f1, 1), (const, 0x0, 1) | inferred |
| 37 | 0x6dc36c | if ((unique, 0x30c00, 1)) goto (ram, 0x6dc3a0, 1) |  | (ram, 0x6dc3a0, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x6dc36c | (unique, 0x100000f0, 1) = int_right((unique, 0x10000418, 1), (const, 0x1, 4)) | (unique, 0x100000f0, 1) | (unique, 0x10000418, 1), (const, 0x1, 4) | inferred |
| 39 | 0x6dc36c | (unique, 0x100000f1, 1) = int_and((unique, 0x100000f0, 1), (const, 0x1, 1)) | (unique, 0x100000f1, 1) | (unique, 0x100000f0, 1), (const, 0x1, 1) | inferred |
| 40 | 0x6dc36c | (unique, 0x10000418, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000418, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x6dc374 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x4, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x4, 4) | inferred |
| 42 | 0x6dc374 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6c, 4) | inferred |
| 43 | 0x6dc374 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6c, 4) | inferred |
| 44 | 0x6dc378 | branch((ram, 0x6dc3b4, 1)) |  | (ram, 0x6dc3b4, 1) | inferred |
| 45 | 0x6dc37c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x6dc37c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 47 | 0x6dc37c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 48 | 0x6dc384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 49 | 0x6dc384 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001aa, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 50 | 0x6dc384 | (unique, 0xc000, 8) = ptradd((unique, 0x100001aa, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6dc384 | (unique, 0x1000037a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6dc388 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6dc388 | if ((unique, 0x31500, 1)) goto (ram, 0x6dc3ac, 1) |  | (ram, 0x6dc3ac, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x6dc38c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 55 | 0x6dc390 | if ((register, 0x108, 1)) goto (ram, 0x6dc3b8, 1) |  | (ram, 0x6dc3b8, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6dc398 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (const, 0x3fc00000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0x3fc00000, 4) | inferred |
| 57 | 0x6dc39c | branch((ram, 0x6dc3b8, 1)) |  | (ram, 0x6dc3b8, 1) | inferred |
| 58 | 0x6dc3a4 | (register, 0x5120, 4) = copy((const, 0x42480000, 4)) | (register, 0x5120, 4) | (const, 0x42480000, 4) | inferred |
| 59 | 0x6dc3a8 | branch((ram, 0x6dc3b8, 1)) |  | (ram, 0x6dc3b8, 1) | inferred |
| 60 | 0x6dc3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6dc3ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 62 | 0x6dc3b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x6dc3b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 64 | 0x6dc3b4 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 65 | 0x6dc3b4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x6dc3b4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 67 | 0x6dc3b4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 68 | 0x6dc3b8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x6dc3b8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 70 | 0x6dc3b8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 71 | 0x6dc3b8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 72 | 0x6dc3b8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 73 | 0x6dc3b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 74 | 0x6dc3c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000382, 8) | exact |
| 75 | 0x6dc3c0 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001e2, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 76 | 0x6dc3c0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6dc3c0 | (unique, 0x10000382, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6dc3c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 79 | 0x6dc3c8 | if ((register, 0x108, 1)) goto (ram, 0x6dc478, 1) |  | (ram, 0x6dc478, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6dc3cc | (unique, 0x10000419, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000419, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x6dc3cc | (unique, 0x100001f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6dc3cc | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6dc3cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6dc3cc | (register, 0x4000, 8) = cast((unique, 0x10000419, 8)) | (register, 0x4000, 8) | (unique, 0x10000419, 8) | inferred |
| 85 | 0x6dc3d0 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x6dc3d8 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x6dc3e8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 88 | 0x6dc3ec | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 89 | 0x6dc3ec | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 90 | 0x6dc3f4 | (unique, 0x10000421, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000421, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6dc3f4 | (unique, 0x10000222, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 92 | 0x6dc3f4 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x20, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x20, 8) | inferred |
| 93 | 0x6dc3f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6dc3f4 | (unique, 0x48f00, 4) = cast((unique, 0x10000421, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000421, 4) | inferred |
| 95 | 0x6dc408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000425, 8) | exact |
| 96 | 0x6dc408 | (unique, 0x1000023a, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 97 | 0x6dc408 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8), (const, 0x20, 8) | inferred |
| 98 | 0x6dc408 | (unique, 0x10000425, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000425, 8) | (unique, 0xc200, 8) | inferred |
| 99 | 0x6dc438 | (ram, 0x32ae50, 8)((unique, 0x100000fa, 8), (register, 0x4018, 8), (unique, 0x1000042d, 8), (const, 0x40a00000, 4), (const, 0x20, 4), (unique, 0x10000435, 12), (const, 0x1, 1), (const, 0x3e99999a, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32ae50, 8), (unique, 0x100000fa, 8), (register, 0x4018, 8),... | inferred |
| 100 | 0x6dc438 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 101 | 0x6dc438 | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0xd8, 4) | inferred |
| 102 | 0x6dc438 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0xd8, 4) | inferred |
| 103 | 0x6dc438 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 104 | 0x6dc438 | (unique, 0x1000042d, 8) = cast((register, 0x8, 8)) | (unique, 0x1000042d, 8) | (register, 0x8, 8) | inferred |
| 105 | 0x6dc438 | (unique, 0x10000435, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000435, 12) | (VARIABLE, 0x0, 12) | inferred |
| 106 | 0x6dc43c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x6dc43c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4a8, 8) | inferred |
| 108 | 0x6dc440 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 109 | 0x6dc440 | (unique, 0x10000252, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6dc440 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6dc440 | (unique, 0x10000392, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6dc440 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6dc44c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x6dc44c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 115 | 0x6dc450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6dc450 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x39, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x39, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6dc454 | (register, 0x4028, 8) = copy((const, 0x9, 8)) | (register, 0x4028, 8) | (const, 0x9, 8) | inferred |
| 118 | 0x6dc45c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3a449ba6, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3a449ba6, 4) | inferred |
| 119 | 0x6dc460 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x6dc474 | branch((ram, 0x6dc4b0, 1)) |  | (ram, 0x6dc4b0, 1) | inferred |
| 121 | 0x6dc478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6dc478 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4a8, 8) | inferred |
| 123 | 0x6dc47c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 124 | 0x6dc47c | (unique, 0x1000026a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6dc47c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6dc47c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6dc47c | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6dc488 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x6dc488 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 130 | 0x6dc48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6dc48c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x39, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x39, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6dc498 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 133 | 0x6dc4ac | (register, 0x4028, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4028, 8) | (unique, 0x48f00, 4) | inferred |
| 134 | 0x6dc4b0 | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4028, 8), (register, 0x4008, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x4010, 8)... | inferred |
| 135 | 0x6dc4b0 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 136 | 0x6dc4b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 137 | 0x6dc4b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x6dc4b0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xff, 4) | inferred |
| 139 | 0x6dc4b0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 140 | 0x6dc4b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xff, 4) | inferred |
| 141 | 0x6dc4b0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 142 | 0x6dc4c0 | (ram, 0x31ed10, 8)((const, 0x15, 4), (unique, 0x10000441, 8), (register, 0x4008, 8)) |  | (ram, 0x31ed10, 8), (const, 0x15, 4), (unique, 0x10000441, 8), (reg... | inferred |
| 143 | 0x6dc4c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x104, 4) | inferred |
| 144 | 0x6dc4c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | inferred |
| 145 | 0x6dc4c0 | (unique, 0x10000441, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000441, 8) | (register, 0x4010, 8) | inferred |
| 146 | 0x6dc4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6dc4c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x5a0, 8) | inferred |
| 148 | 0x6dc4c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6dc4c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6dc510, 1) |  | (ram, 0x6dc510, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x6dc4dc | (ram, 0x327600, 8)((register, 0x8, 8), (register, 0x4010, 8), (unique, 0x10000449, 8), (const, 0x5, 4)) |  | (ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4010, 8), (uni... | inferred |
| 151 | 0x6dc4dc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x10e, 4) | inferred |
| 152 | 0x6dc4dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10e, 4) | inferred |
| 153 | 0x6dc4dc | (unique, 0x10000449, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000449, 8) | (register, 0x4008, 8) | inferred |
| 154 | 0x6dc4f0 | (unique, 0x10000451, 8) = ptrsub((const, 0x0, 8), (const, 0x934368, 8)) | (unique, 0x10000451, 8) | (const, 0x0, 8), (const, 0x934368, 8) | inferred |
| 155 | 0x6dc4f0 | (unique, 0x23700, 8) = cast((unique, 0x10000451, 8)) | (unique, 0x23700, 8) | (unique, 0x10000451, 8) | inferred |
| 156 | 0x6dc4f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6dc4f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x5a0, 8) | inferred |
| 158 | 0x6dc4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x6dc4fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 160 | 0x6dc500 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 161 | 0x6dc504 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000459, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000459, 8), ... | inferred |
| 162 | 0x6dc504 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x23700, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x23700, 8), (const, 0x12a, 4) | inferred |
| 163 | 0x6dc504 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x12a, 4) | inferred |
| 164 | 0x6dc504 | (unique, 0x10000459, 8) = cast((register, 0x8, 8)) | (unique, 0x10000459, 8) | (register, 0x8, 8) | inferred |
| 165 | 0x6dc50c | (ram, 0x3297a0, 8)((register, 0x8, 8)) |  | (ram, 0x3297a0, 8), (register, 0x8, 8) | inferred |
| 166 | 0x6dc50c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x12d, 4) | inferred |
| 167 | 0x6dc50c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x12d, 4) | inferred |
| 168 | 0x6dc510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x6dc510 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x6dc510 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 171 | 0x6dc510 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 172 | 0x6dc510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x5ec, 8) | inferred |
| 173 | 0x6dc514 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 174 | 0x6dc514 | if ((unique, 0x31500, 1)) goto (ram, 0x6dc57c, 1) |  | (ram, 0x6dc57c, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x6dc520 | (register, 0x40d0, 8) = copy((const, 0xb5, 8)) | (register, 0x40d0, 8) | (const, 0xb5, 8) | inferred |
| 176 | 0x6dc524 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x934368, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x934368, 8) | inferred |
| 177 | 0x6dc528 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x6dc528 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 179 | 0x6dc528 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x6dc528 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 181 | 0x6dc528 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 182 | 0x6dc528 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6dc528 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6dc528 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6dc528 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6dc528 | (unique, 0xe300, 8) = ptradd((unique, 0x100003ca, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ca, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 187 | 0x6dc52c | (unique, 0x31600, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6dc52c | if ((unique, 0x31600, 1)) goto (ram, 0x6dc568, 1) |  | (ram, 0x6dc568, 1), (unique, 0x31600, 1) | inferred |
| 189 | 0x6dc540 | (ram, 0x327600, 8)((register, 0x8, 8), (register, 0x4010, 8), (unique, 0x10000461, 8), (const, 0x5, 4)) |  | (ram, 0x327600, 8), (register, 0x8, 8), (register, 0x4010, 8), (uni... | inferred |
| 190 | 0x6dc540 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x14a, 4) | inferred |
| 191 | 0x6dc540 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14a, 4) | inferred |
| 192 | 0x6dc540 | (unique, 0x10000461, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000461, 8) | (register, 0x4008, 8) | inferred |
| 193 | 0x6dc548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x6dc548 | (unique, 0xc200, 8) = ptradd((register, 0x40e0, 8), (const, 0xa7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0xa7, 8), (const, 0x8, 8) | inferred |
| 195 | 0x6dc554 | (unique, 0x10000469, 8) = ptradd((register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)) | (unique, 0x10000469, 8) | (register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8) | inferred |
| 196 | 0x6dc554 | (unique, 0x23700, 8) = cast((unique, 0x10000469, 8)) | (unique, 0x23700, 8) | (unique, 0x10000469, 8) | inferred |
| 197 | 0x6dc558 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000479, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000479, 8), ... | inferred |
| 198 | 0x6dc558 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x100003fa, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100003fa, 8), (const, 0x15a, 4) | inferred |
| 199 | 0x6dc558 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15a, 4) | inferred |
| 200 | 0x6dc558 | (unique, 0x100003fa, 8) = copy((unique, 0x10000471, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000471, 8) | inferred |
| 201 | 0x6dc558 | (unique, 0x10000471, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000471, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x6dc558 | (unique, 0x10000479, 8) = cast((register, 0x8, 8)) | (unique, 0x10000479, 8) | (register, 0x8, 8) | inferred |
| 203 | 0x6dc560 | (ram, 0x3297a0, 8)((register, 0x8, 8)) |  | (ram, 0x3297a0, 8), (register, 0x8, 8) | inferred |
| 204 | 0x6dc560 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x15d, 4) | inferred |
| 205 | 0x6dc560 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15d, 4) | inferred |
| 206 | 0x6dc564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x6dc564 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 208 | 0x6dc564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x5ec, 8) | inferred |
| 209 | 0x6dc568 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 210 | 0x6dc568 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 211 | 0x6dc568 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 212 | 0x6dc56c | (register, 0x4050, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffff4c, 8) | (register, 0x4050, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffff4c, 8) | exact |
| 213 | 0x6dc570 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 214 | 0x6dc578 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (unique, 0x10000481, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (unique, 0x10000481, 8) | inferred |
| 215 | 0x6dc578 | if ((unique, 0x2400, 1)) goto (ram, 0x6dc528, 1) |  | (ram, 0x6dc528, 1), (unique, 0x2400, 1) | inferred |
| 216 | 0x6dc578 | (unique, 0x10000481, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000481, 8) | (register, 0x4040, 8) | inferred |
| 217 | 0x6dc57c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x6dc57c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 219 | 0x6dc57c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 220 | 0x6dc57c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x634, 8) | inferred |
| 221 | 0x6dc580 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x6dc584 | if ((register, 0x100, 1)) goto (ram, 0x6dc5a4, 1) |  | (ram, 0x6dc5a4, 1), (register, 0x100, 1) | inferred |
| 223 | 0x6dc588 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 224 | 0x6dc588 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 225 | 0x6dc588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x694, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x694, 8) | inferred |
| 226 | 0x6dc58c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6dc58c | if ((unique, 0x31600, 1)) goto (ram, 0x6dc60c, 1) |  | (ram, 0x6dc60c, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x6dc590 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x698, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x698, 8) | inferred |
| 229 | 0x6dc598 | *((unique, 0xc200, 8)) = (unique, 0x10000489, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000489, 8) | exact |
| 230 | 0x6dc598 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x698, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x698, 8) | inferred |
| 231 | 0x6dc598 | (unique, 0x10000489, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000489, 8) | (register, 0x4008, 8) | inferred |
| 232 | 0x6dc59c | (ram, 0x325aa0, 8)((unique, 0x10000491, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000491, 8), (unique, 0x23700, 8) | inferred |
| 233 | 0x6dc59c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x19a, 4) | inferred |
| 234 | 0x6dc59c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19a, 4) | inferred |
| 235 | 0x6dc59c | (unique, 0x10000491, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000491, 8) | (register, 0x4008, 8) | inferred |
| 236 | 0x6dc5a0 | branch((ram, 0x6dc5a8, 1)) |  | (ram, 0x6dc5a8, 1) | inferred |
| 237 | 0x6dc5a4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6dc5a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6dc60c, 1) |  | (ram, 0x6dc60c, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x6dc5a8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 240 | 0x6dc5a8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 241 | 0x6dc5a8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 242 | 0x6dc5a8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 243 | 0x6dc5a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 244 | 0x6dc5b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b2, 8) | exact |
| 245 | 0x6dc5b0 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100002f2, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 246 | 0x6dc5b0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f2, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 247 | 0x6dc5b0 | (unique, 0x100003b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6dc5b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 249 | 0x6dc5b8 | if ((register, 0x108, 1)) goto (ram, 0x6dc5c8, 1) |  | (ram, 0x6dc5c8, 1), (register, 0x108, 1) | inferred |
| 250 | 0x6dc5bc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 251 | 0x6dc5c4 | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x9b, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9b, 4) | inferred |
| 252 | 0x6dc5c4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1bf, 4) | inferred |
| 253 | 0x6dc5c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1bf, 4) | inferred |
| 254 | 0x6dc5c8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 255 | 0x6dc5c8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 256 | 0x6dc5cc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x6dc5cc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 258 | 0x6dc5cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 259 | 0x6dc5d0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x6dc5d0 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 261 | 0x6dc5d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 262 | 0x6dc5dc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 263 | 0x6dc5e4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 264 | 0x6dc5e8 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 265 | 0x6dc5e8 | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (unique, 0x8800, 8) | exact |
| 266 | 0x6dc5ec | (unique, 0x100004a1, 8) = (unique, 0x10000499, 8) + (unique, 0x10000322, 8) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (unique, 0x10000322, 8) | exact |
| 267 | 0x6dc5ec | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 268 | 0x6dc5ec | (unique, 0x10000322, 8) = (unique, 0x24100, 8) + (const, 0xe14, 8) | (unique, 0x10000322, 8) | (unique, 0x24100, 8), (const, 0xe14, 8) | exact |
| 269 | 0x6dc5ec | (unique, 0x10000499, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x10000499, 8) | (unique, 0x1000011a, 8) | inferred |
| 270 | 0x6dc5ec | (register, 0x4040, 8) = cast((unique, 0x100004a1, 8)) | (register, 0x4040, 8) | (unique, 0x100004a1, 8) | inferred |
| 271 | 0x6dc5f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 272 | 0x6dc608 | (ram, 0x324910, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (unique, 0x100004a9, 8), (register, 0x4030, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (co... | inferred |
| 273 | 0x6dc608 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1f1, 4) | inferred |
| 274 | 0x6dc608 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f1, 4) | inferred |
| 275 | 0x6dc608 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100004a9, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 276 | 0x6dc60c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 277 | 0x6dc60c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 278 | 0x6dc620 | (ram, 0x330eb0, 8)((unique, 0x10000102, 8), (register, 0x4018, 8), (register, 0x4020, 8), (const, 0x4, 4)) |  | (ram, 0x330eb0, 8), (unique, 0x10000102, 8), (register, 0x4018, 8),... | inferred |
| 279 | 0x6dc620 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1f9, 4) | inferred |
| 280 | 0x6dc620 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f9, 4) | inferred |
| 281 | 0x6dc620 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 282 | 0x6dc644 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6dc2e8\n0x6dc360"]
    BB1["Block 1\n0x6dc37c\n0x6dc388"]
    BB2["Block 2\n0x6dc3ac\n0x6dc3b0"]
    BB3["Block 3\n0x6dc38c\n0x6dc390"]
    BB4["Block 4\n0x6dc394\n0x6dc39c"]
    BB5["Block 5\n0x6dc364\n0x6dc36c"]
    BB6["Block 6\n0x6dc3a0\n0x6dc3a8"]
    BB7["Block 7\n0x6dc370\n0x6dc378"]
    BB8["Block 8\n0x6dc3b4\n0x6dc3b4"]
    BB9["Block 9\n0x6dc3b8\n0x6dc3c8"]
    BB10["Block 10\n0x6dc478\n0x6dc4ac"]
    BB11["Block 11\n0x6dc3cc\n0x6dc474"]
    BB12["Block 12\n0x6dc4b0\n0x6dc4c8"]
    BB13["Block 13\n0x6dc4cc\n0x6dc50c"]
    BB14["Block 14\n0x6dc510\n0x6dc514"]
    BB15["Block 15\n0x6dc518\n0x6dc524"]
    BB16["Block 16\n0x6dc528\n0x6dc52c"]
    BB17["Block 17\n0x6dc530\n0x6dc564"]
    BB18["Block 18\n0x6dc568\n0x6dc578"]
    BB19["Block 19\n0x6dc57c\n0x6dc584"]
    BB20["Block 20\n0x6dc5a4\n0x6dc5a4"]
    BB21["Block 21\n0x6dc588\n0x6dc58c"]
    BB22["Block 22\n0x6dc590\n0x6dc5a0"]
    BB23["Block 23\n0x6dc5a8\n0x6dc5b8"]
    BB24["Block 24\n0x6dc5bc\n0x6dc5c4"]
    BB25["Block 25\n0x6dc5c8\n0x6dc608"]
    BB26["Block 26\n0x6dc60c\n0x6dc644"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dc2e8 | 0x6dc360 | 0 | 2 |
| 1 | 0x6dc37c | 0x6dc388 | 1 | 2 |
| 2 | 0x6dc3ac | 0x6dc3b0 | 1 | 1 |
| 3 | 0x6dc38c | 0x6dc390 | 1 | 2 |
| 4 | 0x6dc394 | 0x6dc39c | 1 | 1 |
| 5 | 0x6dc364 | 0x6dc36c | 1 | 2 |
| 6 | 0x6dc3a0 | 0x6dc3a8 | 1 | 1 |
| 7 | 0x6dc370 | 0x6dc378 | 1 | 1 |
| 8 | 0x6dc3b4 | 0x6dc3b4 | 2 | 1 |
| 9 | 0x6dc3b8 | 0x6dc3c8 | 4 | 2 |
| 10 | 0x6dc478 | 0x6dc4ac | 1 | 1 |
| 11 | 0x6dc3cc | 0x6dc474 | 1 | 1 |
| 12 | 0x6dc4b0 | 0x6dc4c8 | 2 | 2 |
| 13 | 0x6dc4cc | 0x6dc50c | 1 | 1 |
| 14 | 0x6dc510 | 0x6dc514 | 2 | 2 |
| 15 | 0x6dc518 | 0x6dc524 | 1 | 1 |
| 16 | 0x6dc528 | 0x6dc52c | 2 | 2 |
| 17 | 0x6dc530 | 0x6dc564 | 1 | 1 |
| 18 | 0x6dc568 | 0x6dc578 | 2 | 2 |
| 19 | 0x6dc57c | 0x6dc584 | 2 | 2 |
| 20 | 0x6dc5a4 | 0x6dc5a4 | 1 | 2 |
| 21 | 0x6dc588 | 0x6dc58c | 1 | 2 |
| 22 | 0x6dc590 | 0x6dc5a0 | 1 | 1 |
| 23 | 0x6dc5a8 | 0x6dc5b8 | 2 | 2 |
| 24 | 0x6dc5bc | 0x6dc5c4 | 1 | 1 |
| 25 | 0x6dc5c8 | 0x6dc608 | 2 | 1 |
| 26 | 0x6dc60c | 0x6dc644 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6dc2e8\n0x6dc363"]
    BB1["Block 1\n0x6dc364\n0x6dc36f"]
    BB2["Block 2\n0x6dc370\n0x6dc37b"]
    BB3["Block 3\n0x6dc37c\n0x6dc38b"]
    BB4["Block 4\n0x6dc38c\n0x6dc393"]
    BB5["Block 5\n0x6dc394\n0x6dc39f"]
    BB6["Block 6\n0x6dc3a0\n0x6dc3ab"]
    BB7["Block 7\n0x6dc3ac\n0x6dc3b3"]
    BB8["Block 8\n0x6dc3b4\n0x6dc3b7"]
    BB9["Block 9\n0x6dc3b8\n0x6dc3cb"]
    BB10["Block 10\n0x6dc3cc\n0x6dc477"]
    BB11["Block 11\n0x6dc478\n0x6dc4af"]
    BB12["Block 12\n0x6dc4b0\n0x6dc4cb"]
    BB13["Block 13\n0x6dc4cc\n0x6dc50f"]
    BB14["Block 14\n0x6dc510\n0x6dc517"]
    BB15["Block 15\n0x6dc518\n0x6dc527"]
    BB16["Block 16\n0x6dc528\n0x6dc52f"]
    BB17["Block 17\n0x6dc530\n0x6dc567"]
    BB18["Block 18\n0x6dc568\n0x6dc57b"]
    BB19["Block 19\n0x6dc57c\n0x6dc587"]
    BB20["Block 20\n0x6dc588\n0x6dc58f"]
    BB21["Block 21\n0x6dc590\n0x6dc5a3"]
    BB22["Block 22\n0x6dc5a4\n0x6dc5a7"]
    BB23["Block 23\n0x6dc5a8\n0x6dc5bb"]
    BB24["Block 24\n0x6dc5bc\n0x6dc5c7"]
    BB25["Block 25\n0x6dc5c8\n0x6dc60b"]
    BB26["Block 26\n0x6dc60c\n0x6dc647"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dc2e8 | 0x6dc363 | 31 |
| 1 | 0x6dc364 | 0x6dc36f | 3 |
| 2 | 0x6dc370 | 0x6dc37b | 3 |
| 3 | 0x6dc37c | 0x6dc38b | 4 |
| 4 | 0x6dc38c | 0x6dc393 | 2 |
| 5 | 0x6dc394 | 0x6dc39f | 3 |
| 6 | 0x6dc3a0 | 0x6dc3ab | 3 |
| 7 | 0x6dc3ac | 0x6dc3b3 | 2 |
| 8 | 0x6dc3b4 | 0x6dc3b7 | 1 |
| 9 | 0x6dc3b8 | 0x6dc3cb | 5 |
| 10 | 0x6dc3cc | 0x6dc477 | 43 |
| 11 | 0x6dc478 | 0x6dc4af | 14 |
| 12 | 0x6dc4b0 | 0x6dc4cb | 7 |
| 13 | 0x6dc4cc | 0x6dc50f | 17 |
| 14 | 0x6dc510 | 0x6dc517 | 2 |
| 15 | 0x6dc518 | 0x6dc527 | 4 |
| 16 | 0x6dc528 | 0x6dc52f | 2 |
| 17 | 0x6dc530 | 0x6dc567 | 14 |
| 18 | 0x6dc568 | 0x6dc57b | 5 |
| 19 | 0x6dc57c | 0x6dc587 | 3 |
| 20 | 0x6dc588 | 0x6dc58f | 2 |
| 21 | 0x6dc590 | 0x6dc5a3 | 5 |
| 22 | 0x6dc5a4 | 0x6dc5a7 | 1 |
| 23 | 0x6dc5a8 | 0x6dc5bb | 5 |
| 24 | 0x6dc5bc | 0x6dc5c7 | 3 |
| 25 | 0x6dc5c8 | 0x6dc60b | 17 |
| 26 | 0x6dc60c | 0x6dc647 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 19 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |
| parameter | pHitCar | CVehicle * |
| parameter | pPed | CPed * |
| parameter | vecDelta | CVector * |
| parameter | vecHitPoint | CVector * |
| parameter | nColSurfaceType | typedef UInt8 uchar |
| parameter | nColPieceType | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x32ae50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3297a0, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3297a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x330eb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FightHitCar["FightHitCar"]
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> FightHitCar
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> FightHitCar
    None_callee[""]
    FightHitCar -->|"call"| None_callee
    IsPlayer_callee["IsPlayer"]
    FightHitCar -->|"call"| IsPlayer_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    FightHitCar -->|"call"| GetFatAndMuscleModifier_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    FightHitCar -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    FightHitCar -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    FightHitCar -->|"call"| RpHAnimIDGetIndex_callee
    AddSparks_callee["AddSparks"]
    FightHitCar -->|"call"| AddSparks_callee
    None_callee[""]
    FightHitCar --->|"indirect"| None_callee
    ReportCrime_callee["ReportCrime"]
    FightHitCar -->|"call"| ReportCrime_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    FightHitCar -->|"call"| CEventVehicleDamage_callee
    Add_callee["Add"]
    FightHitCar -->|"call"| Add_callee
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    FightHitCar -->|"call"| _CEventVehicleDamage_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    FightHitCar -->|"call"| CEventVehicleDamage_callee
    Add_callee["Add"]
    FightHitCar -->|"call"| Add_callee
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    FightHitCar -->|"call"| _CEventVehicleDamage_callee
    RegisterReference_callee["RegisterReference"]
    FightHitCar -->|"call"| RegisterReference_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitCar -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitCar -->|"call"| AddAudioEvent_callee
    AddPunchImpact_callee["AddPunchImpact"]
    FightHitCar -->|"call"| AddPunchImpact_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `FightHitCar` | `CTaskSimpleFight` | `0x330300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6dc358` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6dc35c` | No | Yes | IsPlayer |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6dc374` | No | Yes | GetFatAndMuscleModifier |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6dc3d0` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6dc3d8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6dc3e8` | No | Yes | RpHAnimIDGetIndex |
| `AddSparks` | `Fx_c` | `0x32ae50` | `0x6dc438` | No | Yes | AddSparks |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dc4b0` | Yes | No |  |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x6dc4c0` | No | Yes | ReportCrime |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x6dc4dc` | No | Yes | CEventVehicleDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6dc504` | No | Yes | Add |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x6dc50c` | No | Yes | ~CEventVehicleDamage |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x6dc540` | No | Yes | CEventVehicleDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6dc558` | No | Yes | Add |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x6dc560` | No | Yes | ~CEventVehicleDamage |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6dc59c` | No | Yes | RegisterReference |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x6dc5c4` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6dc608` | No | Yes | AddAudioEvent |
| `AddPunchImpact` | `Fx_c` | `0x330eb0` | `0x6dc620` | No | Yes | AddPunchImpact |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949230` | — | — | DATA | No | Yes |
| `0x33030c` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | COMPUTED_CALL | Yes | Yes |
| `0x87ecb0` | — | — | INDIRECTION | No | Yes |
| `0x8eac00` | — | — | DATA | No | Yes |
| `0x6db7f4` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
