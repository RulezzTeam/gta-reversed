# Function: `DamageKnockOffRider`

> **Qualified Name:** `CBike::DamageKnockOffRider`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781d48` |
| **Signature** | `bool DamageKnockOffRider(CVehicle * pVehicle, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * vecDamagePos, CVector * vecDamageNormal)` |
| **Return Type** | `bool` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 336 |
| **Body Range** | `0x781d48` .. `0x782287` |

## Function Metadata

**Comment:**

Bike.cpp:687
DWARF DIE: 10f22b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781d48
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: bool DamageKnockOffRider(CVehicle * pVehicle, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * vecDamagePos, CVector * vecDamageNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBikeRidingSkill @ 0x31d7a0 | CPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CamStairsForPlayer @ 0x320560 | CCullZones
 * CALLEE: FindZoneWithStairsAttributeForPlayer @ 0x320670 | CCullZones
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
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
 * TYPE: CPed * * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAttributeZone * | CAttributeZone
 * TYPE: CTask * | CTask
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:687
   DWARF DIE: 10f22b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CBike::DamageKnockOffRider
               (CVehicle *pVehicle,float fImpulse,uint16 nPieceType,CEntity *pDamageEntity,
               CVector *vecDamagePos,CVector *vecDamageNormal)

{
  CVector *vecSpeed;
  bool bVar1;
  int iVar2;
  int32 iVar3;
  CPed *pCVar4;
  CTask *pCVar5;
  CAttributeZone *pCVar6;
  CPlayerPed *pCVar7;
  CMatrix *pCVar8;
  CPed *this;
  CPlayerPed *pCVar9;
  CPed **ppCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_144;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  CEventKnockOffBike CStack_128;
  CEventKnockOffBike CStack_d8;
  CVector2D local_88;
  
                    /* Unresolved local var: float fFallImpulse@[???] */
  fVar17 = (fImpulse * 800.0) / (pVehicle->super_CPhysical).m_fMass;
  if ((byte)(pVehicle->super_CPhysical).super_CEntity.m_info < 8) {
    pCVar4 = pVehicle->pDriver;
    if (pCVar4 == (CPed *)0x0) {
      return false;
    }
    fVar12 = 0.5;
    fVar17 = fVar17 * 0.42;
LAB_00781de4:
    fVar11 = CPed::GetBikeRidingSkill(pCVar4);
    fVar17 = fVar17 - fVar17 * fVar11 * fVar12;
  }
  else {
    pCVar4 = pVehicle->pDriver;
    if (pCVar4 == (CPed *)0x0) {
      return false;
    }
    if ((*(ulong *)&(pCVar4->m_nPedFlags).field_0x8 & 0x18000000) != 0x10000000) {
      fVar12 = 0.6;
      goto LAB_00781de4;
    }
  }
  ppCVar10 = &pVehicle->pDriver;
  pCVar4 = *ppCVar10;
  if (pCVar4 == (CPed *)0x0) {
    return false;
  }
  if (fVar17 <= 10.0) {
    return false;
  }
                    /* Begin: inline int32 GetPedState(CPed * this) */
  if (pCVar4->m_nPedState != PED_DRIVING) {
    return false;
  }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar5 = CTaskManager::GetActiveTask(&pCVar4->m_pPedIntelligence->m_taskManager);
  if (pCVar5 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetActiveTask(&(*ppCVar10)->m_pPedIntelligence->m_taskManager);
    iVar2 = (*pCVar5->_vptr_CTask[5])();
    if ((iVar2 == 0x3fe) && ((*ppCVar10)->m_nPedType != 6)) {
      return false;
    }
  }
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float fFrontDotProd@[???]
                       Unresolved local var: float fScaledFront@[???]
                       Unresolved local var: float fScaledTop@[???]
                       Unresolved local var: float fScaledBottom@[???] */
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = (vecDamageNormal->super_RwV3d).x;
  fVar19 = (vecDamageNormal->super_RwV3d).y;
  fVar18 = (vecDamageNormal->super_RwV3d).z;
  local_12c = pCVar8->xy;
  local_134 = pCVar8->yy;
  local_130 = pCVar8->zy;
  fVar12 = fVar19 * local_134 + local_12c * fVar11 + local_130 * fVar18;
  if (ABS(fVar12) <= 0.85) {
    fVar15 = 0.6;
  }
  else {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar15 = fVar19 * 0.0 + fVar11 * 0.0 + fVar18;
    if (fVar15 <= 0.0) {
      fVar15 = 0.0;
    }
    fVar13 = 0.0;
    if (0.85 <= fVar15) {
      fVar13 = fVar15;
    }
    fVar15 = fVar13 * 7.0 * fVar13 + 0.6;
  }
  local_138 = pCVar8->zz;
  fVar13 = 5.0;
  if (0.0 <= local_138) {
    fVar13 = fVar15;
  }
  if ((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1d4) {
    fVar15 = fVar13 * 0.65;
    fVar13 = 1.5;
    local_144 = 0.0375;
  }
  else {
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
    bVar1 = pVehicle->m_vehicleType == 2;
    fVar15 = fVar13 * 0.65;
    if (!bVar1) {
      fVar15 = fVar13;
    }
    local_144 = *(float *)(&DAT_00861890 + (ulong)bVar1 * 4);
    fVar13 = 3.0;
    if (!bVar1) {
      fVar13 = 1.5;
    }
  }
  pCVar4 = *ppCVar10;
  if ((pCVar4 != (CPed *)0x0) && (0.0 < fVar12)) {
    fVar12 = CPed::GetBikeRidingSkill(pCVar4);
    pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar11 = (vecDamageNormal->super_RwV3d).x;
    fVar19 = (vecDamageNormal->super_RwV3d).y;
    fVar18 = (vecDamageNormal->super_RwV3d).z;
    local_12c = pCVar8->xy;
    local_134 = pCVar8->yy;
    fVar15 = fVar15 + fVar15 * fVar12 * -0.6;
    local_130 = pCVar8->zy;
    local_138 = pCVar8->zz;
    pCVar4 = *ppCVar10;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar12 = pCVar8->xx;
  fVar22 = pCVar8->yx;
  fVar21 = pCVar8->zx;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar20 = pCVar8->xz;
  fVar16 = pCVar8->yz;
  bVar1 = CPed::IsPlayer(pCVar4);
  if ((bVar1) && (bVar1 = CCullZones::CamStairsForPlayer(), bVar1)) {
    pCVar6 = CCullZones::FindZoneWithStairsAttributeForPlayer();
    fVar14 = 0.0;
    if (pCVar6 == (CAttributeZone *)0x0) goto LAB_00781fcc;
  }
  else {
LAB_00781fcc:
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar20 = fVar19 * fVar16 + fVar20 * fVar11 + local_138 * fVar18;
    fVar16 = fVar20;
    if (fVar20 <= 0.0) {
      fVar16 = 0.0;
    }
    fVar20 = (float)NEON_fminnm(fVar20,0);
    fVar14 = fVar17 * ((ABS(fVar19 * fVar22 + fVar12 * fVar11 + fVar21 * fVar18) * 0.45 +
                        ABS(fVar19 * local_134 + local_12c * fVar11 + local_130 * fVar18) * fVar15 +
                       fVar16 * local_144) - fVar20 * fVar13);
    if (75.0 < fVar14) {
      pCVar4 = *ppCVar10;
      goto joined_r0x00782054;
    }
  }
  if (fVar14 <= 20.0) {
    return false;
  }
  pCVar4 = *ppCVar10;
  if ((*(ulong *)&(pCVar4->m_nPedFlags).field_0x8 & 0x18000000) != 0x18000000) {
    return false;
  }
joined_r0x00782054:
  if ((pCVar4 != (CPed *)0x0) &&
     ((*(ulong *)&(pCVar4->m_nPedFlags).field_0x8 & 0x18000000) == 0x8000000)) {
    return false;
  }
  this = pVehicle->pPassengers[0];
  if ((this != (CPed *)0x0) &&
     ((*(ulong *)&(this->m_nPedFlags).field_0x8 & 0x18000000) == 0x8000000)) {
    return false;
  }
                    /* Begin: lexical_block_7_11
                       Unresolved local var: int32 dirOffset@[???]
                       Unresolved local var: CVector2D dir2d@[???] */
  local_88.x = -(vecDamageNormal->super_RwV3d).x;
  local_88.y = -(vecDamageNormal->super_RwV3d).y;
  if (pCVar4 == (CPed *)0x0) {
    iVar2 = -10;
  }
  else {
                    /* Begin: lexical_block_7_11_1
                       Unresolved local var: CEventKnockOffBike event@[???] */
    iVar2 = CPed::GetLocalDirection(pCVar4,&local_88);
    CEventKnockOffBike::CEventKnockOffBike
              (&CStack_d8,pVehicle,&(pVehicle->super_CPhysical).m_vecMoveSpeed,vecDamageNormal,
               fImpulse,fVar14 * 0.05,WEAPONTYPE_RAMMEDBYCAR,(int8)iVar2,0,(CPed *)0x0,true,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&(*ppCVar10)->m_pPedIntelligence->m_eventGroup,&CStack_d8.super_CEvent,false);
    CEventKnockOffBike::~CEventKnockOffBike(&CStack_d8);
    this = pVehicle->pPassengers[0];
  }
  if (this != (CPed *)0x0) {
                    /* Begin: lexical_block_7_11_2
                       Unresolved local var: CEventKnockOffBike event@[???] */
    if (iVar2 == -10) {
      iVar2 = CPed::GetLocalDirection(this,&local_88);
    }
    vecSpeed = &(pVehicle->super_CPhysical).m_vecMoveSpeed;
    CEventKnockOffBike::CEventKnockOffBike
              (&CStack_d8,pVehicle,vecSpeed,vecDamageNormal,fImpulse,fVar14 * 0.05,
               WEAPONTYPE_RAMMEDBYCAR,(int8)iVar2,0,(CPed *)0x0,false,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pVehicle->pPassengers[0]->m_pPedIntelligence->m_eventGroup,
                     &CStack_d8.super_CEvent,false);
    pCVar9 = (CPlayerPed *)*ppCVar10;
    pCVar7 = FindPlayerPed(-1);
    if (pCVar9 == pCVar7) {
                    /* Begin: lexical_block_7_11_2_2
                       Unresolved local var: CEventKnockOffBike event@[???] */
      iVar3 = CPed::GetLocalDirection(*ppCVar10,&local_88);
      CEventKnockOffBike::CEventKnockOffBike
                (&CStack_128,pVehicle,vecSpeed,vecDamageNormal,fImpulse,fVar14 * 0.05,
                 WEAPONTYPE_RAMMEDBYCAR,(int8)iVar3,0,(CPed *)0x0,true,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&(*ppCVar10)->m_pPedIntelligence->m_eventGroup,&CStack_128.super_CEvent,false
                      );
      CEventKnockOffBike::~CEventKnockOffBike(&CStack_128);
    }
    CEventKnockOffBike::~CEventKnockOffBike(&CStack_d8);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x781d80` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x781d80` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x781d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x781d84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x781d84` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x781d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x781d8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point multiplication |
| 8 | `0x781d94` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 9 | `0x781d98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000550, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 10 | `0x781d98` | **CBRANCH** | `` | `(ram, 0x781dbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x781d98` | **CAST** | `(unique, 0x10000550, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x781d9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x781d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x781da0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x781da0` | **CBRANCH** | `` | `(ram, 0x7820bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x781db0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 17 | `0x781db4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x3ed70a3d, 4)` | Floating-point multiplication |
| 18 | `0x781db8` | **BRANCH** | `` | `(ram, 0x781de4, 1)` | Unconditional jump to target address |
| 19 | `0x781dbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x781dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x781dc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x781dc0` | **CBRANCH** | `` | `(ram, 0x7820bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x781dc4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x781dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x781dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000551, 8)` | Load value from memory address |
| 26 | `0x781dc8` | **CAST** | `(unique, 0x10000551, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x781dd0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18000000, 8)` | Bitwise AND |
| 28 | `0x781dd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x10000000, 8)` | Integer inequality comparison (!=) |
| 29 | `0x781dd8` | **CBRANCH** | `` | `(ram, 0x781df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x781de0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 31 | `0x781de4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x781de4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x781de4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x781de4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x781de8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 36 | `0x781dec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x781dec` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 38 | `0x781df0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 39 | `0x781df0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x781df0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x781df4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x781df4` | **CBRANCH** | `` | `(ram, 0x7820bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x781e04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x781e04` | **CBRANCH** | `` | `(ram, 0x7820c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x781e08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x781e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x781e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 48 | `0x781e10` | **CBRANCH** | `` | `(ram, 0x7820c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x781e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x781e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x781e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x781e1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x781e20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x781e20` | **CBRANCH** | `` | `(ram, 0x781e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x781e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 56 | `0x781e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x781e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x781e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x781e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x781e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 61 | `0x781e34` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x781e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x781e38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x781e3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x781e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| 66 | `0x781e44` | **CBRANCH** | `` | `(ram, 0x781e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x781e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 68 | `0x781e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x781e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x781e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 71 | `0x781e54` | **CBRANCH** | `` | `(ram, 0x7820bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x781e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x781e58` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x781e58` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x781e58` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x781e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000254, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x781e5c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000516, 8)` | Load value from memory address |
| 78 | `0x781e5c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x781e5c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x781e5c` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x781e5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x781e5c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x781e60` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x781e60` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x781e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x781e68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 87 | `0x781e68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x781e68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x781e68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x781e6c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x781e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x781e78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 93 | `0x781e7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 94 | `0x781e7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x781e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 96 | `0x781e80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x781e84` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 98 | `0x781e90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f59999a, 4)` | Floating-point less-than-or-equal |
| 99 | `0x781e90` | **CBRANCH** | `` | `(ram, 0x781ec4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x781e98` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 101 | `0x781e9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 102 | `0x781e9c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x781ea0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | Floating-point addition |
| 104 | `0x781ea8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 105 | `0x781ea8` | **CBRANCH** | `` | `(ram, 0x781eac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x781ea8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x781eac` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x781eac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f59999a, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 109 | `0x781eb0` | **CBRANCH** | `` | `(ram, 0x781eb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x781eb0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x781eb0` | **COPY** | `(unique, 0x10000538, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 112 | `0x781eb0` | **COPY** | `(unique, 0x1000053c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 113 | `0x781eb4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000538, 4), (unique, 0x1000053c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x781eb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 115 | `0x781ebc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 116 | `0x781ebc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 117 | `0x781ec0` | **BRANCH** | `` | `(ram, 0x781ec8, 1)` | Unconditional jump to target address |
| 118 | `0x781ec4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 119 | `0x781ec8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x781ec8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x781ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x781ecc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x781ecc` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x781ecc` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x781ecc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x781ed4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 127 | `0x781ed8` | **CBRANCH** | `` | `(ram, 0x781edc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x781ed8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 129 | `0x781ed8` | **COPY** | `(unique, 0x10000540, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 130 | `0x781ed8` | **COPY** | `(unique, 0x10000544, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 131 | `0x781edc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d4, 2)` | Integer equality comparison (==) |
| 132 | `0x781edc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000540, 4), (unique, 0x10000544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x781ee4` | **CBRANCH** | `` | `(ram, 0x781f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x781ef8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 135 | `0x781efc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 136 | `0x781f00` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x3d19999a, 4)` | Direct copy/assignment of a value |
| 137 | `0x781f04` | **BRANCH** | `` | `(ram, 0x781f40, 1)` | Unconditional jump to target address |
| 138 | `0x781f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x781f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x781f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 141 | `0x781f20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x781f24` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 143 | `0x781f28` | **CBRANCH** | `` | `(ram, 0x781f2c, 1), (unique, 0x1000016d, 1)` | Conditional branch based on boolean condition |
| 144 | `0x781f28` | **BOOL_NEGATE** | `(unique, 0x1000016d, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 145 | `0x781f28` | **COPY** | `(unique, 0x10000548, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 146 | `0x781f28` | **COPY** | `(unique, 0x1000054c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 147 | `0x781f2c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 148 | `0x781f2c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000184, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x781f2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000559, 8)` | Load value from memory address |
| 150 | `0x781f2c` | **MULTIEQUAL** | `(unique, 0x10000126, 4)` | `(unique, 0x10000548, 4), (unique, 0x1000054c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x781f2c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0x861890, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x781f2c` | **CAST** | `(unique, 0x10000559, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 153 | `0x781f3c` | **CBRANCH** | `` | `(ram, 0x781f40, 1), (unique, 0x1000016e, 1)` | Conditional branch based on boolean condition |
| 154 | `0x781f3c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 155 | `0x781f3c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 156 | `0x781f3c` | **BOOL_NEGATE** | `(unique, 0x1000016e, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 157 | `0x781f40` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x10000126, 4), (unique, 0x10000126, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x781f40` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x781f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (register, 0x5020, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x781f44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 161 | `0x781f4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x781f4c` | **CBRANCH** | `` | `(ram, 0x781f9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x781f54` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 164 | `0x781f54` | **CBRANCH** | `` | `(ram, 0x781f9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x781f58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x781f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x781f5c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x781f5c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x781f5c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x781f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000314, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x781f60` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8)` | Load value from memory address |
| 172 | `0x781f60` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 173 | `0x781f60` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x781f60` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x781f60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000334, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x781f60` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x781f64` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x781f64` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x781f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x781f6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x781f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x781f78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x781f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x781f7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf19999a, 4)` | Floating-point multiplication |
| 185 | `0x781f80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x781f80` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x781f88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x781f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x781f90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x781f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x781f98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 192 | `0x781f9c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x781f9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x781f9c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x781f9c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x781f9c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x781f9c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x781f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x781f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x781f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x781f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x781fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 203 | `0x781fa0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x781fa8` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 205 | `0x781fa8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 206 | `0x781fa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x781fa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x781fac` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 209 | `0x781fac` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 210 | `0x781fac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x781fac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x781fb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x781fb4` | **CBRANCH** | `` | `(ram, 0x781fcc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 214 | `0x781fb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320560, 8)` | Direct function call |
| 215 | `0x781fbc` | **CBRANCH** | `` | `(ram, 0x781fcc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 216 | `0x781fc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320670, 8)` | Direct function call |
| 217 | `0x781fc4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x781fc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 219 | `0x781fc8` | **CBRANCH** | `` | `(ram, 0x78205c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x781fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (stack, 0xfffffffffffffecc, 4)` | Floating-point multiplication |
| 221 | `0x781fe0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 222 | `0x781fe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffed4, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 223 | `0x781fe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x781fec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 225 | `0x781fec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x781ff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 227 | `0x781ff0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x781ff4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 229 | `0x781ff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3ee66666, 4)` | Floating-point multiplication |
| 230 | `0x782000` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffed0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 231 | `0x782000` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x782008` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 233 | `0x78200c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 234 | `0x782010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 235 | `0x782010` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x782018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 237 | `0x782018` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x782020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 239 | `0x782020` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x782024` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 241 | `0x782024` | **CBRANCH** | `` | `(ram, 0x782028, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x782024` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x782024` | **COPY** | `(unique, 0x10000534, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 244 | `0x782028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point multiplication |
| 245 | `0x782028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x782028` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000534, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x78202c` | **CALLOTHER** | `(unique, 0x10000561, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x78202c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| 249 | `0x78203c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 250 | `0x78203c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 251 | `0x782040` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 252 | `0x782048` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42960000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 253 | `0x782048` | **CBRANCH** | `` | `(ram, 0x78205c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x78204c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 255 | `0x782054` | **INT_NOTEQUAL** | `(unique, 0x100004f8, 1)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x782054` | **CBRANCH** | `` | `(ram, 0x78208c, 1), (unique, 0x100004f8, 1)` | Conditional branch based on boolean condition |
| 257 | `0x782054` | **MULTIEQUAL** | `(unique, 0x100004ec, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x782054` | **MULTIEQUAL** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x78205c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x78206c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 261 | `0x78206c` | **CBRANCH** | `` | `(ram, 0x7820c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x782070` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 263 | `0x782074` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x782074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x782078` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000565, 8)` | Load value from memory address |
| 266 | `0x782078` | **CAST** | `(unique, 0x10000565, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 267 | `0x78207c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x18000000, 8)` | Bitwise AND |
| 268 | `0x782084` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x18000000, 8)` | Integer inequality comparison (!=) |
| 269 | `0x782084` | **CBRANCH** | `` | `(ram, 0x7820c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 270 | `0x78208c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100004f0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x78208c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x782090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8)` | Load value from memory address |
| 273 | `0x782090` | **CAST** | `(unique, 0x1000056d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x782094` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18000000, 8)` | Bitwise AND |
| 275 | `0x78209c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x8000000, 8)` | Integer equality comparison (==) |
| 276 | `0x78209c` | **CBRANCH** | `` | `(ram, 0x7820c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7820a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x7820a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7820a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 280 | `0x7820a4` | **CBRANCH** | `` | `(ram, 0x7820ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7820a8` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7820a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7820ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000575, 8)` | Load value from memory address |
| 284 | `0x7820ac` | **CAST** | `(unique, 0x10000575, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 285 | `0x7820b0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x18000000, 8)` | Bitwise AND |
| 286 | `0x7820b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x8000000, 8)` | Integer equality comparison (==) |
| 287 | `0x7820b8` | **CBRANCH** | `` | `(ram, 0x7820ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 288 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 289 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 290 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 291 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 292 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 293 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 294 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 295 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 296 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 297 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 298 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 299 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 300 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 301 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 302 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 303 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 304 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 305 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 306 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 308 | `0x7820e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x7820e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 310 | `0x7820ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000526, 8)` | Load value from memory address |
| 311 | `0x7820ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 312 | `0x7820ec` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7820ec` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7820ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000404, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7820ec` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7820f0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 317 | `0x7820f4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 318 | `0x7820fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 319 | `0x7820fc` | **CBRANCH** | `` | `(ram, 0x782180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 320 | `0x782100` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x782108` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (unique, 0x100004f0, 8), (register, 0x4008, 8)` | Direct function call |
| 322 | `0x782108` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x782108` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5020, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x782118` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x782118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000424, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x782120` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100004ec, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 327 | `0x782124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x782150` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 329 | `0x782150` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x782150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x782150` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x782154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 333 | `0x782158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x782160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x782160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x782164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x782168` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000057d, 8), (c...` | Direct function call |
| 338 | `0x782168` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x782168` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x782168` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x78216c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x782170` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 343 | `0x782170` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x782170` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x782174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x782174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x782184` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| 348 | `0x782188` | **INT_NOTEQUAL** | `(unique, 0x10000509, 1)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 349 | `0x782188` | **CBRANCH** | `` | `(ram, 0x782280, 1), (unique, 0x10000509, 1)` | Conditional branch based on boolean condition |
| 350 | `0x782188` | **MULTIEQUAL** | `(unique, 0x100004f9, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x782188` | **MULTIEQUAL** | `(unique, 0x10000501, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x782188` | **MULTIEQUAL** | `(unique, 0x10000505, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x782188` | **MULTIEQUAL** | `(unique, 0x1000050a, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x78218c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000050a, 4), (const, 0xfffffff6, 4)` | Integer equality comparison (==) |
| 355 | `0x782190` | **CBRANCH** | `` | `(ram, 0x7821a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x782194` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x78219c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (unique, 0x100004f9, 8), (register, 0x4008, 8)` | Direct function call |
| 358 | `0x78219c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000501, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x78219c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000505, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7821a4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000050a, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7821a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000501, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7821a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000505, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7821ac` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7821ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000474, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7821b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7821b8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x100004ec, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 367 | `0x7821e4` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 368 | `0x7821e4` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x7821e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7821e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7821e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x7821e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7821ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7821f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x7821f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7821f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7821fc` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000585, 8), (c...` | Direct function call |
| 378 | `0x7821fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7821fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7821fc` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 381 | `0x782200` | **LOAD** | `(unique, 0x1000058d, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 382 | `0x782200` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000058d, 8)` | Type cast without changing bit representation |
| 383 | `0x782208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 384 | `0x782208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x782208` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x78220c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 387 | `0x782210` | **CBRANCH** | `` | `(ram, 0x782278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x782214` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 389 | `0x782218` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x78221c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 391 | `0x78221c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x78221c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x782228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x782254` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 395 | `0x782254` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 396 | `0x782254` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x782254` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x782258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 399 | `0x78225c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x782264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x782264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x782268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x78226c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000595, 8), (c...` | Direct function call |
| 404 | `0x78226c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x78226c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x78226c` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 407 | `0x782270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x782274` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 409 | `0x782274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x782274` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x782278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x782278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x782278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x78227c` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 415 | `0x78227c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x78227c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecDamagePos | (register, 0x4018, 8) | ? | — | — | — | — |
| pDamageEntity | (register, 0x4010, 8) | ? | — | — | — | — |
| vecDamageNormal | (register, 0x4020, 8) | ? | — | 957 | 6233 | 5276 |
| local_144 | (register, 0x5020, 4) | ? | — | 1290 | 5295 | 4005 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 467 | 5295 | 4828 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 732 | 5295 | 4563 |
| local_130 | (register, 0x5040, 4) | ? | — | 546 | 5462 | 4916 |
| local_130 | (register, 0x5080, 4) | ? | — | 267 | 5462 | 5195 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 684 | 5462 | 4778 |
| local_12c | (register, 0x5040, 4) | ? | — | 517 | 5496 | 4979 |
| local_12c | (register, 0x5060, 4) | ? | — | 255 | 5496 | 5241 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 656 | 5496 | 4840 |
| local_138 | (register, 0x5040, 4) | ? | — | 554 | 5394 | 4840 |
| local_138 | (register, 0x5060, 4) | ? | — | 387 | 5394 | 5007 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 718 | 5394 | 4676 |
| local_134 | (register, 0x5040, 4) | ? | — | 531 | 5428 | 4897 |
| local_134 | (register, 0x50a0, 4) | ? | — | 261 | 5428 | 5167 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 646 | 5428 | 4782 |
| local_88 | (unique, 0x10000501, 4) | ? | — | 5514 | 6266 | 752 |
| local_88 | (register, 0x5000, 4) | ? | — | 886 | 6266 | 5380 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5510 | 5511 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5511 | 5512 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5512 | 5513 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5513 | 6266 | 753 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5514 | 5525 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5515 | 5525 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5515 | 5516 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5516 | 5517 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5517 | 5524 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5518 | 5519 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5519 | 5520 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5520 | 5521 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5521 | 5524 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5522 | 5524 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5522 | 5522 | 0 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 574 | 651 | 77 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 580 | 666 | 86 |
| fVar20 | (register, 0x5020, 4) | ? | — | 748 | 6316 | 5568 |
| fVar20 | (register, 0x5040, 4) | ? | — | 719 | 6306 | 5587 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 586 | 710 | 124 |
| fVar19 | (register, 0x5180, 4) | ? | — | 646 | 4939 | 4293 |
| fVar19 | (register, 0x5180, 4) | ? | — | 242 | 4939 | 4697 |
| fVar19 | (register, 0x5180, 4) | ? | — | 504 | 4939 | 4435 |
| fVar18 | (register, 0x5160, 4) | ? | — | 666 | 4943 | 4277 |
| fVar18 | (register, 0x5160, 4) | ? | — | 248 | 4943 | 4695 |
| fVar18 | (register, 0x5160, 4) | ? | — | 510 | 4943 | 4433 |
| fVar17 | (register, 0x5120, 4) | ? | — | 128 | 4902 | 4774 |
| fVar17 | (register, 0x5120, 4) | ? | — | 115 | 4902 | 4787 |
| fVar17 | (register, 0x5120, 4) | ? | — | 154 | 4901 | 4747 |
| fVar17 | (register, 0x5120, 4) | ? | — | 129 | 4901 | 4772 |
| fVar17 | (register, 0x5120, 4) | ? | — | 84 | 4902 | 4818 |
| fVar16 | (unique, 0x10000534, 4) | ? | — | 3766 | 6306 | 2540 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 732 | 3766 | 3034 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 727 | 3766 | 3039 |
| fVar16 | (register, 0x5100, 4) | ? | — | 592 | 697 | 105 |
| fVar15 | (unique, 0x10000126, 4) | ? | — | 4983 | 4998 | 15 |
| fVar15 | (unique, 0x10000548, 4) | ? | — | 4998 | 6311 | 1313 |
| fVar15 | (unique, 0x1000054c, 4) | ? | — | 4998 | 6312 | 1314 |
| fVar15 | (register, 0x5020, 4) | ? | — | 4970 | 6310 | 1340 |
| fVar15 | (register, 0x5020, 4) | ? | — | 384 | 4970 | 4586 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1320 | 4970 | 3650 |
| fVar15 | (register, 0x5080, 4) | ? | — | 3419 | 6308 | 2889 |
| fVar15 | (register, 0x5080, 4) | ? | — | 325 | 3419 | 3094 |
| fVar15 | (register, 0x5080, 4) | ? | — | 343 | 3419 | 3076 |
| fVar15 | (register, 0x5100, 4) | ? | — | 702 | 4984 | 4282 |
| fVar15 | (register, 0x5100, 4) | ? | — | 541 | 4984 | 4443 |
| fVar15 | (register, 0x5100, 4) | ? | — | 456 | 4983 | 4527 |
| fVar15 | (register, 0x5100, 4) | ? | — | 542 | 4984 | 4442 |
| fVar14 | (unique, 0x100004ec, 4) | ? | — | 924 | 6262 | 5338 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1222 | 6262 | 5040 |
| fVar14 | (register, 0x5040, 4) | ? | — | 614 | 3053 | 2439 |
| fVar14 | (register, 0x5040, 4) | ? | — | 750 | 6262 | 5512 |
| fVar13 | (unique, 0x10000538, 4) | ? | — | 4965 | 6307 | 1342 |
| fVar13 | (unique, 0x1000053c, 4) | ? | — | 4965 | 6308 | 1343 |
| fVar13 | (unique, 0x10000540, 4) | ? | — | 4976 | 6309 | 1333 |
| fVar13 | (unique, 0x10000544, 4) | ? | — | 4976 | 6310 | 1334 |
| fVar13 | (register, 0x5020, 4) | ? | — | 378 | 4965 | 4587 |
| fVar13 | (register, 0x5020, 4) | ? | — | 456 | 6312 | 5856 |
| fVar13 | (register, 0x5020, 4) | ? | — | 748 | 4990 | 4242 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2847 | 4990 | 2143 |
| fVar13 | (register, 0x5020, 4) | ? | — | 4990 | 4992 | 2 |
| fVar13 | (register, 0x5020, 4) | ? | — | 4990 | 4991 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 287 | 491 | 204 |
| fVar12 | (register, 0x5000, 4) | ? | — | 494 | 536 | 42 |
| fVar12 | (register, 0x5000, 4) | ? | — | 566 | 664 | 98 |
| fVar12 | (register, 0x5100, 4) | ? | — | 123 | 4908 | 4785 |
| fVar12 | (register, 0x5100, 4) | ? | — | 3935 | 4908 | 973 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1351 | 4908 | 3557 |
| fVar11 | (register, 0x5000, 4) | ? | — | 122 | 123 | 1 |
| fVar11 | (register, 0x5140, 4) | ? | — | 656 | 4935 | 4279 |
| fVar11 | (register, 0x5140, 4) | ? | — | 236 | 4935 | 4699 |
| fVar11 | (register, 0x5140, 4) | ? | — | 498 | 4935 | 4437 |
| ppCVar10 | (register, 0x40b8, 8) | ? | — | 131 | 6167 | 6036 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 1094 | 6322 | 5228 |
| this | (unique, 0x100004f9, 8) | ? | — | 1011 | 6265 | 5254 |
| this | (register, 0x4040, 8) | ? | — | 782 | 6265 | 5483 |
| this | (register, 0x4040, 8) | ? | — | 990 | 6265 | 5275 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2379 | 6221 | 3842 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 234 | 6192 | 5958 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 496 | 6216 | 5720 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1089 | 1094 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 612 | 619 | 7 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 181 | 182 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 196 | 6173 | 5977 |
| pCVar4 | (unique, 0x100004f0, 8) | ? | — | 778 | 6263 | 5485 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 122 | 2088 | 1966 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 93 | 2088 | 1995 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1326 | 6164 | 4838 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 598 | 2084 | 1486 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 472 | 2084 | 1612 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 562 | 2084 | 1522 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 771 | 6263 | 5492 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1225 | 6263 | 5038 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 131 | 6169 | 6038 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1105 | 2234 | 1129 |
| iVar2 | (unique, 0x1000050a, 4) | ? | — | 1001 | 6269 | 5268 |
| iVar2 | (register, 0x4000, 4) | ? | — | 203 | 209 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1011 | 5122 | 4111 |
| iVar2 | (register, 0x4000, 4) | ? | — | 907 | 6269 | 5362 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 2233 | 5122 | 2889 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 5125 | 6269 | 1144 |
| bVar1 | (register, 0x108, 1) | ? | — | 1257 | 6132 | 4875 |
| bVar1 | (register, 0x4000, 1) | ? | — | 598 | 603 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 605 | 610 | 5 |
| vecSpeed | (unique, 0x23700, 8) | ? | — | 1062 | 6249 | 5187 |
| pVehicle | (register, 0x4000, 8) | ? | — | 957 | 6251 | 5294 |
| nPieceType | (register, 0x4008, 2) | ? | — | — | — | — |
| fImpulse | (register, 0x5000, 4) | ? | — | 69 | 1136 | 1067 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecDamagePos | CVector * | 1 |
| pDamageEntity | CEntity * | 1 |
| vecDamageNormal | CVector * | 1 |
| pVehicle | CVehicle * | 1 |
| nPieceType | typedef uint16 word | 1 |
| fImpulse | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x781f40 | FLOAT_MULT@0x782028 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x781f9c | FLOAT_MULT@0x782000 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x781f9c | FLOAT_MULT@0x781fe4 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x781f9c | FLOAT_MULT@0x782020 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x781f9c | FLOAT_MULT@0x781fdc |
| local_88 | (unique, 0x10000501, 4) | 0x782188 | INDIRECT@0x78219c, MULTIEQUAL@0x7821a4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7821a4 | INDIRECT@0x7821e4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x782278 | INDIRECT@0x78227c |
| fVar19 | (register, 0x5180, 4) | 0x781f9c | FLOAT_MULT@0x781fdc, FLOAT_MULT@0x781fe0, FLOAT_MULT@0x78200c |
| fVar18 | (register, 0x5160, 4) | 0x781f9c | FLOAT_MULT@0x781ff0, FLOAT_MULT@0x782000, FLOAT_MULT@0x782020 |
| fVar17 | (register, 0x5120, 4) | 0x781de4 | FLOAT_MULT@0x781dec, FLOAT_SUB@0x781dec |
| fVar17 | (register, 0x5120, 4) | 0x781df0 | FLOAT_LESSEQUAL@0x781e04, FLOAT_MULT@0x782040 |
| fVar16 | (register, 0x50c0, 4) | 0x782028 | FLOAT_MULT@0x782028 |
| fVar15 | (unique, 0x10000126, 4) | 0x781f2c | MULTIEQUAL@0x781f40, MULTIEQUAL@0x781f40 |
| fVar15 | (register, 0x5020, 4) | 0x781ec8 | COPY@0x781ed8 |
| fVar15 | (register, 0x5080, 4) | 0x781eac | FLOAT_LESSEQUAL@0x781eac, COPY@0x781eb0 |
| fVar15 | (register, 0x5100, 4) | 0x781f9c | FLOAT_MULT@0x782010 |
| fVar15 | (register, 0x5100, 4) | 0x781f40 | FLOAT_MULT@0x781f80, FLOAT_ADD@0x781f80, MULTIEQUAL@0x781f9c, MULTIEQUAL@0x781f9c |
| fVar14 | (unique, 0x100004ec, 4) | 0x782054 | FLOAT_MULT@0x782120, FLOAT_MULT@0x7821b8 |
| fVar14 | (register, 0x5040, 4) | 0x78205c | FLOAT_LESSEQUAL@0x78206c, MULTIEQUAL@0x782054 |
| fVar13 | (register, 0x5020, 4) | 0x781eb4 | FLOAT_MULT@0x781eb8, FLOAT_MULT@0x781ebc |
| fVar13 | (register, 0x5020, 4) | 0x781edc | FLOAT_MULT@0x781f24, COPY@0x781f28, FLOAT_MULT@0x781ef8 |
| fVar13 | (register, 0x5020, 4) | 0x781f40 | FLOAT_MULT@0x78203c |
| fVar12 | (register, 0x5100, 4) | 0x781de4 | FLOAT_MULT@0x781de8 |
| fVar11 | (register, 0x5140, 4) | 0x781f9c | FLOAT_MULT@0x781fe4, FLOAT_MULT@0x781fec, FLOAT_MULT@0x782018 |
| this | (unique, 0x100004f9, 8) | 0x782188 | INT_NOTEQUAL@0x782188, CALL@0x78219c |
| pCVar8 | (register, 0x4040, 8) | 0x781f9c | PTRSUB@0x781fa0, PTRSUB@0x781fa8, PTRSUB@0x781fa8, PTRSUB@0x781fac, PTRSUB@0x781fac |
| pCVar4 | (unique, 0x100004f0, 8) | 0x782054 | INT_NOTEQUAL@0x782054, PTRSUB@0x78208c, INT_EQUAL@0x7820fc, CALL@0x782108 |
| pCVar4 | (register, 0x4000, 8) | 0x781de4 | CALL@0x781de4 |
| pCVar4 | (register, 0x4000, 8) | 0x781f9c | CALL@0x781fb0 |
| iVar2 | (unique, 0x1000050a, 4) | 0x782188 | INT_EQUAL@0x78218c, MULTIEQUAL@0x7821a4 |
| iVar2 | (register, 0x40a8, 4) | 0x7821a4 | SUBPIECE@0x7821e4 |

### SSA Def-Use Graph

Nodes: 128 | Edges: 365

## Decompiler AST

Nodes: 899 | Edges: 898

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781d48 | — |
| block_1 | BlockNode | B1 | 0x781dbc | — |
| block_2 | BlockNode | B2 | 0x7820bc | — |
| block_3 | BlockNode | B3 | 0x781dc4 | — |
| block_4 | BlockNode | B4 | 0x781ddc | — |
| block_5 | BlockNode | B5 | 0x781d9c | — |
| block_6 | BlockNode | B6 | 0x7820bc | — |
| block_7 | BlockNode | B7 | 0x781da4 | — |
| block_8 | BlockNode | B8 | 0x781de4 | — |
| block_9 | BlockNode | B9 | 0x781df0 | — |
| block_10 | BlockNode | B10 | 0x7820bc | — |
| block_11 | BlockNode | B11 | 0x781df8 | — |
| block_12 | BlockNode | B12 | 0x7820c0 | — |
| block_13 | BlockNode | B13 | 0x781e08 | — |
| block_14 | BlockNode | B14 | 0x7820c0 | — |
| block_15 | BlockNode | B15 | 0x781e14 | — |
| block_16 | BlockNode | B16 | 0x781e24 | — |
| block_17 | BlockNode | B17 | 0x781e48 | — |
| block_18 | BlockNode | B18 | 0x7820bc | — |
| block_19 | BlockNode | B19 | 0x781e58 | — |
| block_20 | BlockNode | B20 | 0x781ec4 | — |
| block_21 | BlockNode | B21 | 0x781e94 | — |
| block_22 | BlockNode | B22 | 0x781ea8 | — |
| block_23 | BlockNode | B23 | 0x781eac | — |
| block_24 | BlockNode | B24 | 0x781eb0 | — |
| block_25 | BlockNode | B25 | 0x781eb4 | — |
| block_26 | BlockNode | B26 | 0x781ec8 | — |
| block_27 | BlockNode | B27 | 0x781ed8 | — |
| block_28 | BlockNode | B28 | 0x781edc | — |
| block_29 | BlockNode | B29 | 0x781f08 | — |
| block_30 | BlockNode | B30 | 0x781f28 | — |
| block_31 | BlockNode | B31 | 0x781f2c | — |
| block_32 | BlockNode | B32 | 0x781f3c | — |
| block_33 | BlockNode | B33 | 0x781ee8 | — |
| block_34 | BlockNode | B34 | 0x781f40 | — |
| block_35 | BlockNode | B35 | 0x781f50 | — |
| block_36 | BlockNode | B36 | 0x781f58 | — |
| block_37 | BlockNode | B37 | 0x781f9c | — |
| block_38 | BlockNode | B38 | 0x781fb8 | — |
| block_39 | BlockNode | B39 | 0x781fc0 | — |
| block_40 | BlockNode | B40 | 0x781fcc | — |
| block_41 | BlockNode | B41 | 0x782024 | — |
| block_42 | BlockNode | B42 | 0x782028 | — |
| block_43 | BlockNode | B43 | 0x78204c | — |
| block_44 | BlockNode | B44 | 0x78205c | — |
| block_45 | BlockNode | B45 | 0x7820c0 | — |
| block_46 | BlockNode | B46 | 0x782070 | — |
| block_47 | BlockNode | B47 | 0x7820c0 | — |
| block_48 | BlockNode | B48 | 0x782054 | — |
| block_49 | BlockNode | B49 | 0x78208c | — |
| block_50 | BlockNode | B50 | 0x7820c0 | — |
| block_51 | BlockNode | B51 | 0x7820a0 | — |
| block_52 | BlockNode | B52 | 0x7820a8 | — |
| block_53 | BlockNode | B53 | 0x7820ec | — |
| block_54 | BlockNode | B54 | 0x782180 | — |
| block_55 | BlockNode | B55 | 0x782100 | — |
| block_56 | BlockNode | B56 | 0x782188 | — |
| block_57 | BlockNode | B57 | 0x78218c | — |
| block_58 | BlockNode | B58 | 0x782194 | — |
| block_59 | BlockNode | B59 | 0x7821a4 | — |
| block_60 | BlockNode | B60 | 0x782214 | — |
| block_61 | BlockNode | B61 | 0x782278 | — |
| block_62 | BlockNode | B62 | 0x7820c0 | — |
| block_63 | BlockNode | B63 | 0x7820bc | — |
| stmt_0 | StmtNode | load | 0x781d80 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x781d80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x781d80 | 2 |
| expr_5 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x781d80 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019c, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | load | 0x781d84 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x781d84 | 5 |
| expr_11 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x781d84 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (const, 0xb0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x781d8c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44480000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x781d94 | 8 |
| expr_17 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x781d98 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000550, 1), (const, 0x8, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x781d98 | 10 |
| expr_21 | ExprNode | None (ram, 0x781dbc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x781d98 | 11 |
| expr_23 | ExprNode | (unique, 0x10000550, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x781d9c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x781d9c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x781da0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x781da0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7820bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x781db0 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (const, 0x3f000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x781db4 | 17 |
| expr_35 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0x3ed70a3d, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x781db8 | 18 |
| expr_37 | ExprNode | None (ram, 0x781de4, 1) | — | — |
| stmt_38 | StmtNode | load | 0x781dbc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x781dbc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x781dc0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x781dc0 | 22 |
| expr_45 | ExprNode | None (ram, 0x7820bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x781dc4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x781dc4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x781dc8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000551, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x781dc8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000551, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x781dd0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18000000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x781dd8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x10000000, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x781dd8 | 29 |
| expr_59 | ExprNode | None (ram, 0x781df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x781de0 | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_62 | StmtNode | call | 0x781de4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0x31d7a0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x781de4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x781de4 | 33 |
| expr_67 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x781de4 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x781de8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x781dec | 36 |
| expr_73 | ExprNode | (unique, 0x190f00, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x781dec | 37 |
| expr_75 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x190f00, 4) | — | — |
| stmt_76 | StmtNode | load | 0x781df0 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x781df0 | 39 |
| expr_79 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x781df0 | 40 |
| expr_81 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x781df4 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x781df4 | 42 |
| expr_85 | ExprNode | None (ram, 0x7820bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x781e04 | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x41200000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x781e04 | 44 |
| expr_89 | ExprNode | None (ram, 0x7820c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | load | 0x781e08 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x781e08 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x54c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x781e0c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x781e10 | 48 |
| expr_97 | ExprNode | None (ram, 0x7820c0, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x781e14 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x781e14 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x538, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x781e18 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x781e1c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x781e20 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x781e20 | 54 |
| expr_109 | ExprNode | None (ram, 0x781e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x781e24 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x781e28 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x781e28 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x781e2c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x781e30 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | load | 0x781e34 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x781e34 | 61 |
| expr_123 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x781e38 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x781e38 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x781e3c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x781e40 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fe, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x781e44 | 66 |
| expr_133 | ExprNode | None (ram, 0x781e58, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x781e48 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x781e4c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x781e4c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x781e50 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x781e54 | 71 |
| expr_143 | ExprNode | None (ram, 0x7820bc, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x781e58 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x781e58 | 73 |
| expr_147 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x781e58 | 74 |
| expr_149 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x781e58 | 75 |
| expr_151 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x781e58 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000254, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x781e5c | 77 |
| expr_155 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000516, 8) | — | — |
| stmt_156 | StmtNode | load | 0x781e5c | 78 |
| expr_157 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x781e5c | 79 |
| expr_159 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x781e5c | 80 |
| expr_161 | ExprNode | (unique, 0x10000274, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x781e5c | 81 |
| expr_163 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000274, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x781e5c | 82 |
| expr_165 | ExprNode | (unique, 0x10000516, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x781e60 | 83 |
| expr_167 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x781e60 | 84 |
| expr_169 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x781e60 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x781e68 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x781e68 | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x781e68 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x781e68 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | load | 0x781e6c | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x781e6c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x781e78 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x50a0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x781e7c | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5140, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x781e7c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x781e80 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5160, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x781e80 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x781e84 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x781e90 | 98 |
| expr_197 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x781e90 | 99 |
| expr_199 | ExprNode | None (ram, 0x781ec4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x781e98 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (register, 0x5180, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x781e9c | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x781e9c | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x781ea0 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5160, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x781ea8 | 104 |
| expr_209 | ExprNode | (unique, 0x177b00, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x781ea8 | 105 |
| expr_211 | ExprNode | None (ram, 0x781eac, 1), (unique, 0x177b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x781ea8 | 106 |
| expr_213 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x781eac | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x781eac | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (const, 0x3f59999a, 4), (register, 0x5080, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x781eb0 | 109 |
| expr_219 | ExprNode | None (ram, 0x781eb4, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x781eb0 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x781eb0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000538, 4) (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x781eb0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000053c, 4) (register, 0x5080, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x781eb4 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (unique, 0x10000538, 4), (unique, 0x1000053c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x781eb8 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x40e00000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x781ebc | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x781ebc | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x781ec0 | 117 |
| expr_235 | ExprNode | None (ram, 0x781ec8, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x781ec4 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_238 | StmtNode | load | 0x781ec8 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x781ec8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x781ec8 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | load | 0x781ecc | 122 |
| expr_245 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x781ecc | 123 |
| expr_247 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x781ecc | 124 |
| expr_249 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x781ecc | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d4, 8), (const, 0x32, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x781ed4 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x781ed8 | 127 |
| expr_255 | ExprNode | None (ram, 0x781edc, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x781ed8 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x40a00000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x781ed8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000540, 4) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x781ed8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000544, 4) (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x781edc | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1d4, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x781edc | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (unique, 0x10000540, 4), (unique, 0x10000544, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x781ee4 | 133 |
| expr_267 | ExprNode | None (ram, 0x781f08, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x781ef8 | 134 |
| expr_269 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3f266666, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x781efc | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x781f00 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffebc, 4) (const, 0x3d19999a, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x781f04 | 137 |
| expr_275 | ExprNode | None (ram, 0x781f40, 1) | — | — |
| stmt_276 | StmtNode | load | 0x781f08 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x781f08 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x781f18 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x781f20 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x781f24 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x3f266666, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x781f28 | 143 |
| expr_287 | ExprNode | None (ram, 0x781f2c, 1), (unique, 0x1000016d, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x781f28 | 144 |
| expr_289 | ExprNode | (unique, 0x1000016d, 1) (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x781f28 | 145 |
| expr_291 | ExprNode | (unique, 0x10000548, 4) (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x781f28 | 146 |
| expr_293 | ExprNode | (unique, 0x1000054c, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x781f2c | 147 |
| expr_295 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x781f2c | 148 |
| expr_297 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000184, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_298 | StmtNode | load | 0x781f2c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000559, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x781f2c | 150 |
| expr_301 | ExprNode | (unique, 0x10000126, 4) (unique, 0x10000548, 4), (unique, 0x1000054c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x781f2c | 151 |
| expr_303 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0x861890, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x781f2c | 152 |
| expr_305 | ExprNode | (unique, 0x10000559, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x781f3c | 153 |
| expr_307 | ExprNode | None (ram, 0x781f40, 1), (unique, 0x1000016e, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x781f3c | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x781f3c | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x781f3c | 156 |
| expr_313 | ExprNode | (unique, 0x1000016e, 1) (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x781f40 | 157 |
| expr_315 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x10000126, 4), (unique... | — | — |
| stmt_316 | StmtNode | assignment | 0x781f40 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x781f40 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (register, 0x5... | — | — |
| stmt_320 | StmtNode | load | 0x781f44 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x781f4c | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x781f4c | 162 |
| expr_325 | ExprNode | None (ram, 0x781f9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x781f54 | 163 |
| expr_327 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x781f54 | 164 |
| expr_329 | ExprNode | None (ram, 0x781f9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_330 | StmtNode | call | 0x781f58 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (ram, 0x31d7a0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | load | 0x781f5c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x781f5c | 167 |
| expr_335 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x781f5c | 168 |
| expr_337 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x781f5c | 169 |
| expr_339 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x781f5c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000314, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | load | 0x781f60 | 171 |
| expr_343 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1000051e, 8) | — | — |
| stmt_344 | StmtNode | load | 0x781f60 | 172 |
| expr_345 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x781f60 | 173 |
| expr_347 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x781f60 | 174 |
| expr_349 | ExprNode | (unique, 0x10000334, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x781f60 | 175 |
| expr_351 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000334, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x781f60 | 176 |
| expr_353 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x781f64 | 177 |
| expr_355 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x781f64 | 178 |
| expr_357 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x781f64 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034c, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x781f6c | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x781f6c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | load | 0x781f78 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x781f78 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x781f7c | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf19999a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x781f80 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x781f80 | 186 |
| expr_373 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | load | 0x781f88 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x781f88 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | load | 0x781f90 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x781f90 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_382 | StmtNode | load | 0x781f98 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x781f9c | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_386 | StmtNode | assignment | 0x781f9c | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_388 | StmtNode | assignment | 0x781f9c | 194 |
| expr_389 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_390 | StmtNode | assignment | 0x781f9c | 195 |
| expr_391 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_392 | StmtNode | assignment | 0x781f9c | 196 |
| expr_393 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_394 | StmtNode | assignment | 0x781f9c | 197 |
| expr_395 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_396 | StmtNode | assignment | 0x781f9c | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffec8, 4) (register, 0x5060, 4), (register, 0x5060, 4), ... | — | — |
| stmt_398 | StmtNode | assignment | 0x781f9c | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffecc, 4) (register, 0x50a0, 4), (register, 0x50a0, 4), ... | — | — |
| stmt_400 | StmtNode | assignment | 0x781f9c | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffed0, 4) (register, 0x5080, 4), (register, 0x5080, 4), ... | — | — |
| stmt_402 | StmtNode | assignment | 0x781f9c | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffed4, 4) (register, 0x5060, 4), (register, 0x5060, 4), ... | — | — |
| stmt_404 | StmtNode | load | 0x781fa0 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000384, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x781fa0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000384, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x781fa8 | 204 |
| expr_409 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_410 | StmtNode | load | 0x781fa8 | 205 |
| expr_411 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x781fa8 | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x781fa8 | 207 |
| expr_415 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x781fac | 208 |
| expr_417 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_418 | StmtNode | load | 0x781fac | 209 |
| expr_419 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x781fac | 210 |
| expr_421 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x781fac | 211 |
| expr_423 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_424 | StmtNode | call | 0x781fb0 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x781fb4 | 213 |
| expr_427 | ExprNode | None (ram, 0x781fcc, 1), (register, 0x4000, 1) | — | — |
| stmt_428 | StmtNode | call | 0x781fb8 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 1) (ram, 0x320560, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x781fbc | 215 |
| expr_431 | ExprNode | None (ram, 0x781fcc, 1), (register, 0x4000, 1) | — | — |
| stmt_432 | StmtNode | call | 0x781fc0 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (ram, 0x320670, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x781fc4 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x781d80 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x781d80 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x781d80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019c, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x781d84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x781d84 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x781d84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (const, 0xb0, 8) | inferred |
| 7 | 0x781d8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44480000, 4) | inferred |
| 8 | 0x781d94 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x781d98 | (unique, 0x1d00, 1) = int_less((unique, 0x10000550, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000550, 1), (const, 0x8, 1) | inferred |
| 10 | 0x781d98 | if ((unique, 0x1d00, 1)) goto (ram, 0x781dbc, 1) |  | (ram, 0x781dbc, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x781d98 | (unique, 0x10000550, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000550, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x781d9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x781d9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 14 | 0x781da0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x781da0 | if ((unique, 0x31600, 1)) goto (ram, 0x7820bc, 1) |  | (ram, 0x7820bc, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x781db0 | (register, 0x5100, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5100, 4) | (const, 0x3f000000, 4) | inferred |
| 17 | 0x781db4 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (const, 0x3ed70a3d, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0x3ed70a3d, 4) | inferred |
| 18 | 0x781db8 | branch((ram, 0x781de4, 1)) |  | (ram, 0x781de4, 1) | inferred |
| 19 | 0x781dbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x781dbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 21 | 0x781dc0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x781dc0 | if ((unique, 0x31600, 1)) goto (ram, 0x7820bc, 1) |  | (ram, 0x7820bc, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x781dc4 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 24 | 0x781dc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | inferred |
| 25 | 0x781dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000551, 8) | exact |
| 26 | 0x781dc8 | (unique, 0x10000551, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000551, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x781dd0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x18000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18000000, 8) | inferred |
| 28 | 0x781dd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x10000000, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x10000000, 8) | inferred |
| 29 | 0x781dd8 | if ((unique, 0x31600, 1)) goto (ram, 0x781df0, 1) |  | (ram, 0x781df0, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x781de0 | (register, 0x5100, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5100, 4) | (const, 0x3f19999a, 4) | inferred |
| 31 | 0x781de4 | (register, 0x5000, 4) = (ram, 0x31d7a0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x31d7a0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x781de4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x781de4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 34 | 0x781de4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 35 | 0x781de8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 36 | 0x781dec | (unique, 0x190f00, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x781dec | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 38 | 0x781df0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 39 | 0x781df0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 40 | 0x781df0 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 41 | 0x781df4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x781df4 | if ((unique, 0x31600, 1)) goto (ram, 0x7820bc, 1) |  | (ram, 0x7820bc, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x781e04 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x41200000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x41200000, 4) | inferred |
| 44 | 0x781e04 | if ((unique, 0x2b00, 1)) goto (ram, 0x7820c0, 1) |  | (ram, 0x7820c0, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x781e08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x781e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x54c, 8) | inferred |
| 47 | 0x781e0c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 48 | 0x781e10 | if ((register, 0x108, 1)) goto (ram, 0x7820c0, 1) |  | (ram, 0x7820c0, 1), (register, 0x108, 1) | inferred |
| 49 | 0x781e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x781e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x538, 8) | inferred |
| 51 | 0x781e18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x781e1c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x781e20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x781e20 | if ((unique, 0x31600, 1)) goto (ram, 0x781e58, 1) |  | (ram, 0x781e58, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x781e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 56 | 0x781e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x781e28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 58 | 0x781e2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 59 | 0x781e30 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x781e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 61 | 0x781e34 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x781e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x781e38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x781e3c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 65 | 0x781e40 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fe, 4) | inferred |
| 66 | 0x781e44 | if ((register, 0x108, 1)) goto (ram, 0x781e58, 1) |  | (ram, 0x781e58, 1), (register, 0x108, 1) | inferred |
| 67 | 0x781e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 68 | 0x781e4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x781e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 70 | 0x781e50 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 71 | 0x781e54 | if ((register, 0x108, 1)) goto (ram, 0x7820bc, 1) |  | (ram, 0x7820bc, 1), (register, 0x108, 1) | inferred |
| 72 | 0x781e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x781e58 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x781e58 | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 75 | 0x781e58 | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 76 | 0x781e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000254, 8), (const, 0x18, 8) | inferred |
| 77 | 0x781e5c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000516, 8) | exact |
| 78 | 0x781e5c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x781e5c | (unique, 0x1000026c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 80 | 0x781e5c | (unique, 0x10000274, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 81 | 0x781e5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000274, 8), (const, 0x4, 8) | inferred |
| 82 | 0x781e5c | (unique, 0x10000516, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x781e60 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x781e60 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 85 | 0x781e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 86 | 0x781e68 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 87 | 0x781e68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x781e68 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 89 | 0x781e68 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 90 | 0x781e6c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x781e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 92 | 0x781e78 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x50a0, 4) | inferred |
| 93 | 0x781e7c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 94 | 0x781e7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x781e80 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5160, 4) | inferred |
| 96 | 0x781e80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x781e84 | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x781e90 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f59999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3f59999a, 4) | inferred |
| 99 | 0x781e90 | if ((unique, 0x2b00, 1)) goto (ram, 0x781ec4, 1) |  | (ram, 0x781ec4, 1), (unique, 0x2b00, 1) | inferred |
| 100 | 0x781e98 | (register, 0x5080, 4) = float_mult((register, 0x5180, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 101 | 0x781e9c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 102 | 0x781e9c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x781ea0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5160, 4) | inferred |
| 104 | 0x781ea8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 105 | 0x781ea8 | if ((unique, 0x177b00, 1)) goto (ram, 0x781eac, 1) |  | (ram, 0x781eac, 1), (unique, 0x177b00, 1) | inferred |
| 106 | 0x781ea8 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x781eac | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 108 | 0x781eac | (register, 0x100, 1) = float_lessequal((const, 0x3f59999a, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x3f59999a, 4), (register, 0x5080, 4) | inferred |
| 109 | 0x781eb0 | if ((register, 0x100, 1)) goto (ram, 0x781eb4, 1) |  | (ram, 0x781eb4, 1), (register, 0x100, 1) | inferred |
| 110 | 0x781eb0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x781eb0 | (unique, 0x10000538, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000538, 4) | (register, 0x5020, 4) | inferred |
| 112 | 0x781eb0 | (unique, 0x1000053c, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000053c, 4) | (register, 0x5080, 4) | inferred |
| 113 | 0x781eb4 | (register, 0x5020, 4) = phi((unique, 0x10000538, 4), (unique, 0x1000053c, 4)) | (register, 0x5020, 4) | (unique, 0x10000538, 4), (unique, 0x1000053c, 4) | inferred |
| 114 | 0x781eb8 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x40e00000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x40e00000, 4) | inferred |
| 115 | 0x781ebc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x781ebc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f19999a, 4) | inferred |
| 117 | 0x781ec0 | branch((ram, 0x781ec8, 1)) |  | (ram, 0x781ec8, 1) | inferred |
| 118 | 0x781ec4 | (register, 0x5020, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (const, 0x3f19999a, 4) | inferred |
| 119 | 0x781ec8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x781ec8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x781ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 122 | 0x781ecc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x781ecc | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x781ecc | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 125 | 0x781ecc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d4, 8), (const, 0x32, 8) | inferred |
| 126 | 0x781ed4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x781ed8 | if ((register, 0x100, 1)) goto (ram, 0x781edc, 1) |  | (ram, 0x781edc, 1), (register, 0x100, 1) | inferred |
| 128 | 0x781ed8 | (register, 0x5020, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5020, 4) | (const, 0x40a00000, 4) | inferred |
| 129 | 0x781ed8 | (unique, 0x10000540, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000540, 4) | (register, 0x5020, 4) | inferred |
| 130 | 0x781ed8 | (unique, 0x10000544, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000544, 4) | (register, 0x5020, 4) | inferred |
| 131 | 0x781edc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1d4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1d4, 2) | inferred |
| 132 | 0x781edc | (register, 0x5020, 4) = phi((unique, 0x10000540, 4), (unique, 0x10000544, 4)) | (register, 0x5020, 4) | (unique, 0x10000540, 4), (unique, 0x10000544, 4) | inferred |
| 133 | 0x781ee4 | if ((register, 0x108, 1)) goto (ram, 0x781f08, 1) |  | (ram, 0x781f08, 1), (register, 0x108, 1) | inferred |
| 134 | 0x781ef8 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3f266666, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3f266666, 4) | inferred |
| 135 | 0x781efc | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 136 | 0x781f00 | (stack, 0xfffffffffffffebc, 4) = copy((const, 0x3d19999a, 4)) | (stack, 0xfffffffffffffebc, 4) | (const, 0x3d19999a, 4) | inferred |
| 137 | 0x781f04 | branch((ram, 0x781f40, 1)) |  | (ram, 0x781f40, 1) | inferred |
| 138 | 0x781f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x781f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 140 | 0x781f18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 141 | 0x781f20 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 142 | 0x781f24 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3f266666, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3f266666, 4) | inferred |
| 143 | 0x781f28 | if ((unique, 0x1000016d, 1)) goto (ram, 0x781f2c, 1) |  | (ram, 0x781f2c, 1), (unique, 0x1000016d, 1) | inferred |
| 144 | 0x781f28 | (unique, 0x1000016d, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000016d, 1) | (register, 0x108, 1) | inferred |
| 145 | 0x781f28 | (unique, 0x10000548, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000548, 4) | (register, 0x5040, 4) | inferred |
| 146 | 0x781f28 | (unique, 0x1000054c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000054c, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x781f2c | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 148 | 0x781f2c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000184, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000184, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 149 | 0x781f2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000559, 8) | exact |
| 150 | 0x781f2c | (unique, 0x10000126, 4) = phi((unique, 0x10000548, 4), (unique, 0x1000054c, 4)) | (unique, 0x10000126, 4) | (unique, 0x10000548, 4), (unique, 0x1000054c, 4) | inferred |
| 151 | 0x781f2c | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0x861890, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0x861890, 8) | inferred |
| 152 | 0x781f2c | (unique, 0x10000559, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000559, 8) | (unique, 0x1a5600, 8) | inferred |
| 153 | 0x781f3c | if ((unique, 0x1000016e, 1)) goto (ram, 0x781f40, 1) |  | (ram, 0x781f40, 1), (unique, 0x1000016e, 1) | inferred |
| 154 | 0x781f3c | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 155 | 0x781f3c | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 156 | 0x781f3c | (unique, 0x1000016e, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000016e, 1) | (register, 0x108, 1) | inferred |
| 157 | 0x781f40 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x10000126, 4), (unique, 0x10000126, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x10000126, 4), (unique, 0x10000126... | inferred |
| 158 | 0x781f40 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x781f40 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (register, 0x5020, 4), (register, 0... | inferred |
| 160 | 0x781f44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 161 | 0x781f4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x781f4c | if ((unique, 0x31600, 1)) goto (ram, 0x781f9c, 1) |  | (ram, 0x781f9c, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x781f54 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x781f54 | if ((unique, 0x2b00, 1)) goto (ram, 0x781f9c, 1) |  | (ram, 0x781f9c, 1), (unique, 0x2b00, 1) | inferred |
| 165 | 0x781f58 | (register, 0x5000, 4) = (ram, 0x31d7a0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x31d7a0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x781f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x781f5c | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x781f5c | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 169 | 0x781f5c | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 170 | 0x781f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000314, 8), (const, 0x18, 8) | inferred |
| 171 | 0x781f60 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1000051e, 8) | exact |
| 172 | 0x781f60 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 173 | 0x781f60 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 174 | 0x781f60 | (unique, 0x10000334, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 175 | 0x781f60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000334, 8), (const, 0x4, 8) | inferred |
| 176 | 0x781f60 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 177 | 0x781f64 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x781f64 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 179 | 0x781f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0x8, 8) | inferred |
| 180 | 0x781f6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x781f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 182 | 0x781f78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x781f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 184 | 0x781f7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf19999a, 4) | inferred |
| 185 | 0x781f80 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x781f80 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x781f88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x781f88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 189 | 0x781f90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x781f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 191 | 0x781f98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 192 | 0x781f9c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x781f9c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 194 | 0x781f9c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 195 | 0x781f9c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 196 | 0x781f9c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 197 | 0x781f9c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 198 | 0x781f9c | (stack, 0xfffffffffffffec8, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5040, 4)) | (stack, 0xfffffffffffffec8, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 199 | 0x781f9c | (stack, 0xfffffffffffffecc, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x5040, 4)) | (stack, 0xfffffffffffffecc, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x781f9c | (stack, 0xfffffffffffffed0, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5040, 4)) | (stack, 0xfffffffffffffed0, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 201 | 0x781f9c | (stack, 0xfffffffffffffed4, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5040, 4)) | (stack, 0xfffffffffffffed4, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x781fa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 203 | 0x781fa0 | (unique, 0x10000384, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x781fa8 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 205 | 0x781fa8 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 206 | 0x781fa8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 207 | 0x781fa8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 208 | 0x781fac | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 209 | 0x781fac | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 210 | 0x781fac | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 211 | 0x781fac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 212 | 0x781fb0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x781fb4 | if ((register, 0x4000, 1)) goto (ram, 0x781fcc, 1) |  | (ram, 0x781fcc, 1), (register, 0x4000, 1) | inferred |
| 214 | 0x781fb8 | (register, 0x4000, 1) = (ram, 0x320560, 8)() | (register, 0x4000, 1) | (ram, 0x320560, 8) | inferred |
| 215 | 0x781fbc | if ((register, 0x4000, 1)) goto (ram, 0x781fcc, 1) |  | (ram, 0x781fcc, 1), (register, 0x4000, 1) | inferred |
| 216 | 0x781fc0 | (register, 0x4000, 8) = (ram, 0x320670, 8)() | (register, 0x4000, 8) | (ram, 0x320670, 8) | inferred |
| 217 | 0x781fc4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x781fc8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x781fc8 | if ((unique, 0x31400, 1)) goto (ram, 0x78205c, 1) |  | (ram, 0x78205c, 1), (unique, 0x31400, 1) | inferred |
| 220 | 0x781fdc | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (stack, 0xfffffffffffffecc, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 221 | 0x781fe0 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 222 | 0x781fe4 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffed4, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffed4, 4), (register, 0x5140, 4) | inferred |
| 223 | 0x781fe4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x781fec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 225 | 0x781fec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x781ff0 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 227 | 0x781ff0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x781ff4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 229 | 0x781ff8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3ee66666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3ee66666, 4) | inferred |
| 230 | 0x782000 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffed0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffed0, 4), (register, 0x5160, 4) | inferred |
| 231 | 0x782000 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x782008 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 233 | 0x78200c | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x5100, 4) | inferred |
| 234 | 0x782010 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 235 | 0x782010 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x782018 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5140, 4) | inferred |
| 237 | 0x782018 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x782020 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffec8, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffec8, 4), (register, 0x5160, 4) | inferred |
| 239 | 0x782020 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x782024 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 241 | 0x782024 | if ((unique, 0x177b00, 1)) goto (ram, 0x782028, 1) |  | (ram, 0x782028, 1), (unique, 0x177b00, 1) | inferred |
| 242 | 0x782024 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x782024 | (unique, 0x10000534, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000534, 4) | (register, 0x5040, 4) | inferred |
| 244 | 0x782028 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (stack, 0xfffffffffffffebc, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (stack, 0xfffffffffffffebc, 4) | inferred |
| 245 | 0x782028 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x782028 | (register, 0x50c0, 4) = phi((unique, 0x10000534, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000534, 4), (register, 0x50c0, 4) | inferred |
| 247 | 0x78202c | (unique, 0x10000561, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x10000561, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 248 | 0x78202c | (register, 0x5020, 4) = cast((unique, 0x10000561, 4)) | (register, 0x5020, 4) | (unique, 0x10000561, 4) | inferred |
| 249 | 0x78203c | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 250 | 0x78203c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 251 | 0x782040 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x782048 | (unique, 0x2b00, 1) = float_less((const, 0x42960000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x42960000, 4), (register, 0x5040, 4) | inferred |
| 253 | 0x782048 | if ((unique, 0x2b00, 1)) goto (ram, 0x78205c, 1) |  | (ram, 0x78205c, 1), (unique, 0x2b00, 1) | inferred |
| 254 | 0x78204c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 255 | 0x782054 | (unique, 0x100004f8, 1) = int_notequal((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 1) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 256 | 0x782054 | if ((unique, 0x100004f8, 1)) goto (ram, 0x78208c, 1) |  | (ram, 0x78208c, 1), (unique, 0x100004f8, 1) | inferred |
| 257 | 0x782054 | (unique, 0x100004ec, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x100004ec, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 258 | 0x782054 | (unique, 0x100004f0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x78205c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 260 | 0x78206c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x41a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x41a00000, 4) | inferred |
| 261 | 0x78206c | if ((unique, 0x2b00, 1)) goto (ram, 0x7820c0, 1) |  | (ram, 0x7820c0, 1), (unique, 0x2b00, 1) | inferred |
| 262 | 0x782070 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 263 | 0x782074 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 264 | 0x782074 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 265 | 0x782078 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000565, 8) | exact |
| 266 | 0x782078 | (unique, 0x10000565, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000565, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x78207c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x18000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x18000000, 8) | inferred |
| 268 | 0x782084 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x18000000, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x18000000, 8) | inferred |
| 269 | 0x782084 | if ((unique, 0x31400, 1)) goto (ram, 0x7820c0, 1) |  | (ram, 0x7820c0, 1), (unique, 0x31400, 1) | inferred |
| 270 | 0x78208c | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x584, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100004f0, 8), (const, 0x584, 8) | inferred |
| 271 | 0x78208c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c4, 8), (const, 0x8, 8) | inferred |
| 272 | 0x782090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056d, 8) | exact |
| 273 | 0x782090 | (unique, 0x1000056d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056d, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x782094 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x18000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18000000, 8) | inferred |
| 275 | 0x78209c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x8000000, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x8000000, 8) | inferred |
| 276 | 0x78209c | if ((unique, 0x31600, 1)) goto (ram, 0x7820c0, 1) |  | (ram, 0x7820c0, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x7820a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x7820a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 279 | 0x7820a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7820a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7820ec, 1) |  | (ram, 0x7820ec, 1), (unique, 0x31600, 1) | inferred |
| 281 | 0x7820a8 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100003e4, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 282 | 0x7820a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e4, 8), (const, 0x8, 8) | inferred |
| 283 | 0x7820ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000575, 8) | exact |
| 284 | 0x7820ac | (unique, 0x10000575, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000575, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x7820b0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x18000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x18000000, 8) | inferred |
| 286 | 0x7820b8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x8000000, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x8000000, 8) | inferred |
| 287 | 0x7820b8 | if ((unique, 0x31400, 1)) goto (ram, 0x7820ec, 1) |  | (ram, 0x7820ec, 1), (unique, 0x31400, 1) | inferred |
| 288 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 289 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 290 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 291 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 292 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 293 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 294 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 295 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 296 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 297 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 298 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 299 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 300 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 301 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 302 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 303 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 304 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 305 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 306 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 307 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 308 | 0x7820e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 309 | 0x7820e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 310 | 0x7820ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000526, 8) | exact |
| 311 | 0x7820ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 312 | 0x7820ec | (unique, 0x100003fc, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7820ec | (unique, 0x10000404, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7820ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000404, 8), (const, 0x4, 8) | inferred |
| 315 | 0x7820ec | (unique, 0x10000526, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7820f0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 317 | 0x7820f4 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 318 | 0x7820fc | (unique, 0x31600, 1) = int_equal((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7820fc | if ((unique, 0x31600, 1)) goto (ram, 0x782180, 1) |  | (ram, 0x782180, 1), (unique, 0x31600, 1) | inferred |
| 320 | 0x782100 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 321 | 0x782108 | (register, 0x4000, 4) = (ram, 0x31d810, 8)((unique, 0x100004f0, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (unique, 0x100004f0, 8), (register, 0x4008, 8) | inferred |
| 322 | 0x782108 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x38b, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x38b, 4) | inferred |
| 323 | 0x782108 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5020, 4), (const, 0x38b, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5020, 4), (const, 0x38b, 4) | inferred |
| 324 | 0x782118 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x782118 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x10000424, 8), (const, 0x68, 8) | inferred |
| 326 | 0x782120 | (register, 0x5020, 4) = float_mult((unique, 0x100004ec, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x100004ec, 4), (const, 0x3d4ccccd, 4) | inferred |
| 327 | 0x782124 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 328 | 0x782150 | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x31, 4), (register, 0x4028, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 329 | 0x782150 | (register, 0x4028, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 330 | 0x782150 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3bd, 4) | inferred |
| 331 | 0x782150 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3bd, 4) | inferred |
| 332 | 0x782154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 333 | 0x782158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 334 | 0x782160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x782160 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 336 | 0x782164 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 337 | 0x782168 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000057d, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000057d, 8), ... | inferred |
| 338 | 0x782168 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3d3, 4) | inferred |
| 339 | 0x782168 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3d3, 4) | inferred |
| 340 | 0x782168 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000057d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 341 | 0x78216c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 342 | 0x782170 | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 343 | 0x782170 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3dc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3dc, 4) | inferred |
| 344 | 0x782170 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3dc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3dc, 4) | inferred |
| 345 | 0x782174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x782174 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 347 | 0x782184 | (register, 0x40a8, 4) = copy((const, 0xfffffff6, 4)) | (register, 0x40a8, 4) | (const, 0xfffffff6, 4) | inferred |
| 348 | 0x782188 | (unique, 0x10000509, 1) = int_notequal((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x10000509, 1) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 349 | 0x782188 | if ((unique, 0x10000509, 1)) goto (ram, 0x782280, 1) |  | (ram, 0x782280, 1), (unique, 0x10000509, 1) | inferred |
| 350 | 0x782188 | (unique, 0x100004f9, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100004f9, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 351 | 0x782188 | (unique, 0x10000501, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000501, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 352 | 0x782188 | (unique, 0x10000505, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x10000505, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 353 | 0x782188 | (unique, 0x1000050a, 4) = phi((register, 0x40a8, 4), (register, 0x4000, 4)) | (unique, 0x1000050a, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | inferred |
| 354 | 0x78218c | (register, 0x108, 1) = int_equal((unique, 0x1000050a, 4), (const, 0xfffffff6, 4)) | (register, 0x108, 1) | (unique, 0x1000050a, 4), (const, 0xfffffff6, 4) | inferred |
| 355 | 0x782190 | if ((register, 0x108, 1)) goto (ram, 0x7821a4, 1) |  | (ram, 0x7821a4, 1), (register, 0x108, 1) | inferred |
| 356 | 0x782194 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 357 | 0x78219c | (register, 0x4000, 4) = (ram, 0x31d810, 8)((unique, 0x100004f9, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (unique, 0x100004f9, 8), (register, 0x4008, 8) | inferred |
| 358 | 0x78219c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000501, 4), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000501, 4), (const, 0x3f3, 4) | inferred |
| 359 | 0x78219c | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000505, 4), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000505, 4), (const, 0x3f3, 4) | inferred |
| 360 | 0x7821a4 | (register, 0x40a8, 4) = phi((unique, 0x1000050a, 4), (register, 0x4000, 4)) | (register, 0x40a8, 4) | (unique, 0x1000050a, 4), (register, 0x4000, 4) | inferred |
| 361 | 0x7821a4 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x10000501, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000501, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 362 | 0x7821a4 | (stack, 0xffffffffffffff7c, 4) = phi((unique, 0x10000505, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000505, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 363 | 0x7821ac | (unique, 0x10000474, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x7821ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x10000474, 8), (const, 0x68, 8) | inferred |
| 365 | 0x7821b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 366 | 0x7821b8 | (register, 0x5120, 4) = float_mult((unique, 0x100004ec, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5120, 4) | (unique, 0x100004ec, 4), (const, 0x3d4ccccd, 4) | inferred |
| 367 | 0x7821e4 | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (register, 0x5000, 4), (register, 0x5120, 4), (const, 0x31, 4), (register, 0x4028, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 368 | 0x7821e4 | (register, 0x4028, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 369 | 0x7821e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x426, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x426, 4) | inferred |
| 370 | 0x7821e4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x426, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x426, 4) | inferred |
| 371 | 0x7821e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x7821e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 373 | 0x7821ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 374 | 0x7821f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x7821f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 376 | 0x7821f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 377 | 0x7821fc | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000585, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000585, 8), ... | inferred |
| 378 | 0x7821fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x43c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x43c, 4) | inferred |
| 379 | 0x7821fc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x43c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x43c, 4) | inferred |
| 380 | 0x7821fc | (unique, 0x10000585, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000585, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 381 | 0x782200 | (unique, 0x1000058d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000058d, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 382 | 0x782200 | (register, 0x40a8, 8) = cast((unique, 0x1000058d, 8)) | (register, 0x40a8, 8) | (unique, 0x1000058d, 8) | inferred |
| 383 | 0x782208 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 384 | 0x782208 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x441, 4) | inferred |
| 385 | 0x782208 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x441, 4) | inferred |
| 386 | 0x78220c | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x782210 | if ((register, 0x108, 1)) goto (ram, 0x782278, 1) |  | (ram, 0x782278, 1), (register, 0x108, 1) | inferred |
| 388 | 0x782214 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 389 | 0x782218 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 390 | 0x78221c | (register, 0x4000, 4) = (ram, 0x31d810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 391 | 0x78221c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x451, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x451, 4) | inferred |
| 392 | 0x78221c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x451, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x451, 4) | inferred |
| 393 | 0x782228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 394 | 0x782254 | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (register, 0x5000, 4), (register, 0x5120, 4), (const, 0x31, 4), (register, 0x4028, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 395 | 0x782254 | (register, 0x4028, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 396 | 0x782254 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x470, 4) | inferred |
| 397 | 0x782254 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x470, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x470, 4) | inferred |
| 398 | 0x782258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 399 | 0x78225c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 400 | 0x782264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x782264 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 402 | 0x782268 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 403 | 0x78226c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000595, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000595, 8), ... | inferred |
| 404 | 0x78226c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x486, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x486, 4) | inferred |
| 405 | 0x78226c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x486, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x486, 4) | inferred |
| 406 | 0x78226c | (unique, 0x10000595, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000595, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 407 | 0x782270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 408 | 0x782274 | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 409 | 0x782274 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x48f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x48f, 4) | inferred |
| 410 | 0x782274 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x48f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x48f, 4) | inferred |
| 411 | 0x782278 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 412 | 0x782278 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 413 | 0x782278 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 414 | 0x78227c | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 415 | 0x78227c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x498, 4) | inferred |
| 416 | 0x78227c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x498, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined1 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x781d48\n0x781d98"]
    BB1["Block 1\n0x781dbc\n0x781dc0"]
    BB2["Block 2\n0x7820bc\n0x7820e8"]
    BB3["Block 3\n0x781dc4\n0x781dd8"]
    BB4["Block 4\n0x781ddc\n0x781de0"]
    BB5["Block 5\n0x781d9c\n0x781da0"]
    BB6["Block 6\n0x7820bc\n0x7820e8"]
    BB7["Block 7\n0x781da4\n0x781db8"]
    BB8["Block 8\n0x781de4\n0x781dec"]
    BB9["Block 9\n0x781df0\n0x781df4"]
    BB10["Block 10\n0x7820bc\n0x7820e8"]
    BB11["Block 11\n0x781df8\n0x781e04"]
    BB12["Block 12\n0x7820c0\n0x7820e8"]
    BB13["Block 13\n0x781e08\n0x781e10"]
    BB14["Block 14\n0x7820c0\n0x7820e8"]
    BB15["Block 15\n0x781e14\n0x781e20"]
    BB16["Block 16\n0x781e24\n0x781e44"]
    BB17["Block 17\n0x781e48\n0x781e54"]
    BB18["Block 18\n0x7820bc\n0x7820e8"]
    BB19["Block 19\n0x781e58\n0x781e90"]
    BB20["Block 20\n0x781ec4\n0x781ec4"]
    BB21["Block 21\n0x781e94\n0x781ea8"]
    BB22["Block 22\n0x781ea8\n0x781ea8"]
    BB23["Block 23\n0x781eac\n0x781eb0"]
    BB24["Block 24\n0x781eb0\n0x781eb0"]
    BB25["Block 25\n0x781eb4\n0x781ec0"]
    BB26["Block 26\n0x781ec8\n0x781ed8"]
    BB27["Block 27\n0x781ed8\n0x781ed8"]
    BB28["Block 28\n0x781edc\n0x781ee4"]
    BB29["Block 29\n0x781f08\n0x781f28"]
    BB30["Block 30\n0x781f28\n0x781f28"]
    BB31["Block 31\n0x781f2c\n0x781f3c"]
    BB32["Block 32\n0x781f3c\n0x781f3c"]
    BB33["Block 33\n0x781ee8\n0x781f04"]
    BB34["Block 34\n0x781f40\n0x781f4c"]
    BB35["Block 35\n0x781f50\n0x781f54"]
    BB36["Block 36\n0x781f58\n0x781f98"]
    BB37["Block 37\n0x781f9c\n0x781fb4"]
    BB38["Block 38\n0x781fb8\n0x781fbc"]
    BB39["Block 39\n0x781fc0\n0x781fc8"]
    BB40["Block 40\n0x781fcc\n0x782024"]
    BB41["Block 41\n0x782024\n0x782024"]
    BB42["Block 42\n0x782028\n0x782048"]
    BB43["Block 43\n0x78204c\n0x782054"]
    BB44["Block 44\n0x78205c\n0x78206c"]
    BB45["Block 45\n0x7820c0\n0x7820e8"]
    BB46["Block 46\n0x782070\n0x782084"]
    BB47["Block 47\n0x7820c0\n0x7820e8"]
    BB48["Block 48\n0x782054\n0x782054"]
    BB49["Block 49\n0x78208c\n0x78209c"]
    BB50["Block 50\n0x7820c0\n0x7820e8"]
    BB51["Block 51\n0x7820a0\n0x7820a4"]
    BB52["Block 52\n0x7820a8\n0x7820b8"]
    BB53["Block 53\n0x7820ec\n0x7820fc"]
    BB54["Block 54\n0x782180\n0x782188"]
    BB55["Block 55\n0x782100\n0x782178"]
    BB56["Block 56\n0x782188\n0x782188"]
    BB57["Block 57\n0x78218c\n0x782190"]
    BB58["Block 58\n0x782194\n0x7821a0"]
    BB59["Block 59\n0x7821a4\n0x782210"]
    BB60["Block 60\n0x782214\n0x782274"]
    BB61["Block 61\n0x782278\n0x78227c"]
    BB62["Block 62\n0x7820c0\n0x782284"]
    BB63["Block 63\n0x7820bc\n0x7820e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB63
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB63
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB63
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB62
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB62
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB63
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB48
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB62
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB62
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB62
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB63
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781d48 | 0x781d98 | 0 | 2 |
| 1 | 0x781dbc | 0x781dc0 | 1 | 2 |
| 2 | 0x7820bc | 0x7820e8 | 1 | 0 |
| 3 | 0x781dc4 | 0x781dd8 | 1 | 2 |
| 4 | 0x781ddc | 0x781de0 | 1 | 1 |
| 5 | 0x781d9c | 0x781da0 | 1 | 2 |
| 6 | 0x7820bc | 0x7820e8 | 1 | 0 |
| 7 | 0x781da4 | 0x781db8 | 1 | 1 |
| 8 | 0x781de4 | 0x781dec | 2 | 1 |
| 9 | 0x781df0 | 0x781df4 | 2 | 2 |
| 10 | 0x7820bc | 0x7820e8 | 1 | 0 |
| 11 | 0x781df8 | 0x781e04 | 1 | 2 |
| 12 | 0x7820c0 | 0x7820e8 | 1 | 0 |
| 13 | 0x781e08 | 0x781e10 | 1 | 2 |
| 14 | 0x7820c0 | 0x7820e8 | 1 | 0 |
| 15 | 0x781e14 | 0x781e20 | 1 | 2 |
| 16 | 0x781e24 | 0x781e44 | 1 | 2 |
| 17 | 0x781e48 | 0x781e54 | 1 | 2 |
| 18 | 0x7820bc | 0x7820e8 | 1 | 0 |
| 19 | 0x781e58 | 0x781e90 | 3 | 2 |
| 20 | 0x781ec4 | 0x781ec4 | 1 | 1 |
| 21 | 0x781e94 | 0x781ea8 | 1 | 2 |
| 22 | 0x781ea8 | 0x781ea8 | 1 | 1 |
| 23 | 0x781eac | 0x781eb0 | 2 | 2 |
| 24 | 0x781eb0 | 0x781eb0 | 1 | 1 |
| 25 | 0x781eb4 | 0x781ec0 | 2 | 1 |
| 26 | 0x781ec8 | 0x781ed8 | 2 | 2 |
| 27 | 0x781ed8 | 0x781ed8 | 1 | 1 |
| 28 | 0x781edc | 0x781ee4 | 2 | 2 |
| 29 | 0x781f08 | 0x781f28 | 1 | 2 |
| 30 | 0x781f28 | 0x781f28 | 1 | 1 |
| 31 | 0x781f2c | 0x781f3c | 2 | 2 |
| 32 | 0x781f3c | 0x781f3c | 1 | 1 |
| 33 | 0x781ee8 | 0x781f04 | 1 | 1 |
| 34 | 0x781f40 | 0x781f4c | 3 | 2 |
| 35 | 0x781f50 | 0x781f54 | 1 | 2 |
| 36 | 0x781f58 | 0x781f98 | 1 | 1 |
| 37 | 0x781f9c | 0x781fb4 | 3 | 2 |
| 38 | 0x781fb8 | 0x781fbc | 1 | 2 |
| 39 | 0x781fc0 | 0x781fc8 | 1 | 2 |
| 40 | 0x781fcc | 0x782024 | 3 | 2 |
| 41 | 0x782024 | 0x782024 | 1 | 1 |
| 42 | 0x782028 | 0x782048 | 2 | 2 |
| 43 | 0x78204c | 0x782054 | 1 | 1 |
| 44 | 0x78205c | 0x78206c | 2 | 2 |
| 45 | 0x7820c0 | 0x7820e8 | 1 | 0 |
| 46 | 0x782070 | 0x782084 | 1 | 2 |
| 47 | 0x7820c0 | 0x7820e8 | 1 | 0 |
| 48 | 0x782054 | 0x782054 | 2 | 2 |
| 49 | 0x78208c | 0x78209c | 1 | 2 |
| 50 | 0x7820c0 | 0x7820e8 | 1 | 0 |
| 51 | 0x7820a0 | 0x7820a4 | 2 | 2 |
| 52 | 0x7820a8 | 0x7820b8 | 1 | 2 |
| 53 | 0x7820ec | 0x7820fc | 2 | 2 |
| 54 | 0x782180 | 0x782188 | 1 | 1 |
| 55 | 0x782100 | 0x782178 | 1 | 1 |
| 56 | 0x782188 | 0x782188 | 2 | 2 |
| 57 | 0x78218c | 0x782190 | 1 | 2 |
| 58 | 0x782194 | 0x7821a0 | 1 | 1 |
| 59 | 0x7821a4 | 0x782210 | 2 | 2 |
| 60 | 0x782214 | 0x782274 | 1 | 1 |
| 61 | 0x782278 | 0x78227c | 2 | 1 |
| 62 | 0x7820c0 | 0x782284 | 2 | 0 |
| 63 | 0x7820bc | 0x7820e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x781d48\n0x781d9b"]
    BB1["Block 1\n0x781d9c\n0x781da3"]
    BB2["Block 2\n0x781da4\n0x781dbb"]
    BB3["Block 3\n0x781dbc\n0x781dc3"]
    BB4["Block 4\n0x781dc4\n0x781ddb"]
    BB5["Block 5\n0x781ddc\n0x781de3"]
    BB6["Block 6\n0x781de4\n0x781def"]
    BB7["Block 7\n0x781df0\n0x781df7"]
    BB8["Block 8\n0x781df8\n0x781e07"]
    BB9["Block 9\n0x781e08\n0x781e13"]
    BB10["Block 10\n0x781e14\n0x781e23"]
    BB11["Block 11\n0x781e24\n0x781e47"]
    BB12["Block 12\n0x781e48\n0x781e57"]
    BB13["Block 13\n0x781e58\n0x781e93"]
    BB14["Block 14\n0x781e94\n0x781ec3"]
    BB15["Block 15\n0x781ec4\n0x781ec7"]
    BB16["Block 16\n0x781ec8\n0x781ee7"]
    BB17["Block 17\n0x781ee8\n0x781f07"]
    BB18["Block 18\n0x781f08\n0x781f3f"]
    BB19["Block 19\n0x781f40\n0x781f4f"]
    BB20["Block 20\n0x781f50\n0x781f57"]
    BB21["Block 21\n0x781f58\n0x781f9b"]
    BB22["Block 22\n0x781f9c\n0x781fb7"]
    BB23["Block 23\n0x781fb8\n0x781fbf"]
    BB24["Block 24\n0x781fc0\n0x781fcb"]
    BB25["Block 25\n0x781fcc\n0x78204b"]
    BB26["Block 26\n0x78204c\n0x782057"]
    BB27["Block 27\n0x782058\n0x78205b"]
    BB28["Block 28\n0x78205c\n0x78206f"]
    BB29["Block 29\n0x782070\n0x782087"]
    BB30["Block 30\n0x782088\n0x78208b"]
    BB31["Block 31\n0x78208c\n0x78209f"]
    BB32["Block 32\n0x7820a0\n0x7820a7"]
    BB33["Block 33\n0x7820a8\n0x7820bb"]
    BB34["Block 34\n0x7820bc\n0x7820bf"]
    BB35["Block 35\n0x7820c0\n0x7820eb"]
    BB36["Block 36\n0x7820ec\n0x7820ff"]
    BB37["Block 37\n0x782100\n0x78217b"]
    BB38["Block 38\n0x78217c\n0x78217f"]
    BB39["Block 39\n0x782180\n0x78218b"]
    BB40["Block 40\n0x78218c\n0x782193"]
    BB41["Block 41\n0x782194\n0x7821a3"]
    BB42["Block 42\n0x7821a4\n0x782213"]
    BB43["Block 43\n0x782214\n0x782277"]
    BB44["Block 44\n0x782278\n0x78227f"]
    BB45["Block 45\n0x782280\n0x782287"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB34
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB35
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB45
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781d48 | 0x781d9b | 21 |
| 1 | 0x781d9c | 0x781da3 | 2 |
| 2 | 0x781da4 | 0x781dbb | 6 |
| 3 | 0x781dbc | 0x781dc3 | 2 |
| 4 | 0x781dc4 | 0x781ddb | 6 |
| 5 | 0x781ddc | 0x781de3 | 2 |
| 6 | 0x781de4 | 0x781def | 3 |
| 7 | 0x781df0 | 0x781df7 | 2 |
| 8 | 0x781df8 | 0x781e07 | 4 |
| 9 | 0x781e08 | 0x781e13 | 3 |
| 10 | 0x781e14 | 0x781e23 | 4 |
| 11 | 0x781e24 | 0x781e47 | 9 |
| 12 | 0x781e48 | 0x781e57 | 4 |
| 13 | 0x781e58 | 0x781e93 | 15 |
| 14 | 0x781e94 | 0x781ec3 | 12 |
| 15 | 0x781ec4 | 0x781ec7 | 1 |
| 16 | 0x781ec8 | 0x781ee7 | 8 |
| 17 | 0x781ee8 | 0x781f07 | 8 |
| 18 | 0x781f08 | 0x781f3f | 14 |
| 19 | 0x781f40 | 0x781f4f | 4 |
| 20 | 0x781f50 | 0x781f57 | 2 |
| 21 | 0x781f58 | 0x781f9b | 17 |
| 22 | 0x781f9c | 0x781fb7 | 7 |
| 23 | 0x781fb8 | 0x781fbf | 2 |
| 24 | 0x781fc0 | 0x781fcb | 3 |
| 25 | 0x781fcc | 0x78204b | 32 |
| 26 | 0x78204c | 0x782057 | 3 |
| 27 | 0x782058 | 0x78205b | 1 |
| 28 | 0x78205c | 0x78206f | 5 |
| 29 | 0x782070 | 0x782087 | 6 |
| 30 | 0x782088 | 0x78208b | 1 |
| 31 | 0x78208c | 0x78209f | 5 |
| 32 | 0x7820a0 | 0x7820a7 | 2 |
| 33 | 0x7820a8 | 0x7820bb | 5 |
| 34 | 0x7820bc | 0x7820bf | 1 |
| 35 | 0x7820c0 | 0x7820eb | 11 |
| 36 | 0x7820ec | 0x7820ff | 5 |
| 37 | 0x782100 | 0x78217b | 31 |
| 38 | 0x78217c | 0x78217f | 1 |
| 39 | 0x782180 | 0x78218b | 3 |
| 40 | 0x78218c | 0x782193 | 2 |
| 41 | 0x782194 | 0x7821a3 | 4 |
| 42 | 0x7821a4 | 0x782213 | 28 |
| 43 | 0x782214 | 0x782277 | 25 |
| 44 | 0x782278 | 0x78227f | 2 |
| 45 | 0x782280 | 0x782287 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 19 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 28 | 33 |
| 28 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 37 | 44 |
| 44 | 46 |
| 37 | 48 |
| 48 | 49 |
| 48 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 53 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 11 | 62 |
| 0 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecDamagePos | CVector * |
| parameter | pDamageEntity | CEntity * |
| parameter | vecDamageNormal | CVector * |
| parameter | pVehicle | CVehicle * |
| parameter | nPieceType | typedef uint16 word |
| parameter | fImpulse | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d7a0, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d7a0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x320560, 8) |
| call_arg | callee: (ram, 0x320670, 8) |
| call_arg | callee: (const, 0xa9, 4) |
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
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |

## Call Graph

```mermaid
flowchart LR
    DamageKnockOffRider["DamageKnockOffRider"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> DamageKnockOffRider
    DamageKnockOffRider_caller["DamageKnockOffRider"]
    DamageKnockOffRider_caller --> DamageKnockOffRider
    GetBikeRidingSkill_callee["GetBikeRidingSkill"]
    DamageKnockOffRider -->|"call"| GetBikeRidingSkill_callee
    GetActiveTask_callee["GetActiveTask"]
    DamageKnockOffRider -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    DamageKnockOffRider -->|"call"| GetActiveTask_callee
    None_callee[""]
    DamageKnockOffRider --->|"indirect"| None_callee
    GetBikeRidingSkill_callee["GetBikeRidingSkill"]
    DamageKnockOffRider -->|"call"| GetBikeRidingSkill_callee
    IsPlayer_callee["IsPlayer"]
    DamageKnockOffRider -->|"call"| IsPlayer_callee
    CamStairsForPlayer_callee["CamStairsForPlayer"]
    DamageKnockOffRider -->|"call"| CamStairsForPlayer_callee
    FindZoneWithStairsAttributeForPlayer_callee["FindZoneWithStairsAttributeForPlayer"]
    DamageKnockOffRider -->|"call"| FindZoneWithStairsAttributeForPlayer_callee
    None_callee[""]
    DamageKnockOffRider -->|"call"| None_callee
    GetLocalDirection_callee["GetLocalDirection"]
    DamageKnockOffRider -->|"call"| GetLocalDirection_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    DamageKnockOffRider -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    DamageKnockOffRider -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    DamageKnockOffRider -->|"call"| _CEventKnockOffBike_callee
    GetLocalDirection_callee["GetLocalDirection"]
    DamageKnockOffRider -->|"call"| GetLocalDirection_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    DamageKnockOffRider -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    DamageKnockOffRider -->|"call"| Add_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DamageKnockOffRider -->|"call"| FindPlayerPed_callee
    GetLocalDirection_callee["GetLocalDirection"]
    DamageKnockOffRider -->|"call"| GetLocalDirection_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    DamageKnockOffRider -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    DamageKnockOffRider -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    DamageKnockOffRider -->|"call"| _CEventKnockOffBike_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    DamageKnockOffRider -->|"call"| _CEventKnockOffBike_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CBike` | `0x782288` |
| `DamageKnockOffRider` | `CBike` | `0x328060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBikeRidingSkill` | `CPed` | `0x31d7a0` | `0x781de4` | No | Yes | GetBikeRidingSkill |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x781e1c` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x781e30` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x781e3c` | Yes | No |  |
| `GetBikeRidingSkill` | `CPed` | `0x31d7a0` | `0x781f58` | No | Yes | GetBikeRidingSkill |
| `IsPlayer` | `CPed` | `0x328750` | `0x781fb0` | No | Yes | IsPlayer |
| `CamStairsForPlayer` | `CCullZones` | `0x320560` | `0x781fb8` | No | Yes | CamStairsForPlayer |
| `FindZoneWithStairsAttributeForPlayer` | `CCullZones` | `0x320670` | `0x781fc0` | No | Yes | FindZoneWithStairsAttributeForPlayer |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78202c` | No | No |  |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x782108` | No | Yes | GetLocalDirection |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x782150` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x782168` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x782170` | No | Yes | ~CEventKnockOffBike |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x78219c` | No | Yes | GetLocalDirection |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x7821e4` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7821fc` | No | Yes | Add |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x782208` | No | Yes | FindPlayerPed |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x78221c` | No | Yes | GetLocalDirection |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x782254` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x78226c` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x782274` | No | Yes | ~CEventKnockOffBike |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x78227c` | No | Yes | ~CEventKnockOffBike |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450e0` | — | — | DATA | No | Yes |
| `0x32806c` | CBike::DamageKnockOffRider | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884c70` | — | — | INDIRECTION | No | Yes |
| `0x9038e8` | — | — | DATA | No | Yes |
| `0x782304` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
