# Function: `UpdateHelis`

> **Qualified Name:** `CHeli::UpdateHelis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x795608` |
| **Signature** | `void UpdateHelis(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 241 |
| **Body Range** | `0x795608` .. `0x7959cb` |

## Function Metadata

**Comment:**

Heli.cpp:1127
DWARF DIE: 114f384
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x795608
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void UpdateHelis(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: NumOfHelisRequired @ 0x31a1e0 | CWanted
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GenerateHeli @ 0x7959cc | CHeli
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CHeli * * | CHeli
 * TYPE: int | int
 * TYPE: float | float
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CWanted * | CWanted
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:1127
   DWARF DIE: 114f384
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHeli::UpdateHelis(void)

{
  int iVar1;
  CSimpleTransform *pCVar2;
  CHeli *pCVar3;
  bool bVar4;
  bool bVar5;
  Int32 IVar6;
  CWanted *this;
  CPlayerPed *pTargetPed;
  CHeli *pCVar7;
  CMatrix *pCVar8;
  long lVar9;
  CHeli **ppAddress;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  
                    /* Unresolved local var: Int32 NumRandomHelis@[???]
                       Unresolved local var: bool bWeHaveAPoliceHeli@[???]
                       Unresolved local var: Int32 ReqNumHelis@[???]
                       Unresolved local var: bool bCreateNewsHeli@[???]
                       Unresolved local var: Int32 Allowed@[???]
                       Unresolved local var: CHeli * pNewHeli@[???] */
  NumberOfSearchLights = 0;
  this = FindPlayerWanted(-1);
  IVar6 = CWanted::NumOfHelisRequired(this);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  ppAddress = pHelis;
  if (pHelis[0] == (CHeli *)0x0) {
    iVar10 = 0;
    bVar4 = false;
  }
  else {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    if (((pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex
         == 0x1f1) &&
       (((byte)(pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
               field_0x3 >> 5 & 1) == 0)) {
      bVar4 = ((pHelis[0]->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3 & 0x40) == 0;
    }
    else {
      bVar4 = false;
    }
    iVar10 = 1;
  }
  if (((pHelis[1] != (CHeli *)0x0) &&
      (iVar10 = iVar10 + 1,
      (pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
      0x1f1)) &&
     (((byte)(pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
             field_0x3 >> 5 & 1) == 0)) {
    bVar4 = (bool)(bVar4 | ((pHelis[1]->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3
                           & 0x40) == 0);
  }
  bVar5 = CCullZones::PlayerNoRain();
                    /* Begin: inline bool IsSandStorm(Int16 WeatherType) */
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: inline bool IsSandStorm(Int16 WeatherType) */
  if (pHelis[0] != (CHeli *)0x0) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    bVar4 = (bool)(bVar4 & (pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.
                           super_CEntity.m_nModelIndex != 0x1e8);
  }
  if (pHelis[1] != (CHeli *)0x0) {
    bVar4 = (bool)(bVar4 & (pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.
                           super_CEntity.m_nModelIndex != 0x1e8);
  }
  iVar1 = 0;
  if ((bPoliceHelisAllowed != false && (!bVar5 && CGame::currArea == AREA_MAIN_MAP)) &&
      (CWeather::OldWeatherType != 0x13 && CWeather::NewWeatherType != 0x13)) {
    iVar1 = IVar6;
  }
  bVar4 = (bool)(bVar4 & CWanted::bUseNewsHeliInAdditionToPolice != false);
  if (bVar4 == false) {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    lVar9 = 0x26e4;
  }
  else {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    lVar9 = 0x2630;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((*(char *)((long)&CStreaming::ms_aInfoForModel[0].m_nextIndex + lVar9) == '\x01') &&
      (TestForNewRandomHelisTimer < CTimer::m_snTimeInMilliseconds)) &&
     (TestForNewRandomHelisTimer = CTimer::m_snTimeInMilliseconds + 15000, iVar10 < iVar1)) {
    pTargetPed = FindPlayerPed(-1);
    pCVar7 = GenerateHeli(&pTargetPed->super_CPed,bVar4);
    pCVar3 = pCVar7;
    if (pHelis[0] != (CHeli *)0x0) {
      if (pHelis[1] != (CHeli *)0x0) goto LAB_00795808;
      ppAddress = pHelis + 1;
      pCVar3 = pHelis[0];
      pHelis[1] = pCVar7;
    }
    pHelis[0] = pCVar3;
    CEntity::RegisterReference((CEntity *)pCVar7,(CEntity **)ppAddress);
  }
LAB_00795808:
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 C@[???] */
  if (pHelis[0] != (CHeli *)0x0) {
    if ((((byte)(pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
                field_0x3 >> 5 & 1) == 0) &&
       (((byte)(pHelis[0]->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3 >> 6 & 1) ==
        0)) {
      if ((pHelis[0]->super_CAutomobile).super_CVehicle.AutoPilot.Mission == '*') {
        CVar14 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
        pCVar2 = &(pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                  super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar12 = CVar14.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        fVar11 = CVar14.super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar13 = CVar14.super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float Sqrt(float f) */
                    /* Begin: inline float Abs(float f) */
        if (170.0 < ABS(SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13))) {
          CWorld::Remove((CEntity *)pHelis[0]);
          if (pHelis[0] != (CHeli *)0x0) {
            (*(pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable._vptr_CPlaceable[1])();
          }
          goto LAB_007958a4;
        }
      }
    }
    else {
      (pHelis[0]->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '*';
LAB_007958a4:
      pHelis[0] = (CHeli *)0x0;
    }
  }
  if (pHelis[1] == (CHeli *)0x0) goto LAB_00795950;
  if ((((byte)(pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
              field_0x3 >> 5 & 1) == 0) &&
     (((byte)(pHelis[1]->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3 >> 6 & 1) == 0)
     ) {
    if ((pHelis[1]->super_CAutomobile).super_CVehicle.AutoPilot.Mission != '*') goto LAB_00795950;
    CVar14 = FindPlayerCoors(-1);
    pCVar8 = (pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
             super_CPlaceable.m_pMat;
    pCVar2 = &(pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar12 = CVar14.super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar11 = CVar14.super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar13 = CVar14.super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    if (ABS(SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13)) <= 170.0) goto LAB_00795950;
    CWorld::Remove((CEntity *)pHelis[1]);
    if (pHelis[1] != (CHeli *)0x0) {
      (*(pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
        ._vptr_CPlaceable[1])();
    }
  }
  else {
    (pHelis[1]->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '*';
  }
  pHelis[1] = (CHeli *)0x0;
LAB_00795950:
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int32 C@[???] */
  pCVar7 = pHelis[1];
  pCVar3 = pHelis[0];
  iVar10 = iVar1;
  if (((pHelis[0] != (CHeli *)0x0) &&
      ((pHelis[0]->super_CAutomobile).super_CVehicle.AutoPilot.Mission != '*')) &&
     (iVar10 = iVar1 + -1, iVar1 < 1)) {
    (pHelis[0]->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '*';
    pCVar3->m_MinHeightAboveTerrain = 100.0;
    pCVar3->m_LowestFlightHeight = 100.0;
    iVar10 = iVar1;
  }
  if (((pCVar7 != (CHeli *)0x0) &&
      ((pCVar7->super_CAutomobile).super_CVehicle.AutoPilot.Mission != '*')) && (iVar10 < 1)) {
    (pCVar7->super_CAutomobile).super_CVehicle.AutoPilot.Mission = '*';
    pCVar7->m_MinHeightAboveTerrain = 100.0;
    pCVar7->m_LowestFlightHeight = 100.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x795628` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x79562c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x79562c` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x79562c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x79562c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x79562c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x79562c` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x79562c` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x79562c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x79562c` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x79562c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x79562c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x795630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x795630` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x795630` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x795630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x795630` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x795630` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x795630` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x795630` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x795630` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x795630` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x795630` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x795638` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdb2e68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x795644` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x795644` | **CBRANCH** | `` | `(ram, 0x795680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x795648` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x795648` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x795648` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x795648` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x795648` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x795648` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x79564c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1f1, 2)` | Integer equality comparison (==) |
| 33 | `0x795650` | **CBRANCH** | `` | `(ram, 0x79566c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x795654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x795654` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x795654` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x795654` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x795654` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001a3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x795654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x795658` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x795658` | **CBRANCH** | `` | `(ram, 0x79566c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x795658` | **INT_RIGHT** | `(unique, 0x100000f0, 1)` | `(unique, 0x100009a1, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x795658` | **INT_AND** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x795658` | **CAST** | `(unique, 0x100009a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 45 | `0x79565c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x79565c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79565c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79565c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001db, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79565c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x795660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x795660` | **INT_AND** | `(unique, 0x100000f2, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 52 | `0x795668` | **BRANCH** | `` | `(ram, 0x795670, 1)` | Unconditional jump to target address |
| 53 | `0x79566c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x795670` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x795670` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x108, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x795680` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x795684` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x79568c` | **INT_NOTEQUAL** | `(unique, 0x10000883, 1)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x79568c` | **CBRANCH** | `` | `(ram, 0x7956b8, 1), (unique, 0x10000883, 1)` | Conditional branch based on boolean condition |
| 60 | `0x79568c` | **MULTIEQUAL** | `(unique, 0x10000884, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x79568c` | **MULTIEQUAL** | `(unique, 0x10000888, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x795690` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x795690` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x795690` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x795690` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x795690` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x795690` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000233, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x795694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000884, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x795698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1f1, 2)` | Integer equality comparison (==) |
| 70 | `0x79569c` | **CBRANCH** | `` | `(ram, 0x7956b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7956a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x7956a0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7956a0` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7956a0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7956a0` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000026b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7956a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7956a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x7956a4` | **CBRANCH** | `` | `(ram, 0x7956b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7956a4` | **INT_RIGHT** | `(unique, 0x100000f3, 1)` | `(unique, 0x100009a2, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x7956a4` | **INT_AND** | `(unique, 0x100000f4, 1)` | `(unique, 0x100000f3, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x7956a4` | **CAST** | `(unique, 0x100009a2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x7956a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x7956a8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7956a8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7956a8` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002a3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7956a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7956ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x7956ac` | **INT_AND** | `(unique, 0x100000f5, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 89 | `0x7956b4` | **INT_OR** | `(unique, 0x100009a3, 1)` | `(unique, 0x10000888, 1), (register, 0x108, 1)` | Bitwise OR |
| 90 | `0x7956b4` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x100009a3, 1)` | Type cast without changing bit representation |
| 91 | `0x7956b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 92 | `0x7956b8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7956b8` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x10000888, 1), (unique, 0x10000888, 1), (unique, 0x5a100, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7956b8` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7956b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7956b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7956b8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7956b8` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7956b8` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7956b8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7956b8` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7956b8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7956b8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7956d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x7956e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98dc0c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x795700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x13, 2)` | Integer inequality comparison (!=) |
| 107 | `0x79570c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x13, 2)` | Integer inequality comparison (!=) |
| 108 | `0x79571c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x79571c` | **CBRANCH** | `` | `(ram, 0x795730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x795720` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x795720` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x795720` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x795720` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x795720` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x795720` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002fb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x795724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e8, 2)` | Integer inequality comparison (!=) |
| 117 | `0x79572c` | **INT_AND** | `(unique, 0x100009a4, 1)` | `(register, 0x40b8, 1), (register, 0x108, 1)` | Bitwise AND |
| 118 | `0x79572c` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x100009a4, 1)` | Type cast without changing bit representation |
| 119 | `0x795730` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x795738` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x795738` | **CBRANCH** | `` | `(ram, 0x79574c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x79573c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x79573c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x79573c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x79573c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x79573c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x79573c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000343, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x795740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e8, 2)` | Integer inequality comparison (!=) |
| 129 | `0x795748` | **INT_AND** | `(unique, 0x100009a5, 1)` | `(register, 0x40b8, 1), (register, 0x108, 1)` | Bitwise AND |
| 130 | `0x795748` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x100009a5, 1)` | Type cast without changing bit representation |
| 131 | `0x79574c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x795758` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x795758` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000010a, 1)` | Conditional branch based on boolean condition |
| 134 | `0x795758` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000094d, 4), (unique, 0x10000951, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x795758` | **BOOL_AND** | `(unique, 0x1000010a, 1)` | `(unique, 0x1000010b, 1), (unique, 0x1000010c, 1)` | Boolean AND |
| 136 | `0x795758` | **BOOL_AND** | `(unique, 0x1000010b, 1)` | `(register, 0x108, 1), (unique, 0x1000010e, 1)` | Boolean AND |
| 137 | `0x795758` | **BOOL_AND** | `(unique, 0x1000010c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 138 | `0x795758` | **BOOL_AND** | `(unique, 0x1000010e, 1)` | `(unique, 0x10000111, 1), (register, 0x108, 1)` | Boolean AND |
| 139 | `0x795758` | **BOOL_NEGATE** | `(unique, 0x10000111, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 140 | `0x795758` | **COPY** | `(unique, 0x1000094d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 141 | `0x795758` | **COPY** | `(unique, 0x10000951, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 142 | `0x795760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc730, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x795768` | **INT_AND** | `(unique, 0x100009a6, 1)` | `(register, 0x40b8, 1), (register, 0x108, 1)` | Bitwise AND |
| 144 | `0x795768` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x100009a6, 1)` | Type cast without changing bit representation |
| 145 | `0x79576c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x24900, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x79576c` | **CBRANCH** | `` | `(ram, 0x795780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x795778` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2630, 8)` | Direct copy/assignment of a value |
| 148 | `0x79577c` | **BRANCH** | `` | `(ram, 0x79578c, 1)` | Unconditional jump to target address |
| 149 | `0x795788` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x26e4, 8)` | Direct copy/assignment of a value |
| 150 | `0x79578c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x79578c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x79578c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x79578c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x79578c` | **INT_ADD** | `(unique, 0x100009af, 8)` | `(unique, 0x100009a7, 8), (register, 0x4050, 8)` | Integer addition |
| 155 | `0x79578c` | **CAST** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 156 | `0x79578c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009af, 8)` | Type cast without changing bit representation |
| 157 | `0x795790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 158 | `0x795794` | **CBRANCH** | `` | `(ram, 0x795808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7957b4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xdb2fac, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 160 | `0x7957b4` | **CBRANCH** | `` | `(ram, 0x795808, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7957bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a98, 4)` | Integer addition |
| 162 | `0x7957c8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 163 | `0x7957c8` | **CBRANCH** | `` | `(ram, 0x795808, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7957d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 165 | `0x7957d0` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7957d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7957d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7957d0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7957d0` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7957d0` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7957d0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7957d0` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(unique, 0x23d00, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7957d0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7957d0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7957d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7959cc, 8), (unique, 0x100009b7, 8), (unique, 0x24900, 1)` | Direct function call |
| 176 | `0x7957d8` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7957d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7957d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7957d8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7957d8` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7957d8` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7957d8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7957d8` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7957d8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7957d8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7957d8` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x7957e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x7957e0` | **CBRANCH** | `` | `(ram, 0x7957f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7957e0` | **COPY** | `(unique, 0x1000097d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 190 | `0x7957e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x7957e8` | **CBRANCH** | `` | `(ram, 0x795804, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7957f0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xdb2e68, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7957f0` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000133, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7957f4` | **BRANCH** | `` | `(ram, 0x795800, 1)` | Unconditional jump to target address |
| 195 | `0x7957f4` | **COPY** | `(unique, 0x10000975, 8)` | `(ram, 0xdb2e68, 8)` | Direct copy/assignment of a value |
| 196 | `0x7957f4` | **COPY** | `(unique, 0x1000098d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 197 | `0x795800` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100009bf, 8), (unique, 0x100009c7, 8)` | Direct function call |
| 198 | `0x795800` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x795800` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x795800` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x795800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x795800` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x795800` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x795800` | **MULTIEQUAL** | `(unique, 0x10000985, 8)` | `(unique, 0x10000975, 8), (unique, 0x1000097d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x795800` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x795800` | **MULTIEQUAL** | `(ram, 0xdb2e70, 8)` | `(unique, 0x1000098d, 8), (ram, 0xdb2e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x795800` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x795800` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x795800` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x795800` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x795800` | **COPY** | `(ram, 0xdb2e68, 8)` | `(unique, 0x10000985, 8)` | Direct copy/assignment of a value |
| 212 | `0x795800` | **CAST** | `(unique, 0x100009bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 213 | `0x795800` | **CAST** | `(unique, 0x100009c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 214 | `0x795808` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x795808` | **CBRANCH** | `` | `(ram, 0x7958a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x795808` | **MULTIEQUAL** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x795808` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x795808` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x795808` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x795808` | **MULTIEQUAL** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x795808` | **MULTIEQUAL** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x795808` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x795808` | **MULTIEQUAL** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (unique, 0x23d00, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x795808` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x795808` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x79580c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x79580c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x79580c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x79580c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x79580c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000393, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x79580c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x795810` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 233 | `0x795810` | **CBRANCH** | `` | `(ram, 0x79589c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x795810` | **INT_RIGHT** | `(unique, 0x100000fc, 1)` | `(unique, 0x100009cf, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x795810` | **INT_AND** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000fc, 1), (const, 0x1, 1)` | Bitwise AND |
| 236 | `0x795810` | **CAST** | `(unique, 0x100009cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 237 | `0x795814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x795814` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x795814` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x795814` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003cb, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x795814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003db, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x795818` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ff, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 243 | `0x795818` | **CBRANCH** | `` | `(ram, 0x79589c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x795818` | **INT_RIGHT** | `(unique, 0x100000fe, 1)` | `(unique, 0x100009d0, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x795818` | **INT_AND** | `(unique, 0x100000ff, 1)` | `(unique, 0x100000fe, 1), (const, 0x1, 1)` | Bitwise AND |
| 246 | `0x795818` | **CAST** | `(unique, 0x100009d0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 247 | `0x79581c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x79581c` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x79581c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x79581c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000403, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x79581c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000413, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x795820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| 253 | `0x795824` | **CBRANCH** | `` | `(ram, 0x7958a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x79582c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 255 | `0x79582c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x79582c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x79582c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x79582c` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x79582c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x79582c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x79582c` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x79582c` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x79582c` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x79582c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x79582c` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x79582c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x79582c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x795834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x795834` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x795834` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x795834` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x795834` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x795834` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x795834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x795838` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x795838` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x795838` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x795838` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x795838` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x795838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x79583c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x795840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x795844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x795844` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000965, 8), (unique, 0x1000096d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x795844` | **COPY** | `(unique, 0x10000965, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 286 | `0x795844` | **COPY** | `(unique, 0x1000096d, 8)` | `(unique, 0x100009d1, 8)` | Direct copy/assignment of a value |
| 287 | `0x795844` | **CAST** | `(unique, 0x100009d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x795848` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008da, 8)` | Load value from memory address |
| 289 | `0x795848` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 290 | `0x795848` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x795848` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x795848` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x795848` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x795848` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x795848` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x79584c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x79584c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x79584c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x79584c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000523, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x795854` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 301 | `0x795858` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 302 | `0x79585c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 303 | `0x795860` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 304 | `0x795864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 305 | `0x795864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 306 | `0x79586c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 307 | `0x79586c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x795870` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 309 | `0x795874` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 310 | `0x79587c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x432a0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 311 | `0x79587c` | **CBRANCH** | `` | `(ram, 0x7958a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x795880` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100009d9, 8)` | Direct function call |
| 313 | `0x795880` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x795880` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x795880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x795880` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x795880` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x795880` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x795880` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x795880` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x795880` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x795880` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x795880` | **CAST** | `(unique, 0x100009d9, 8)` | `(ram, 0xdb2e68, 8)` | Type cast without changing bit representation |
| 324 | `0x795888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 325 | `0x795888` | **CBRANCH** | `` | `(ram, 0x7958a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 326 | `0x79588c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000091a, 8)` | Load value from memory address |
| 327 | `0x79588c` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x79588c` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x79588c` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x79588c` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x79588c` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x100008fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x79588c` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x795890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x795890` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x795894` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 336 | `0x795894` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x795894` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x795894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x795894` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x795894` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x795894` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x795894` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x795894` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x795894` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x795894` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x795898` | **BRANCH** | `` | `(ram, 0x7958a4, 1)` | Unconditional jump to target address |
| 347 | `0x7958a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1)` | Store value to memory address |
| 348 | `0x7958a0` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7958a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7958a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7958a0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7958a0` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7958a0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7958a0` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7958a0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7958a0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7958a0` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7958a0` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7958a0` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000553, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7958a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000563, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7958a4` | **COPY** | `(ram, 0xdb2e68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 362 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7958a4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7958a8` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7958ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 382 | `0x7958ac` | **CBRANCH** | `` | `(ram, 0x795950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 383 | `0x7958b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x7958b0` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7958b0` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7958b0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7958b0` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x1000059b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7958b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ab, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7958b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000101, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 390 | `0x7958b4` | **CBRANCH** | `` | `(ram, 0x795940, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x7958b4` | **INT_RIGHT** | `(unique, 0x10000100, 1)` | `(unique, 0x100009e1, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 392 | `0x7958b4` | **INT_AND** | `(unique, 0x10000101, 1)` | `(unique, 0x10000100, 1), (const, 0x1, 1)` | Bitwise AND |
| 393 | `0x7958b4` | **CAST** | `(unique, 0x100009e1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 394 | `0x7958b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 395 | `0x7958b8` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7958b8` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7958b8` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005d3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7958b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7958bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000103, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 400 | `0x7958bc` | **CBRANCH** | `` | `(ram, 0x795940, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 401 | `0x7958bc` | **INT_RIGHT** | `(unique, 0x10000102, 1)` | `(unique, 0x100009e2, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x7958bc` | **INT_AND** | `(unique, 0x10000103, 1)` | `(unique, 0x10000102, 1), (const, 0x1, 1)` | Bitwise AND |
| 403 | `0x7958bc` | **CAST** | `(unique, 0x100009e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 404 | `0x7958c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x7958c0` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7958c0` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7958c0` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x1000060b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7958c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061b, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7958c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| 410 | `0x7958c8` | **CBRANCH** | `` | `(ram, 0x795950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 411 | `0x7958d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 412 | `0x7958d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x7958d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x7958d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x7958d0` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7958d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7958d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7958d0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7958d0` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7958d0` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7958d0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7958d0` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7958d0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7958d0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7958d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x7958d8` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7958d8` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7958d8` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7958d8` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7958d8` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7958d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000673, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7958dc` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7958dc` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7958dc` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7958dc` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7958dc` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7958dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7958e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7958e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 440 | `0x7958e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x7958e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000955, 8), (unique, 0x1000095d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7958e8` | **COPY** | `(unique, 0x10000955, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 443 | `0x7958e8` | **COPY** | `(unique, 0x1000095d, 8)` | `(unique, 0x100009e3, 8)` | Direct copy/assignment of a value |
| 444 | `0x7958e8` | **CAST** | `(unique, 0x100009e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 445 | `0x7958ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ea, 8)` | Load value from memory address |
| 446 | `0x7958ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 447 | `0x7958ec` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7958ec` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7958ec` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7958ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000703, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7958ec` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100006eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7958ec` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x100008c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7958f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 454 | `0x7958f0` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7958f0` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7958f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7958f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 458 | `0x7958fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 459 | `0x795900` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 460 | `0x795904` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 461 | `0x795908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 462 | `0x795908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 463 | `0x795910` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 464 | `0x795910` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 465 | `0x795914` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 466 | `0x795918` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 467 | `0x795920` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x432a0000, 4)` | Floating-point less-than-or-equal |
| 468 | `0x795920` | **CBRANCH** | `` | `(ram, 0x795950, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x795924` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100009eb, 8)` | Direct function call |
| 470 | `0x795924` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x795924` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x795924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x795924` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x795924` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x795924` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x795924` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x795924` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x795924` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x795924` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x795924` | **CAST** | `(unique, 0x100009eb, 8)` | `(ram, 0xdb2e70, 8)` | Type cast without changing bit representation |
| 481 | `0x79592c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 482 | `0x79592c` | **CBRANCH** | `` | `(ram, 0x795948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 483 | `0x795930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000922, 8)` | Load value from memory address |
| 484 | `0x795930` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x795930` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x10000743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x795930` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100008ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x795930` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100008f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x795930` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x10000902, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x795930` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x10000912, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x795934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x795934` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x795938` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 493 | `0x795938` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x795938` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x795938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x795938` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x795938` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x795938` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x795938` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x795938` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x795938` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x795938` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x79593c` | **BRANCH** | `` | `(ram, 0x795948, 1)` | Unconditional jump to target address |
| 504 | `0x795944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1)` | Store value to memory address |
| 505 | `0x795944` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x795944` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x795944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x795944` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x795944` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x795944` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x795944` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x795944` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x795944` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x795944` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x795944` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x795944` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x1000075b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x795944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000076b, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x795948` | **MULTIEQUAL** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x795948` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x795948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x795948` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x795948` | **MULTIEQUAL** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x795948` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x795948` | **MULTIEQUAL** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x795948` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x795948` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x79594c` | **COPY** | `(ram, 0xdb2e70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 528 | `0x795950` | **MULTIEQUAL** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x795950` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x795950` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x795950` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x795950` | **MULTIEQUAL** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x795950` | **MULTIEQUAL** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x795950` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x795950` | **MULTIEQUAL** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x795950` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x795950` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x795950` | **COPY** | `(unique, 0x1000093d, 8)` | `(ram, 0xdb2e68, 8)` | Direct copy/assignment of a value |
| 539 | `0x795950` | **COPY** | `(unique, 0x10000945, 8)` | `(ram, 0xdb2e70, 8)` | Direct copy/assignment of a value |
| 540 | `0x795954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 541 | `0x795954` | **CBRANCH** | `` | `(ram, 0x795970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 542 | `0x795954` | **COPY** | `(unique, 0x10000999, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 543 | `0x795958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 544 | `0x795958` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x795958` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x10000783, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x795958` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x10000793, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x795958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a3, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x79595c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| 549 | `0x795960` | **CBRANCH** | `` | `(ram, 0x795970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 550 | `0x795964` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 551 | `0x795968` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 552 | `0x795968` | **CBRANCH** | `` | `(ram, 0x7959b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 553 | `0x795970` | **INT_NOTEQUAL** | `(unique, 0x10000889, 1)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 554 | `0x795970` | **CBRANCH** | `` | `(ram, 0x79599c, 1), (unique, 0x10000889, 1)` | Conditional branch based on boolean condition |
| 555 | `0x795970` | **MULTIEQUAL** | `(unique, 0x1000088a, 4)` | `(unique, 0x10000995, 4), (unique, 0x10000999, 4), (unique, 0x10000999...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x795970` | **MULTIEQUAL** | `(unique, 0x1000088e, 1)` | `(ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x795970` | **MULTIEQUAL** | `(unique, 0x1000088f, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x795970` | **MULTIEQUAL** | `(unique, 0x10000893, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x795970` | **MULTIEQUAL** | `(unique, 0x10000897, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x795970` | **MULTIEQUAL** | `(unique, 0x10000898, 8)` | `(ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x795970` | **MULTIEQUAL** | `(unique, 0x100008a0, 8)` | `(ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x795970` | **MULTIEQUAL** | `(unique, 0x100008a8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x795970` | **MULTIEQUAL** | `(unique, 0x100008ac, 4)` | `(ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x795970` | **MULTIEQUAL** | `(unique, 0x100008b0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x795970` | **MULTIEQUAL** | `(unique, 0x100008b2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x795974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 567 | `0x795974` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x795974` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x100007bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x795974` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100007cb, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x795974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007db, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x795978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| 572 | `0x79597c` | **CBRANCH** | `` | `(ram, 0x79599c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 573 | `0x795984` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000088a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 574 | `0x795984` | **CBRANCH** | `` | `(ram, 0x79599c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 575 | `0x795990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1)` | Store value to memory address |
| 576 | `0x795990` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(unique, 0x1000088e, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x795990` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000088f, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x795990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000893, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x795990` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(unique, 0x10000897, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x795990` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(unique, 0x10000898, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x795990` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(unique, 0x100008a0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x795990` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(unique, 0x100008a8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x795990` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(unique, 0x100008ac, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x795990` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(unique, 0x100008b0, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x795990` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(unique, 0x100008b2, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x795990` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x795990` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x795990` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x10000803, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x795990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000813, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x795994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 591 | `0x795994` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x795994` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x795994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x795994` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x795994` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x795994` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x795994` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x795994` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x795994` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x795994` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x795994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000945, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x795998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 603 | `0x795998` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x795998` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x795998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x795998` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x795998` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x795998` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x795998` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x795998` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x795998` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x795998` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x795998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000945, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x79599c` | **MULTIEQUAL** | `(ram, 0x98dc0c, 1)` | `(unique, 0x1000088e, 1), (unique, 0x1000088e, 1), (unique, 0x1000088e...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000088f, 4), (unique, 0x1000088f, 4), (unique, 0x1000088f...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000893, 4), (unique, 0x10000893, 4), (unique, 0x10000893...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(unique, 0x10000897, 1), (unique, 0x10000897, 1), (unique, 0x10000897...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xdb2e68, 8)` | `(unique, 0x10000898, 8), (unique, 0x10000898, 8), (unique, 0x10000898...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xdb2e70, 8)` | `(unique, 0x100008a0, 8), (unique, 0x100008a0, 8), (unique, 0x100008a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(unique, 0x100008a8, 4), (unique, 0x100008a8, 4), (unique, 0x100008a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xdb2fac, 4)` | `(unique, 0x100008ac, 4), (unique, 0x100008ac, 4), (unique, 0x100008ac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(unique, 0x100008b0, 2), (unique, 0x100008b0, 2), (unique, 0x100008b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x79599c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(unique, 0x100008b2, 2), (unique, 0x100008b2, 2), (unique, 0x100008b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7959ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 625 | `0x7959ac` | **COPY** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1)` | Direct copy/assignment of a value |
| 626 | `0x7959ac` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 627 | `0x7959ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 628 | `0x7959ac` | **COPY** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1)` | Direct copy/assignment of a value |
| 629 | `0x7959ac` | **COPY** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8)` | Direct copy/assignment of a value |
| 630 | `0x7959ac` | **COPY** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8)` | Direct copy/assignment of a value |
| 631 | `0x7959ac` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4)` | Direct copy/assignment of a value |
| 632 | `0x7959ac` | **COPY** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4)` | Direct copy/assignment of a value |
| 633 | `0x7959ac` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 634 | `0x7959ac` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 635 | `0x7959b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1)` | Store value to memory address |
| 636 | `0x7959b8` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7959b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7959b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7959b8` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7959b8` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7959b8` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7959b8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7959b8` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7959b8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7959b8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7959b8` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x7959b8` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x1000083b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7959b8` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x1000084b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7959b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000085b, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7959bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 651 | `0x7959bc` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7959bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7959bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7959bc` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7959bc` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7959bc` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7959bc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7959bc` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7959bc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7959bc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7959bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093d, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7959c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 663 | `0x7959c0` | **INDIRECT** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7959c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7959c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7959c0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7959c0` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7959c0` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7959c0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7959c0` | **INDIRECT** | `(ram, 0xdb2fac, 4)` | `(ram, 0xdb2fac, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7959c0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7959c0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7959c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093d, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7959c4` | **COPY** | `(unique, 0x10000995, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x4040, 8) | ? | — | 377 | 2865 | 2488 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 538 | 2930 | 2392 |
| lVar9 | (register, 0x4050, 8) | ? | — | 1538 | 2818 | 1280 |
| lVar9 | (register, 0x4050, 8) | ? | — | 250 | 1538 | 1288 |
| lVar9 | (register, 0x4050, 8) | ? | — | 779 | 1538 | 759 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1395 | 3047 | 1652 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1395 | 2819 | 1424 |
| ppAddress | (register, 0x4098, 8) | ? | — | 41 | 1395 | 1354 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 786 | 2185 | 1399 |
| iVar10 | (unique, 0x7a800, 4) | ? | — | 680 | 2986 | 2306 |
| iVar10 | (unique, 0x10000884, 4) | ? | — | 786 | 2983 | 2197 |
| iVar10 | (unique, 0x1000088a, 4) | ? | — | 719 | 2986 | 2267 |
| iVar10 | (unique, 0x10000995, 4) | ? | — | 2986 | 3034 | 48 |
| iVar10 | (unique, 0x10000999, 4) | ? | — | 2986 | 3035 | 49 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 313 | 2185 | 1872 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 2183 | 2983 | 800 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 2187 | 2983 | 796 |
| fVar11 | (register, 0x5000, 4) | ? | — | 430 | 445 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 591 | 606 | 15 |
| fVar12 | (register, 0x5020, 4) | ? | — | 425 | 435 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 586 | 596 | 10 |
| fVar13 | (register, 0x5040, 4) | ? | — | 440 | 453 | 13 |
| fVar13 | (register, 0x5040, 4) | ? | — | 601 | 614 | 13 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 373 | 864 | 491 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 534 | 868 | 334 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1051 | 2872 | 1821 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1048 | 2937 | 1889 |
| pCVar2 | (unique, 0x10000955, 8) | ? | — | 1048 | 3026 | 1978 |
| pCVar2 | (unique, 0x1000095d, 8) | ? | — | 1048 | 3027 | 1979 |
| pCVar2 | (unique, 0x10000965, 8) | ? | — | 1051 | 3028 | 1977 |
| pCVar2 | (unique, 0x1000096d, 8) | ? | — | 1051 | 3029 | 1978 |
| pCVar3 | (unique, 0x1000093d, 8) | ? | — | 2980 | 3022 | 42 |
| pCVar3 | (unique, 0x10000975, 8) | ? | — | 2600 | 3030 | 430 |
| pCVar3 | (unique, 0x1000097d, 8) | ? | — | 2600 | 3031 | 431 |
| pCVar3 | (unique, 0x10000985, 8) | ? | — | 2600 | 3032 | 432 |
| bVar4 | (unique, 0x24900, 1) | ? | — | 244 | 3042 | 2798 |
| bVar4 | (unique, 0x24900, 1) | ? | — | 2405 | 3040 | 635 |
| bVar4 | (unique, 0x24900, 1) | ? | — | 2408 | 3041 | 633 |
| bVar4 | (unique, 0x5a100, 1) | ? | — | 2404 | 3039 | 635 |
| bVar4 | (unique, 0x10000888, 1) | ? | — | 2404 | 2984 | 580 |
| bVar4 | (register, 0x108, 1) | ? | — | 75 | 2402 | 2327 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 2408 | 2411 | 3 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 2405 | 2409 | 4 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 2404 | 2406 | 2 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 2413 | 2984 | 571 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 2402 | 2984 | 582 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 2402 | 2416 | 14 |
| bVar5 | (register, 0x4000, 1) | ? | — | 89 | 2429 | 2340 |
| IVar6 | (register, 0x4000, 4) | ? | — | 38 | 3025 | 2987 |
| this | (register, 0x4000, 8) | ? | — | 36 | 38 | 2 |
| pTargetPed | (register, 0x4000, 8) | ? | — | 317 | 3045 | 2728 |
| pCVar7 | (unique, 0x10000945, 8) | ? | — | 691 | 3023 | 2332 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 320 | 3046 | 2726 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 313 | 3035 | 2722 |
| iVar1 | (unique, 0x1000094d, 4) | ? | — | 1047 | 3024 | 1977 |
| iVar1 | (unique, 0x10000951, 4) | ? | — | 1047 | 3025 | 1978 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4050, 8) | 0x79578c | INT_ADD@0x79578c |
| ppAddress | (register, 0x4008, 8) | 0x795800 | CAST@0x795800 |
| iVar10 | (unique, 0x10000884, 4) | 0x79568c | INT_ADD@0x795694, MULTIEQUAL@0x7956b8 |
| iVar10 | (unique, 0x1000088a, 4) | 0x795970 | INT_SLESS@0x795984 |
| iVar10 | (register, 0x40b0, 4) | 0x7956b8 | INT_SLESS@0x7957c8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x795844 | PTRSUB@0x795848, PTRSUB@0x795848, PTRSUB@0x79584c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7958e8 | PTRSUB@0x7958ec, PTRSUB@0x7958ec, PTRSUB@0x7958f0 |
| pCVar3 | (unique, 0x10000985, 8) | 0x795800 | COPY@0x795800 |
| bVar4 | (unique, 0x10000888, 1) | 0x79568c | INT_OR@0x7956b4, MULTIEQUAL@0x7956b8, MULTIEQUAL@0x7956b8, MULTIEQUAL@0x7956b8 |
| bVar4 | (register, 0x40b8, 1) | 0x79574c | INT_AND@0x795768 |
| bVar4 | (register, 0x40b8, 1) | 0x795730 | INT_AND@0x795748, MULTIEQUAL@0x79574c |
| bVar4 | (register, 0x40b8, 1) | 0x7956b8 | INT_AND@0x79572c, MULTIEQUAL@0x795730 |
| bVar4 | (register, 0x40b8, 1) | 0x795670 | MULTIEQUAL@0x79568c |
| iVar1 | (unique, 0x3b200, 4) | 0x795758 | INT_SLESS@0x7957c8, COPY@0x795954, INT_ADD@0x795964, INT_SLESS@0x795968, COPY@0x7959c4 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 149

## Decompiler AST

Nodes: 1409 | Edges: 1408

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x795608 | — |
| block_1 | BlockNode | B1 | 0x795680 | — |
| block_2 | BlockNode | B2 | 0x795648 | — |
| block_3 | BlockNode | B3 | 0x795654 | — |
| block_4 | BlockNode | B4 | 0x79566c | — |
| block_5 | BlockNode | B5 | 0x79565c | — |
| block_6 | BlockNode | B6 | 0x795670 | — |
| block_7 | BlockNode | B7 | 0x79568c | — |
| block_8 | BlockNode | B8 | 0x795690 | — |
| block_9 | BlockNode | B9 | 0x7956a0 | — |
| block_10 | BlockNode | B10 | 0x7956a8 | — |
| block_11 | BlockNode | B11 | 0x7956b8 | — |
| block_12 | BlockNode | B12 | 0x795720 | — |
| block_13 | BlockNode | B13 | 0x795730 | — |
| block_14 | BlockNode | B14 | 0x79573c | — |
| block_15 | BlockNode | B15 | 0x79574c | — |
| block_16 | BlockNode | B16 | 0x795758 | — |
| block_17 | BlockNode | B17 | 0x795758 | — |
| block_18 | BlockNode | B18 | 0x795780 | — |
| block_19 | BlockNode | B19 | 0x795770 | — |
| block_20 | BlockNode | B20 | 0x79578c | — |
| block_21 | BlockNode | B21 | 0x795798 | — |
| block_22 | BlockNode | B22 | 0x7957b8 | — |
| block_23 | BlockNode | B23 | 0x7957cc | — |
| block_24 | BlockNode | B24 | 0x7957e4 | — |
| block_25 | BlockNode | B25 | 0x7957ec | — |
| block_26 | BlockNode | B26 | 0x795800 | — |
| block_27 | BlockNode | B27 | 0x795808 | — |
| block_28 | BlockNode | B28 | 0x79580c | — |
| block_29 | BlockNode | B29 | 0x795814 | — |
| block_30 | BlockNode | B30 | 0x79589c | — |
| block_31 | BlockNode | B31 | 0x79581c | — |
| block_32 | BlockNode | B32 | 0x795828 | — |
| block_33 | BlockNode | B33 | 0x795844 | — |
| block_34 | BlockNode | B34 | 0x795844 | — |
| block_35 | BlockNode | B35 | 0x795880 | — |
| block_36 | BlockNode | B36 | 0x79588c | — |
| block_37 | BlockNode | B37 | 0x7958a4 | — |
| block_38 | BlockNode | B38 | 0x7958a8 | — |
| block_39 | BlockNode | B39 | 0x7958b0 | — |
| block_40 | BlockNode | B40 | 0x7958b8 | — |
| block_41 | BlockNode | B41 | 0x795940 | — |
| block_42 | BlockNode | B42 | 0x7958c0 | — |
| block_43 | BlockNode | B43 | 0x7958cc | — |
| block_44 | BlockNode | B44 | 0x7958e8 | — |
| block_45 | BlockNode | B45 | 0x7958e8 | — |
| block_46 | BlockNode | B46 | 0x795924 | — |
| block_47 | BlockNode | B47 | 0x795930 | — |
| block_48 | BlockNode | B48 | 0x795948 | — |
| block_49 | BlockNode | B49 | 0x795950 | — |
| block_50 | BlockNode | B50 | 0x795958 | — |
| block_51 | BlockNode | B51 | 0x795964 | — |
| block_52 | BlockNode | B52 | 0x7959b0 | — |
| block_53 | BlockNode | B53 | 0x795970 | — |
| block_54 | BlockNode | B54 | 0x795974 | — |
| block_55 | BlockNode | B55 | 0x795980 | — |
| block_56 | BlockNode | B56 | 0x795988 | — |
| block_57 | BlockNode | B57 | 0x79599c | — |
| stmt_0 | StmtNode | assignment | 0x795628 | 0 |
| expr_1 | ExprNode | (ram, 0xdb2fa8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x79562c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79562c | 2 |
| expr_5 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79562c | 3 |
| expr_7 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x79562c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x79562c | 5 |
| expr_11 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x79562c | 6 |
| expr_13 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x79562c | 7 |
| expr_15 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79562c | 8 |
| expr_17 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79562c | 9 |
| expr_19 | ExprNode | (ram, 0xdb2fac, 4) (ram, 0xdb2fac, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79562c | 10 |
| expr_21 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x79562c | 11 |
| expr_23 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | call | 0x795630 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31a1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x795630 | 13 |
| expr_27 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x795630 | 14 |
| expr_29 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x795630 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x795630 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x26, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x795630 | 17 |
| expr_35 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x795630 | 18 |
| expr_37 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x795630 | 19 |
| expr_39 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x795630 | 20 |
| expr_41 | ExprNode | (ram, 0xdb2fac, 4) (ram, 0xdb2fac, 4), (const, 0x26, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x795630 | 21 |
| expr_43 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x26, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x795630 | 22 |
| expr_45 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x795638 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdb2e68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x795644 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x795644 | 25 |
| expr_51 | ExprNode | None (ram, 0x795680, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x795648 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x795648 | 27 |
| expr_55 | ExprNode | (unique, 0x1000013b, 8) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x795648 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x795648 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x795648 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x795648 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016b, 8), (const, 0x32, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79564c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1f1, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x795650 | 33 |
| expr_67 | ExprNode | None (ram, 0x79566c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x795654 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x795654 | 35 |
| expr_71 | ExprNode | (unique, 0x10000183, 8) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x795654 | 36 |
| expr_73 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x795654 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x795654 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001a3, 8), (const, 0x64, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x795654 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b3, 8), (const, 0x3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x795658 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f1, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x795658 | 41 |
| expr_83 | ExprNode | None (ram, 0x79566c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x795658 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x100009a1, 1), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x795658 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x100000f0, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x795658 | 44 |
| expr_89 | ExprNode | (unique, 0x100009a1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | load | 0x79565c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79565c | 46 |
| expr_93 | ExprNode | (unique, 0x100001cb, 8) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79565c | 47 |
| expr_95 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79565c | 48 |
| expr_97 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001db, 8), (const, 0x568, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79565c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8), (const, 0x3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x795660 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x100000f2, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x795660 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x795668 | 52 |
| expr_105 | ExprNode | None (ram, 0x795670, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x79566c | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x795670 | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x795670 | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 1) (register, 0x108, 1), (register, 0x40b8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x795680 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x795684 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x79568c | 58 |
| expr_117 | ExprNode | (unique, 0x10000883, 1) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x79568c | 59 |
| expr_119 | ExprNode | None (ram, 0x7956b8, 1), (unique, 0x10000883, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x79568c | 60 |
| expr_121 | ExprNode | (unique, 0x10000884, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x79568c | 61 |
| expr_123 | ExprNode | (unique, 0x10000888, 1) (register, 0x40b8, 1), (register, 0x40b8, 1) | — | — |
| stmt_124 | StmtNode | load | 0x795690 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x795690 | 63 |
| expr_127 | ExprNode | (unique, 0x10000203, 8) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x795690 | 64 |
| expr_129 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x795690 | 65 |
| expr_131 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x795690 | 66 |
| expr_133 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x795690 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000233, 8), (const, 0x32, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x795694 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000884, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x795698 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1f1, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x79569c | 70 |
| expr_141 | ExprNode | None (ram, 0x7956b8, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x7956a0 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7956a0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000024b, 8) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7956a0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7956a0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7956a0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x1000026b, 8), (const, 0x64, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7956a0 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027b, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7956a4 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f4, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7956a4 | 78 |
| expr_157 | ExprNode | None (ram, 0x7956b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7956a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x100009a2, 1), (const, 0x5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7956a4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x100000f3, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7956a4 | 81 |
| expr_163 | ExprNode | (unique, 0x100009a2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | load | 0x7956a8 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7956a8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000293, 8) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7956a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7956a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002a3, 8), (const, 0x568, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7956a8 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b3, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7956ac | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x100000f5, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7956ac | 88 |
| expr_177 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7956b4 | 89 |
| expr_179 | ExprNode | (unique, 0x100009a3, 1) (unique, 0x10000888, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7956b4 | 90 |
| expr_181 | ExprNode | (unique, 0x5a100, 1) (unique, 0x100009a3, 1) | — | — |
| stmt_182 | StmtNode | call | 0x7956b8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x31dce0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7956b8 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x7956b8 | 93 |
| expr_187 | ExprNode | (register, 0x40b8, 1) (unique, 0x10000888, 1), (unique, 0x10000888, 1), (uniq... | — | — |
| stmt_188 | StmtNode | assignment | 0x7956b8 | 94 |
| expr_189 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1), (const, 0x59, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7956b8 | 95 |
| expr_191 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x59, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7956b8 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7956b8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x59, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7956b8 | 98 |
| expr_197 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x59, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7956b8 | 99 |
| expr_199 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x59, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7956b8 | 100 |
| expr_201 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x59, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7956b8 | 101 |
| expr_203 | ExprNode | (ram, 0xdb2fac, 4) (ram, 0xdb2fac, 4), (const, 0x59, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7956b8 | 102 |
| expr_205 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x59, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7956b8 | 103 |
| expr_207 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x59, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7956d4 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7956e4 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (ram, 0x98dc0c, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x795700 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x13, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x79570c | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x13, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x79571c | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x79571c | 109 |
| expr_219 | ExprNode | None (ram, 0x795730, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x795720 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x795720 | 111 |
| expr_223 | ExprNode | (unique, 0x100002cb, 8) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x795720 | 112 |
| expr_225 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x795720 | 113 |
| expr_227 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x795720 | 114 |
| expr_229 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x795720 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002fb, 8), (const, 0x32, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x795724 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1e8, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x79572c | 117 |
| expr_235 | ExprNode | (unique, 0x100009a4, 1) (register, 0x40b8, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x79572c | 118 |
| expr_237 | ExprNode | (unique, 0x24900, 1) (unique, 0x100009a4, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x795730 | 119 |
| expr_239 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (unique, 0x24900, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x795738 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x795738 | 121 |
| expr_243 | ExprNode | None (ram, 0x79574c, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | load | 0x79573c | 122 |
| expr_245 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x79573c | 123 |
| expr_247 | ExprNode | (unique, 0x10000313, 8) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x79573c | 124 |
| expr_249 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x79573c | 125 |
| expr_251 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x79573c | 126 |
| expr_253 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x79573c | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000343, 8), (const, 0x32, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x795740 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1e8, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x795748 | 129 |
| expr_259 | ExprNode | (unique, 0x100009a5, 1) (register, 0x40b8, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x795748 | 130 |
| expr_261 | ExprNode | (unique, 0x24900, 1) (unique, 0x100009a5, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x79574c | 131 |
| expr_263 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (unique, 0x24900, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x795758 | 132 |
| expr_265 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x795758 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (unique, 0x1000010a, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x795758 | 134 |
| expr_269 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000094d, 4), (unique, 0x10000951, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x795758 | 135 |
| expr_271 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x1000010b, 1), (unique, 0x1000010c, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x795758 | 136 |
| expr_273 | ExprNode | (unique, 0x1000010b, 1) (register, 0x108, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x795758 | 137 |
| expr_275 | ExprNode | (unique, 0x1000010c, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x795758 | 138 |
| expr_277 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x10000111, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x795758 | 139 |
| expr_279 | ExprNode | (unique, 0x10000111, 1) (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x795758 | 140 |
| expr_281 | ExprNode | (unique, 0x1000094d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x795758 | 141 |
| expr_283 | ExprNode | (unique, 0x10000951, 4) (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x795760 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (ram, 0xcdc730, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x795768 | 143 |
| expr_287 | ExprNode | (unique, 0x100009a6, 1) (register, 0x40b8, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x795768 | 144 |
| expr_289 | ExprNode | (unique, 0x24900, 1) (unique, 0x100009a6, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x79576c | 145 |
| expr_291 | ExprNode | (unique, 0x30c00, 1) (unique, 0x24900, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x79576c | 146 |
| expr_293 | ExprNode | None (ram, 0x795780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x795778 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (const, 0x2630, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x79577c | 148 |
| expr_297 | ExprNode | None (ram, 0x79578c, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x795788 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (const, 0x26e4, 8) | — | — |
| stmt_300 | StmtNode | load | 0x79578c | 150 |
| expr_301 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x79578c | 151 |
| expr_303 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x79578c | 152 |
| expr_305 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x79578c | 153 |
| expr_307 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x79578c | 154 |
| expr_309 | ExprNode | (unique, 0x100009af, 8) (unique, 0x100009a7, 8), (register, 0x4050, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x79578c | 155 |
| expr_311 | ExprNode | (unique, 0x100009a7, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x79578c | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009af, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x795790 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x795794 | 158 |
| expr_317 | ExprNode | None (ram, 0x795808, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7957b4 | 159 |
| expr_319 | ExprNode | (unique, 0x2000, 1) (ram, 0xdb2fac, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7957b4 | 160 |
| expr_321 | ExprNode | None (ram, 0x795808, 1), (unique, 0x2000, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7957bc | 161 |
| expr_323 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x3a98, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7957c8 | 162 |
| expr_325 | ExprNode | (unique, 0x2200, 1) (register, 0x40b0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x7957c8 | 163 |
| expr_327 | ExprNode | None (ram, 0x795808, 1), (unique, 0x2200, 1) | — | — |
| stmt_328 | StmtNode | call | 0x7957d0 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7957d0 | 165 |
| expr_331 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1), (const, 0x13d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7957d0 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x13d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7957d0 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7957d0 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x13d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7957d0 | 169 |
| expr_339 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x13d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7957d0 | 170 |
| expr_341 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x13d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7957d0 | 171 |
| expr_343 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x13d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7957d0 | 172 |
| expr_345 | ExprNode | (ram, 0xdb2fac, 4) (unique, 0x23d00, 4), (const, 0x13d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7957d0 | 173 |
| expr_347 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x13d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7957d0 | 174 |
| expr_349 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x13d, 4) | — | — |
| stmt_350 | StmtNode | call | 0x7957d8 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (ram, 0x7959cc, 8), (unique, 0x100009b7, 8), (unique, 0... | — | — |
| stmt_352 | StmtNode | assignment | 0x7957d8 | 176 |
| expr_353 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1), (const, 0x140, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7957d8 | 177 |
| expr_355 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x140, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7957d8 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7957d8 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x140, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7957d8 | 180 |
| expr_361 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x140, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7957d8 | 181 |
| expr_363 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x140, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7957d8 | 182 |
| expr_365 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x140, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7957d8 | 183 |
| expr_367 | ExprNode | (ram, 0xdb2fac, 4) (ram, 0xdb2fac, 4), (const, 0x140, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7957d8 | 184 |
| expr_369 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x140, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7957d8 | 185 |
| expr_371 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x140, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7957d8 | 186 |
| expr_373 | ExprNode | (unique, 0x100009b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7957e0 | 187 |
| expr_375 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x7957e0 | 188 |
| expr_377 | ExprNode | None (ram, 0x7957f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7957e0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000097d, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7957e8 | 190 |
| expr_381 | ExprNode | (unique, 0x31400, 1) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x7957e8 | 191 |
| expr_383 | ExprNode | None (ram, 0x795804, 1), (unique, 0x31400, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7957f0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0xdb2e68, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7957f0 | 193 |
| expr_387 | ExprNode | (register, 0x4008, 8) (unique, 0x10000133, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x7957f4 | 194 |
| expr_389 | ExprNode | None (ram, 0x795800, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7957f4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000975, 8) (ram, 0xdb2e68, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7957f4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000098d, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | call | 0x795800 | 197 |
| expr_395 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100009bf, 8), (unique, 0x100009c7, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x795800 | 198 |
| expr_397 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x795800 | 199 |
| expr_399 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1), (const, 0x14f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x795800 | 200 |
| expr_401 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x14f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x795800 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x795800 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x14f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x795800 | 203 |
| expr_407 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x14f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x795800 | 204 |
| expr_409 | ExprNode | (unique, 0x10000985, 8) (unique, 0x10000975, 8), (unique, 0x1000097d, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x795800 | 205 |
| expr_411 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x14f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x795800 | 206 |
| expr_413 | ExprNode | (ram, 0xdb2e70, 8) (unique, 0x1000098d, 8), (ram, 0xdb2e70, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x795800 | 207 |
| expr_415 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x14f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x795800 | 208 |
| expr_417 | ExprNode | (ram, 0xdb2fac, 4) (ram, 0xdb2fac, 4), (const, 0x14f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x795800 | 209 |
| expr_419 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x14f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x795800 | 210 |
| expr_421 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x14f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x795800 | 211 |
| expr_423 | ExprNode | (ram, 0xdb2e68, 8) (unique, 0x10000985, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x795800 | 212 |
| expr_425 | ExprNode | (unique, 0x100009bf, 8) (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x795800 | 213 |
| expr_427 | ExprNode | (unique, 0x100009c7, 8) (register, 0x4008, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x795808 | 214 |
| expr_429 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x795808 | 215 |
| expr_431 | ExprNode | None (ram, 0x7958a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x795808 | 216 |
| expr_433 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1)... | — | — |
| stmt_434 | StmtNode | assignment | 0x795808 | 217 |
| expr_435 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_436 | StmtNode | assignment | 0x795808 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_438 | StmtNode | assignment | 0x795808 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)... | — | — |
| stmt_440 | StmtNode | assignment | 0x795808 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x795628 | (ram, 0xdb2fa8, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2fa8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x79562c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x79562c | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x24, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x24, 4) | inferred |
| 3 | 0x79562c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x24, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x24, 4) | inferred |
| 4 | 0x79562c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 5 | 0x79562c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x24, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x24, 4) | inferred |
| 6 | 0x79562c | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x24, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x24, 4) | inferred |
| 7 | 0x79562c | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x24, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x24, 4) | inferred |
| 8 | 0x79562c | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x24, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x24, 4) | inferred |
| 9 | 0x79562c | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x24, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x24, 4) | inferred |
| 10 | 0x79562c | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x24, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x24, 4) | inferred |
| 11 | 0x79562c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x24, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x24, 4) | inferred |
| 12 | 0x795630 | (register, 0x4000, 4) = (ram, 0x31a1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a1e0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x795630 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x26, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x26, 4) | inferred |
| 14 | 0x795630 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x26, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x26, 4) | inferred |
| 15 | 0x795630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 16 | 0x795630 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x26, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x26, 4) | inferred |
| 17 | 0x795630 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x26, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x26, 4) | inferred |
| 18 | 0x795630 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x26, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x26, 4) | inferred |
| 19 | 0x795630 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x26, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x26, 4) | inferred |
| 20 | 0x795630 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x26, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x26, 4) | inferred |
| 21 | 0x795630 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x26, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x26, 4) | inferred |
| 22 | 0x795630 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x26, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x26, 4) | inferred |
| 23 | 0x795638 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e68, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdb2e68, 8) | inferred |
| 24 | 0x795644 | (unique, 0x31600, 1) = int_equal((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 25 | 0x795644 | if ((unique, 0x31600, 1)) goto (ram, 0x795680, 1) |  | (ram, 0x795680, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x795648 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x795648 | (unique, 0x1000013b, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 28 | 0x795648 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x795648 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x795648 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x795648 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016b, 8), (const, 0x32, 8) | inferred |
| 32 | 0x79564c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1f1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1f1, 2) | inferred |
| 33 | 0x795650 | if ((register, 0x108, 1)) goto (ram, 0x79566c, 1) |  | (ram, 0x79566c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x795654 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x795654 | (unique, 0x10000183, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 36 | 0x795654 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 37 | 0x795654 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 38 | 0x795654 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x64, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001a3, 8), (const, 0x64, 8) | inferred |
| 39 | 0x795654 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b3, 8), (const, 0x3, 8) | inferred |
| 40 | 0x795658 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f1, 1), (const, 0x0, 1) | inferred |
| 41 | 0x795658 | if ((unique, 0x30c00, 1)) goto (ram, 0x79566c, 1) |  | (ram, 0x79566c, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x795658 | (unique, 0x100000f0, 1) = int_right((unique, 0x100009a1, 1), (const, 0x5, 4)) | (unique, 0x100000f0, 1) | (unique, 0x100009a1, 1), (const, 0x5, 4) | inferred |
| 43 | 0x795658 | (unique, 0x100000f1, 1) = int_and((unique, 0x100000f0, 1), (const, 0x1, 1)) | (unique, 0x100000f1, 1) | (unique, 0x100000f0, 1), (const, 0x1, 1) | inferred |
| 44 | 0x795658 | (unique, 0x100009a1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009a1, 1) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x79565c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x79565c | (unique, 0x100001cb, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79565c | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 48 | 0x79565c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x568, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001db, 8), (const, 0x568, 8) | inferred |
| 49 | 0x79565c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8), (const, 0x3, 8) | inferred |
| 50 | 0x795660 | (register, 0x108, 1) = int_equal((unique, 0x100000f2, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000f2, 1), (const, 0x0, 1) | inferred |
| 51 | 0x795660 | (unique, 0x100000f2, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x100000f2, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 52 | 0x795668 | branch((ram, 0x795670, 1)) |  | (ram, 0x795670, 1) | inferred |
| 53 | 0x79566c | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x795670 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 55 | 0x795670 | (register, 0x40b8, 1) = phi((register, 0x108, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x108, 1), (register, 0x40b8, 1) | inferred |
| 56 | 0x795680 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x795684 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x79568c | (unique, 0x10000883, 1) = int_notequal((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x10000883, 1) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 59 | 0x79568c | if ((unique, 0x10000883, 1)) goto (ram, 0x7956b8, 1) |  | (ram, 0x7956b8, 1), (unique, 0x10000883, 1) | inferred |
| 60 | 0x79568c | (unique, 0x10000884, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x10000884, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 61 | 0x79568c | (unique, 0x10000888, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1)) | (unique, 0x10000888, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1) | inferred |
| 62 | 0x795690 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x795690 | (unique, 0x10000203, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 64 | 0x795690 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 65 | 0x795690 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 66 | 0x795690 | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 67 | 0x795690 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000233, 8), (const, 0x32, 8) | inferred |
| 68 | 0x795694 | (unique, 0x22f00, 4) = (unique, 0x10000884, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000884, 4), (const, 0x1, 4) | exact |
| 69 | 0x795698 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1f1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1f1, 2) | inferred |
| 70 | 0x79569c | if ((register, 0x108, 1)) goto (ram, 0x7956b8, 1) |  | (ram, 0x7956b8, 1), (register, 0x108, 1) | inferred |
| 71 | 0x7956a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x7956a0 | (unique, 0x1000024b, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7956a0 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7956a0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7956a0 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x64, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000026b, 8), (const, 0x64, 8) | inferred |
| 76 | 0x7956a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027b, 8), (const, 0x3, 8) | inferred |
| 77 | 0x7956a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f4, 1), (const, 0x0, 1) | inferred |
| 78 | 0x7956a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7956b8, 1) |  | (ram, 0x7956b8, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x7956a4 | (unique, 0x100000f3, 1) = int_right((unique, 0x100009a2, 1), (const, 0x5, 4)) | (unique, 0x100000f3, 1) | (unique, 0x100009a2, 1), (const, 0x5, 4) | inferred |
| 80 | 0x7956a4 | (unique, 0x100000f4, 1) = int_and((unique, 0x100000f3, 1), (const, 0x1, 1)) | (unique, 0x100000f4, 1) | (unique, 0x100000f3, 1), (const, 0x1, 1) | inferred |
| 81 | 0x7956a4 | (unique, 0x100009a2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009a2, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x7956a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x7956a8 | (unique, 0x10000293, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7956a8 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7956a8 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x568, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002a3, 8), (const, 0x568, 8) | inferred |
| 86 | 0x7956a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b3, 8), (const, 0x3, 8) | inferred |
| 87 | 0x7956ac | (register, 0x108, 1) = int_equal((unique, 0x100000f5, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000f5, 1), (const, 0x0, 1) | inferred |
| 88 | 0x7956ac | (unique, 0x100000f5, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x100000f5, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 89 | 0x7956b4 | (unique, 0x100009a3, 1) = int_or((unique, 0x10000888, 1), (register, 0x108, 1)) | (unique, 0x100009a3, 1) | (unique, 0x10000888, 1), (register, 0x108, 1) | inferred |
| 90 | 0x7956b4 | (unique, 0x5a100, 1) = cast((unique, 0x100009a3, 1)) | (unique, 0x5a100, 1) | (unique, 0x100009a3, 1) | inferred |
| 91 | 0x7956b8 | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 92 | 0x7956b8 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x10000884, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (... | inferred |
| 93 | 0x7956b8 | (register, 0x40b8, 1) = phi((unique, 0x10000888, 1), (unique, 0x10000888, 1), (unique, 0x5a100, 1), (unique, 0x10000888, 1)) | (register, 0x40b8, 1) | (unique, 0x10000888, 1), (unique, 0x10000888, 1), (unique, 0x5a100,... | inferred |
| 94 | 0x7956b8 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x59, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x59, 4) | inferred |
| 95 | 0x7956b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x59, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x59, 4) | inferred |
| 96 | 0x7956b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 97 | 0x7956b8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x59, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x59, 4) | inferred |
| 98 | 0x7956b8 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x59, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x59, 4) | inferred |
| 99 | 0x7956b8 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x59, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x59, 4) | inferred |
| 100 | 0x7956b8 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x59, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x59, 4) | inferred |
| 101 | 0x7956b8 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x59, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x59, 4) | inferred |
| 102 | 0x7956b8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x59, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x59, 4) | inferred |
| 103 | 0x7956b8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x59, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x59, 4) | inferred |
| 104 | 0x7956d4 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 105 | 0x7956e4 | (register, 0x108, 1) = int_notequal((ram, 0x98dc0c, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x98dc0c, 1), (const, 0x0, 1) | inferred |
| 106 | 0x795700 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x13, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x13, 2) | inferred |
| 107 | 0x79570c | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x13, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x13, 2) | inferred |
| 108 | 0x79571c | (unique, 0x31600, 1) = int_notequal((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 109 | 0x79571c | if ((unique, 0x31600, 1)) goto (ram, 0x795730, 1) |  | (ram, 0x795730, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x795720 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x795720 | (unique, 0x100002cb, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 112 | 0x795720 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 113 | 0x795720 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 114 | 0x795720 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 115 | 0x795720 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002fb, 8), (const, 0x32, 8) | inferred |
| 116 | 0x795724 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1e8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e8, 2) | inferred |
| 117 | 0x79572c | (unique, 0x100009a4, 1) = int_and((register, 0x40b8, 1), (register, 0x108, 1)) | (unique, 0x100009a4, 1) | (register, 0x40b8, 1), (register, 0x108, 1) | inferred |
| 118 | 0x79572c | (unique, 0x24900, 1) = cast((unique, 0x100009a4, 1)) | (unique, 0x24900, 1) | (unique, 0x100009a4, 1) | inferred |
| 119 | 0x795730 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (unique, 0x24900, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (unique, 0x24900, 1) | inferred |
| 120 | 0x795738 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 121 | 0x795738 | if ((unique, 0x31600, 1)) goto (ram, 0x79574c, 1) |  | (ram, 0x79574c, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x79573c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x79573c | (unique, 0x10000313, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 124 | 0x79573c | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 125 | 0x79573c | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 126 | 0x79573c | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 127 | 0x79573c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000343, 8), (const, 0x32, 8) | inferred |
| 128 | 0x795740 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1e8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e8, 2) | inferred |
| 129 | 0x795748 | (unique, 0x100009a5, 1) = int_and((register, 0x40b8, 1), (register, 0x108, 1)) | (unique, 0x100009a5, 1) | (register, 0x40b8, 1), (register, 0x108, 1) | inferred |
| 130 | 0x795748 | (unique, 0x24900, 1) = cast((unique, 0x100009a5, 1)) | (unique, 0x24900, 1) | (unique, 0x100009a5, 1) | inferred |
| 131 | 0x79574c | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (unique, 0x24900, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (unique, 0x24900, 1) | inferred |
| 132 | 0x795758 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x795758 | if ((unique, 0x1000010a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000010a, 1) | inferred |
| 134 | 0x795758 | (unique, 0x3b200, 4) = phi((unique, 0x1000094d, 4), (unique, 0x10000951, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000094d, 4), (unique, 0x10000951, 4) | inferred |
| 135 | 0x795758 | (unique, 0x1000010a, 1) = bool_and((unique, 0x1000010b, 1), (unique, 0x1000010c, 1)) | (unique, 0x1000010a, 1) | (unique, 0x1000010b, 1), (unique, 0x1000010c, 1) | inferred |
| 136 | 0x795758 | (unique, 0x1000010b, 1) = bool_and((register, 0x108, 1), (unique, 0x1000010e, 1)) | (unique, 0x1000010b, 1) | (register, 0x108, 1), (unique, 0x1000010e, 1) | inferred |
| 137 | 0x795758 | (unique, 0x1000010c, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000010c, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 138 | 0x795758 | (unique, 0x1000010e, 1) = bool_and((unique, 0x10000111, 1), (register, 0x108, 1)) | (unique, 0x1000010e, 1) | (unique, 0x10000111, 1), (register, 0x108, 1) | inferred |
| 139 | 0x795758 | (unique, 0x10000111, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000111, 1) | (register, 0x4000, 1) | inferred |
| 140 | 0x795758 | (unique, 0x1000094d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000094d, 4) | (unique, 0x3b200, 4) | inferred |
| 141 | 0x795758 | (unique, 0x10000951, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000951, 4) | (register, 0x4000, 4) | inferred |
| 142 | 0x795760 | (register, 0x108, 1) = int_notequal((ram, 0xcdc730, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcdc730, 1), (const, 0x0, 1) | inferred |
| 143 | 0x795768 | (unique, 0x100009a6, 1) = int_and((register, 0x40b8, 1), (register, 0x108, 1)) | (unique, 0x100009a6, 1) | (register, 0x40b8, 1), (register, 0x108, 1) | inferred |
| 144 | 0x795768 | (unique, 0x24900, 1) = cast((unique, 0x100009a6, 1)) | (unique, 0x24900, 1) | (unique, 0x100009a6, 1) | inferred |
| 145 | 0x79576c | (unique, 0x30c00, 1) = int_equal((unique, 0x24900, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x24900, 1), (const, 0x0, 1) | inferred |
| 146 | 0x79576c | if ((unique, 0x30c00, 1)) goto (ram, 0x795780, 1) |  | (ram, 0x795780, 1), (unique, 0x30c00, 1) | inferred |
| 147 | 0x795778 | (register, 0x4050, 8) = copy((const, 0x2630, 8)) | (register, 0x4050, 8) | (const, 0x2630, 8) | inferred |
| 148 | 0x79577c | branch((ram, 0x79578c, 1)) |  | (ram, 0x79578c, 1) | inferred |
| 149 | 0x795788 | (register, 0x4050, 8) = copy((const, 0x26e4, 8)) | (register, 0x4050, 8) | (const, 0x26e4, 8) | inferred |
| 150 | 0x79578c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x79578c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 152 | 0x79578c | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 153 | 0x79578c | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 154 | 0x79578c | (unique, 0x100009af, 8) = (unique, 0x100009a7, 8) + (register, 0x4050, 8) | (unique, 0x100009af, 8) | (unique, 0x100009a7, 8), (register, 0x4050, 8) | exact |
| 155 | 0x79578c | (unique, 0x100009a7, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000035b, 8) | inferred |
| 156 | 0x79578c | (unique, 0xe300, 8) = cast((unique, 0x100009af, 8)) | (unique, 0xe300, 8) | (unique, 0x100009af, 8) | inferred |
| 157 | 0x795790 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 158 | 0x795794 | if ((register, 0x108, 1)) goto (ram, 0x795808, 1) |  | (ram, 0x795808, 1), (register, 0x108, 1) | inferred |
| 159 | 0x7957b4 | (unique, 0x2000, 1) = int_less((ram, 0xdb2fac, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (ram, 0xdb2fac, 4), (ram, 0xcdc558, 4) | inferred |
| 160 | 0x7957b4 | if ((unique, 0x2000, 1)) goto (ram, 0x795808, 1) |  | (ram, 0x795808, 1), (unique, 0x2000, 1) | inferred |
| 161 | 0x7957bc | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x3a98, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x3a98, 4) | exact |
| 162 | 0x7957c8 | (unique, 0x2200, 1) = int_sless((register, 0x40b0, 4), (unique, 0x3b200, 4)) | (unique, 0x2200, 1) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | inferred |
| 163 | 0x7957c8 | if ((unique, 0x2200, 1)) goto (ram, 0x795808, 1) |  | (ram, 0x795808, 1), (unique, 0x2200, 1) | inferred |
| 164 | 0x7957d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 165 | 0x7957d0 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x13d, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x13d, 4) | inferred |
| 166 | 0x7957d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13d, 4) | inferred |
| 167 | 0x7957d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 168 | 0x7957d0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x13d, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x13d, 4) | inferred |
| 169 | 0x7957d0 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x13d, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x13d, 4) | inferred |
| 170 | 0x7957d0 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x13d, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x13d, 4) | inferred |
| 171 | 0x7957d0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x13d, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x13d, 4) | inferred |
| 172 | 0x7957d0 | (ram, 0xdb2fac, 4) = indirect((unique, 0x23d00, 4), (const, 0x13d, 4)) | (ram, 0xdb2fac, 4) | (unique, 0x23d00, 4), (const, 0x13d, 4) | inferred |
| 173 | 0x7957d0 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x13d, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x13d, 4) | inferred |
| 174 | 0x7957d0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x13d, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x13d, 4) | inferred |
| 175 | 0x7957d8 | (register, 0x4000, 8) = (ram, 0x7959cc, 8)((unique, 0x100009b7, 8), (unique, 0x24900, 1)) | (register, 0x4000, 8) | (ram, 0x7959cc, 8), (unique, 0x100009b7, 8), (unique, 0x24900, 1) | inferred |
| 176 | 0x7957d8 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x140, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x140, 4) | inferred |
| 177 | 0x7957d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x140, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x140, 4) | inferred |
| 178 | 0x7957d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 179 | 0x7957d8 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x140, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x140, 4) | inferred |
| 180 | 0x7957d8 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x140, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x140, 4) | inferred |
| 181 | 0x7957d8 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x140, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x140, 4) | inferred |
| 182 | 0x7957d8 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x140, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x140, 4) | inferred |
| 183 | 0x7957d8 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x140, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x140, 4) | inferred |
| 184 | 0x7957d8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x140, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x140, 4) | inferred |
| 185 | 0x7957d8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x140, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x140, 4) | inferred |
| 186 | 0x7957d8 | (unique, 0x100009b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 187 | 0x7957e0 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7957e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7957f8, 1) |  | (ram, 0x7957f8, 1), (unique, 0x31600, 1) | inferred |
| 189 | 0x7957e0 | (unique, 0x1000097d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000097d, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x7957e8 | (unique, 0x31400, 1) = int_notequal((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7957e8 | if ((unique, 0x31400, 1)) goto (ram, 0x795804, 1) |  | (ram, 0x795804, 1), (unique, 0x31400, 1) | inferred |
| 192 | 0x7957f0 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xdb2e68, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xdb2e68, 8) | inferred |
| 193 | 0x7957f0 | (register, 0x4008, 8) = ptradd((unique, 0x10000133, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000133, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 194 | 0x7957f4 | branch((ram, 0x795800, 1)) |  | (ram, 0x795800, 1) | inferred |
| 195 | 0x7957f4 | (unique, 0x10000975, 8) = copy((ram, 0xdb2e68, 8)) | (unique, 0x10000975, 8) | (ram, 0xdb2e68, 8) | inferred |
| 196 | 0x7957f4 | (unique, 0x1000098d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000098d, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x795800 | (ram, 0x325aa0, 8)((unique, 0x100009bf, 8), (unique, 0x100009c7, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100009bf, 8), (unique, 0x100009c7, 8) | inferred |
| 198 | 0x795800 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 199 | 0x795800 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x14f, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x14f, 4) | inferred |
| 200 | 0x795800 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x14f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x14f, 4) | inferred |
| 201 | 0x795800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 202 | 0x795800 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x14f, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x14f, 4) | inferred |
| 203 | 0x795800 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x14f, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x14f, 4) | inferred |
| 204 | 0x795800 | (unique, 0x10000985, 8) = phi((unique, 0x10000975, 8), (unique, 0x1000097d, 8)) | (unique, 0x10000985, 8) | (unique, 0x10000975, 8), (unique, 0x1000097d, 8) | inferred |
| 205 | 0x795800 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x14f, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x14f, 4) | inferred |
| 206 | 0x795800 | (ram, 0xdb2e70, 8) = phi((unique, 0x1000098d, 8), (ram, 0xdb2e70, 8)) | (ram, 0xdb2e70, 8) | (unique, 0x1000098d, 8), (ram, 0xdb2e70, 8) | inferred |
| 207 | 0x795800 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x14f, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x14f, 4) | inferred |
| 208 | 0x795800 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x14f, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x14f, 4) | inferred |
| 209 | 0x795800 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x14f, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x14f, 4) | inferred |
| 210 | 0x795800 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x14f, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x14f, 4) | inferred |
| 211 | 0x795800 | (ram, 0xdb2e68, 8) = copy((unique, 0x10000985, 8)) | (ram, 0xdb2e68, 8) | (unique, 0x10000985, 8) | inferred |
| 212 | 0x795800 | (unique, 0x100009bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009bf, 8) | (register, 0x4000, 8) | inferred |
| 213 | 0x795800 | (unique, 0x100009c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009c7, 8) | (register, 0x4008, 8) | inferred |
| 214 | 0x795808 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 215 | 0x795808 | if ((unique, 0x31600, 1)) goto (ram, 0x7958a8, 1) |  | (ram, 0x7958a8, 1), (unique, 0x31600, 1) | inferred |
| 216 | 0x795808 | (ram, 0x98dc0c, 1) = phi((ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0... | inferred |
| 217 | 0x795808 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 218 | 0x795808 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 219 | 0x795808 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0... | inferred |
| 220 | 0x795808 | (ram, 0xdb2e68, 8) = phi((ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0... | inferred |
| 221 | 0x795808 | (ram, 0xdb2e70, 8) = phi((ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0... | inferred |
| 222 | 0x795808 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0... | inferred |
| 223 | 0x795808 | (ram, 0xdb2fac, 4) = phi((ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (unique, 0x23d00, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (unique, 0x23d00, 4), (ram,... | inferred |
| 224 | 0x795808 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 225 | 0x795808 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 226 | 0x79580c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x79580c | (unique, 0x10000373, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 228 | 0x79580c | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 229 | 0x79580c | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 230 | 0x79580c | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x64, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000393, 8), (const, 0x64, 8) | inferred |
| 231 | 0x79580c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a3, 8), (const, 0x3, 8) | inferred |
| 232 | 0x795810 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000fd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fd, 1), (const, 0x0, 1) | inferred |
| 233 | 0x795810 | if ((unique, 0x30c00, 1)) goto (ram, 0x79589c, 1) |  | (ram, 0x79589c, 1), (unique, 0x30c00, 1) | inferred |
| 234 | 0x795810 | (unique, 0x100000fc, 1) = int_right((unique, 0x100009cf, 1), (const, 0x5, 4)) | (unique, 0x100000fc, 1) | (unique, 0x100009cf, 1), (const, 0x5, 4) | inferred |
| 235 | 0x795810 | (unique, 0x100000fd, 1) = int_and((unique, 0x100000fc, 1), (const, 0x1, 1)) | (unique, 0x100000fd, 1) | (unique, 0x100000fc, 1), (const, 0x1, 1) | inferred |
| 236 | 0x795810 | (unique, 0x100009cf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009cf, 1) | (unique, 0x4a100, 1) | inferred |
| 237 | 0x795814 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x795814 | (unique, 0x100003bb, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 239 | 0x795814 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 240 | 0x795814 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x568, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003cb, 8), (const, 0x568, 8) | inferred |
| 241 | 0x795814 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003db, 8), (const, 0x3, 8) | inferred |
| 242 | 0x795818 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ff, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ff, 1), (const, 0x0, 1) | inferred |
| 243 | 0x795818 | if ((unique, 0x30c00, 1)) goto (ram, 0x79589c, 1) |  | (ram, 0x79589c, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x795818 | (unique, 0x100000fe, 1) = int_right((unique, 0x100009d0, 1), (const, 0x6, 4)) | (unique, 0x100000fe, 1) | (unique, 0x100009d0, 1), (const, 0x6, 4) | inferred |
| 245 | 0x795818 | (unique, 0x100000ff, 1) = int_and((unique, 0x100000fe, 1), (const, 0x1, 1)) | (unique, 0x100000ff, 1) | (unique, 0x100000fe, 1), (const, 0x1, 1) | inferred |
| 246 | 0x795818 | (unique, 0x100009d0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009d0, 1) | (unique, 0x4a100, 1) | inferred |
| 247 | 0x79581c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x79581c | (unique, 0x100003f3, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79581c | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 250 | 0x79581c | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x4c0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000403, 8), (const, 0x4c0, 8) | inferred |
| 251 | 0x79581c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000413, 8), (const, 0x2a, 8) | inferred |
| 252 | 0x795820 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2a, 1) | inferred |
| 253 | 0x795824 | if ((register, 0x108, 1)) goto (ram, 0x7958a8, 1) |  | (ram, 0x7958a8, 1), (register, 0x108, 1) | inferred |
| 254 | 0x79582c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 255 | 0x79582c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 256 | 0x79582c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 257 | 0x79582c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 258 | 0x79582c | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x175, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x175, 4) | inferred |
| 259 | 0x79582c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x175, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x175, 4) | inferred |
| 260 | 0x79582c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 261 | 0x79582c | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x175, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x175, 4) | inferred |
| 262 | 0x79582c | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x175, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x175, 4) | inferred |
| 263 | 0x79582c | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x175, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x175, 4) | inferred |
| 264 | 0x79582c | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x175, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x175, 4) | inferred |
| 265 | 0x79582c | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x175, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x175, 4) | inferred |
| 266 | 0x79582c | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x175, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x175, 4) | inferred |
| 267 | 0x79582c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x175, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x175, 4) | inferred |
| 268 | 0x795834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x795834 | (unique, 0x1000042b, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 270 | 0x795834 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 271 | 0x795834 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 272 | 0x795834 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 273 | 0x795834 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 274 | 0x795834 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046b, 8), (const, 0x18, 8) | inferred |
| 275 | 0x795838 | (unique, 0x10000483, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 276 | 0x795838 | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 277 | 0x795838 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 278 | 0x795838 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 279 | 0x795838 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 280 | 0x795838 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c3, 8), (const, 0x8, 8) | inferred |
| 281 | 0x79583c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 282 | 0x795840 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x795844 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x795844 | (unique, 0x3b500, 8) = phi((unique, 0x10000965, 8), (unique, 0x1000096d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000965, 8), (unique, 0x1000096d, 8) | inferred |
| 285 | 0x795844 | (unique, 0x10000965, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000965, 8) | (unique, 0x23700, 8) | inferred |
| 286 | 0x795844 | (unique, 0x1000096d, 8) = copy((unique, 0x100009d1, 8)) | (unique, 0x1000096d, 8) | (unique, 0x100009d1, 8) | inferred |
| 287 | 0x795844 | (unique, 0x100009d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009d1, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x795848 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008da, 8) | exact |
| 289 | 0x795848 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 290 | 0x795848 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 291 | 0x795848 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 292 | 0x795848 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 293 | 0x795848 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004fb, 8), (const, 0x4, 8) | inferred |
| 294 | 0x795848 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 295 | 0x795848 | (unique, 0x100008da, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x0, 8)) | (unique, 0x100008da, 8) | (unique, 0x100008b6, 8), (const, 0x0, 8) | inferred |
| 296 | 0x79584c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x79584c | (unique, 0x10000513, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 298 | 0x79584c | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 299 | 0x79584c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000523, 8), (const, 0x8, 8) | inferred |
| 300 | 0x795854 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 301 | 0x795858 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 302 | 0x79585c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x795860 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 304 | 0x795864 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 305 | 0x795864 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 306 | 0x79586c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 307 | 0x79586c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x795870 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 309 | 0x795874 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 310 | 0x79587c | (unique, 0x2b00, 1) = float_less((const, 0x432a0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x432a0000, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x79587c | if ((unique, 0x2b00, 1)) goto (ram, 0x7958a8, 1) |  | (ram, 0x7958a8, 1), (unique, 0x2b00, 1) | inferred |
| 312 | 0x795880 | (ram, 0x32e6a0, 8)((unique, 0x100009d9, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100009d9, 8) | inferred |
| 313 | 0x795880 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x1e1, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x1e1, 4) | inferred |
| 314 | 0x795880 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e1, 4) | inferred |
| 315 | 0x795880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 316 | 0x795880 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1e1, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1e1, 4) | inferred |
| 317 | 0x795880 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x1e1, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x1e1, 4) | inferred |
| 318 | 0x795880 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x1e1, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x1e1, 4) | inferred |
| 319 | 0x795880 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x1e1, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x1e1, 4) | inferred |
| 320 | 0x795880 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x1e1, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x1e1, 4) | inferred |
| 321 | 0x795880 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x1e1, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x1e1, 4) | inferred |
| 322 | 0x795880 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1e1, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1e1, 4) | inferred |
| 323 | 0x795880 | (unique, 0x100009d9, 8) = cast((ram, 0xdb2e68, 8)) | (unique, 0x100009d9, 8) | (ram, 0xdb2e68, 8) | inferred |
| 324 | 0x795888 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 325 | 0x795888 | if ((unique, 0x31600, 1)) goto (ram, 0x7958a4, 1) |  | (ram, 0x7958a4, 1), (unique, 0x31600, 1) | inferred |
| 326 | 0x79588c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000091a, 8) | exact |
| 327 | 0x79588c | (unique, 0x1000053b, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 328 | 0x79588c | (unique, 0x100008be, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 329 | 0x79588c | (unique, 0x100008e2, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (unique, 0x100008be, 8), (const, 0x0, 8) | inferred |
| 330 | 0x79588c | (unique, 0x100008fa, 8) = ptrsub((unique, 0x100008e2, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x100008e2, 8), (const, 0x0, 8) | inferred |
| 331 | 0x79588c | (unique, 0x1000090a, 8) = ptrsub((unique, 0x100008fa, 8), (const, 0x0, 8)) | (unique, 0x1000090a, 8) | (unique, 0x100008fa, 8), (const, 0x0, 8) | inferred |
| 332 | 0x79588c | (unique, 0x1000091a, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x0, 8)) | (unique, 0x1000091a, 8) | (unique, 0x1000090a, 8), (const, 0x0, 8) | inferred |
| 333 | 0x795890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x795890 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 335 | 0x795894 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 336 | 0x795894 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x1ec, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x1ec, 4) | inferred |
| 337 | 0x795894 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ec, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ec, 4) | inferred |
| 338 | 0x795894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ec, 4) | inferred |
| 339 | 0x795894 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x1ec, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x1ec, 4) | inferred |
| 340 | 0x795894 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x1ec, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x1ec, 4) | inferred |
| 341 | 0x795894 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x1ec, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x1ec, 4) | inferred |
| 342 | 0x795894 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x1ec, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x1ec, 4) | inferred |
| 343 | 0x795894 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x1ec, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x1ec, 4) | inferred |
| 344 | 0x795894 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x1ec, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x1ec, 4) | inferred |
| 345 | 0x795894 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1ec, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1ec, 4) | inferred |
| 346 | 0x795898 | branch((ram, 0x7958a4, 1)) |  | (ram, 0x7958a4, 1) | inferred |
| 347 | 0x7958a0 | *((unique, 0xbc00, 8)) = (const, 0x2a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1) | exact |
| 348 | 0x7958a0 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x304, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x304, 4) | inferred |
| 349 | 0x7958a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x304, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x304, 4) | inferred |
| 350 | 0x7958a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x304, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x304, 4) | inferred |
| 351 | 0x7958a0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x304, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x304, 4) | inferred |
| 352 | 0x7958a0 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x304, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x304, 4) | inferred |
| 353 | 0x7958a0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x304, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x304, 4) | inferred |
| 354 | 0x7958a0 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x304, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x304, 4) | inferred |
| 355 | 0x7958a0 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x304, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x304, 4) | inferred |
| 356 | 0x7958a0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x304, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x304, 4) | inferred |
| 357 | 0x7958a0 | (unique, 0x10000543, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7958a0 | (unique, 0x10000553, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7958a0 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x4c0, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000553, 8), (const, 0x4c0, 8) | inferred |
| 360 | 0x7958a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000563, 8), (const, 0x2a, 8) | inferred |
| 361 | 0x7958a4 | (ram, 0xdb2e68, 8) = copy((const, 0x0, 8)) | (ram, 0xdb2e68, 8) | (const, 0x0, 8) | inferred |
| 362 | 0x7958a4 | (ram, 0x98dc0c, 1) = phi((ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1) | inferred |
| 363 | 0x7958a4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 364 | 0x7958a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 365 | 0x7958a4 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 366 | 0x7958a4 | (ram, 0xdb2e70, 8) = phi((ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8) | inferred |
| 367 | 0x7958a4 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 368 | 0x7958a4 | (ram, 0xdb2fac, 4) = phi((ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4) | inferred |
| 369 | 0x7958a4 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 370 | 0x7958a4 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 371 | 0x7958a8 | (ram, 0x98dc0c, 1) = phi((ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0x98dc0c, 1), (ram, 0... | inferred |
| 372 | 0x7958a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 373 | 0x7958a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 374 | 0x7958a8 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0xcdc730, 1), (ram, 0... | inferred |
| 375 | 0x7958a8 | (ram, 0xdb2e68, 8) = phi((ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0... | inferred |
| 376 | 0x7958a8 | (ram, 0xdb2e70, 8) = phi((ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0... | inferred |
| 377 | 0x7958a8 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0... | inferred |
| 378 | 0x7958a8 | (ram, 0xdb2fac, 4) = phi((ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0xdb2fac, 4), (ram, 0... | inferred |
| 379 | 0x7958a8 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 380 | 0x7958a8 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 381 | 0x7958ac | (unique, 0x31600, 1) = int_equal((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7958ac | if ((unique, 0x31600, 1)) goto (ram, 0x795950, 1) |  | (ram, 0x795950, 1), (unique, 0x31600, 1) | inferred |
| 383 | 0x7958b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x7958b0 | (unique, 0x1000057b, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7958b0 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x1000057b, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7958b0 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 387 | 0x7958b0 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x64, 8)) | (unique, 0x100005ab, 8) | (unique, 0x1000059b, 8), (const, 0x64, 8) | inferred |
| 388 | 0x7958b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ab, 8), (const, 0x3, 8) | inferred |
| 389 | 0x7958b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000101, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000101, 1), (const, 0x0, 1) | inferred |
| 390 | 0x7958b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x795940, 1) |  | (ram, 0x795940, 1), (unique, 0x30c00, 1) | inferred |
| 391 | 0x7958b4 | (unique, 0x10000100, 1) = int_right((unique, 0x100009e1, 1), (const, 0x5, 4)) | (unique, 0x10000100, 1) | (unique, 0x100009e1, 1), (const, 0x5, 4) | inferred |
| 392 | 0x7958b4 | (unique, 0x10000101, 1) = int_and((unique, 0x10000100, 1), (const, 0x1, 1)) | (unique, 0x10000101, 1) | (unique, 0x10000100, 1), (const, 0x1, 1) | inferred |
| 393 | 0x7958b4 | (unique, 0x100009e1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009e1, 1) | (unique, 0x4a100, 1) | inferred |
| 394 | 0x7958b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 395 | 0x7958b8 | (unique, 0x100005c3, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7958b8 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7958b8 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x568, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005d3, 8), (const, 0x568, 8) | inferred |
| 398 | 0x7958b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e3, 8), (const, 0x3, 8) | inferred |
| 399 | 0x7958bc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000103, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000103, 1), (const, 0x0, 1) | inferred |
| 400 | 0x7958bc | if ((unique, 0x30c00, 1)) goto (ram, 0x795940, 1) |  | (ram, 0x795940, 1), (unique, 0x30c00, 1) | inferred |
| 401 | 0x7958bc | (unique, 0x10000102, 1) = int_right((unique, 0x100009e2, 1), (const, 0x6, 4)) | (unique, 0x10000102, 1) | (unique, 0x100009e2, 1), (const, 0x6, 4) | inferred |
| 402 | 0x7958bc | (unique, 0x10000103, 1) = int_and((unique, 0x10000102, 1), (const, 0x1, 1)) | (unique, 0x10000103, 1) | (unique, 0x10000102, 1), (const, 0x1, 1) | inferred |
| 403 | 0x7958bc | (unique, 0x100009e2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009e2, 1) | (unique, 0x4a100, 1) | inferred |
| 404 | 0x7958c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 405 | 0x7958c0 | (unique, 0x100005fb, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7958c0 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 407 | 0x7958c0 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x4c0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x1000060b, 8), (const, 0x4c0, 8) | inferred |
| 408 | 0x7958c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061b, 8), (const, 0x2a, 8) | inferred |
| 409 | 0x7958c4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2a, 1) | inferred |
| 410 | 0x7958c8 | if ((register, 0x108, 1)) goto (ram, 0x795950, 1) |  | (ram, 0x795950, 1), (register, 0x108, 1) | inferred |
| 411 | 0x7958d0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 412 | 0x7958d0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 413 | 0x7958d0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 414 | 0x7958d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 415 | 0x7958d0 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x216, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x216, 4) | inferred |
| 416 | 0x7958d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x216, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x216, 4) | inferred |
| 417 | 0x7958d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x216, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x216, 4) | inferred |
| 418 | 0x7958d0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x216, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x216, 4) | inferred |
| 419 | 0x7958d0 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x216, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x216, 4) | inferred |
| 420 | 0x7958d0 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x216, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x216, 4) | inferred |
| 421 | 0x7958d0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x216, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x216, 4) | inferred |
| 422 | 0x7958d0 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x216, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x216, 4) | inferred |
| 423 | 0x7958d0 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x216, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x216, 4) | inferred |
| 424 | 0x7958d0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x216, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x216, 4) | inferred |
| 425 | 0x7958d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x7958d8 | (unique, 0x10000633, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7958d8 | (unique, 0x10000643, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x10000633, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7958d8 | (unique, 0x10000653, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x10000643, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7958d8 | (unique, 0x10000663, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 430 | 0x7958d8 | (unique, 0x10000673, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x10000663, 8), (const, 0x0, 8) | inferred |
| 431 | 0x7958d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000673, 8), (const, 0x18, 8) | inferred |
| 432 | 0x7958dc | (unique, 0x1000068b, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7958dc | (unique, 0x1000069b, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 434 | 0x7958dc | (unique, 0x100006ab, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (unique, 0x1000069b, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7958dc | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100006ab, 8), (const, 0x0, 8) | inferred |
| 436 | 0x7958dc | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 437 | 0x7958dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006cb, 8), (const, 0x8, 8) | inferred |
| 438 | 0x7958e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 439 | 0x7958e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 440 | 0x7958e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 441 | 0x7958e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000955, 8), (unique, 0x1000095d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000955, 8), (unique, 0x1000095d, 8) | inferred |
| 442 | 0x7958e8 | (unique, 0x10000955, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000955, 8) | (unique, 0x23700, 8) | inferred |
| 443 | 0x7958e8 | (unique, 0x1000095d, 8) = copy((unique, 0x100009e3, 8)) | (unique, 0x1000095d, 8) | (unique, 0x100009e3, 8) | inferred |
| 444 | 0x7958e8 | (unique, 0x100009e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009e3, 8) | (unique, 0x23700, 8) | inferred |
| 445 | 0x7958ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008ea, 8) | exact |
| 446 | 0x7958ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 447 | 0x7958ec | (unique, 0x100006eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7958ec | (unique, 0x100006f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 449 | 0x7958ec | (unique, 0x10000703, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (unique, 0x100006f3, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7958ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000703, 8), (const, 0x4, 8) | inferred |
| 451 | 0x7958ec | (unique, 0x100008c6, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x100006eb, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7958ec | (unique, 0x100008ea, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (unique, 0x100008c6, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7958f0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 454 | 0x7958f0 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 455 | 0x7958f0 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x1000071b, 8), (const, 0x0, 8) | inferred |
| 456 | 0x7958f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072b, 8), (const, 0x8, 8) | inferred |
| 457 | 0x7958f8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 458 | 0x7958fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 459 | 0x795900 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 460 | 0x795904 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 461 | 0x795908 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 462 | 0x795908 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 463 | 0x795910 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 464 | 0x795910 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 465 | 0x795914 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 466 | 0x795918 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 467 | 0x795920 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x432a0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x432a0000, 4) | inferred |
| 468 | 0x795920 | if ((unique, 0x2b00, 1)) goto (ram, 0x795950, 1) |  | (ram, 0x795950, 1), (unique, 0x2b00, 1) | inferred |
| 469 | 0x795924 | (ram, 0x32e6a0, 8)((unique, 0x100009eb, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100009eb, 8) | inferred |
| 470 | 0x795924 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x282, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x282, 4) | inferred |
| 471 | 0x795924 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x282, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x282, 4) | inferred |
| 472 | 0x795924 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x282, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x282, 4) | inferred |
| 473 | 0x795924 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x282, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x282, 4) | inferred |
| 474 | 0x795924 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x282, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x282, 4) | inferred |
| 475 | 0x795924 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x282, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x282, 4) | inferred |
| 476 | 0x795924 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x282, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x282, 4) | inferred |
| 477 | 0x795924 | (ram, 0xdb2fac, 4) = indirect((ram, 0xdb2fac, 4), (const, 0x282, 4)) | (ram, 0xdb2fac, 4) | (ram, 0xdb2fac, 4), (const, 0x282, 4) | inferred |
| 478 | 0x795924 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x282, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x282, 4) | inferred |
| 479 | 0x795924 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x282, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x282, 4) | inferred |
| 480 | 0x795924 | (unique, 0x100009eb, 8) = cast((ram, 0xdb2e70, 8)) | (unique, 0x100009eb, 8) | (ram, 0xdb2e70, 8) | inferred |
| 481 | 0x79592c | (unique, 0x31600, 1) = int_notequal((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 482 | 0x79592c | if ((unique, 0x31600, 1)) goto (ram, 0x795948, 1) |  | (ram, 0x795948, 1), (unique, 0x31600, 1) | inferred |
| 483 | 0x795930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000922, 8) | exact |
| 484 | 0x795930 | (unique, 0x10000743, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 485 | 0x795930 | (unique, 0x100008ce, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x0, 8)) | (unique, 0x100008ce, 8) | (unique, 0x10000743, 8), (const, 0x0, 8) | inferred |
| 486 | 0x795930 | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x0, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100008ce, 8), (const, 0x0, 8) | inferred |
| 487 | 0x795930 | (unique, 0x10000902, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x0, 8)) | (unique, 0x10000902, 8) | (unique, 0x100008f2, 8), (const, 0x0, 8) | inferred |
| 488 | 0x795930 | (unique, 0x10000912, 8) = ptrsub((unique, 0x10000902, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0x10000902, 8), (const, 0x0, 8) | inferred |
| 489 | 0x795930 | (unique, 0x10000922, 8) = ptrsub((unique, 0x10000912, 8), (const, 0x0, 8)) | (unique, 0x10000922, 8) | (unique, 0x10000912, 8), (const, 0x0, 8) | inferred |
| 490 | 0x795934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x795934 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 492 | 0x795938 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 493 | 0x795938 | (ram, 0x98dc0c, 1) = indirect((ram, 0x98dc0c, 1), (const, 0x28d, 4)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1), (const, 0x28d, 4) | inferred |
| 494 | 0x795938 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x28d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x28d, 4) | inferred |
| 495 | 0x795938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28d, 4) | inferred |
| 496 | 0x795938 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x28d, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x28d, 4) | inferred |
| 497 | 0x795938 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x28d, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x28d, 4) | inferred |
| 498 | 0x795938 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x28d, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x28d, 4) | inferred |
| 499 | 0x795938 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x28d, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x28d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x795608\n0x795644"]
    BB1["Block 1\n0x795680\n0x79568c"]
    BB2["Block 2\n0x795648\n0x795650"]
    BB3["Block 3\n0x795654\n0x795658"]
    BB4["Block 4\n0x79566c\n0x79566c"]
    BB5["Block 5\n0x79565c\n0x795668"]
    BB6["Block 6\n0x795670\n0x795678"]
    BB7["Block 7\n0x79568c\n0x79568c"]
    BB8["Block 8\n0x795690\n0x79569c"]
    BB9["Block 9\n0x7956a0\n0x7956a4"]
    BB10["Block 10\n0x7956a8\n0x7956b4"]
    BB11["Block 11\n0x7956b8\n0x79571c"]
    BB12["Block 12\n0x795720\n0x79572c"]
    BB13["Block 13\n0x795730\n0x795738"]
    BB14["Block 14\n0x79573c\n0x795748"]
    BB15["Block 15\n0x79574c\n0x795758"]
    BB16["Block 16\n0x795758\n0x795758"]
    BB17["Block 17\n0x795758\n0x79576c"]
    BB18["Block 18\n0x795780\n0x795788"]
    BB19["Block 19\n0x795770\n0x79577c"]
    BB20["Block 20\n0x79578c\n0x795794"]
    BB21["Block 21\n0x795798\n0x7957b4"]
    BB22["Block 22\n0x7957b8\n0x7957c8"]
    BB23["Block 23\n0x7957cc\n0x7957e0"]
    BB24["Block 24\n0x7957e4\n0x7957e8"]
    BB25["Block 25\n0x7957ec\n0x7957f4"]
    BB26["Block 26\n0x795800\n0x795800"]
    BB27["Block 27\n0x795808\n0x795808"]
    BB28["Block 28\n0x79580c\n0x795810"]
    BB29["Block 29\n0x795814\n0x795818"]
    BB30["Block 30\n0x79589c\n0x7958a0"]
    BB31["Block 31\n0x79581c\n0x795824"]
    BB32["Block 32\n0x795828\n0x795844"]
    BB33["Block 33\n0x795844\n0x795844"]
    BB34["Block 34\n0x795844\n0x79587c"]
    BB35["Block 35\n0x795880\n0x795888"]
    BB36["Block 36\n0x79588c\n0x795898"]
    BB37["Block 37\n0x7958a4\n0x7958a4"]
    BB38["Block 38\n0x7958a8\n0x7958ac"]
    BB39["Block 39\n0x7958b0\n0x7958b4"]
    BB40["Block 40\n0x7958b8\n0x7958bc"]
    BB41["Block 41\n0x795940\n0x795944"]
    BB42["Block 42\n0x7958c0\n0x7958c8"]
    BB43["Block 43\n0x7958cc\n0x7958e8"]
    BB44["Block 44\n0x7958e8\n0x7958e8"]
    BB45["Block 45\n0x7958e8\n0x795920"]
    BB46["Block 46\n0x795924\n0x79592c"]
    BB47["Block 47\n0x795930\n0x79593c"]
    BB48["Block 48\n0x795948\n0x79594c"]
    BB49["Block 49\n0x795950\n0x795954"]
    BB50["Block 50\n0x795958\n0x795960"]
    BB51["Block 51\n0x795964\n0x795968"]
    BB52["Block 52\n0x7959b0\n0x7959c4"]
    BB53["Block 53\n0x795970\n0x795970"]
    BB54["Block 54\n0x795974\n0x79597c"]
    BB55["Block 55\n0x795980\n0x795984"]
    BB56["Block 56\n0x795988\n0x795998"]
    BB57["Block 57\n0x79599c\n0x7959ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB49
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB48
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB49
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x795608 | 0x795644 | 0 | 2 |
| 1 | 0x795680 | 0x79568c | 1 | 1 |
| 2 | 0x795648 | 0x795650 | 1 | 2 |
| 3 | 0x795654 | 0x795658 | 1 | 2 |
| 4 | 0x79566c | 0x79566c | 2 | 1 |
| 5 | 0x79565c | 0x795668 | 1 | 1 |
| 6 | 0x795670 | 0x795678 | 2 | 1 |
| 7 | 0x79568c | 0x79568c | 2 | 2 |
| 8 | 0x795690 | 0x79569c | 1 | 2 |
| 9 | 0x7956a0 | 0x7956a4 | 1 | 2 |
| 10 | 0x7956a8 | 0x7956b4 | 1 | 1 |
| 11 | 0x7956b8 | 0x79571c | 4 | 2 |
| 12 | 0x795720 | 0x79572c | 1 | 1 |
| 13 | 0x795730 | 0x795738 | 2 | 2 |
| 14 | 0x79573c | 0x795748 | 1 | 1 |
| 15 | 0x79574c | 0x795758 | 2 | 2 |
| 16 | 0x795758 | 0x795758 | 1 | 1 |
| 17 | 0x795758 | 0x79576c | 2 | 2 |
| 18 | 0x795780 | 0x795788 | 1 | 1 |
| 19 | 0x795770 | 0x79577c | 1 | 1 |
| 20 | 0x79578c | 0x795794 | 2 | 2 |
| 21 | 0x795798 | 0x7957b4 | 1 | 2 |
| 22 | 0x7957b8 | 0x7957c8 | 1 | 2 |
| 23 | 0x7957cc | 0x7957e0 | 1 | 2 |
| 24 | 0x7957e4 | 0x7957e8 | 1 | 2 |
| 25 | 0x7957ec | 0x7957f4 | 1 | 1 |
| 26 | 0x795800 | 0x795800 | 2 | 1 |
| 27 | 0x795808 | 0x795808 | 5 | 2 |
| 28 | 0x79580c | 0x795810 | 1 | 2 |
| 29 | 0x795814 | 0x795818 | 1 | 2 |
| 30 | 0x79589c | 0x7958a0 | 2 | 1 |
| 31 | 0x79581c | 0x795824 | 1 | 2 |
| 32 | 0x795828 | 0x795844 | 1 | 2 |
| 33 | 0x795844 | 0x795844 | 1 | 1 |
| 34 | 0x795844 | 0x79587c | 2 | 2 |
| 35 | 0x795880 | 0x795888 | 1 | 2 |
| 36 | 0x79588c | 0x795898 | 1 | 1 |
| 37 | 0x7958a4 | 0x7958a4 | 3 | 1 |
| 38 | 0x7958a8 | 0x7958ac | 4 | 2 |
| 39 | 0x7958b0 | 0x7958b4 | 1 | 2 |
| 40 | 0x7958b8 | 0x7958bc | 1 | 2 |
| 41 | 0x795940 | 0x795944 | 2 | 1 |
| 42 | 0x7958c0 | 0x7958c8 | 1 | 2 |
| 43 | 0x7958cc | 0x7958e8 | 1 | 2 |
| 44 | 0x7958e8 | 0x7958e8 | 1 | 1 |
| 45 | 0x7958e8 | 0x795920 | 2 | 2 |
| 46 | 0x795924 | 0x79592c | 1 | 2 |
| 47 | 0x795930 | 0x79593c | 1 | 1 |
| 48 | 0x795948 | 0x79594c | 3 | 1 |
| 49 | 0x795950 | 0x795954 | 4 | 2 |
| 50 | 0x795958 | 0x795960 | 1 | 2 |
| 51 | 0x795964 | 0x795968 | 1 | 2 |
| 52 | 0x7959b0 | 0x7959c4 | 1 | 1 |
| 53 | 0x795970 | 0x795970 | 4 | 2 |
| 54 | 0x795974 | 0x79597c | 1 | 2 |
| 55 | 0x795980 | 0x795984 | 1 | 2 |
| 56 | 0x795988 | 0x795998 | 1 | 1 |
| 57 | 0x79599c | 0x7959ac | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x795608\n0x795647"]
    BB1["Block 1\n0x795648\n0x795653"]
    BB2["Block 2\n0x795654\n0x79565b"]
    BB3["Block 3\n0x79565c\n0x79566b"]
    BB4["Block 4\n0x79566c\n0x79566f"]
    BB5["Block 5\n0x795670\n0x79567b"]
    BB6["Block 6\n0x79567c\n0x79567f"]
    BB7["Block 7\n0x795680\n0x79568f"]
    BB8["Block 8\n0x795690\n0x79569f"]
    BB9["Block 9\n0x7956a0\n0x7956a7"]
    BB10["Block 10\n0x7956a8\n0x7956b7"]
    BB11["Block 11\n0x7956b8\n0x79571f"]
    BB12["Block 12\n0x795720\n0x79572f"]
    BB13["Block 13\n0x795730\n0x79573b"]
    BB14["Block 14\n0x79573c\n0x79574b"]
    BB15["Block 15\n0x79574c\n0x79576f"]
    BB16["Block 16\n0x795770\n0x79577f"]
    BB17["Block 17\n0x795780\n0x79578b"]
    BB18["Block 18\n0x79578c\n0x795797"]
    BB19["Block 19\n0x795798\n0x7957b7"]
    BB20["Block 20\n0x7957b8\n0x7957cb"]
    BB21["Block 21\n0x7957cc\n0x7957e3"]
    BB22["Block 22\n0x7957e4\n0x7957eb"]
    BB23["Block 23\n0x7957ec\n0x7957f7"]
    BB24["Block 24\n0x7957f8\n0x7957ff"]
    BB25["Block 25\n0x795800\n0x795803"]
    BB26["Block 26\n0x795804\n0x795807"]
    BB27["Block 27\n0x795808\n0x79580b"]
    BB28["Block 28\n0x79580c\n0x795813"]
    BB29["Block 29\n0x795814\n0x79581b"]
    BB30["Block 30\n0x79581c\n0x795827"]
    BB31["Block 31\n0x795828\n0x79587f"]
    BB32["Block 32\n0x795880\n0x79588b"]
    BB33["Block 33\n0x79588c\n0x79589b"]
    BB34["Block 34\n0x79589c\n0x7958a3"]
    BB35["Block 35\n0x7958a4\n0x7958a7"]
    BB36["Block 36\n0x7958a8\n0x7958af"]
    BB37["Block 37\n0x7958b0\n0x7958b7"]
    BB38["Block 38\n0x7958b8\n0x7958bf"]
    BB39["Block 39\n0x7958c0\n0x7958cb"]
    BB40["Block 40\n0x7958cc\n0x795923"]
    BB41["Block 41\n0x795924\n0x79592f"]
    BB42["Block 42\n0x795930\n0x79593f"]
    BB43["Block 43\n0x795940\n0x795947"]
    BB44["Block 44\n0x795948\n0x79594f"]
    BB45["Block 45\n0x795950\n0x795957"]
    BB46["Block 46\n0x795958\n0x795963"]
    BB47["Block 47\n0x795964\n0x79596b"]
    BB48["Block 48\n0x79596c\n0x79596f"]
    BB49["Block 49\n0x795970\n0x795973"]
    BB50["Block 50\n0x795974\n0x79597f"]
    BB51["Block 51\n0x795980\n0x795987"]
    BB52["Block 52\n0x795988\n0x79599b"]
    BB53["Block 53\n0x79599c\n0x7959af"]
    BB54["Block 54\n0x7959b0\n0x7959c7"]
    BB55["Block 55\n0x7959c8\n0x7959cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB54 -->|"CONDITIONAL JUMP"| BB50
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x795608 | 0x795647 | 16 |
| 1 | 0x795648 | 0x795653 | 3 |
| 2 | 0x795654 | 0x79565b | 2 |
| 3 | 0x79565c | 0x79566b | 4 |
| 4 | 0x79566c | 0x79566f | 1 |
| 5 | 0x795670 | 0x79567b | 3 |
| 6 | 0x79567c | 0x79567f | 1 |
| 7 | 0x795680 | 0x79568f | 4 |
| 8 | 0x795690 | 0x79569f | 4 |
| 9 | 0x7956a0 | 0x7956a7 | 2 |
| 10 | 0x7956a8 | 0x7956b7 | 4 |
| 11 | 0x7956b8 | 0x79571f | 26 |
| 12 | 0x795720 | 0x79572f | 4 |
| 13 | 0x795730 | 0x79573b | 3 |
| 14 | 0x79573c | 0x79574b | 4 |
| 15 | 0x79574c | 0x79576f | 9 |
| 16 | 0x795770 | 0x79577f | 4 |
| 17 | 0x795780 | 0x79578b | 3 |
| 18 | 0x79578c | 0x795797 | 3 |
| 19 | 0x795798 | 0x7957b7 | 8 |
| 20 | 0x7957b8 | 0x7957cb | 5 |
| 21 | 0x7957cc | 0x7957e3 | 6 |
| 22 | 0x7957e4 | 0x7957eb | 2 |
| 23 | 0x7957ec | 0x7957f7 | 3 |
| 24 | 0x7957f8 | 0x7957ff | 2 |
| 25 | 0x795800 | 0x795803 | 1 |
| 26 | 0x795804 | 0x795807 | 1 |
| 27 | 0x795808 | 0x79580b | 1 |
| 28 | 0x79580c | 0x795813 | 2 |
| 29 | 0x795814 | 0x79581b | 2 |
| 30 | 0x79581c | 0x795827 | 3 |
| 31 | 0x795828 | 0x79587f | 22 |
| 32 | 0x795880 | 0x79588b | 3 |
| 33 | 0x79588c | 0x79589b | 4 |
| 34 | 0x79589c | 0x7958a3 | 2 |
| 35 | 0x7958a4 | 0x7958a7 | 1 |
| 36 | 0x7958a8 | 0x7958af | 2 |
| 37 | 0x7958b0 | 0x7958b7 | 2 |
| 38 | 0x7958b8 | 0x7958bf | 2 |
| 39 | 0x7958c0 | 0x7958cb | 3 |
| 40 | 0x7958cc | 0x795923 | 22 |
| 41 | 0x795924 | 0x79592f | 3 |
| 42 | 0x795930 | 0x79593f | 4 |
| 43 | 0x795940 | 0x795947 | 2 |
| 44 | 0x795948 | 0x79594f | 2 |
| 45 | 0x795950 | 0x795957 | 2 |
| 46 | 0x795958 | 0x795963 | 3 |
| 47 | 0x795964 | 0x79596b | 2 |
| 48 | 0x79596c | 0x79596f | 1 |
| 49 | 0x795970 | 0x795973 | 1 |
| 50 | 0x795974 | 0x79597f | 3 |
| 51 | 0x795980 | 0x795987 | 2 |
| 52 | 0x795988 | 0x79599b | 5 |
| 53 | 0x79599c | 0x7959af | 5 |
| 54 | 0x7959b0 | 0x7959c7 | 6 |
| 55 | 0x7959c8 | 0x7959cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 20 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 29 | 31 |
| 31 | 32 |
| 34 | 35 |
| 35 | 36 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 40 | 42 |
| 42 | 43 |
| 45 | 46 |
| 46 | 47 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 49 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 53 | 57 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31a1e0, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x7959cc, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateHelis["UpdateHelis"]
    UpdateHelis_caller["UpdateHelis"]
    UpdateHelis_caller --> UpdateHelis
    FindPlayerWanted_callee["FindPlayerWanted"]
    UpdateHelis -->|"call"| FindPlayerWanted_callee
    NumOfHelisRequired_callee["NumOfHelisRequired"]
    UpdateHelis -->|"call"| NumOfHelisRequired_callee
    PlayerNoRain_callee["PlayerNoRain"]
    UpdateHelis -->|"call"| PlayerNoRain_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateHelis -->|"call"| FindPlayerPed_callee
    GenerateHeli_callee["GenerateHeli"]
    UpdateHelis -->|"call"| GenerateHeli_callee
    RegisterReference_callee["RegisterReference"]
    UpdateHelis -->|"call"| RegisterReference_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    UpdateHelis -->|"call"| FindPlayerCoors_callee
    Remove_callee["Remove"]
    UpdateHelis -->|"call"| Remove_callee
    None_callee[""]
    UpdateHelis --->|"indirect"| None_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    UpdateHelis -->|"call"| FindPlayerCoors_callee
    Remove_callee["Remove"]
    UpdateHelis -->|"call"| Remove_callee
    None_callee[""]
    UpdateHelis --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateHelis` | `CHeli` | `0x31a580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x79562c` | No | Yes | FindPlayerWanted |
| `NumOfHelisRequired` | `CWanted` | `0x31a1e0` | `0x795630` | No | Yes | NumOfHelisRequired |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x7956b8` | No | Yes | PlayerNoRain |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7957d0` | No | Yes | FindPlayerPed |
| `GenerateHeli` | `CHeli` | `0x7959cc` | `0x7957d8` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x795800` | No | Yes | RegisterReference |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x79582c` | No | Yes | FindPlayerCoors |
| `Remove` | `CWorld` | `0x32e6a0` | `0x795880` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x795894` | Yes | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7958d0` | No | Yes | FindPlayerCoors |
| `Remove` | `CWorld` | `0x32e6a0` | `0x795924` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x795938` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e370` | — | — | DATA | No | Yes |
| `0x31a58c` | CHeli::UpdateHelis | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x8852f8` | — | — | INDIRECTION | No | Yes |
| `0x905310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHeli::UpdateHelis | CHeli | WRITE | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
