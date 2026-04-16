# Function: `Update`

> **Qualified Name:** `CWanted::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604f00` |
| **Signature** | `void Update(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 279 |
| **Body Range** | `0x604f00` .. `0x60535b` |

## Function Metadata

**Comment:**

Wanted.cpp:116
DWARF DIE: abef30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604f00
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void Update(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetNewRecordStat @ 0x320d20 | CStats
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: WorkOutPolicePresence @ 0x60535c | CWanted
 * CALLEE: UpdateWantedLevel @ 0x60556c | CWanted
 * CALLEE: SetPlayerWantedLevelForForbiddenTerritories @ 0x31f3c0 | CGameLogic
 * CALLEE: ReportCrimeNow @ 0x605bf8 | CWanted
 * TYPE: CCopPed * | CCopPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: CWanted * | CWanted
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: eCrimeType | eCrimeType
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:116
   DWARF DIE: abef30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWanted * this) */

void __thiscall CWanted::Update(CWanted *this)

{
  uint uVar1;
  eCrimeType CrimeType;
  ushort uVar2;
  bool bVar3;
  ulong uVar4;
  bool bVar5;
  Bool8 BVar6;
  Int32 IVar7;
  CVehicle *pCVar8;
  uint32 uVar9;
  CCopPed *pCVar10;
  uint8 uVar11;
  uint32 uVar12;
  CCopPed *pCVar13;
  uint8 uVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  float fVar18;
  CVector Coors;
  
  if ((int)this->m_WantedLevel < 5) {
    if (this->m_bTimeCounting != '\0') {
      fVar18 = (float)NEON_ucvtf(this->current_chase_time);
      CStats::SetNewRecordStat(0x33,fVar18);
      fVar18 = (float)NEON_ucvtf(this->current_chase_time);
      CStats::SetStatValue(0x34,fVar18);
      this->m_bTimeCounting = '\0';
    }
  }
  else {
    if (this->m_bTimeCounting == '\0') {
      this->current_chase_time = 0;
      uVar12 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_bTimeCounting = '\x01';
      this->current_chase_time_counter = uVar12;
      uVar9 = uVar12;
    }
    else {
      uVar12 = this->current_chase_time_counter;
      uVar9 = CTimer::m_snTimeInMilliseconds;
    }
    if (1000 < uVar9 - uVar12) {
      this->current_chase_time = this->current_chase_time + 1;
      this->current_chase_time_counter = uVar9;
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar12 = CTimer::m_snTimeInMilliseconds;
  if (this->m_TimeOfParole + 20000 < CTimer::m_snTimeInMilliseconds) {
    this->m_nWantedLevelBeforeParole = 0;
    this->m_WantedLevelBeforeParole = WANTED_CLEAN;
  }
  if (uVar12 - this->m_LastTimeWantedDecreased < 0x3e9) goto LAB_006052bc;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: uint8 nTotal@[???]
                       Unresolved local var: uint8 bEmptySlot@[???]
                       Unresolved local var: uint8 bHoleInList@[???]
                       Unresolved local var: bool bInCountrySide@[???]
                       Unresolved local var: uint8 i@[???] */
  uVar2 = CWeather::WeatherRegion | 4;
  if (((int)this->m_WantedLevel < 2) || ((uVar2 == 4 && (CGame::currArea == AREA_MAIN_MAP)))) {
    pCVar8 = FindPlayerVehicle(-1,false);
    if (pCVar8 != (CVehicle *)0x0) {
      pCVar8 = FindPlayerVehicle(-1,false);
      BVar6 = CVehicle::IsLawEnforcementVehicle(pCVar8);
      if (((BVar6 != '\0') || (pCVar8 = FindPlayerVehicle(-1,false), pCVar8->m_vehicleType == 4)) ||
         (pCVar8 = FindPlayerVehicle(-1,false), pCVar8->m_vehicleType == 3)) goto LAB_00605070;
    }
    Coors = FindPlayerCoors(-1);
    IVar7 = WorkOutPolicePresence(Coors,18.0);
    if (IVar7 == 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar15 = 1;
      if (uVar2 == 4) {
        iVar15 = 2;
      }
      uVar1 = this->m_nWantedLevel - iVar15;
      this->m_LastTimeWantedDecreased = CTimer::m_snTimeInMilliseconds;
      this->m_nWantedLevel = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
      UpdateWantedLevel(this);
      CGameLogic::SetPlayerWantedLevelForForbiddenTerritories(true);
    }
  }
  else {
LAB_00605070:
    this->m_LastTimeWantedDecreased = CTimer::m_snTimeInMilliseconds;
  }
  lVar17 = 0;
  do {
                    /* Begin: inline void UpdateCrimesQ(CWanted * this) */
    CrimeType = *(eCrimeType *)((long)&this->CrimesBeingQd[0].CrimeType + lVar17);
    if (CrimeType != CRIME_NONE) {
      iVar15 = *(int *)((long)&this->CrimesBeingQd[0].TimeOfQing + lVar17);
      if ((iVar15 + 500U < CTimer::m_snTimeInMilliseconds) &&
         ((&this->CrimesBeingQd[0].bAlreadyReported)[lVar17] == false)) {
        ReportCrimeNow(this,CrimeType,
                       (CVector *)((long)&this->CrimesBeingQd[0].Coors.super_RwV3d.x + lVar17),
                       (&this->CrimesBeingQd[0].bPoliceDontReallyCare)[lVar17]);
        (&this->CrimesBeingQd[0].bAlreadyReported)[lVar17] = true;
        iVar15 = *(int *)((long)&this->CrimesBeingQd[0].TimeOfQing + lVar17);
      }
      if (iVar15 + 10000U < CTimer::m_snTimeInMilliseconds) {
        *(undefined4 *)((long)&this->CrimesBeingQd[0].CrimeType + lVar17) = 0;
      }
    }
    lVar17 = lVar17 + 0x28;
  } while (lVar17 != 0x280);
  pCVar10 = this->m_pCopsInPursuit[0];
  pCVar13 = this->m_pCopsInPursuit[1];
  bVar3 = true;
  bVar5 = pCVar10 == (CCopPed *)0x0;
  uVar14 = '\x01';
  if (!bVar5) {
    uVar14 = '\x02';
  }
  uVar11 = !bVar5;
  if (pCVar13 != (CCopPed *)0x0) {
    uVar11 = uVar14;
  }
  if (this->m_pCopsInPursuit[2] == (CCopPed *)0x0) {
    bVar5 = bVar5 && pCVar13 != (CCopPed *)0x0;
    if (this->m_pCopsInPursuit[3] == (CCopPed *)0x0) goto LAB_00605310;
LAB_0060518c:
    uVar11 = uVar11 + '\x01';
    bVar5 = (bool)(bVar5 | bVar3);
    if (this->m_pCopsInPursuit[4] != (CCopPed *)0x0) goto LAB_006051a4;
LAB_0060531c:
    bVar3 = true;
    if (this->m_pCopsInPursuit[5] == (CCopPed *)0x0) goto LAB_00605328;
LAB_006051bc:
    uVar11 = uVar11 + '\x01';
    bVar5 = (bool)(bVar5 | bVar3);
    if (this->m_pCopsInPursuit[6] != (CCopPed *)0x0) goto LAB_006051d4;
LAB_00605334:
    bVar3 = true;
    if (this->m_pCopsInPursuit[7] == (CCopPed *)0x0) goto LAB_00605340;
LAB_006051ec:
    uVar11 = uVar11 + '\x01';
    bVar5 = (bool)(bVar5 | bVar3);
    if (this->m_pCopsInPursuit[8] != (CCopPed *)0x0) goto LAB_00605204;
LAB_0060534c:
    bVar3 = true;
    pCVar13 = this->m_pCopsInPursuit[9];
  }
  else {
    bVar3 = pCVar13 == (CCopPed *)0x0 || pCVar10 == (CCopPed *)0x0;
    uVar11 = uVar11 + '\x01';
    bVar5 = bVar3;
    if (this->m_pCopsInPursuit[3] != (CCopPed *)0x0) goto LAB_0060518c;
LAB_00605310:
    bVar3 = true;
    if (this->m_pCopsInPursuit[4] == (CCopPed *)0x0) goto LAB_0060531c;
LAB_006051a4:
    uVar11 = uVar11 + '\x01';
    bVar5 = (bool)(bVar5 | bVar3);
    if (this->m_pCopsInPursuit[5] != (CCopPed *)0x0) goto LAB_006051bc;
LAB_00605328:
    bVar3 = true;
    if (this->m_pCopsInPursuit[6] == (CCopPed *)0x0) goto LAB_00605334;
LAB_006051d4:
    uVar11 = uVar11 + '\x01';
    bVar5 = (bool)(bVar5 | bVar3);
    if (this->m_pCopsInPursuit[7] != (CCopPed *)0x0) goto LAB_006051ec;
LAB_00605340:
    bVar3 = true;
    if (this->m_pCopsInPursuit[8] == (CCopPed *)0x0) goto LAB_0060534c;
LAB_00605204:
    uVar11 = uVar11 + '\x01';
    bVar5 = (bool)(bVar5 | bVar3);
    pCVar13 = this->m_pCopsInPursuit[9];
  }
  if (pCVar13 != (CCopPed *)0x0) {
    uVar11 = uVar11 + '\x01';
    bVar5 = (bool)(bVar5 | bVar3);
  }
  if (uVar11 != this->m_nCopsInPursuit) {
    this->m_nCopsInPursuit = uVar11;
  }
  if (bVar5) {
    bVar3 = true;
    uVar4 = 0;
    do {
      if (pCVar10 == (CCopPed *)0x0) {
        uVar16 = uVar4 & 0xffffffff;
        do {
          uVar1 = (uint)uVar16 & 0xff;
          if (this->m_pCopsInPursuit[uVar1] != (CCopPed *)0x0) {
                    /* Begin: lexical_block_3_6 - Disjoint
                       Unresolved local var: uint8 j@[???] */
            bVar3 = false;
            this->m_pCopsInPursuit[uVar4] = this->m_pCopsInPursuit[uVar1];
            this->m_pCopsInPursuit[uVar1] = (CCopPed *)0x0;
            goto LAB_00605274;
          }
          uVar1 = (uint)uVar16 + 1;
          uVar16 = (ulong)uVar1;
        } while ((uVar1 & 0xff) < 10);
        if (bVar3) break;
        bVar3 = false;
      }
LAB_00605274:
      if (9 < uVar4 + 1) break;
      pCVar10 = this->m_pCopsInPursuit[uVar4 + 1];
      uVar4 = uVar4 + 1;
    } while( true );
  }
LAB_006052bc:
                    /* Begin: inline bool PoliceBackOff(CWanted * this) */
  if (this->m_bStoredPoliceBackOff != ((this->field_0x1e & 7) != 0)) {
    UpdateWantedLevel(this);
                    /* Begin: inline bool PoliceBackOff(CWanted * this) */
    this->m_bStoredPoliceBackOff = (this->field_0x1e & 7) != 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x604f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x604f20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x604f20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x604f28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000707, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 5 | `0x604f28` | **CBRANCH** | `` | `(ram, 0x604f44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x604f28` | **CAST** | `(unique, 0x10000707, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x604f2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x604f2c` | **CBRANCH** | `` | `(ram, 0x604f70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x604f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x604f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x604f40` | **BRANCH** | `` | `(ram, 0x604f90, 1)` | Unconditional jump to target address |
| 12 | `0x604f40` | **COPY** | `(unique, 0x100006eb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 13 | `0x604f44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x604f44` | **CBRANCH** | `` | `(ram, 0x604fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x604f48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x604f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x604f50` | **CALLOTHER** | `(unique, 0x1000070b, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x604f50` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| 19 | `0x604f54` | **CALL** | `` | `(ram, 0x320d20, 8), (const, 0x33, 2), (register, 0x5000, 4)` | Direct function call |
| 20 | `0x604f54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x604f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x604f54` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x604f58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x604f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x604f60` | **CALLOTHER** | `(unique, 0x1000070f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x604f60` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| 27 | `0x604f64` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x34, 2), (register, 0x5000, 4)` | Direct function call |
| 28 | `0x604f64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x604f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x604f64` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x604f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x604f68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x604f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x604f68` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x604f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x604f6c` | **BRANCH** | `` | `(ram, 0x604fa8, 1)` | Unconditional jump to target address |
| 37 | `0x604f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x604f70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x604f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x604f70` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x604f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x604f70` | **COPY** | `(unique, 0x100006e3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x604f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x604f84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x604f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x604f84` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x604f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x604f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006e3, 4)` | Store value to memory address |
| 49 | `0x604f8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x604f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x604f8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x604f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x604f8c` | **COPY** | `(unique, 0x100006ef, 4)` | `(unique, 0x100006e3, 4)` | Direct copy/assignment of a value |
| 54 | `0x604f90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 55 | `0x604f90` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x100006e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x604f90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100006eb, 4), (unique, 0x100006ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x604f90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x604f90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x604f90` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x604f94` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3e8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 61 | `0x604f98` | **CBRANCH** | `` | `(ram, 0x604fa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x604f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x604f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x604fa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x604fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 66 | `0x604fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 67 | `0x604fa4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x604fa4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x604fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x604fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x604fa4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x604fa4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x604fa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x604fa4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x604fa8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x604fa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x604fa8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x604fa8` | **COPY** | `(unique, 0x100006e7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x604fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x604fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x604fbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x4e20, 4)` | Integer addition |
| 82 | `0x604fc4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 83 | `0x604fc4` | **CBRANCH** | `` | `(ram, 0x604fd0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x604fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x604fc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x604fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x604fc8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x604fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x604fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x604fcc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x604fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x604fcc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x604fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x604fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x604fd0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x604fd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x604fd0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x604fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x604fd4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100006e7, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 100 | `0x604fd8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x3e9, 4)` | Unsigned integer less-than (<) |
| 101 | `0x604fdc` | **CBRANCH** | `` | `(ram, 0x6052bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 102 | `0x604fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x604fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x604ff4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(ram, 0xe216f6, 2), (const, 0x4, 2)` | Bitwise OR |
| 105 | `0x604ff8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000713, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 106 | `0x604ff8` | **CBRANCH** | `` | `(ram, 0x605018, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x604ff8` | **CAST** | `(unique, 0x10000713, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 108 | `0x605000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 109 | `0x605004` | **CBRANCH** | `` | `(ram, 0x605070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x605014` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x605014` | **CBRANCH** | `` | `(ram, 0x605070, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x605020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 113 | `0x605020` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x605020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x605020` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x605024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x605024` | **CBRANCH** | `` | `(ram, 0x60507c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x605030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 119 | `0x605030` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x605030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x605030` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x605034` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x605034` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x605034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x605034` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x60503c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x60503c` | **CBRANCH** | `` | `(ram, 0x605070, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x605048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 129 | `0x605048` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x605048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x605048` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x60504c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x60504c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x605050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 135 | `0x605054` | **CBRANCH** | `` | `(ram, 0x605070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x605060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 137 | `0x605060` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x605060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x605060` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x605064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x605064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x605068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 143 | `0x60506c` | **CBRANCH** | `` | `(ram, 0x60507c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x605070` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x605070` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x605070` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x605074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 148 | `0x605074` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x605074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x605074` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x605074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x605078` | **BRANCH** | `` | `(ram, 0x6050c8, 1)` | Unconditional jump to target address |
| 153 | `0x60507c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x60507c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x60507c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x605080` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 157 | `0x605080` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x605080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x605080` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x605088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x60535c, 8), (VARIABLE, 0x0, 12), (const, 0x41900000, 4)` | Direct function call |
| 161 | `0x605088` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x605088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x605088` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x60508c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x60508c` | **CBRANCH** | `` | `(ram, 0x6050c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x605090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 167 | `0x605090` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6050a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 169 | `0x6050a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6050a4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 171 | `0x6050a4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4058, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6050a4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 173 | `0x6050a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x34700, 4)` | Integer subtraction |
| 174 | `0x6050ac` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000717, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 175 | `0x6050ac` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 176 | `0x6050ac` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 177 | `0x6050ac` | **CAST** | `(unique, 0x10000717, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 178 | `0x6050b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 179 | `0x6050b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6050b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6050b4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6050b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6050b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 184 | `0x6050b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6050b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6050b8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6050b8` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6050bc` | **CALL** | `` | `(ram, 0x60556c, 8), (register, 0x4000, 8)` | Direct function call |
| 189 | `0x6050bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6050bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6050bc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6050c4` | **CALL** | `` | `(ram, 0x31f3c0, 8), (const, 0x1, 1)` | Direct function call |
| 193 | `0x6050c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6050c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6050c4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6050c8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 197 | `0x6050c8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6050c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6050c8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6050d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6050d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6050d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6050d4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6050d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x6050d8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6050d8` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6050d8` | **INT_ADD** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (register, 0x40a8, 8)` | Integer addition |
| 208 | `0x6050d8` | **CAST** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000055e, 8)` | Type cast without changing bit representation |
| 209 | `0x6050d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000723, 8)` | Type cast without changing bit representation |
| 210 | `0x6050dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x6050dc` | **CBRANCH** | `` | `(ram, 0x60512c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6050e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x6050e0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6050e0` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000029a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6050e0` | **INT_ADD** | `(unique, 0x10000733, 8)` | `(unique, 0x1000072b, 8), (register, 0x40a8, 8)` | Integer addition |
| 216 | `0x6050e0` | **CAST** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000576, 8)` | Type cast without changing bit representation |
| 217 | `0x6050e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000733, 8)` | Type cast without changing bit representation |
| 218 | `0x6050e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Integer addition |
| 219 | `0x6050f0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 220 | `0x6050f0` | **CBRANCH** | `` | `(ram, 0x60511c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6050f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 222 | `0x6050f8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6050f8` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x100002d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6050f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058e, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x6050fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 226 | `0x6050fc` | **CBRANCH** | `` | `(ram, 0x60511c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 227 | `0x605100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x605100` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x605100` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x100002ea, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x605100` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a6, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x605104` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x605104` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x10000302, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x605104` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x605104` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x605104` | **INT_ADD** | `(unique, 0x10000743, 8)` | `(unique, 0x1000073b, 8), (register, 0x40a8, 8)` | Integer addition |
| 236 | `0x605104` | **CAST** | `(unique, 0x1000073b, 8)` | `(unique, 0x100006d3, 8)` | Type cast without changing bit representation |
| 237 | `0x605104` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000743, 8)` | Type cast without changing bit representation |
| 238 | `0x60510c` | **CALL** | `` | `(ram, 0x605bf8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 239 | `0x60510c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x60510c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x60510c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x605110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 243 | `0x605110` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x605110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x605110` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x605110` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x605110` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000031a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x605110` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d6, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x605118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x605118` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x605118` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x10000332, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x605118` | **INT_ADD** | `(unique, 0x10000753, 8)` | `(unique, 0x1000074b, 8), (register, 0x40a8, 8)` | Integer addition |
| 253 | `0x605118` | **CAST** | `(unique, 0x1000074b, 8)` | `(unique, 0x100005ee, 8)` | Type cast without changing bit representation |
| 254 | `0x605118` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000753, 8)` | Type cast without changing bit representation |
| 255 | `0x60511c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x2710, 4)` | Integer addition |
| 256 | `0x60511c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x60511c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x60511c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x60511c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x605124` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 261 | `0x605124` | **CBRANCH** | `` | `(ram, 0x60512c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 262 | `0x605128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x605128` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x605128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x605128` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x605128` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x605128` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x605128` | **INT_ADD** | `(unique, 0x10000763, 8)` | `(unique, 0x1000075b, 8), (register, 0x40a8, 8)` | Integer addition |
| 269 | `0x605128` | **CAST** | `(unique, 0x1000075b, 8)` | `(unique, 0x100005fe, 8)` | Type cast without changing bit representation |
| 270 | `0x605128` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 271 | `0x60512c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Integer addition |
| 272 | `0x60512c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x60512c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x60512c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x605130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x280, 8)` | Integer inequality comparison (!=) |
| 276 | `0x605134` | **CBRANCH** | `` | `(ram, 0x6050d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x605138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x605138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x60513c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x60513c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x60513c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x605140` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x605140` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x605140` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000372, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x605144` | **COPY** | `(unique, 0x1000016e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 286 | `0x605148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 287 | `0x605150` | **BOOL_NEGATE** | `(unique, 0x4600, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 288 | `0x605154` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000015e, 1)` | Conditional branch based on boolean condition |
| 289 | `0x605154` | **BOOL_NEGATE** | `(unique, 0x1000015e, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 290 | `0x605154` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4058, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x605154` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 292 | `0x605154` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 293 | `0x605158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x605160` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x605160` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100006f3, 1), (unique, 0x100006f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x605160` | **COPY** | `(unique, 0x100006f3, 1)` | `(unique, 0x4600, 1)` | Direct copy/assignment of a value |
| 297 | `0x605160` | **COPY** | `(unique, 0x100006f4, 1)` | `(unique, 0x34700, 1)` | Direct copy/assignment of a value |
| 298 | `0x605164` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 299 | `0x605164` | **CBRANCH** | `` | `(ram, 0x605304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x605168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 301 | `0x605170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 302 | `0x605178` | **BOOL_OR** | `(unique, 0x10000139, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 303 | `0x60517c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x3b200, 1), (const, 0x1, 1)` | Integer addition |
| 304 | `0x605184` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x605184` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x605184` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000382, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x605188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x605188` | **CBRANCH** | `` | `(ram, 0x605310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x605188` | **COPY** | `(unique, 0x100006f5, 1)` | `(unique, 0x10000139, 1)` | Direct copy/assignment of a value |
| 310 | `0x60518c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x60518c` | **MULTIEQUAL** | `(unique, 0x10000161, 1)` | `(unique, 0x10000139, 1), (unique, 0x1000016e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x60518c` | **MULTIEQUAL** | `(unique, 0x10000170, 1)` | `(unique, 0x100006f5, 1), (unique, 0x1000013c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x605194` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 314 | `0x605198` | **INT_OR** | `(unique, 0x1000076b, 1)` | `(unique, 0x10000170, 1), (unique, 0x10000161, 1)` | Bitwise OR |
| 315 | `0x605198` | **CAST** | `(unique, 0x1000018b, 1)` | `(unique, 0x1000076b, 1)` | Type cast without changing bit representation |
| 316 | `0x60519c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x60519c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x60519c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x6051a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 320 | `0x6051a0` | **CBRANCH** | `` | `(ram, 0x60531c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6051a4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (unique, 0x10000125, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6051a4` | **MULTIEQUAL** | `(unique, 0x10000162, 1)` | `(unique, 0x10000161, 1), (unique, 0x1000016d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6051a4` | **MULTIEQUAL** | `(unique, 0x10000173, 1)` | `(unique, 0x1000018b, 1), (unique, 0x10000171, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6051ac` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 325 | `0x6051b0` | **INT_OR** | `(unique, 0x1000076c, 1)` | `(unique, 0x10000173, 1), (unique, 0x10000162, 1)` | Bitwise OR |
| 326 | `0x6051b0` | **CAST** | `(unique, 0x10000174, 1)` | `(unique, 0x1000076c, 1)` | Type cast without changing bit representation |
| 327 | `0x6051b4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x6051b4` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6051b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003a2, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x6051b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 331 | `0x6051b8` | **CBRANCH** | `` | `(ram, 0x605328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6051bc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6051bc` | **MULTIEQUAL** | `(unique, 0x10000163, 1)` | `(unique, 0x10000162, 1), (unique, 0x1000016c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6051bc` | **MULTIEQUAL** | `(unique, 0x10000175, 1)` | `(unique, 0x10000174, 1), (unique, 0x10000172, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6051c4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 336 | `0x6051c8` | **INT_OR** | `(unique, 0x1000076d, 1)` | `(unique, 0x10000175, 1), (unique, 0x10000163, 1)` | Bitwise OR |
| 337 | `0x6051c8` | **CAST** | `(unique, 0x10000188, 1)` | `(unique, 0x1000076d, 1)` | Type cast without changing bit representation |
| 338 | `0x6051cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x6051cc` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6051cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003b2, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x6051d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 342 | `0x6051d0` | **CBRANCH** | `` | `(ram, 0x605334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 343 | `0x6051d4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6051d4` | **MULTIEQUAL** | `(unique, 0x10000164, 1)` | `(unique, 0x10000163, 1), (unique, 0x1000016b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6051d4` | **MULTIEQUAL** | `(unique, 0x10000178, 1)` | `(unique, 0x10000188, 1), (unique, 0x10000176, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6051dc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 347 | `0x6051e0` | **INT_OR** | `(unique, 0x1000076e, 1)` | `(unique, 0x10000178, 1), (unique, 0x10000164, 1)` | Bitwise OR |
| 348 | `0x6051e0` | **CAST** | `(unique, 0x10000179, 1)` | `(unique, 0x1000076e, 1)` | Type cast without changing bit representation |
| 349 | `0x6051e4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x6051e4` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6051e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003c2, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x6051e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 353 | `0x6051e8` | **CBRANCH** | `` | `(ram, 0x605340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 354 | `0x6051ec` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6051ec` | **MULTIEQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x10000164, 1), (unique, 0x1000016a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6051ec` | **MULTIEQUAL** | `(unique, 0x1000017a, 1)` | `(unique, 0x10000179, 1), (unique, 0x10000177, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6051f4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 358 | `0x6051f8` | **INT_OR** | `(unique, 0x1000076f, 1)` | `(unique, 0x1000017a, 1), (unique, 0x10000165, 1)` | Bitwise OR |
| 359 | `0x6051f8` | **CAST** | `(unique, 0x10000185, 1)` | `(unique, 0x1000076f, 1)` | Type cast without changing bit representation |
| 360 | `0x6051fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x6051fc` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6051fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x605200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x605200` | **CBRANCH** | `` | `(ram, 0x60534c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 365 | `0x605204` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x605204` | **MULTIEQUAL** | `(unique, 0x10000166, 1)` | `(unique, 0x10000165, 1), (unique, 0x10000169, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x605204` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(unique, 0x10000185, 1), (unique, 0x1000017b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x60520c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 369 | `0x605210` | **INT_OR** | `(unique, 0x10000770, 1)` | `(unique, 0x1000017d, 1), (unique, 0x10000166, 1)` | Bitwise OR |
| 370 | `0x605210` | **CAST** | `(unique, 0x1000017e, 1)` | `(unique, 0x10000770, 1)` | Type cast without changing bit representation |
| 371 | `0x605214` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x605214` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x605214` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e2, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x605224` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000053b, 1), (const, 0x1, 1)` | Integer addition |
| 375 | `0x605228` | **INT_OR** | `(unique, 0x10000771, 1)` | `(unique, 0x1000053d, 1), (unique, 0x1000053c, 1)` | Bitwise OR |
| 376 | `0x605228` | **CAST** | `(unique, 0x10000182, 1)` | `(unique, 0x10000771, 1)` | Type cast without changing bit representation |
| 377 | `0x60522c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x60522c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x1000053b, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x60522c` | **MULTIEQUAL** | `(unique, 0x10000180, 1)` | `(unique, 0x1000053d, 1), (unique, 0x10000182, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x60522c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x605234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 382 | `0x605238` | **CBRANCH** | `` | `(ram, 0x605240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x60523c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 384 | `0x60523c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x60523c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x60523c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x60523c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x605240` | **CBRANCH** | `` | `(ram, 0x6052bc, 1), (unique, 0x10000180, 1)` | Conditional branch based on boolean condition |
| 389 | `0x605240` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x605240` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x605240` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x605244` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 393 | `0x605248` | **COPY** | `(unique, 0x1000019a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 394 | `0x60524c` | **INT_EQUAL** | `(unique, 0x10000546, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 395 | `0x60524c` | **CBRANCH** | `` | `(ram, 0x605274, 1), (unique, 0x10000546, 1)` | Conditional branch based on boolean condition |
| 396 | `0x60524c` | **MULTIEQUAL** | `(unique, 0x1000053e, 8)` | `(unique, 0x100006f7, 8), (unique, 0x100006ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x60524c` | **MULTIEQUAL** | `(unique, 0x10000547, 1)` | `(unique, 0x1000019a, 1), (unique, 0x10000197, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x60524c` | **MULTIEQUAL** | `(unique, 0x10000548, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x60524c` | **MULTIEQUAL** | `(unique, 0x1000054c, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x60524c` | **MULTIEQUAL** | `(unique, 0x10000550, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x60524c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x60524c` | **COPY** | `(unique, 0x100006f7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 403 | `0x605258` | **CBRANCH** | `` | `(ram, 0x6052bc, 1), (unique, 0x10000547, 1)` | Conditional branch based on boolean condition |
| 404 | `0x60525c` | **COPY** | `(unique, 0x10000199, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 405 | `0x605260` | **BRANCH** | `` | `(ram, 0x605274, 1)` | Unconditional jump to target address |
| 406 | `0x605264` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x605264` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000052a, 8), (unique, 0x1000046a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x605268` | **COPY** | `(unique, 0x10000198, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 409 | `0x60526c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4060, 8)` | Store value to memory address |
| 410 | `0x60526c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000548, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x60526c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000054c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x60526c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000550, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x605270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 414 | `0x605270` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x605270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x605270` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x605274` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000053e, 8), (const, 0x1, 8)` | Integer addition |
| 418 | `0x605274` | **MULTIEQUAL** | `(unique, 0x10000197, 1)` | `(unique, 0x10000547, 1), (unique, 0x10000199, 1), (unique, 0x10000198...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x605274` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000548, 4), (unique, 0x10000548, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x605274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000054c, 4), (unique, 0x1000054c, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x605274` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000550, 2), (unique, 0x10000550, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x60527c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 423 | `0x60527c` | **CBRANCH** | `` | `(ram, 0x6052bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x605284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x605284` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x605284` | **INT_ADD** | `(unique, 0x1000065e, 8)` | `(unique, 0x1000053e, 8), (const, 0x1, 8)` | Integer addition |
| 427 | `0x605284` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000041a, 8), (unique, 0x1000065e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x605288` | **COPY** | `(unique, 0x100006ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 429 | `0x605290` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x605290` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000043a, 8), (unique, 0x1000053e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x605294` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x1000053e, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 432 | `0x605298` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 433 | `0x605298` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x605298` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x60529c` | **INT_ZEXT** | `(unique, 0x1000046a, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 436 | `0x60529c` | **INT_ZEXT** | `(unique, 0x10000472, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x6052a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x6052a0` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6052a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000482, 8), (unique, 0x10000472, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x6052a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 441 | `0x6052a4` | **CBRANCH** | `` | `(ram, 0x605264, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 442 | `0x6052a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 443 | `0x6052a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 444 | `0x6052ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 445 | `0x6052b4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 446 | `0x6052b4` | **CBRANCH** | `` | `(ram, 0x605298, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 447 | `0x6052bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 448 | `0x6052bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10000548, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6052bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000054c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6052bc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (unique, 0x10000550, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6052bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6052c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 453 | `0x6052c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6052c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000013a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 455 | `0x6052c4` | **INT_AND** | `(unique, 0x1000013a, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 456 | `0x6052cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x108, 1)` | Integer inequality comparison (!=) |
| 457 | `0x6052d0` | **CBRANCH** | `` | `(ram, 0x6052ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 458 | `0x6052d8` | **CALL** | `` | `(ram, 0x60556c, 8), (register, 0x4000, 8)` | Direct function call |
| 459 | `0x6052d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6052d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6052d8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6052dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 463 | `0x6052dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6052e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000013b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 465 | `0x6052e0` | **INT_AND** | `(unique, 0x1000013b, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 466 | `0x6052e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 467 | `0x6052e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6052e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6052e8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6052e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6052ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6052ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6052ec` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x605300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 475 | `0x605300` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 476 | `0x605300` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 477 | `0x605300` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 478 | `0x605304` | **BOOL_AND** | `(unique, 0x1000013c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 479 | `0x605308` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x605308` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x605308` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x60530c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 483 | `0x60530c` | **CBRANCH** | `` | `(ram, 0x60518c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 484 | `0x605310` | **MULTIEQUAL** | `(unique, 0x10000125, 1)` | `(unique, 0x22f00, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x605310` | **COPY** | `(unique, 0x1000016d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 486 | `0x605310` | **MULTIEQUAL** | `(unique, 0x10000171, 1)` | `(unique, 0x100006f5, 1), (unique, 0x1000013c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x605314` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x605314` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x605314` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004c2, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x605318` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 491 | `0x605318` | **CBRANCH** | `` | `(ram, 0x6051a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 492 | `0x60531c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (unique, 0x10000125, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x60531c` | **COPY** | `(unique, 0x1000016c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 494 | `0x60531c` | **MULTIEQUAL** | `(unique, 0x10000172, 1)` | `(unique, 0x1000018b, 1), (unique, 0x10000171, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x605320` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x605320` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x605320` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004d2, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x605324` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 499 | `0x605324` | **CBRANCH** | `` | `(ram, 0x6051bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 500 | `0x605328` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x605328` | **COPY** | `(unique, 0x1000016b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 502 | `0x605328` | **MULTIEQUAL** | `(unique, 0x10000176, 1)` | `(unique, 0x10000174, 1), (unique, 0x10000172, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x60532c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x60532c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x60532c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004e2, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x605330` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 507 | `0x605330` | **CBRANCH** | `` | `(ram, 0x6051d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 508 | `0x605334` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x605334` | **COPY** | `(unique, 0x1000016a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 510 | `0x605334` | **MULTIEQUAL** | `(unique, 0x10000177, 1)` | `(unique, 0x10000188, 1), (unique, 0x10000176, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x605338` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 512 | `0x605338` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x605338` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004f2, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x60533c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 515 | `0x60533c` | **CBRANCH** | `` | `(ram, 0x6051ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 516 | `0x605340` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x605340` | **COPY** | `(unique, 0x10000169, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 518 | `0x605340` | **MULTIEQUAL** | `(unique, 0x1000017b, 1)` | `(unique, 0x10000179, 1), (unique, 0x10000177, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x605344` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 520 | `0x605344` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x605344` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000502, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x605348` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 523 | `0x605348` | **CBRANCH** | `` | `(ram, 0x605204, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 524 | `0x60534c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x60534c` | **COPY** | `(unique, 0x10000168, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 526 | `0x60534c` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x10000185, 1), (unique, 0x1000017b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x605350` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x605350` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x605350` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000512, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x605354` | **INT_NOTEQUAL** | `(unique, 0x1000053a, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 531 | `0x605354` | **CBRANCH** | `` | `(ram, 0x60521c, 1), (unique, 0x1000053a, 1)` | Conditional branch based on boolean condition |
| 532 | `0x605354` | **MULTIEQUAL** | `(unique, 0x1000053b, 1)` | `(register, 0x4048, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x605354` | **MULTIEQUAL** | `(unique, 0x1000053c, 1)` | `(unique, 0x10000168, 1), (unique, 0x10000166, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x605354` | **MULTIEQUAL** | `(unique, 0x1000053d, 1)` | `(unique, 0x1000017c, 1), (unique, 0x1000017e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x605354` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar13 | (register, 0x4050, 8) | ? | — | 373 | 419 | 46 |
| pCVar13 | (register, 0x4060, 8) | ? | — | 829 | 3357 | 2528 |
| pCVar13 | (register, 0x4060, 8) | ? | — | 828 | 3357 | 2529 |
| pCVar13 | (register, 0x4060, 8) | ? | — | 597 | 3357 | 2760 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 59 | 2585 | 2526 |
| uVar12 | (unique, 0x100006e3, 4) | ? | — | 931 | 3421 | 2490 |
| uVar12 | (unique, 0x100006e7, 4) | ? | — | 133 | 3419 | 3286 |
| uVar12 | (register, 0x4048, 4) | ? | — | 65 | 2585 | 2520 |
| uVar11 | (unique, 0x22f00, 1) | ? | — | 3005 | 3008 | 3 |
| uVar11 | (unique, 0x22f00, 1) | ? | — | 3001 | 3003 | 2 |
| uVar11 | (unique, 0x22f00, 1) | ? | — | 2999 | 3010 | 11 |
| uVar11 | (unique, 0x22f00, 1) | ? | — | 2996 | 2998 | 2 |
| uVar11 | (unique, 0x22f00, 1) | ? | — | 2994 | 3011 | 17 |
| uVar11 | (unique, 0x22f00, 1) | ? | — | 2991 | 2993 | 2 |
| uVar11 | (unique, 0x22f00, 1) | ? | — | 2988 | 2990 | 2 |
| uVar11 | (unique, 0x22f00, 1) | ? | — | 3009 | 3335 | 326 |
| uVar11 | (unique, 0x3b200, 1) | ? | — | 2987 | 2990 | 3 |
| uVar11 | (unique, 0x10000125, 1) | ? | — | 2988 | 2993 | 5 |
| uVar11 | (unique, 0x1000053b, 1) | ? | — | 3005 | 3335 | 330 |
| uVar11 | (unique, 0x100006f3, 1) | ? | — | 2987 | 3422 | 435 |
| uVar11 | (unique, 0x100006f4, 1) | ? | — | 2987 | 3423 | 436 |
| uVar11 | (register, 0x4048, 1) | ? | — | 630 | 3005 | 2375 |
| uVar11 | (register, 0x4048, 1) | ? | — | 3003 | 3335 | 332 |
| uVar11 | (register, 0x4048, 1) | ? | — | 3002 | 3009 | 7 |
| uVar11 | (register, 0x4048, 1) | ? | — | 3000 | 3001 | 1 |
| uVar11 | (register, 0x4048, 1) | ? | — | 2999 | 3003 | 4 |
| uVar11 | (register, 0x4048, 1) | ? | — | 2998 | 3000 | 2 |
| uVar11 | (register, 0x4048, 1) | ? | — | 2997 | 3010 | 13 |
| uVar11 | (register, 0x4048, 1) | ? | — | 2995 | 2996 | 1 |
| uVar11 | (register, 0x4048, 1) | ? | — | 2994 | 2998 | 4 |
| uVar11 | (register, 0x4048, 1) | ? | — | 2993 | 2995 | 2 |
| uVar11 | (register, 0x4048, 1) | ? | — | 2992 | 3011 | 19 |
| uVar11 | (register, 0x4048, 1) | ? | — | 2990 | 2991 | 1 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 643 | 3350 | 2707 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 371 | 3350 | 2979 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 737 | 3350 | 2613 |
| uVar9 | (unique, 0x100006eb, 4) | ? | — | 2588 | 3420 | 832 |
| uVar9 | (unique, 0x100006ef, 4) | ? | — | 2588 | 3421 | 833 |
| uVar9 | (register, 0x4040, 4) | ? | — | 65 | 2588 | 2523 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 196 | 197 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 203 | 205 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 214 | 3236 | 3022 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 233 | 3237 | 3004 |
| IVar7 | (register, 0x4000, 4) | ? | — | 872 | 873 | 1 |
| BVar6 | (register, 0x4000, 1) | ? | — | 205 | 208 | 3 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 865 | 872 | 7 |
| fVar18 | (register, 0x5000, 4) | ? | — | 943 | 3429 | 2486 |
| fVar18 | (register, 0x5000, 4) | ? | — | 953 | 3430 | 2477 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 354 | 2296 | 1942 |
| lVar17 | (register, 0x40a8, 8) | ? | — | 354 | 3417 | 3063 |
| lVar17 | (register, 0x40a8, 8) | ? | — | 255 | 2296 | 2041 |
| uVar16 | (register, 0x4058, 8) | ? | — | 2124 | 2144 | 20 |
| uVar16 | (register, 0x4058, 8) | ? | — | 661 | 2144 | 1483 |
| uVar16 | (register, 0x4058, 8) | ? | — | 684 | 2144 | 1460 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 899 | 1279 | 380 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 897 | 1279 | 382 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 271 | 2629 | 2358 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 327 | 2629 | 2302 |
| iVar15 | (register, 0x4048, 4) | ? | — | 332 | 2629 | 2297 |
| iVar15 | (register, 0x4058, 4) | ? | — | 1279 | 2129 | 850 |
| uVar14 | (unique, 0x34700, 1) | ? | — | 3012 | 3423 | 411 |
| uVar14 | (unique, 0x34700, 1) | ? | — | 3012 | 3013 | 1 |
| uVar14 | (register, 0x4058, 1) | ? | — | 3012 | 3014 | 2 |
| this | (register, 0x4000, 8) | ? | — | 319 | 3332 | 3013 |
| bVar5 | (unique, 0x1000013c, 1) | ? | — | 2765 | 3032 | 267 |
| bVar5 | (unique, 0x10000170, 1) | ? | — | 3031 | 3058 | 27 |
| bVar5 | (unique, 0x10000171, 1) | ? | — | 3032 | 3034 | 2 |
| bVar5 | (unique, 0x10000172, 1) | ? | — | 3033 | 3037 | 4 |
| bVar5 | (unique, 0x10000173, 1) | ? | — | 3034 | 3035 | 1 |
| bVar5 | (unique, 0x10000174, 1) | ? | — | 3036 | 3444 | 408 |
| bVar5 | (unique, 0x10000175, 1) | ? | — | 3036 | 3055 | 19 |
| bVar5 | (unique, 0x10000176, 1) | ? | — | 3037 | 3039 | 2 |
| bVar5 | (unique, 0x10000177, 1) | ? | — | 3038 | 3042 | 4 |
| bVar5 | (unique, 0x10000178, 1) | ? | — | 3039 | 3040 | 1 |
| bVar5 | (unique, 0x10000179, 1) | ? | — | 3041 | 3446 | 405 |
| bVar5 | (unique, 0x1000017a, 1) | ? | — | 3041 | 3052 | 11 |
| bVar5 | (unique, 0x1000017b, 1) | ? | — | 3042 | 3044 | 2 |
| bVar5 | (unique, 0x1000017c, 1) | ? | — | 3043 | 3337 | 294 |
| bVar5 | (unique, 0x1000017d, 1) | ? | — | 3044 | 3045 | 1 |
| bVar5 | (unique, 0x1000017e, 1) | ? | — | 3337 | 3448 | 111 |
| bVar5 | (unique, 0x10000180, 1) | ? | — | 640 | 3047 | 2407 |
| bVar5 | (unique, 0x10000182, 1) | ? | — | 3047 | 3449 | 402 |
| bVar5 | (unique, 0x10000185, 1) | ? | — | 3043 | 3447 | 404 |
| bVar5 | (unique, 0x10000188, 1) | ? | — | 3038 | 3445 | 407 |
| bVar5 | (unique, 0x1000018b, 1) | ? | — | 3033 | 3443 | 410 |
| bVar5 | (unique, 0x1000053d, 1) | ? | — | 3047 | 3337 | 290 |
| bVar5 | (unique, 0x100006f5, 1) | ? | — | 3031 | 3424 | 393 |
| bVar5 | (register, 0x108, 1) | ? | — | 382 | 2984 | 2602 |
| uVar4 | (unique, 0x1000053e, 8) | ? | — | 661 | 3392 | 2731 |
| uVar4 | (unique, 0x100006f7, 8) | ? | — | 3338 | 3426 | 88 |
| uVar4 | (unique, 0x100006ff, 8) | ? | — | 3338 | 3427 | 89 |
| bVar3 | (unique, 0x10000139, 1) | ? | — | 2739 | 3424 | 685 |
| bVar3 | (unique, 0x10000161, 1) | ? | — | 3016 | 3058 | 42 |
| bVar3 | (unique, 0x10000162, 1) | ? | — | 3017 | 3035 | 18 |
| bVar3 | (unique, 0x10000163, 1) | ? | — | 3018 | 3055 | 37 |
| bVar3 | (unique, 0x10000164, 1) | ? | — | 3019 | 3040 | 21 |
| bVar3 | (unique, 0x10000165, 1) | ? | — | 3020 | 3052 | 32 |
| bVar3 | (unique, 0x10000166, 1) | ? | — | 3021 | 3336 | 315 |
| bVar3 | (unique, 0x10000168, 1) | ? | — | 3023 | 3336 | 313 |
| bVar3 | (unique, 0x10000169, 1) | ? | — | 3021 | 3024 | 3 |
| bVar3 | (unique, 0x1000016a, 1) | ? | — | 3020 | 3025 | 5 |
| bVar3 | (unique, 0x1000016b, 1) | ? | — | 3019 | 3026 | 7 |
| bVar3 | (unique, 0x1000016c, 1) | ? | — | 3018 | 3027 | 9 |
| bVar3 | (unique, 0x1000016d, 1) | ? | — | 3017 | 3028 | 11 |
| bVar3 | (unique, 0x1000016e, 1) | ? | — | 3016 | 3029 | 13 |
| bVar3 | (unique, 0x10000197, 1) | ? | — | 3070 | 3340 | 270 |
| bVar3 | (unique, 0x10000198, 1) | ? | — | 3070 | 3071 | 1 |
| bVar3 | (unique, 0x10000199, 1) | ? | — | 3070 | 3072 | 2 |
| bVar3 | (unique, 0x1000019a, 1) | ? | — | 3073 | 3340 | 267 |
| bVar3 | (unique, 0x1000053c, 1) | ? | — | 3049 | 3336 | 287 |
| bVar3 | (unique, 0x10000547, 1) | ? | — | 704 | 3340 | 2636 |
| uVar2 | (unique, 0x59b00, 2) | ? | — | 177 | 2772 | 2595 |
| CrimeType | (unique, 0x48f00, 4) | ? | — | 266 | 319 | 53 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 681 | 685 | 4 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 662 | 3309 | 2647 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 899 | 3432 | 2533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar13 | (register, 0x4060, 8) | 0x605354 | INT_NOTEQUAL@0x605354 |
| uVar12 | (register, 0x4048, 4) | 0x604f90 | INT_SUB@0x604f90 |
| uVar11 | (unique, 0x3b200, 1) | 0x605160 | INT_ADD@0x60517c, MULTIEQUAL@0x605310, MULTIEQUAL@0x60518c |
| uVar11 | (unique, 0x10000125, 1) | 0x605310 | MULTIEQUAL@0x60531c, MULTIEQUAL@0x6051a4 |
| uVar11 | (unique, 0x1000053b, 1) | 0x605354 | INT_ADD@0x605224, MULTIEQUAL@0x60522c |
| uVar11 | (register, 0x4048, 1) | 0x60522c | INT_NOTEQUAL@0x605234, STORE@0x60523c |
| uVar11 | (register, 0x4048, 1) | 0x60534c | MULTIEQUAL@0x605354 |
| uVar11 | (register, 0x4048, 1) | 0x605204 | INT_ADD@0x60520c |
| uVar11 | (register, 0x4048, 1) | 0x6051ec | INT_ADD@0x6051f4 |
| uVar11 | (register, 0x4048, 1) | 0x605340 | MULTIEQUAL@0x60534c, MULTIEQUAL@0x605204 |
| uVar11 | (register, 0x4048, 1) | 0x605334 | MULTIEQUAL@0x605340, MULTIEQUAL@0x6051ec |
| uVar11 | (register, 0x4048, 1) | 0x6051d4 | INT_ADD@0x6051dc |
| uVar11 | (register, 0x4048, 1) | 0x6051bc | INT_ADD@0x6051c4 |
| uVar11 | (register, 0x4048, 1) | 0x605328 | MULTIEQUAL@0x605334, MULTIEQUAL@0x6051d4 |
| uVar11 | (register, 0x4048, 1) | 0x60531c | MULTIEQUAL@0x605328, MULTIEQUAL@0x6051bc |
| uVar11 | (register, 0x4048, 1) | 0x6051a4 | INT_ADD@0x6051ac |
| uVar11 | (register, 0x4048, 1) | 0x60518c | INT_ADD@0x605194 |
| pCVar10 | (register, 0x4040, 8) | 0x60524c | INT_EQUAL@0x60524c |
| uVar9 | (register, 0x4040, 4) | 0x604f90 | INT_SUB@0x604f90, STORE@0x604fa4 |
| lVar17 | (register, 0x40a8, 8) | 0x6050d4 | INT_ADD@0x6050d8, INT_ADD@0x6050e0, PTRADD@0x6050f8, PTRADD@0x605100, INT_ADD@0x605104,... |
| uVar16 | (register, 0x4058, 8) | 0x605298 | SUBPIECE@0x605298 |
| iVar15 | (unique, 0x34700, 4) | 0x6050a4 | INT_SUB@0x6050a8 |
| iVar15 | (register, 0x4048, 4) | 0x60511c | INT_ADD@0x60511c |
| uVar14 | (unique, 0x34700, 1) | 0x605154 | COPY@0x605160 |
| bVar5 | (unique, 0x10000170, 1) | 0x60518c | INT_OR@0x605198 |
| bVar5 | (unique, 0x10000171, 1) | 0x605310 | MULTIEQUAL@0x60531c, MULTIEQUAL@0x6051a4 |
| bVar5 | (unique, 0x10000172, 1) | 0x60531c | MULTIEQUAL@0x605328, MULTIEQUAL@0x6051bc |
| bVar5 | (unique, 0x10000173, 1) | 0x6051a4 | INT_OR@0x6051b0 |
| bVar5 | (unique, 0x10000175, 1) | 0x6051bc | INT_OR@0x6051c8 |
| bVar5 | (unique, 0x10000176, 1) | 0x605328 | MULTIEQUAL@0x605334, MULTIEQUAL@0x6051d4 |
| bVar5 | (unique, 0x10000177, 1) | 0x605334 | MULTIEQUAL@0x605340, MULTIEQUAL@0x6051ec |
| bVar5 | (unique, 0x10000178, 1) | 0x6051d4 | INT_OR@0x6051e0 |
| bVar5 | (unique, 0x1000017a, 1) | 0x6051ec | INT_OR@0x6051f8 |
| bVar5 | (unique, 0x1000017b, 1) | 0x605340 | MULTIEQUAL@0x60534c, MULTIEQUAL@0x605204 |
| bVar5 | (unique, 0x1000017c, 1) | 0x60534c | MULTIEQUAL@0x605354 |
| bVar5 | (unique, 0x1000017d, 1) | 0x605204 | INT_OR@0x605210 |
| bVar5 | (unique, 0x10000180, 1) | 0x60522c | CBRANCH@0x605240 |
| bVar5 | (unique, 0x1000053d, 1) | 0x605354 | INT_OR@0x605228, MULTIEQUAL@0x60522c |
| uVar4 | (unique, 0x1000053e, 8) | 0x60524c | PTRADD@0x605290, INT_AND@0x605294, INT_ADD@0x605274, INT_ADD@0x605284 |
| bVar3 | (unique, 0x10000161, 1) | 0x60518c | INT_OR@0x605198, MULTIEQUAL@0x6051a4 |
| bVar3 | (unique, 0x10000162, 1) | 0x6051a4 | INT_OR@0x6051b0, MULTIEQUAL@0x6051bc |
| bVar3 | (unique, 0x10000163, 1) | 0x6051bc | INT_OR@0x6051c8, MULTIEQUAL@0x6051d4 |
| bVar3 | (unique, 0x10000164, 1) | 0x6051d4 | INT_OR@0x6051e0, MULTIEQUAL@0x6051ec |
| bVar3 | (unique, 0x10000165, 1) | 0x6051ec | INT_OR@0x6051f8, MULTIEQUAL@0x605204 |
| bVar3 | (unique, 0x10000166, 1) | 0x605204 | INT_OR@0x605210, MULTIEQUAL@0x605354 |
| bVar3 | (unique, 0x10000197, 1) | 0x605274 | MULTIEQUAL@0x60524c |
| bVar3 | (unique, 0x1000053c, 1) | 0x605354 | INT_OR@0x605228 |
| bVar3 | (unique, 0x10000547, 1) | 0x60524c | CBRANCH@0x605258, MULTIEQUAL@0x605274 |

### SSA Def-Use Graph

Nodes: 116 | Edges: 352

## Decompiler AST

Nodes: 1141 | Edges: 1140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604f00 | — |
| block_1 | BlockNode | B1 | 0x604f44 | — |
| block_2 | BlockNode | B2 | 0x604f48 | — |
| block_3 | BlockNode | B3 | 0x604f2c | — |
| block_4 | BlockNode | B4 | 0x604f70 | — |
| block_5 | BlockNode | B5 | 0x604f30 | — |
| block_6 | BlockNode | B6 | 0x604f90 | — |
| block_7 | BlockNode | B7 | 0x604f9c | — |
| block_8 | BlockNode | B8 | 0x604fa8 | — |
| block_9 | BlockNode | B9 | 0x604fc8 | — |
| block_10 | BlockNode | B10 | 0x604fd0 | — |
| block_11 | BlockNode | B11 | 0x604fe0 | — |
| block_12 | BlockNode | B12 | 0x604ffc | — |
| block_13 | BlockNode | B13 | 0x605008 | — |
| block_14 | BlockNode | B14 | 0x605018 | — |
| block_15 | BlockNode | B15 | 0x605028 | — |
| block_16 | BlockNode | B16 | 0x605040 | — |
| block_17 | BlockNode | B17 | 0x605058 | — |
| block_18 | BlockNode | B18 | 0x60507c | — |
| block_19 | BlockNode | B19 | 0x605090 | — |
| block_20 | BlockNode | B20 | 0x6050a4 | — |
| block_21 | BlockNode | B21 | 0x6050a4 | — |
| block_22 | BlockNode | B22 | 0x605070 | — |
| block_23 | BlockNode | B23 | 0x6050c8 | — |
| block_24 | BlockNode | B24 | 0x6050d4 | — |
| block_25 | BlockNode | B25 | 0x6050e0 | — |
| block_26 | BlockNode | B26 | 0x6050f4 | — |
| block_27 | BlockNode | B27 | 0x605100 | — |
| block_28 | BlockNode | B28 | 0x60511c | — |
| block_29 | BlockNode | B29 | 0x605128 | — |
| block_30 | BlockNode | B30 | 0x60512c | — |
| block_31 | BlockNode | B31 | 0x605138 | — |
| block_32 | BlockNode | B32 | 0x605154 | — |
| block_33 | BlockNode | B33 | 0x605154 | — |
| block_34 | BlockNode | B34 | 0x605160 | — |
| block_35 | BlockNode | B35 | 0x605160 | — |
| block_36 | BlockNode | B36 | 0x605304 | — |
| block_37 | BlockNode | B37 | 0x605168 | — |
| block_38 | BlockNode | B38 | 0x605310 | — |
| block_39 | BlockNode | B39 | 0x60518c | — |
| block_40 | BlockNode | B40 | 0x60531c | — |
| block_41 | BlockNode | B41 | 0x6051a4 | — |
| block_42 | BlockNode | B42 | 0x605328 | — |
| block_43 | BlockNode | B43 | 0x6051bc | — |
| block_44 | BlockNode | B44 | 0x605334 | — |
| block_45 | BlockNode | B45 | 0x6051d4 | — |
| block_46 | BlockNode | B46 | 0x605340 | — |
| block_47 | BlockNode | B47 | 0x6051ec | — |
| block_48 | BlockNode | B48 | 0x60534c | — |
| block_49 | BlockNode | B49 | 0x605204 | — |
| block_50 | BlockNode | B50 | 0x605354 | — |
| block_51 | BlockNode | B51 | 0x60521c | — |
| block_52 | BlockNode | B52 | 0x60522c | — |
| block_53 | BlockNode | B53 | 0x60523c | — |
| block_54 | BlockNode | B54 | 0x605240 | — |
| block_55 | BlockNode | B55 | 0x605244 | — |
| block_56 | BlockNode | B56 | 0x60524c | — |
| block_57 | BlockNode | B57 | 0x60528c | — |
| block_58 | BlockNode | B58 | 0x605298 | — |
| block_59 | BlockNode | B59 | 0x605264 | — |
| block_60 | BlockNode | B60 | 0x6052a8 | — |
| block_61 | BlockNode | B61 | 0x605254 | — |
| block_62 | BlockNode | B62 | 0x60525c | — |
| block_63 | BlockNode | B63 | 0x605274 | — |
| block_64 | BlockNode | B64 | 0x605280 | — |
| block_65 | BlockNode | B65 | 0x6052bc | — |
| block_66 | BlockNode | B66 | 0x6052d4 | — |
| block_67 | BlockNode | B67 | 0x6052ec | — |
| stmt_0 | StmtNode | load | 0x604f1c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604f1c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x604f20 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x604f20 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x604f28 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000707, 4), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x604f28 | 5 |
| expr_11 | ExprNode | None (ram, 0x604f44, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x604f28 | 6 |
| expr_13 | ExprNode | (unique, 0x10000707, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x604f2c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x604f2c | 8 |
| expr_17 | ExprNode | None (ram, 0x604f70, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x604f38 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604f38 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x604f40 | 11 |
| expr_23 | ExprNode | None (ram, 0x604f90, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x604f40 | 12 |
| expr_25 | ExprNode | (unique, 0x100006eb, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x604f44 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x604f44 | 14 |
| expr_29 | ExprNode | None (ram, 0x604fa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x604f48 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x604f48 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | call | 0x604f50 | 17 |
| expr_35 | ExprNode | (unique, 0x1000070b, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x604f50 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x1000070b, 4) | — | — |
| stmt_38 | StmtNode | call | 0x604f54 | 19 |
| expr_39 | ExprNode | None (ram, 0x320d20, 8), (const, 0x33, 2), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x604f54 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3af, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x604f54 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3af, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x604f54 | 22 |
| expr_45 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3af, 4) | — | — |
| stmt_46 | StmtNode | load | 0x604f58 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x604f58 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | call | 0x604f60 | 25 |
| expr_51 | ExprNode | (unique, 0x1000070f, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x604f60 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x1000070f, 4) | — | — |
| stmt_54 | StmtNode | call | 0x604f64 | 27 |
| expr_55 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x34, 2), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x604f64 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3b9, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x604f64 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b9, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x604f64 | 30 |
| expr_61 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3b9, 4) | — | — |
| stmt_62 | StmtNode | store | 0x604f68 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x604f68 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3bd, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x604f68 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3bd, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x604f68 | 34 |
| expr_69 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3bd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x604f68 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x604f6c | 36 |
| expr_73 | ExprNode | None (ram, 0x604fa8, 1) | — | — |
| stmt_74 | StmtNode | store | 0x604f70 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x604f70 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x396, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x604f70 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x396, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x604f70 | 40 |
| expr_81 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x396, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x604f70 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x604f70 | 42 |
| expr_85 | ExprNode | (unique, 0x100006e3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | store | 0x604f84 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x604f84 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x604f84 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x604f84 | 46 |
| expr_93 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x604f84 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | store | 0x604f8c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006e3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x604f8c | 49 |
| expr_99 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3a3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x604f8c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x604f8c | 51 |
| expr_103 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3a3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x604f8c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x604f8c | 53 |
| expr_107 | ExprNode | (unique, 0x100006ef, 4) (unique, 0x100006e3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x604f90 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x604f90 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x100006e3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x604f90 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (unique, 0x100006eb, 4), (unique, 0x100006ef, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x604f90 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x604f90 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x604f90 | 59 |
| expr_119 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x604f94 | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (const, 0x3e8, 4), (unique, 0x79a00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x604f98 | 61 |
| expr_123 | ExprNode | None (ram, 0x604fa8, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | load | 0x604f9c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x604f9c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x604fa0 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | store | 0x604fa4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | store | 0x604fa4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x604fa4 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x604fa4 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x604fa4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x604fa4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x604fa4 | 71 |
| expr_143 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x5c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x604fa4 | 72 |
| expr_145 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x5e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x604fa4 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x604fa4 | 74 |
| expr_149 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x604fa8 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_152 | StmtNode | assignment | 0x604fa8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x604fa8 | 77 |
| expr_155 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)... | — | — |
| stmt_156 | StmtNode | assignment | 0x604fa8 | 78 |
| expr_157 | ExprNode | (unique, 0x100006e7, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | load | 0x604fb0 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x604fb0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x604fbc | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x4e20, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x604fc4 | 82 |
| expr_165 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x604fc4 | 83 |
| expr_167 | ExprNode | None (ram, 0x604fd0, 1), (unique, 0x2000, 1) | — | — |
| stmt_168 | StmtNode | store | 0x604fc8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x604fc8 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x604fc8 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x604fc8 | 87 |
| expr_175 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x7e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x604fc8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x604fcc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x604fcc | 90 |
| expr_181 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x81, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x604fcc | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x604fcc | 92 |
| expr_185 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x81, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x604fcc | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | load | 0x604fd0 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x604fd0 | 95 |
| expr_191 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x604fd0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x604fd0 | 97 |
| expr_195 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x604fd0 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x604fd4 | 99 |
| expr_199 | ExprNode | (unique, 0x79a00, 4) (unique, 0x100006e7, 4), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x604fd8 | 100 |
| expr_201 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0x3e9, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x604fdc | 101 |
| expr_203 | ExprNode | None (ram, 0x6052bc, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | load | 0x604fe8 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x604fe8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x604ff4 | 104 |
| expr_209 | ExprNode | (unique, 0x59b00, 2) (ram, 0xe216f6, 2), (const, 0x4, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x604ff8 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000713, 4), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x604ff8 | 106 |
| expr_213 | ExprNode | None (ram, 0x605018, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x604ff8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000713, 4) (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x605000 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x4, 2) | — | — |
| stmt_218 | StmtNode | branch | 0x605004 | 109 |
| expr_219 | ExprNode | None (ram, 0x605070, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x605014 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x605014 | 111 |
| expr_223 | ExprNode | None (ram, 0x605070, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | call | 0x605020 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_226 | StmtNode | assignment | 0x605020 | 113 |
| expr_227 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x605020 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x605020 | 115 |
| expr_231 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xc4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x605024 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x605024 | 117 |
| expr_235 | ExprNode | None (ram, 0x60507c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x605030 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_238 | StmtNode | assignment | 0x605030 | 119 |
| expr_239 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xcb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x605030 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x605030 | 121 |
| expr_243 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xcb, 4) | — | — |
| stmt_244 | StmtNode | call | 0x605034 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x605034 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xcd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x605034 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x605034 | 125 |
| expr_251 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xcd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x60503c | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x60503c | 127 |
| expr_255 | ExprNode | None (ram, 0x605070, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | call | 0x605048 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_258 | StmtNode | assignment | 0x605048 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x605048 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x605048 | 131 |
| expr_263 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xd6, 4) | — | — |
| stmt_264 | StmtNode | load | 0x60504c | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x60504c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x605050 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x605054 | 135 |
| expr_271 | ExprNode | None (ram, 0x605070, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | call | 0x605060 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_274 | StmtNode | assignment | 0x605060 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x605060 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x605060 | 139 |
| expr_279 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xe9, 4) | — | — |
| stmt_280 | StmtNode | load | 0x605064 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x605064 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x605068 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x60506c | 143 |
| expr_287 | ExprNode | None (ram, 0x60507c, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x605070 | 144 |
| expr_289 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x605070 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_292 | StmtNode | assignment | 0x605070 | 146 |
| expr_293 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)... | — | — |
| stmt_294 | StmtNode | store | 0x605074 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x605074 | 148 |
| expr_297 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xfd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x605074 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x605074 | 150 |
| expr_301 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xfd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x605074 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x605078 | 152 |
| expr_305 | ExprNode | None (ram, 0x6050c8, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x60507c | 153 |
| expr_307 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x60507c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x60507c | 155 |
| expr_311 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_312 | StmtNode | call | 0x605080 | 156 |
| expr_313 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x605080 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x361, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x605080 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x361, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x605080 | 159 |
| expr_319 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x361, 4) | — | — |
| stmt_320 | StmtNode | call | 0x605088 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x60535c, 8), (VARIABLE, 0x0, 12), (const, 0x4190... | — | — |
| stmt_322 | StmtNode | assignment | 0x605088 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x368, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x605088 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x368, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x605088 | 163 |
| expr_327 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x368, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x60508c | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x60508c | 165 |
| expr_331 | ExprNode | None (ram, 0x6050c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | load | 0x605090 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x605090 | 167 |
| expr_335 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6050a0 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x4, 2) | — | — |
| stmt_338 | StmtNode | branch | 0x6050a4 | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6050a4 | 170 |
| expr_341 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6050a4 | 171 |
| expr_343 | ExprNode | (unique, 0x34700, 4) (register, 0x4058, 4), (unique, 0x34700, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6050a4 | 172 |
| expr_345 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6050a8 | 173 |
| expr_347 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x34700, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6050ac | 174 |
| expr_349 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000717, 4), (const, 0x1f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6050ac | 175 |
| expr_351 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6050ac | 176 |
| expr_353 | ExprNode | (unique, 0x2b900, 4) (unique, 0x79a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6050ac | 177 |
| expr_355 | ExprNode | (unique, 0x10000717, 4) (unique, 0x79a00, 4) | — | — |
| stmt_356 | StmtNode | store | 0x6050b4 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6050b4 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x38c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6050b4 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6050b4 | 181 |
| expr_363 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x38c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6050b4 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | store | 0x6050b8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x2b900, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6050b8 | 184 |
| expr_369 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x38e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6050b8 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6050b8 | 186 |
| expr_373 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x38e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6050b8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | call | 0x6050bc | 188 |
| expr_377 | ExprNode | None (ram, 0x60556c, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6050bc | 189 |
| expr_379 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x390, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6050bc | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x390, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6050bc | 191 |
| expr_383 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x390, 4) | — | — |
| stmt_384 | StmtNode | call | 0x6050c4 | 192 |
| expr_385 | ExprNode | None (ram, 0x31f3c0, 8), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6050c4 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x393, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6050c4 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x393, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6050c4 | 195 |
| expr_391 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x393, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6050c8 | 196 |
| expr_393 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6050c8 | 197 |
| expr_395 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6050c8 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6050c8 | 199 |
| expr_399 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x6050d4 | 200 |
| expr_401 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6050d4 | 201 |
| expr_403 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6050d4 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6050d4 | 203 |
| expr_407 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_408 | StmtNode | load | 0x6050d8 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6050d8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6050d8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6050d8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000723, 8) (unique, 0x1000071b, 8), (register, 0x40a8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6050d8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x1000055e, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6050d8 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000723, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6050dc | 210 |
| expr_421 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x6050dc | 211 |
| expr_423 | ExprNode | None (ram, 0x60512c, 1), (unique, 0x31500, 1) | — | — |
| stmt_424 | StmtNode | load | 0x6050e0 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6050e0 | 213 |
| expr_427 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6050e0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000029a, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6050e0 | 215 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x604f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x604f20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x604f20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x604f28 | (unique, 0x2400, 1) = int_sless((unique, 0x10000707, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x10000707, 4), (const, 0x5, 4) | inferred |
| 5 | 0x604f28 | if ((unique, 0x2400, 1)) goto (ram, 0x604f44, 1) |  | (ram, 0x604f44, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x604f28 | (unique, 0x10000707, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000707, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x604f2c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x604f2c | if ((unique, 0x31500, 1)) goto (ram, 0x604f70, 1) |  | (ram, 0x604f70, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x604f38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x604f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 11 | 0x604f40 | branch((ram, 0x604f90, 1)) |  | (ram, 0x604f90, 1) | inferred |
| 12 | 0x604f40 | (unique, 0x100006eb, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100006eb, 4) | (ram, 0xcdc558, 4) | inferred |
| 13 | 0x604f44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x604f44 | if ((unique, 0x31500, 1)) goto (ram, 0x604fa8, 1) |  | (ram, 0x604fa8, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x604f48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x604f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x604f50 | (unique, 0x1000070b, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000070b, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x604f50 | (register, 0x5000, 4) = cast((unique, 0x1000070b, 4)) | (register, 0x5000, 4) | (unique, 0x1000070b, 4) | inferred |
| 19 | 0x604f54 | (ram, 0x320d20, 8)((const, 0x33, 2), (register, 0x5000, 4)) |  | (ram, 0x320d20, 8), (const, 0x33, 2), (register, 0x5000, 4) | inferred |
| 20 | 0x604f54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3af, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3af, 4) | inferred |
| 21 | 0x604f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3af, 4) | inferred |
| 22 | 0x604f54 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3af, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3af, 4) | inferred |
| 23 | 0x604f58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x604f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x604f60 | (unique, 0x1000070f, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000070f, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x604f60 | (register, 0x5000, 4) = cast((unique, 0x1000070f, 4)) | (register, 0x5000, 4) | (unique, 0x1000070f, 4) | inferred |
| 27 | 0x604f64 | (ram, 0x3257a0, 8)((const, 0x34, 2), (register, 0x5000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x34, 2), (register, 0x5000, 4) | inferred |
| 28 | 0x604f64 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3b9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3b9, 4) | inferred |
| 29 | 0x604f64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b9, 4) | inferred |
| 30 | 0x604f64 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3b9, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3b9, 4) | inferred |
| 31 | 0x604f68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x604f68 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3bd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3bd, 4) | inferred |
| 33 | 0x604f68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bd, 4) | inferred |
| 34 | 0x604f68 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3bd, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3bd, 4) | inferred |
| 35 | 0x604f68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x604f6c | branch((ram, 0x604fa8, 1)) |  | (ram, 0x604fa8, 1) | inferred |
| 37 | 0x604f70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x604f70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x396, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x396, 4) | inferred |
| 39 | 0x604f70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x396, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x396, 4) | inferred |
| 40 | 0x604f70 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x396, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x396, 4) | inferred |
| 41 | 0x604f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x604f70 | (unique, 0x100006e3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100006e3, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x604f84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 44 | 0x604f84 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3a0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3a0, 4) | inferred |
| 45 | 0x604f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a0, 4) | inferred |
| 46 | 0x604f84 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3a0, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3a0, 4) | inferred |
| 47 | 0x604f84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x604f8c | *((unique, 0xc000, 8)) = (unique, 0x100006e3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006e3, 4) | exact |
| 49 | 0x604f8c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3a3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3a3, 4) | inferred |
| 50 | 0x604f8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a3, 4) | inferred |
| 51 | 0x604f8c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3a3, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3a3, 4) | inferred |
| 52 | 0x604f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 53 | 0x604f8c | (unique, 0x100006ef, 4) = copy((unique, 0x100006e3, 4)) | (unique, 0x100006ef, 4) | (unique, 0x100006e3, 4) | inferred |
| 54 | 0x604f90 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 55 | 0x604f90 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x100006e3, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x100006e3, 4) | inferred |
| 56 | 0x604f90 | (register, 0x4040, 4) = phi((unique, 0x100006eb, 4), (unique, 0x100006ef, 4)) | (register, 0x4040, 4) | (unique, 0x100006eb, 4), (unique, 0x100006ef, 4) | inferred |
| 57 | 0x604f90 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 58 | 0x604f90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x604f90 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 60 | 0x604f94 | (register, 0x105, 1) = int_less((const, 0x3e8, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x3e8, 4), (unique, 0x79a00, 4) | inferred |
| 61 | 0x604f98 | if ((register, 0x105, 1)) goto (ram, 0x604fa8, 1) |  | (ram, 0x604fa8, 1), (register, 0x105, 1) | inferred |
| 62 | 0x604f9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x604f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x604fa0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 65 | 0x604fa4 | *((unique, 0xef00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22f00, 4) | exact |
| 66 | 0x604fa4 | *((unique, 0x73e00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | exact |
| 67 | 0x604fa4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5c, 4) | inferred |
| 68 | 0x604fa4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5e, 4) | inferred |
| 69 | 0x604fa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 70 | 0x604fa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 71 | 0x604fa4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x5c, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x5c, 4) | inferred |
| 72 | 0x604fa4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x5e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x5e, 4) | inferred |
| 73 | 0x604fa4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x604fa4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 75 | 0x604fa8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 76 | 0x604fa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 77 | 0x604fa8 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 78 | 0x604fa8 | (unique, 0x100006e7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100006e7, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x604fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x604fb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x604fbc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x4e20, 4) | exact |
| 82 | 0x604fc4 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 83 | 0x604fc4 | if ((unique, 0x2000, 1)) goto (ram, 0x604fd0, 1) |  | (ram, 0x604fd0, 1), (unique, 0x2000, 1) | inferred |
| 84 | 0x604fc8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 85 | 0x604fc8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7e, 4) | inferred |
| 86 | 0x604fc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 87 | 0x604fc8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x7e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x7e, 4) | inferred |
| 88 | 0x604fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 89 | 0x604fcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 90 | 0x604fcc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x81, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x81, 4) | inferred |
| 91 | 0x604fcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 92 | 0x604fcc | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x81, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x81, 4) | inferred |
| 93 | 0x604fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 94 | 0x604fd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x604fd0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 96 | 0x604fd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 97 | 0x604fd0 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 98 | 0x604fd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x604fd4 | (unique, 0x79a00, 4) = (unique, 0x100006e7, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x100006e7, 4), (unique, 0x48f00, 4) | exact |
| 100 | 0x604fd8 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x3e9, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x3e9, 4) | inferred |
| 101 | 0x604fdc | if ((register, 0x105, 1)) goto (ram, 0x6052bc, 1) |  | (ram, 0x6052bc, 1), (register, 0x105, 1) | inferred |
| 102 | 0x604fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x604fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x604ff4 | (unique, 0x59b00, 2) = int_or((ram, 0xe216f6, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (ram, 0xe216f6, 2), (const, 0x4, 2) | inferred |
| 105 | 0x604ff8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000713, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x10000713, 4), (const, 0x2, 4) | inferred |
| 106 | 0x604ff8 | if ((unique, 0x2400, 1)) goto (ram, 0x605018, 1) |  | (ram, 0x605018, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x604ff8 | (unique, 0x10000713, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000713, 4) | (unique, 0x48f00, 4) | inferred |
| 108 | 0x605000 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x4, 2) | inferred |
| 109 | 0x605004 | if ((register, 0x108, 1)) goto (ram, 0x605070, 1) |  | (ram, 0x605070, 1), (register, 0x108, 1) | inferred |
| 110 | 0x605014 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 111 | 0x605014 | if ((unique, 0x31300, 1)) goto (ram, 0x605070, 1) |  | (ram, 0x605070, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x605020 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 113 | 0x605020 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc4, 4) | inferred |
| 114 | 0x605020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 115 | 0x605020 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xc4, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xc4, 4) | inferred |
| 116 | 0x605024 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x605024 | if ((unique, 0x31600, 1)) goto (ram, 0x60507c, 1) |  | (ram, 0x60507c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x605030 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 119 | 0x605030 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcb, 4) | inferred |
| 120 | 0x605030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 121 | 0x605030 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xcb, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xcb, 4) | inferred |
| 122 | 0x605034 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x605034 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcd, 4) | inferred |
| 124 | 0x605034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 125 | 0x605034 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xcd, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xcd, 4) | inferred |
| 126 | 0x60503c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 127 | 0x60503c | if ((unique, 0x31300, 1)) goto (ram, 0x605070, 1) |  | (ram, 0x605070, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x605048 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 129 | 0x605048 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd6, 4) | inferred |
| 130 | 0x605048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 131 | 0x605048 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xd6, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xd6, 4) | inferred |
| 132 | 0x60504c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x60504c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 134 | 0x605050 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 135 | 0x605054 | if ((register, 0x108, 1)) goto (ram, 0x605070, 1) |  | (ram, 0x605070, 1), (register, 0x108, 1) | inferred |
| 136 | 0x605060 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 137 | 0x605060 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe9, 4) | inferred |
| 138 | 0x605060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 139 | 0x605060 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xe9, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xe9, 4) | inferred |
| 140 | 0x605064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x605064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 142 | 0x605068 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 143 | 0x60506c | if ((register, 0x108, 1)) goto (ram, 0x60507c, 1) |  | (ram, 0x60507c, 1), (register, 0x108, 1) | inferred |
| 144 | 0x605070 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 145 | 0x605070 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 146 | 0x605070 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 147 | 0x605074 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 148 | 0x605074 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xfd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xfd, 4) | inferred |
| 149 | 0x605074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 150 | 0x605074 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xfd, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xfd, 4) | inferred |
| 151 | 0x605074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 152 | 0x605078 | branch((ram, 0x6050c8, 1)) |  | (ram, 0x6050c8, 1) | inferred |
| 153 | 0x60507c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 154 | 0x60507c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 155 | 0x60507c | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 156 | 0x605080 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 157 | 0x605080 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x361, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x361, 4) | inferred |
| 158 | 0x605080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x361, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x361, 4) | inferred |
| 159 | 0x605080 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x361, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x361, 4) | inferred |
| 160 | 0x605088 | (register, 0x4000, 4) = (ram, 0x60535c, 8)((VARIABLE, 0x0, 12), (const, 0x41900000, 4)) | (register, 0x4000, 4) | (ram, 0x60535c, 8), (VARIABLE, 0x0, 12), (const, 0x41900000, 4) | inferred |
| 161 | 0x605088 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x368, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x368, 4) | inferred |
| 162 | 0x605088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x368, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x368, 4) | inferred |
| 163 | 0x605088 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x368, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x368, 4) | inferred |
| 164 | 0x60508c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 165 | 0x60508c | if ((unique, 0x31300, 1)) goto (ram, 0x6050c8, 1) |  | (ram, 0x6050c8, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x605090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 167 | 0x605090 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6050a0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x4, 2) | inferred |
| 169 | 0x6050a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x6050a4 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 171 | 0x6050a4 | (unique, 0x34700, 4) = phi((register, 0x4058, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4058, 4), (unique, 0x34700, 4) | inferred |
| 172 | 0x6050a4 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 173 | 0x6050a8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x34700, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x34700, 4) | exact |
| 174 | 0x6050ac | (unique, 0x8100, 4) = int_sright((unique, 0x10000717, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000717, 4), (const, 0x1f, 4) | inferred |
| 175 | 0x6050ac | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 176 | 0x6050ac | (unique, 0x2b900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x79a00, 4), (unique, 0x2b700, 4) | inferred |
| 177 | 0x6050ac | (unique, 0x10000717, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000717, 4) | (unique, 0x79a00, 4) | inferred |
| 178 | 0x6050b4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 179 | 0x6050b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x38c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x38c, 4) | inferred |
| 180 | 0x6050b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38c, 4) | inferred |
| 181 | 0x6050b4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x38c, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x38c, 4) | inferred |
| 182 | 0x6050b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x6050b8 | *((unique, 0x10000252, 8)) = (unique, 0x2b900, 4) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x2b900, 4) | exact |
| 184 | 0x6050b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x38e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x38e, 4) | inferred |
| 185 | 0x6050b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38e, 4) | inferred |
| 186 | 0x6050b8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x38e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x38e, 4) | inferred |
| 187 | 0x6050b8 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6050bc | (ram, 0x60556c, 8)((register, 0x4000, 8)) |  | (ram, 0x60556c, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x6050bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x390, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x390, 4) | inferred |
| 190 | 0x6050bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x390, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x390, 4) | inferred |
| 191 | 0x6050bc | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x390, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x390, 4) | inferred |
| 192 | 0x6050c4 | (ram, 0x31f3c0, 8)((const, 0x1, 1)) |  | (ram, 0x31f3c0, 8), (const, 0x1, 1) | inferred |
| 193 | 0x6050c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x393, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x393, 4) | inferred |
| 194 | 0x6050c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x393, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x393, 4) | inferred |
| 195 | 0x6050c4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x393, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x393, 4) | inferred |
| 196 | 0x6050c8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 197 | 0x6050c8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 198 | 0x6050c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 199 | 0x6050c8 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 200 | 0x6050d4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 201 | 0x6050d4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 202 | 0x6050d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 203 | 0x6050d4 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 204 | 0x6050d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x6050d8 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 206 | 0x6050d8 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6050d8 | (unique, 0x10000723, 8) = (unique, 0x1000071b, 8) + (register, 0x40a8, 8) | (unique, 0x10000723, 8) | (unique, 0x1000071b, 8), (register, 0x40a8, 8) | exact |
| 208 | 0x6050d8 | (unique, 0x1000071b, 8) = cast((unique, 0x1000055e, 8)) | (unique, 0x1000071b, 8) | (unique, 0x1000055e, 8) | inferred |
| 209 | 0x6050d8 | (unique, 0xc000, 8) = cast((unique, 0x10000723, 8)) | (unique, 0xc000, 8) | (unique, 0x10000723, 8) | inferred |
| 210 | 0x6050dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 211 | 0x6050dc | if ((unique, 0x31500, 1)) goto (ram, 0x60512c, 1) |  | (ram, 0x60512c, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x6050e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x6050e0 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 214 | 0x6050e0 | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x10, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000029a, 8), (const, 0x10, 8) | inferred |
| 215 | 0x6050e0 | (unique, 0x10000733, 8) = (unique, 0x1000072b, 8) + (register, 0x40a8, 8) | (unique, 0x10000733, 8) | (unique, 0x1000072b, 8), (register, 0x40a8, 8) | exact |
| 216 | 0x6050e0 | (unique, 0x1000072b, 8) = cast((unique, 0x10000576, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000576, 8) | inferred |
| 217 | 0x6050e0 | (unique, 0xc000, 8) = cast((unique, 0x10000733, 8)) | (unique, 0xc000, 8) | (unique, 0x10000733, 8) | inferred |
| 218 | 0x6050e8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1f4, 4) | exact |
| 219 | 0x6050f0 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 220 | 0x6050f0 | if ((unique, 0x2000, 1)) goto (ram, 0x60511c, 1) |  | (ram, 0x60511c, 1), (unique, 0x2000, 1) | inferred |
| 221 | 0x6050f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 222 | 0x6050f8 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 223 | 0x6050f8 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x20, 8)) | (unique, 0x1000058e, 8) | (unique, 0x100002d2, 8), (const, 0x20, 8) | inferred |
| 224 | 0x6050f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000058e, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058e, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 225 | 0x6050fc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 226 | 0x6050fc | if ((unique, 0x31300, 1)) goto (ram, 0x60511c, 1) |  | (ram, 0x60511c, 1), (unique, 0x31300, 1) | inferred |
| 227 | 0x605100 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x605100 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 229 | 0x605100 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x21, 8)) | (unique, 0x100005a6, 8) | (unique, 0x100002ea, 8), (const, 0x21, 8) | inferred |
| 230 | 0x605100 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005a6, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a6, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 231 | 0x605104 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 232 | 0x605104 | (unique, 0x100005be, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x14, 8)) | (unique, 0x100005be, 8) | (unique, 0x10000302, 8), (const, 0x14, 8) | inferred |
| 233 | 0x605104 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 234 | 0x605104 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 235 | 0x605104 | (unique, 0x10000743, 8) = (unique, 0x1000073b, 8) + (register, 0x40a8, 8) | (unique, 0x10000743, 8) | (unique, 0x1000073b, 8), (register, 0x40a8, 8) | exact |
| 236 | 0x605104 | (unique, 0x1000073b, 8) = cast((unique, 0x100006d3, 8)) | (unique, 0x1000073b, 8) | (unique, 0x100006d3, 8) | inferred |
| 237 | 0x605104 | (unique, 0x23700, 8) = cast((unique, 0x10000743, 8)) | (unique, 0x23700, 8) | (unique, 0x10000743, 8) | inferred |
| 238 | 0x60510c | (ram, 0x605bf8, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x4a100, 1)) |  | (ram, 0x605bf8, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 239 | 0x60510c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13f, 4) | inferred |
| 240 | 0x60510c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 241 | 0x60510c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x13f, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x13f, 4) | inferred |
| 242 | 0x605110 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 243 | 0x605110 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x142, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x142, 4) | inferred |
| 244 | 0x605110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 245 | 0x605110 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x142, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x142, 4) | inferred |
| 246 | 0x605110 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 247 | 0x605110 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x20, 8)) | (unique, 0x100005d6, 8) | (unique, 0x1000031a, 8), (const, 0x20, 8) | inferred |
| 248 | 0x605110 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005d6, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d6, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 249 | 0x605118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x605118 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 251 | 0x605118 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x10, 8)) | (unique, 0x100005ee, 8) | (unique, 0x10000332, 8), (const, 0x10, 8) | inferred |
| 252 | 0x605118 | (unique, 0x10000753, 8) = (unique, 0x1000074b, 8) + (register, 0x40a8, 8) | (unique, 0x10000753, 8) | (unique, 0x1000074b, 8), (register, 0x40a8, 8) | exact |
| 253 | 0x605118 | (unique, 0x1000074b, 8) = cast((unique, 0x100005ee, 8)) | (unique, 0x1000074b, 8) | (unique, 0x100005ee, 8) | inferred |
| 254 | 0x605118 | (unique, 0xc000, 8) = cast((unique, 0x10000753, 8)) | (unique, 0xc000, 8) | (unique, 0x10000753, 8) | inferred |
| 255 | 0x60511c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x2710, 4) | exact |
| 256 | 0x60511c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 257 | 0x60511c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 258 | 0x60511c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 259 | 0x60511c | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 260 | 0x605124 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 261 | 0x605124 | if ((unique, 0x2000, 1)) goto (ram, 0x60512c, 1) |  | (ram, 0x60512c, 1), (unique, 0x2000, 1) | inferred |
| 262 | 0x605128 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 263 | 0x605128 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15e, 4) | inferred |
| 264 | 0x605128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 265 | 0x605128 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x15e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x15e, 4) | inferred |
| 266 | 0x605128 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 267 | 0x605128 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 268 | 0x605128 | (unique, 0x10000763, 8) = (unique, 0x1000075b, 8) + (register, 0x40a8, 8) | (unique, 0x10000763, 8) | (unique, 0x1000075b, 8), (register, 0x40a8, 8) | exact |
| 269 | 0x605128 | (unique, 0x1000075b, 8) = cast((unique, 0x100005fe, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100005fe, 8) | inferred |
| 270 | 0x605128 | (unique, 0xc000, 8) = cast((unique, 0x10000763, 8)) | (unique, 0xc000, 8) | (unique, 0x10000763, 8) | inferred |
| 271 | 0x60512c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | exact |
| 272 | 0x60512c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 273 | 0x60512c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 274 | 0x60512c | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 275 | 0x605130 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x280, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x280, 8) | inferred |
| 276 | 0x605134 | if ((register, 0x108, 1)) goto (ram, 0x6050d4, 1) |  | (ram, 0x6050d4, 1), (register, 0x108, 1) | inferred |
| 277 | 0x605138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x605138 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 279 | 0x60513c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x60513c | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 281 | 0x60513c | (unique, 0xc200, 8) = ptradd((unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 282 | 0x605140 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x605140 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 284 | 0x605140 | (unique, 0xc200, 8) = ptradd((unique, 0x10000372, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000372, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 285 | 0x605144 | (unique, 0x1000016e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000016e, 1) | (const, 0x1, 1) | inferred |
| 286 | 0x605148 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x605150 | (unique, 0x4600, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x4600, 1) | (register, 0x108, 1) | inferred |
| 288 | 0x605154 | if ((unique, 0x1000015e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000015e, 1) | inferred |
| 289 | 0x605154 | (unique, 0x1000015e, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000015e, 1) | (register, 0x108, 1) | inferred |
| 290 | 0x605154 | (unique, 0x34700, 1) = phi((register, 0x4058, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4058, 1), (unique, 0x34700, 1) | inferred |
| 291 | 0x605154 | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 292 | 0x605154 | (register, 0x4058, 1) = copy((const, 0x1, 1)) | (register, 0x4058, 1) | (const, 0x1, 1) | inferred |
| 293 | 0x605158 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 294 | 0x605160 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 295 | 0x605160 | (unique, 0x3b200, 1) = phi((unique, 0x100006f3, 1), (unique, 0x100006f4, 1)) | (unique, 0x3b200, 1) | (unique, 0x100006f3, 1), (unique, 0x100006f4, 1) | inferred |
| 296 | 0x605160 | (unique, 0x100006f3, 1) = copy((unique, 0x4600, 1)) | (unique, 0x100006f3, 1) | (unique, 0x4600, 1) | inferred |
| 297 | 0x605160 | (unique, 0x100006f4, 1) = copy((unique, 0x34700, 1)) | (unique, 0x100006f4, 1) | (unique, 0x34700, 1) | inferred |
| 298 | 0x605164 | (unique, 0x31600, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 299 | 0x605164 | if ((unique, 0x31600, 1)) goto (ram, 0x605304, 1) |  | (ram, 0x605304, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x605168 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 301 | 0x605170 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 302 | 0x605178 | (unique, 0x10000139, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000139, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 303 | 0x60517c | (unique, 0x22f00, 1) = (unique, 0x3b200, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x3b200, 1), (const, 0x1, 1) | exact |
| 304 | 0x605184 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x605184 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 306 | 0x605184 | (unique, 0xc200, 8) = ptradd((unique, 0x10000382, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000382, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 307 | 0x605188 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 308 | 0x605188 | if ((unique, 0x31600, 1)) goto (ram, 0x605310, 1) |  | (ram, 0x605310, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x605188 | (unique, 0x100006f5, 1) = copy((unique, 0x10000139, 1)) | (unique, 0x100006f5, 1) | (unique, 0x10000139, 1) | inferred |
| 310 | 0x60518c | (register, 0x4048, 1) = phi((unique, 0x22f00, 1), (unique, 0x3b200, 1)) | (register, 0x4048, 1) | (unique, 0x22f00, 1), (unique, 0x3b200, 1) | inferred |
| 311 | 0x60518c | (unique, 0x10000161, 1) = phi((unique, 0x10000139, 1), (unique, 0x1000016e, 1)) | (unique, 0x10000161, 1) | (unique, 0x10000139, 1), (unique, 0x1000016e, 1) | inferred |
| 312 | 0x60518c | (unique, 0x10000170, 1) = phi((unique, 0x100006f5, 1), (unique, 0x1000013c, 1)) | (unique, 0x10000170, 1) | (unique, 0x100006f5, 1), (unique, 0x1000013c, 1) | inferred |
| 313 | 0x605194 | (unique, 0x22f00, 1) = (register, 0x4048, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 314 | 0x605198 | (unique, 0x1000076b, 1) = int_or((unique, 0x10000170, 1), (unique, 0x10000161, 1)) | (unique, 0x1000076b, 1) | (unique, 0x10000170, 1), (unique, 0x10000161, 1) | inferred |
| 315 | 0x605198 | (unique, 0x1000018b, 1) = cast((unique, 0x1000076b, 1)) | (unique, 0x1000018b, 1) | (unique, 0x1000076b, 1) | inferred |
| 316 | 0x60519c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x60519c | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 318 | 0x60519c | (unique, 0xc200, 8) = ptradd((unique, 0x10000392, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000392, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 319 | 0x6051a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6051a0 | if ((unique, 0x31600, 1)) goto (ram, 0x60531c, 1) |  | (ram, 0x60531c, 1), (unique, 0x31600, 1) | inferred |
| 321 | 0x6051a4 | (register, 0x4048, 1) = phi((unique, 0x22f00, 1), (unique, 0x10000125, 1)) | (register, 0x4048, 1) | (unique, 0x22f00, 1), (unique, 0x10000125, 1) | inferred |
| 322 | 0x6051a4 | (unique, 0x10000162, 1) = phi((unique, 0x10000161, 1), (unique, 0x1000016d, 1)) | (unique, 0x10000162, 1) | (unique, 0x10000161, 1), (unique, 0x1000016d, 1) | inferred |
| 323 | 0x6051a4 | (unique, 0x10000173, 1) = phi((unique, 0x1000018b, 1), (unique, 0x10000171, 1)) | (unique, 0x10000173, 1) | (unique, 0x1000018b, 1), (unique, 0x10000171, 1) | inferred |
| 324 | 0x6051ac | (unique, 0x22f00, 1) = (register, 0x4048, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 325 | 0x6051b0 | (unique, 0x1000076c, 1) = int_or((unique, 0x10000173, 1), (unique, 0x10000162, 1)) | (unique, 0x1000076c, 1) | (unique, 0x10000173, 1), (unique, 0x10000162, 1) | inferred |
| 326 | 0x6051b0 | (unique, 0x10000174, 1) = cast((unique, 0x1000076c, 1)) | (unique, 0x10000174, 1) | (unique, 0x1000076c, 1) | inferred |
| 327 | 0x6051b4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x6051b4 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 329 | 0x6051b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100003a2, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a2, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 330 | 0x6051b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6051b8 | if ((unique, 0x31600, 1)) goto (ram, 0x605328, 1) |  | (ram, 0x605328, 1), (unique, 0x31600, 1) | inferred |
| 332 | 0x6051bc | (register, 0x4048, 1) = phi((unique, 0x22f00, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x22f00, 1), (register, 0x4048, 1) | inferred |
| 333 | 0x6051bc | (unique, 0x10000163, 1) = phi((unique, 0x10000162, 1), (unique, 0x1000016c, 1)) | (unique, 0x10000163, 1) | (unique, 0x10000162, 1), (unique, 0x1000016c, 1) | inferred |
| 334 | 0x6051bc | (unique, 0x10000175, 1) = phi((unique, 0x10000174, 1), (unique, 0x10000172, 1)) | (unique, 0x10000175, 1) | (unique, 0x10000174, 1), (unique, 0x10000172, 1) | inferred |
| 335 | 0x6051c4 | (unique, 0x22f00, 1) = (register, 0x4048, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 336 | 0x6051c8 | (unique, 0x1000076d, 1) = int_or((unique, 0x10000175, 1), (unique, 0x10000163, 1)) | (unique, 0x1000076d, 1) | (unique, 0x10000175, 1), (unique, 0x10000163, 1) | inferred |
| 337 | 0x6051c8 | (unique, 0x10000188, 1) = cast((unique, 0x1000076d, 1)) | (unique, 0x10000188, 1) | (unique, 0x1000076d, 1) | inferred |
| 338 | 0x6051cc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x6051cc | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 340 | 0x6051cc | (unique, 0xc200, 8) = ptradd((unique, 0x100003b2, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b2, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 341 | 0x6051d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 342 | 0x6051d0 | if ((unique, 0x31600, 1)) goto (ram, 0x605334, 1) |  | (ram, 0x605334, 1), (unique, 0x31600, 1) | inferred |
| 343 | 0x6051d4 | (register, 0x4048, 1) = phi((unique, 0x22f00, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x22f00, 1), (register, 0x4048, 1) | inferred |
| 344 | 0x6051d4 | (unique, 0x10000164, 1) = phi((unique, 0x10000163, 1), (unique, 0x1000016b, 1)) | (unique, 0x10000164, 1) | (unique, 0x10000163, 1), (unique, 0x1000016b, 1) | inferred |
| 345 | 0x6051d4 | (unique, 0x10000178, 1) = phi((unique, 0x10000188, 1), (unique, 0x10000176, 1)) | (unique, 0x10000178, 1) | (unique, 0x10000188, 1), (unique, 0x10000176, 1) | inferred |
| 346 | 0x6051dc | (unique, 0x22f00, 1) = (register, 0x4048, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 347 | 0x6051e0 | (unique, 0x1000076e, 1) = int_or((unique, 0x10000178, 1), (unique, 0x10000164, 1)) | (unique, 0x1000076e, 1) | (unique, 0x10000178, 1), (unique, 0x10000164, 1) | inferred |
| 348 | 0x6051e0 | (unique, 0x10000179, 1) = cast((unique, 0x1000076e, 1)) | (unique, 0x10000179, 1) | (unique, 0x1000076e, 1) | inferred |
| 349 | 0x6051e4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x6051e4 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 351 | 0x6051e4 | (unique, 0xc200, 8) = ptradd((unique, 0x100003c2, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c2, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 352 | 0x6051e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6051e8 | if ((unique, 0x31600, 1)) goto (ram, 0x605340, 1) |  | (ram, 0x605340, 1), (unique, 0x31600, 1) | inferred |
| 354 | 0x6051ec | (register, 0x4048, 1) = phi((unique, 0x22f00, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x22f00, 1), (register, 0x4048, 1) | inferred |
| 355 | 0x6051ec | (unique, 0x10000165, 1) = phi((unique, 0x10000164, 1), (unique, 0x1000016a, 1)) | (unique, 0x10000165, 1) | (unique, 0x10000164, 1), (unique, 0x1000016a, 1) | inferred |
| 356 | 0x6051ec | (unique, 0x1000017a, 1) = phi((unique, 0x10000179, 1), (unique, 0x10000177, 1)) | (unique, 0x1000017a, 1) | (unique, 0x10000179, 1), (unique, 0x10000177, 1) | inferred |
| 357 | 0x6051f4 | (unique, 0x22f00, 1) = (register, 0x4048, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 358 | 0x6051f8 | (unique, 0x1000076f, 1) = int_or((unique, 0x1000017a, 1), (unique, 0x10000165, 1)) | (unique, 0x1000076f, 1) | (unique, 0x1000017a, 1), (unique, 0x10000165, 1) | inferred |
| 359 | 0x6051f8 | (unique, 0x10000185, 1) = cast((unique, 0x1000076f, 1)) | (unique, 0x10000185, 1) | (unique, 0x1000076f, 1) | inferred |
| 360 | 0x6051fc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x6051fc | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 362 | 0x6051fc | (unique, 0xc200, 8) = ptradd((unique, 0x100003d2, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 363 | 0x605200 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 364 | 0x605200 | if ((unique, 0x31600, 1)) goto (ram, 0x60534c, 1) |  | (ram, 0x60534c, 1), (unique, 0x31600, 1) | inferred |
| 365 | 0x605204 | (register, 0x4048, 1) = phi((unique, 0x22f00, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x22f00, 1), (register, 0x4048, 1) | inferred |
| 366 | 0x605204 | (unique, 0x10000166, 1) = phi((unique, 0x10000165, 1), (unique, 0x10000169, 1)) | (unique, 0x10000166, 1) | (unique, 0x10000165, 1), (unique, 0x10000169, 1) | inferred |
| 367 | 0x605204 | (unique, 0x1000017d, 1) = phi((unique, 0x10000185, 1), (unique, 0x1000017b, 1)) | (unique, 0x1000017d, 1) | (unique, 0x10000185, 1), (unique, 0x1000017b, 1) | inferred |
| 368 | 0x60520c | (unique, 0x22f00, 1) = (register, 0x4048, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 369 | 0x605210 | (unique, 0x10000770, 1) = int_or((unique, 0x1000017d, 1), (unique, 0x10000166, 1)) | (unique, 0x10000770, 1) | (unique, 0x1000017d, 1), (unique, 0x10000166, 1) | inferred |
| 370 | 0x605210 | (unique, 0x1000017e, 1) = cast((unique, 0x10000770, 1)) | (unique, 0x1000017e, 1) | (unique, 0x10000770, 1) | inferred |
| 371 | 0x605214 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x605214 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 373 | 0x605214 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e2, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e2, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 374 | 0x605224 | (unique, 0x22f00, 1) = (unique, 0x1000053b, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x1000053b, 1), (const, 0x1, 1) | exact |
| 375 | 0x605228 | (unique, 0x10000771, 1) = int_or((unique, 0x1000053d, 1), (unique, 0x1000053c, 1)) | (unique, 0x10000771, 1) | (unique, 0x1000053d, 1), (unique, 0x1000053c, 1) | inferred |
| 376 | 0x605228 | (unique, 0x10000182, 1) = cast((unique, 0x10000771, 1)) | (unique, 0x10000182, 1) | (unique, 0x10000771, 1) | inferred |
| 377 | 0x60522c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x60522c | (register, 0x4048, 1) = phi((unique, 0x1000053b, 1), (unique, 0x22f00, 1)) | (register, 0x4048, 1) | (unique, 0x1000053b, 1), (unique, 0x22f00, 1) | inferred |
| 379 | 0x60522c | (unique, 0x10000180, 1) = phi((unique, 0x1000053d, 1), (unique, 0x10000182, 1)) | (unique, 0x10000180, 1) | (unique, 0x1000053d, 1), (unique, 0x10000182, 1) | inferred |
| 380 | 0x60522c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 381 | 0x605234 | (register, 0x108, 1) = int_notequal((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 382 | 0x605238 | if ((register, 0x108, 1)) goto (ram, 0x605240, 1) |  | (ram, 0x605240, 1), (register, 0x108, 1) | inferred |
| 383 | 0x60523c | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 384 | 0x60523c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x27e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x27e, 4) | inferred |
| 385 | 0x60523c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27e, 4) | inferred |
| 386 | 0x60523c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x27e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x27e, 4) | inferred |
| 387 | 0x60523c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 388 | 0x605240 | if ((unique, 0x10000180, 1)) goto (ram, 0x6052bc, 1) |  | (ram, 0x6052bc, 1), (unique, 0x10000180, 1) | inferred |
| 389 | 0x605240 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 390 | 0x605240 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 391 | 0x605240 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 392 | 0x605244 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 393 | 0x605248 | (unique, 0x1000019a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000019a, 1) | (const, 0x1, 1) | inferred |
| 394 | 0x60524c | (unique, 0x10000546, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000546, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 395 | 0x60524c | if ((unique, 0x10000546, 1)) goto (ram, 0x605274, 1) |  | (ram, 0x605274, 1), (unique, 0x10000546, 1) | inferred |
| 396 | 0x60524c | (unique, 0x1000053e, 8) = phi((unique, 0x100006f7, 8), (unique, 0x100006ff, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100006f7, 8), (unique, 0x100006ff, 8) | inferred |
| 397 | 0x60524c | (unique, 0x10000547, 1) = phi((unique, 0x1000019a, 1), (unique, 0x10000197, 1)) | (unique, 0x10000547, 1) | (unique, 0x1000019a, 1), (unique, 0x10000197, 1) | inferred |
| 398 | 0x60524c | (unique, 0x10000548, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x10000548, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 399 | 0x60524c | (unique, 0x1000054c, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000054c, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 400 | 0x60524c | (unique, 0x10000550, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (unique, 0x10000550, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 401 | 0x60524c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 402 | 0x60524c | (unique, 0x100006f7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006f7, 8) | (register, 0x4048, 8) | inferred |
| 403 | 0x605258 | if ((unique, 0x10000547, 1)) goto (ram, 0x6052bc, 1) |  | (ram, 0x6052bc, 1), (unique, 0x10000547, 1) | inferred |
| 404 | 0x60525c | (unique, 0x10000199, 1) = copy((const, 0x0, 1)) | (unique, 0x10000199, 1) | (const, 0x0, 1) | inferred |
| 405 | 0x605260 | branch((ram, 0x605274, 1)) |  | (ram, 0x605274, 1) | inferred |
| 406 | 0x605264 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 407 | 0x605264 | (unique, 0x23700, 8) = ptradd((unique, 0x1000052a, 8), (unique, 0x1000046a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052a, 8), (unique, 0x1000046a, 8), (const, 0x8, 8) | inferred |
| 408 | 0x605268 | (unique, 0x10000198, 1) = copy((const, 0x0, 1)) | (unique, 0x10000198, 1) | (const, 0x0, 1) | inferred |
| 409 | 0x60526c | *((unique, 0x23700, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4060, 8) | exact |
| 410 | 0x60526c | (ram, 0xcc2418, 4) = indirect((unique, 0x10000548, 4), (const, 0x336, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000548, 4), (const, 0x336, 4) | inferred |
| 411 | 0x60526c | (ram, 0xcdc558, 4) = indirect((unique, 0x1000054c, 4), (const, 0x336, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000054c, 4), (const, 0x336, 4) | inferred |
| 412 | 0x60526c | (ram, 0xe216f6, 2) = indirect((unique, 0x10000550, 2), (const, 0x336, 4)) | (ram, 0xe216f6, 2) | (unique, 0x10000550, 2), (const, 0x336, 4) | inferred |
| 413 | 0x605270 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 414 | 0x605270 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x339, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x339, 4) | inferred |
| 415 | 0x605270 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x339, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x339, 4) | inferred |
| 416 | 0x605270 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x339, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x339, 4) | inferred |
| 417 | 0x605274 | (unique, 0x23700, 8) = (unique, 0x1000053e, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000053e, 8), (const, 0x1, 8) | exact |
| 418 | 0x605274 | (unique, 0x10000197, 1) = phi((unique, 0x10000547, 1), (unique, 0x10000199, 1), (unique, 0x10000198, 1)) | (unique, 0x10000197, 1) | (unique, 0x10000547, 1), (unique, 0x10000199, 1), (unique, 0x100001... | inferred |
| 419 | 0x605274 | (ram, 0xcc2418, 4) = phi((unique, 0x10000548, 4), (unique, 0x10000548, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000548, 4), (unique, 0x10000548, 4), (ram, 0xcc2418, 4) | inferred |
| 420 | 0x605274 | (ram, 0xcdc558, 4) = phi((unique, 0x1000054c, 4), (unique, 0x1000054c, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000054c, 4), (unique, 0x1000054c, 4), (ram, 0xcdc558, 4) | inferred |
| 421 | 0x605274 | (ram, 0xe216f6, 2) = phi((unique, 0x10000550, 2), (unique, 0x10000550, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (unique, 0x10000550, 2), (unique, 0x10000550, 2), (ram, 0xe216f6, 2) | inferred |
| 422 | 0x60527c | (unique, 0x1d00, 1) = int_less((const, 0x9, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0x9, 8), (unique, 0x23700, 8) | inferred |
| 423 | 0x60527c | if ((unique, 0x1d00, 1)) goto (ram, 0x6052bc, 1) |  | (ram, 0x6052bc, 1), (unique, 0x1d00, 1) | inferred |
| 424 | 0x605284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x605284 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 426 | 0x605284 | (unique, 0x1000065e, 8) = (unique, 0x1000053e, 8) + (const, 0x1, 8) | (unique, 0x1000065e, 8) | (unique, 0x1000053e, 8), (const, 0x1, 8) | exact |
| 427 | 0x605284 | (unique, 0xc200, 8) = ptradd((unique, 0x1000041a, 8), (unique, 0x1000065e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041a, 8), (unique, 0x1000065e, 8), (const, 0x8, 8) | inferred |
| 428 | 0x605288 | (unique, 0x100006ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006ff, 8) | (unique, 0x23700, 8) | inferred |
| 429 | 0x605290 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 430 | 0x605290 | (unique, 0x23700, 8) = ptradd((unique, 0x1000043a, 8), (unique, 0x1000053e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043a, 8), (unique, 0x1000053e, 8), (const, 0x8, 8) | inferred |
| 431 | 0x605294 | (register, 0x4058, 8) = int_and((unique, 0x1000053e, 8), (const, 0xffffffff, 8)) | (register, 0x4058, 8) | (unique, 0x1000053e, 8), (const, 0xffffffff, 8) | inferred |
| 432 | 0x605298 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 433 | 0x605298 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 434 | 0x605298 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 435 | 0x60529c | (unique, 0x1000046a, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000046a, 8) | (unique, 0x24300, 4) | inferred |
| 436 | 0x60529c | (unique, 0x10000472, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000472, 8) | (unique, 0x24300, 4) | inferred |
| 437 | 0x6052a0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x6052a0 | (unique, 0x10000482, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000482, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 439 | 0x6052a0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000482, 8), (unique, 0x10000472, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000482, 8), (unique, 0x10000472, 8), (const, 0x8, 8) | inferred |
| 440 | 0x6052a4 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 441 | 0x6052a4 | if ((unique, 0x31400, 1)) goto (ram, 0x605264, 1) |  | (ram, 0x605264, 1), (unique, 0x31400, 1) | inferred |
| 442 | 0x6052a8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 443 | 0x6052a8 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 444 | 0x6052ac | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 445 | 0x6052b4 | (unique, 0x2000, 1) = int_less((unique, 0x24300, 4), (const, 0xa, 4)) | (unique, 0x2000, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 446 | 0x6052b4 | if ((unique, 0x2000, 1)) goto (ram, 0x605298, 1) |  | (ram, 0x605298, 1), (unique, 0x2000, 1) | inferred |
| 447 | 0x6052bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 448 | 0x6052bc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10000548, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10000548, 4), (r... | inferred |
| 449 | 0x6052bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000054c, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000054c, 4), (r... | inferred |
| 450 | 0x6052bc | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (unique, 0x10000550, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (unique, 0x10000550, 2), (r... | inferred |
| 451 | 0x6052bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 452 | 0x6052c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 453 | 0x6052c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 454 | 0x6052c4 | (register, 0x108, 1) = int_notequal((unique, 0x1000013a, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000013a, 1), (const, 0x0, 1) | inferred |
| 455 | 0x6052c4 | (unique, 0x1000013a, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000013a, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 456 | 0x6052cc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (register, 0x108, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x108, 1) | inferred |
| 457 | 0x6052d0 | if ((register, 0x108, 1)) goto (ram, 0x6052ec, 1) |  | (ram, 0x6052ec, 1), (register, 0x108, 1) | inferred |
| 458 | 0x6052d8 | (ram, 0x60556c, 8)((register, 0x4000, 8)) |  | (ram, 0x60556c, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x6052d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ff, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ff, 4) | inferred |
| 460 | 0x6052d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ff, 4) | inferred |
| 461 | 0x6052d8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x2ff, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x2ff, 4) | inferred |
| 462 | 0x6052dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 463 | 0x6052dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 464 | 0x6052e0 | (register, 0x108, 1) = int_notequal((unique, 0x1000013b, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000013b, 1), (const, 0x0, 1) | inferred |
| 465 | 0x6052e0 | (unique, 0x1000013b, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000013b, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 466 | 0x6052e8 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 467 | 0x6052e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x30e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x30e, 4) | inferred |
| 468 | 0x6052e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30e, 4) | inferred |
| 469 | 0x6052e8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x30e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x30e, 4) | inferred |
| 470 | 0x6052e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 471 | 0x6052ec | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 472 | 0x6052ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 473 | 0x6052ec | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 474 | 0x605300 | return  |  | (const, 0x0, 8) | inferred |
| 475 | 0x605300 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 476 | 0x605300 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 477 | 0x605300 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 478 | 0x605304 | (unique, 0x1000013c, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000013c, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 479 | 0x605308 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x605308 | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 481 | 0x605308 | (unique, 0xc200, 8) = ptradd((unique, 0x100004b2, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b2, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 482 | 0x60530c | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 483 | 0x60530c | if ((unique, 0x31400, 1)) goto (ram, 0x60518c, 1) |  | (ram, 0x60518c, 1), (unique, 0x31400, 1) | inferred |
| 484 | 0x605310 | (unique, 0x10000125, 1) = phi((unique, 0x22f00, 1), (unique, 0x3b200, 1)) | (unique, 0x10000125, 1) | (unique, 0x22f00, 1), (unique, 0x3b200, 1) | inferred |
| 485 | 0x605310 | (unique, 0x1000016d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000016d, 1) | (const, 0x1, 1) | inferred |
| 486 | 0x605310 | (unique, 0x10000171, 1) = phi((unique, 0x100006f5, 1), (unique, 0x1000013c, 1)) | (unique, 0x10000171, 1) | (unique, 0x100006f5, 1), (unique, 0x1000013c, 1) | inferred |
| 487 | 0x605314 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x605314 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 489 | 0x605314 | (unique, 0xc200, 8) = ptradd((unique, 0x100004c2, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c2, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 490 | 0x605318 | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 491 | 0x605318 | if ((unique, 0x31400, 1)) goto (ram, 0x6051a4, 1) |  | (ram, 0x6051a4, 1), (unique, 0x31400, 1) | inferred |
| 492 | 0x60531c | (register, 0x4048, 1) = phi((unique, 0x22f00, 1), (unique, 0x10000125, 1)) | (register, 0x4048, 1) | (unique, 0x22f00, 1), (unique, 0x10000125, 1) | inferred |
| 493 | 0x60531c | (unique, 0x1000016c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000016c, 1) | (const, 0x1, 1) | inferred |
| 494 | 0x60531c | (unique, 0x10000172, 1) = phi((unique, 0x1000018b, 1), (unique, 0x10000171, 1)) | (unique, 0x10000172, 1) | (unique, 0x1000018b, 1), (unique, 0x10000171, 1) | inferred |
| 495 | 0x605320 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x605320 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100004d2, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 497 | 0x605320 | (unique, 0xc200, 8) = ptradd((unique, 0x100004d2, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d2, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 498 | 0x605324 | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 499 | 0x605324 | if ((unique, 0x31400, 1)) goto (ram, 0x6051bc, 1) |  | (ram, 0x6051bc, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x604f00\n0x604f28"]
    BB1["Block 1\n0x604f44\n0x604f44"]
    BB2["Block 2\n0x604f48\n0x604f6c"]
    BB3["Block 3\n0x604f2c\n0x604f2c"]
    BB4["Block 4\n0x604f70\n0x604f8c"]
    BB5["Block 5\n0x604f30\n0x604f40"]
    BB6["Block 6\n0x604f90\n0x604f98"]
    BB7["Block 7\n0x604f9c\n0x604fa4"]
    BB8["Block 8\n0x604fa8\n0x604fc4"]
    BB9["Block 9\n0x604fc8\n0x604fcc"]
    BB10["Block 10\n0x604fd0\n0x604fdc"]
    BB11["Block 11\n0x604fe0\n0x604ff8"]
    BB12["Block 12\n0x604ffc\n0x605004"]
    BB13["Block 13\n0x605008\n0x605014"]
    BB14["Block 14\n0x605018\n0x605024"]
    BB15["Block 15\n0x605028\n0x60503c"]
    BB16["Block 16\n0x605040\n0x605054"]
    BB17["Block 17\n0x605058\n0x60506c"]
    BB18["Block 18\n0x60507c\n0x60508c"]
    BB19["Block 19\n0x605090\n0x6050a4"]
    BB20["Block 20\n0x6050a4\n0x6050a4"]
    BB21["Block 21\n0x6050a4\n0x6050c4"]
    BB22["Block 22\n0x605070\n0x605078"]
    BB23["Block 23\n0x6050c8\n0x6050d0"]
    BB24["Block 24\n0x6050d4\n0x6050dc"]
    BB25["Block 25\n0x6050e0\n0x6050f0"]
    BB26["Block 26\n0x6050f4\n0x6050fc"]
    BB27["Block 27\n0x605100\n0x605118"]
    BB28["Block 28\n0x60511c\n0x605124"]
    BB29["Block 29\n0x605128\n0x605128"]
    BB30["Block 30\n0x60512c\n0x605134"]
    BB31["Block 31\n0x605138\n0x605154"]
    BB32["Block 32\n0x605154\n0x605154"]
    BB33["Block 33\n0x605154\n0x605160"]
    BB34["Block 34\n0x605160\n0x605160"]
    BB35["Block 35\n0x605160\n0x605164"]
    BB36["Block 36\n0x605304\n0x60530c"]
    BB37["Block 37\n0x605168\n0x605188"]
    BB38["Block 38\n0x605310\n0x605318"]
    BB39["Block 39\n0x60518c\n0x6051a0"]
    BB40["Block 40\n0x60531c\n0x605324"]
    BB41["Block 41\n0x6051a4\n0x6051b8"]
    BB42["Block 42\n0x605328\n0x605330"]
    BB43["Block 43\n0x6051bc\n0x6051d0"]
    BB44["Block 44\n0x605334\n0x60533c"]
    BB45["Block 45\n0x6051d4\n0x6051e8"]
    BB46["Block 46\n0x605340\n0x605348"]
    BB47["Block 47\n0x6051ec\n0x605200"]
    BB48["Block 48\n0x60534c\n0x605354"]
    BB49["Block 49\n0x605204\n0x605218"]
    BB50["Block 50\n0x605354\n0x605354"]
    BB51["Block 51\n0x60521c\n0x605228"]
    BB52["Block 52\n0x60522c\n0x605238"]
    BB53["Block 53\n0x60523c\n0x60523c"]
    BB54["Block 54\n0x605240\n0x605240"]
    BB55["Block 55\n0x605244\n0x60524c"]
    BB56["Block 56\n0x60524c\n0x60524c"]
    BB57["Block 57\n0x60528c\n0x605294"]
    BB58["Block 58\n0x605298\n0x6052a4"]
    BB59["Block 59\n0x605264\n0x605270"]
    BB60["Block 60\n0x6052a8\n0x6052b4"]
    BB61["Block 61\n0x605254\n0x6052b8"]
    BB62["Block 62\n0x60525c\n0x605260"]
    BB63["Block 63\n0x605274\n0x60527c"]
    BB64["Block 64\n0x605280\n0x605288"]
    BB65["Block 65\n0x6052bc\n0x6052d0"]
    BB66["Block 66\n0x6052d4\n0x6052e8"]
    BB67["Block 67\n0x6052ec\n0x605300"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB65
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB24
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB65
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB63
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB58
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB65
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB56
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604f00 | 0x604f28 | 0 | 2 |
| 1 | 0x604f44 | 0x604f44 | 1 | 2 |
| 2 | 0x604f48 | 0x604f6c | 1 | 1 |
| 3 | 0x604f2c | 0x604f2c | 1 | 2 |
| 4 | 0x604f70 | 0x604f8c | 1 | 1 |
| 5 | 0x604f30 | 0x604f40 | 1 | 1 |
| 6 | 0x604f90 | 0x604f98 | 2 | 2 |
| 7 | 0x604f9c | 0x604fa4 | 1 | 1 |
| 8 | 0x604fa8 | 0x604fc4 | 4 | 2 |
| 9 | 0x604fc8 | 0x604fcc | 1 | 1 |
| 10 | 0x604fd0 | 0x604fdc | 2 | 2 |
| 11 | 0x604fe0 | 0x604ff8 | 1 | 2 |
| 12 | 0x604ffc | 0x605004 | 1 | 2 |
| 13 | 0x605008 | 0x605014 | 1 | 2 |
| 14 | 0x605018 | 0x605024 | 2 | 2 |
| 15 | 0x605028 | 0x60503c | 1 | 2 |
| 16 | 0x605040 | 0x605054 | 1 | 2 |
| 17 | 0x605058 | 0x60506c | 1 | 2 |
| 18 | 0x60507c | 0x60508c | 2 | 2 |
| 19 | 0x605090 | 0x6050a4 | 1 | 2 |
| 20 | 0x6050a4 | 0x6050a4 | 1 | 1 |
| 21 | 0x6050a4 | 0x6050c4 | 2 | 1 |
| 22 | 0x605070 | 0x605078 | 5 | 1 |
| 23 | 0x6050c8 | 0x6050d0 | 3 | 1 |
| 24 | 0x6050d4 | 0x6050dc | 2 | 2 |
| 25 | 0x6050e0 | 0x6050f0 | 1 | 2 |
| 26 | 0x6050f4 | 0x6050fc | 1 | 2 |
| 27 | 0x605100 | 0x605118 | 1 | 1 |
| 28 | 0x60511c | 0x605124 | 3 | 2 |
| 29 | 0x605128 | 0x605128 | 1 | 1 |
| 30 | 0x60512c | 0x605134 | 3 | 2 |
| 31 | 0x605138 | 0x605154 | 1 | 2 |
| 32 | 0x605154 | 0x605154 | 1 | 1 |
| 33 | 0x605154 | 0x605160 | 2 | 2 |
| 34 | 0x605160 | 0x605160 | 1 | 1 |
| 35 | 0x605160 | 0x605164 | 2 | 2 |
| 36 | 0x605304 | 0x60530c | 1 | 2 |
| 37 | 0x605168 | 0x605188 | 1 | 2 |
| 38 | 0x605310 | 0x605318 | 2 | 2 |
| 39 | 0x60518c | 0x6051a0 | 2 | 2 |
| 40 | 0x60531c | 0x605324 | 2 | 2 |
| 41 | 0x6051a4 | 0x6051b8 | 2 | 2 |
| 42 | 0x605328 | 0x605330 | 2 | 2 |
| 43 | 0x6051bc | 0x6051d0 | 2 | 2 |
| 44 | 0x605334 | 0x60533c | 2 | 2 |
| 45 | 0x6051d4 | 0x6051e8 | 2 | 2 |
| 46 | 0x605340 | 0x605348 | 2 | 2 |
| 47 | 0x6051ec | 0x605200 | 2 | 2 |
| 48 | 0x60534c | 0x605354 | 2 | 1 |
| 49 | 0x605204 | 0x605218 | 2 | 1 |
| 50 | 0x605354 | 0x605354 | 2 | 2 |
| 51 | 0x60521c | 0x605228 | 1 | 1 |
| 52 | 0x60522c | 0x605238 | 2 | 2 |
| 53 | 0x60523c | 0x60523c | 1 | 1 |
| 54 | 0x605240 | 0x605240 | 2 | 2 |
| 55 | 0x605244 | 0x60524c | 1 | 1 |
| 56 | 0x60524c | 0x60524c | 2 | 2 |
| 57 | 0x60528c | 0x605294 | 1 | 1 |
| 58 | 0x605298 | 0x6052a4 | 2 | 2 |
| 59 | 0x605264 | 0x605270 | 1 | 1 |
| 60 | 0x6052a8 | 0x6052b4 | 1 | 2 |
| 61 | 0x605254 | 0x6052b8 | 1 | 2 |
| 62 | 0x60525c | 0x605260 | 1 | 1 |
| 63 | 0x605274 | 0x60527c | 3 | 2 |
| 64 | 0x605280 | 0x605288 | 1 | 1 |
| 65 | 0x6052bc | 0x6052d0 | 4 | 2 |
| 66 | 0x6052d4 | 0x6052e8 | 1 | 1 |
| 67 | 0x6052ec | 0x605300 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x604f00\n0x604f2b"]
    BB1["Block 1\n0x604f2c\n0x604f2f"]
    BB2["Block 2\n0x604f30\n0x604f43"]
    BB3["Block 3\n0x604f44\n0x604f47"]
    BB4["Block 4\n0x604f48\n0x604f6f"]
    BB5["Block 5\n0x604f70\n0x604f8f"]
    BB6["Block 6\n0x604f90\n0x604f9b"]
    BB7["Block 7\n0x604f9c\n0x604fa7"]
    BB8["Block 8\n0x604fa8\n0x604fc7"]
    BB9["Block 9\n0x604fc8\n0x604fcf"]
    BB10["Block 10\n0x604fd0\n0x604fdf"]
    BB11["Block 11\n0x604fe0\n0x604ffb"]
    BB12["Block 12\n0x604ffc\n0x605007"]
    BB13["Block 13\n0x605008\n0x605017"]
    BB14["Block 14\n0x605018\n0x605027"]
    BB15["Block 15\n0x605028\n0x60503f"]
    BB16["Block 16\n0x605040\n0x605057"]
    BB17["Block 17\n0x605058\n0x60506f"]
    BB18["Block 18\n0x605070\n0x60507b"]
    BB19["Block 19\n0x60507c\n0x60508f"]
    BB20["Block 20\n0x605090\n0x6050c7"]
    BB21["Block 21\n0x6050c8\n0x6050d3"]
    BB22["Block 22\n0x6050d4\n0x6050df"]
    BB23["Block 23\n0x6050e0\n0x6050f3"]
    BB24["Block 24\n0x6050f4\n0x6050ff"]
    BB25["Block 25\n0x605100\n0x60511b"]
    BB26["Block 26\n0x60511c\n0x605127"]
    BB27["Block 27\n0x605128\n0x60512b"]
    BB28["Block 28\n0x60512c\n0x605137"]
    BB29["Block 29\n0x605138\n0x605167"]
    BB30["Block 30\n0x605168\n0x60518b"]
    BB31["Block 31\n0x60518c\n0x6051a3"]
    BB32["Block 32\n0x6051a4\n0x6051bb"]
    BB33["Block 33\n0x6051bc\n0x6051d3"]
    BB34["Block 34\n0x6051d4\n0x6051eb"]
    BB35["Block 35\n0x6051ec\n0x605203"]
    BB36["Block 36\n0x605204\n0x60521b"]
    BB37["Block 37\n0x60521c\n0x60522b"]
    BB38["Block 38\n0x60522c\n0x60523b"]
    BB39["Block 39\n0x60523c\n0x60523f"]
    BB40["Block 40\n0x605240\n0x605243"]
    BB41["Block 41\n0x605244\n0x60524f"]
    BB42["Block 42\n0x605250\n0x605253"]
    BB43["Block 43\n0x605254\n0x60525b"]
    BB44["Block 44\n0x60525c\n0x605263"]
    BB45["Block 45\n0x605264\n0x605273"]
    BB46["Block 46\n0x605274\n0x60527f"]
    BB47["Block 47\n0x605280\n0x60528b"]
    BB48["Block 48\n0x60528c\n0x605297"]
    BB49["Block 49\n0x605298\n0x6052a7"]
    BB50["Block 50\n0x6052a8\n0x6052b7"]
    BB51["Block 51\n0x6052b8\n0x6052bb"]
    BB52["Block 52\n0x6052bc\n0x6052d3"]
    BB53["Block 53\n0x6052d4\n0x6052eb"]
    BB54["Block 54\n0x6052ec\n0x605303"]
    BB55["Block 55\n0x605304\n0x60530f"]
    BB56["Block 56\n0x605310\n0x60531b"]
    BB57["Block 57\n0x60531c\n0x605327"]
    BB58["Block 58\n0x605328\n0x605333"]
    BB59["Block 59\n0x605334\n0x60533f"]
    BB60["Block 60\n0x605340\n0x60534b"]
    BB61["Block 61\n0x60534c\n0x605357"]
    BB62["Block 62\n0x605358\n0x60535b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB52
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB22
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB55
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB56
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB57
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB58
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB59
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB60
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB61
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB52
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB46
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB45
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB43
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"CONDITIONAL JUMP"| BB31
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB32
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB33
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB34
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB35
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB36
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB37
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604f00 | 0x604f2b | 11 |
| 1 | 0x604f2c | 0x604f2f | 1 |
| 2 | 0x604f30 | 0x604f43 | 5 |
| 3 | 0x604f44 | 0x604f47 | 1 |
| 4 | 0x604f48 | 0x604f6f | 10 |
| 5 | 0x604f70 | 0x604f8f | 8 |
| 6 | 0x604f90 | 0x604f9b | 3 |
| 7 | 0x604f9c | 0x604fa7 | 3 |
| 8 | 0x604fa8 | 0x604fc7 | 8 |
| 9 | 0x604fc8 | 0x604fcf | 2 |
| 10 | 0x604fd0 | 0x604fdf | 4 |
| 11 | 0x604fe0 | 0x604ffb | 7 |
| 12 | 0x604ffc | 0x605007 | 3 |
| 13 | 0x605008 | 0x605017 | 4 |
| 14 | 0x605018 | 0x605027 | 4 |
| 15 | 0x605028 | 0x60503f | 6 |
| 16 | 0x605040 | 0x605057 | 6 |
| 17 | 0x605058 | 0x60506f | 6 |
| 18 | 0x605070 | 0x60507b | 3 |
| 19 | 0x60507c | 0x60508f | 5 |
| 20 | 0x605090 | 0x6050c7 | 14 |
| 21 | 0x6050c8 | 0x6050d3 | 3 |
| 22 | 0x6050d4 | 0x6050df | 3 |
| 23 | 0x6050e0 | 0x6050f3 | 5 |
| 24 | 0x6050f4 | 0x6050ff | 3 |
| 25 | 0x605100 | 0x60511b | 7 |
| 26 | 0x60511c | 0x605127 | 3 |
| 27 | 0x605128 | 0x60512b | 1 |
| 28 | 0x60512c | 0x605137 | 3 |
| 29 | 0x605138 | 0x605167 | 12 |
| 30 | 0x605168 | 0x60518b | 9 |
| 31 | 0x60518c | 0x6051a3 | 6 |
| 32 | 0x6051a4 | 0x6051bb | 6 |
| 33 | 0x6051bc | 0x6051d3 | 6 |
| 34 | 0x6051d4 | 0x6051eb | 6 |
| 35 | 0x6051ec | 0x605203 | 6 |
| 36 | 0x605204 | 0x60521b | 6 |
| 37 | 0x60521c | 0x60522b | 4 |
| 38 | 0x60522c | 0x60523b | 4 |
| 39 | 0x60523c | 0x60523f | 1 |
| 40 | 0x605240 | 0x605243 | 1 |
| 41 | 0x605244 | 0x60524f | 3 |
| 42 | 0x605250 | 0x605253 | 1 |
| 43 | 0x605254 | 0x60525b | 2 |
| 44 | 0x60525c | 0x605263 | 2 |
| 45 | 0x605264 | 0x605273 | 4 |
| 46 | 0x605274 | 0x60527f | 3 |
| 47 | 0x605280 | 0x60528b | 3 |
| 48 | 0x60528c | 0x605297 | 3 |
| 49 | 0x605298 | 0x6052a7 | 4 |
| 50 | 0x6052a8 | 0x6052b7 | 4 |
| 51 | 0x6052b8 | 0x6052bb | 1 |
| 52 | 0x6052bc | 0x6052d3 | 6 |
| 53 | 0x6052d4 | 0x6052eb | 6 |
| 54 | 0x6052ec | 0x605303 | 6 |
| 55 | 0x605304 | 0x60530f | 3 |
| 56 | 0x605310 | 0x60531b | 3 |
| 57 | 0x60531c | 0x605327 | 3 |
| 58 | 0x605328 | 0x605333 | 3 |
| 59 | 0x605334 | 0x60533f | 3 |
| 60 | 0x605340 | 0x60534b | 3 |
| 61 | 0x60534c | 0x605357 | 3 |
| 62 | 0x605358 | 0x60535b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 11 | 22 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 24 | 30 |
| 30 | 31 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 35 | 39 |
| 35 | 40 |
| 35 | 41 |
| 35 | 42 |
| 35 | 43 |
| 35 | 44 |
| 35 | 45 |
| 35 | 46 |
| 35 | 47 |
| 35 | 48 |
| 35 | 49 |
| 35 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 56 | 63 |
| 63 | 64 |
| 65 | 66 |
| 65 | 67 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x320d20, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x60535c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000252, 8) |
| call_arg | callee: (ram, 0x60556c, 8) |
| call_arg | callee: (ram, 0x31f3c0, 8) |
| call_arg | callee: (ram, 0x605bf8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update -->|"call"| None_callee
    SetNewRecordStat_callee["SetNewRecordStat"]
    Update -->|"call"| SetNewRecordStat_callee
    None_callee[""]
    Update -->|"call"| None_callee
    SetStatValue_callee["SetStatValue"]
    Update -->|"call"| SetStatValue_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    Update -->|"call"| IsLawEnforcementVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    WorkOutPolicePresence_callee["WorkOutPolicePresence"]
    Update -->|"call"| WorkOutPolicePresence_callee
    UpdateWantedLevel_callee["UpdateWantedLevel"]
    Update -->|"call"| UpdateWantedLevel_callee
    SetPlayerWantedLevelForForbiddenTerritories_callee["SetPlayerWantedLevelForForbiddenTerritories"]
    Update -->|"call"| SetPlayerWantedLevelForForbiddenTerritories_callee
    ReportCrimeNow_callee["ReportCrimeNow"]
    Update -->|"call"| ReportCrimeNow_callee
    UpdateWantedLevel_callee["UpdateWantedLevel"]
    Update -->|"call"| UpdateWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWanted` | `0x31cbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x604f50` | No | No |  |
| `SetNewRecordStat` | `CStats` | `0x320d20` | `0x604f54` | No | Yes | SetNewRecordStat |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x604f60` | No | No |  |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x604f64` | No | Yes | SetStatValue |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x605020` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x605030` | No | Yes | FindPlayerVehicle |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x605034` | No | Yes | IsLawEnforcementVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x605048` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x605060` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x605080` | No | Yes | FindPlayerCoors |
| `WorkOutPolicePresence` | `CWanted` | `0x60535c` | `0x605088` | No | No |  |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` | `0x6050bc` | No | No |  |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x31f3c0` | `0x6050c4` | No | Yes | SetPlayerWantedLevelForForbiddenTerritories |
| `ReportCrimeNow` | `CWanted` | `0x605bf8` | `0x60510c` | No | No |  |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` | `0x6052d8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f690` | — | — | DATA | No | Yes |
| `0x31cbcc` | CWanted::Update | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879ab8` | — | — | INDIRECTION | No | Yes |
| `0x8d4b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWanted::Update | CWanted | WRITE | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

