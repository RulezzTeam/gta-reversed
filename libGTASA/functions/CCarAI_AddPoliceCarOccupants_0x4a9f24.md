# Function: `AddPoliceCarOccupants`

> **Qualified Name:** `CCarAI::AddPoliceCarOccupants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9f24` |
| **Signature** | `void AddPoliceCarOccupants(CVehicle * pVehicle, bool bAlwaysCreatePassenger)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 254 |
| **Body Range** | `0x4a9f24` .. `0x4aa31b` |

## Function Metadata

**Comment:**

carai.cpp:1615
DWARF DIE: 4d8370
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9f24
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void AddPoliceCarOccupants(CVehicle * pVehicle, bool bAlwaysCreatePassenger)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetUpDriver @ 0x3228a0 | CVehicle
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: ProcessPed @ 0x323e00 | CTaskSimpleCarSetPedOut
 * CALLEE: AttachPedToEntity @ 0x32d870 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedFromBoat @ 0x320280 | CTaskComplexKillPedFromBoat
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x327450 | CTaskSimpleCarSetPedOut
 * CALLEE: SetupPassenger @ 0x32dc50 | CVehicle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: ClearTasks @ 0x330dc0 | CPedIntelligence
 * CALLEE: CTaskComplexCopInCar @ 0x31f890 | CTaskComplexCopInCar
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskComplexKillPedFromBoat * | CTaskComplexKillPedFromBoat
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: bool | bool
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1615
   DWARF DIE: 4d8370
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::AddPoliceCarOccupants(CVehicle *pVehicle,bool bAlwaysCreatePassenger)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  CTaskComplexKillPedFromBoat *this;
  CPed *pCVar4;
  CPlayerPed *pCVar5;
  CPed *pColleague;
  CPed *this_00;
  CTaskComplexCopInCar *pCVar6;
  int32 seat_num;
  CPedIntelligence *pCVar7;
  CVector vecPos;
  CTaskSimpleCarSetPedOut CStack_78;
  
                    /* Unresolved local var: CPed * pPolice@[???] */
  if ((SUB84(pVehicle->m_nVehicleFlags,0) >> 0x16 & 1) != 0) {
    return;
  }
  pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags | 0x400000);
  sVar1 = (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  iVar2 = (int)sVar1;
  if (sVar1 < 0x20b) {
    switch(iVar2) {
    case 0x1ac:
    case 0x1ad:
    case 0x1af:
      return;
    case 0x1ae:
      pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
      if (1 < (int)((pCVar5->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimpleCarSetPedOut task@[???] */
        pCVar4 = CVehicle::SetUpDriver(pVehicle,-1,false,false);
        CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut(&CStack_78,pVehicle,10,true);
        CTaskSimpleCarSetPedOut::ProcessPed(&CStack_78,pCVar4);
        vecPos.super_RwV3d.z = 2.0;
        vecPos.super_RwV3d.x = 0.0;
        vecPos.super_RwV3d.y = 3.0;
        CPed::AttachPedToEntity(pCVar4,(CEntity *)pVehicle,vecPos,0,6.2831855,WEAPONTYPE_PISTOL);
        *(ulong *)&pCVar4->m_nPedFlags = *(ulong *)&pCVar4->m_nPedFlags | 0x200000;
        pCVar7 = pCVar4->m_pPedIntelligence;
        this = CTask::operator_new(0x20);
        pCVar5 = FindPlayerPed(-1);
        CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat(this,&pCVar5->super_CPed);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar7->m_taskManager,(CTask *)this,3,false);
        CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut(&CStack_78);
      }
      CVehicle::SetUpDriver(pVehicle,-1,false,false);
      return;
    case 0x1b0:
switchD_004a9f84_caseD_1b0:
      CVehicle::SetUpDriver(pVehicle,-1,false,false);
      return;
    case 0x1b1:
      goto switchD_004a9f84_caseD_1b1;
    default:
      if (iVar2 != 0x1ea) {
        return;
      }
    case 0x1ab:
      CVehicle::SetUpDriver(pVehicle,-1,false,false);
      CVehicle::SetupPassenger(pVehicle,0,-1,false,false);
      CVehicle::SetupPassenger(pVehicle,1,-1,false,false);
      seat_num = 2;
      goto LAB_004aa1ec;
    }
  }
  if (3 < iVar2 - 0x254U) {
    if (iVar2 != 0x20b) {
      return;
    }
    goto switchD_004a9f84_caseD_1b0;
  }
switchD_004a9f84_caseD_1b1:
  pCVar4 = CVehicle::SetUpDriver(pVehicle,-1,false,false);
  pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if (1 < (int)((pCVar5->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CPed * pPolice2@[???] */
    pColleague = CVehicle::SetupPassenger(pVehicle,0,-1,false,false);
    pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
    if ((2 < (int)((pCVar5->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel) &&
       ((iVar2 = rand(), this_00 = pCVar4, (float)iVar2 * 4.656613e-10 + 0.0 < 0.25 ||
        (iVar2 = rand(), this_00 = pColleague, (float)iVar2 * 4.656613e-10 + 0.0 < 0.25)))) {
      CPed::GiveDelayedWeapon(this_00,WEAPONTYPE_SHOTGUN,1000);
    }
    CPedIntelligence::ClearTasks(pCVar4->m_pPedIntelligence,true,true);
    pCVar7 = pCVar4->m_pPedIntelligence;
    pCVar6 = CTask::operator_new(0x50);
    pCVar5 = FindPlayerPed(-1);
    CTaskComplexCopInCar::CTaskComplexCopInCar(pCVar6,pVehicle,pColleague,&pCVar5->super_CPed,true);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar7->m_taskManager,(CTask *)pCVar6,3,true);
    CPedIntelligence::ClearTasks(pColleague->m_pPedIntelligence,true,true);
    pCVar7 = pColleague->m_pPedIntelligence;
    pCVar6 = CTask::operator_new(0x50);
    pCVar5 = FindPlayerPed(-1);
    CTaskComplexCopInCar::CTaskComplexCopInCar(pCVar6,pVehicle,pCVar4,&pCVar5->super_CPed,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar7->m_taskManager,(CTask *)pCVar6,3,true);
    return;
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if ((!bAlwaysCreatePassenger) &&
     (uVar3 = rand(), 0x31 < (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0))) {
    return;
  }
  seat_num = 0;
LAB_004aa1ec:
  CVehicle::SetupPassenger(pVehicle,seat_num,-1,false,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4a9f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a9f50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x4a9f50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x4a9f50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4a9f50` | **CBRANCH** | `` | `(ram, 0x4aa214, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4a9f50` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x4a9f54` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002c1, 8), (const, 0x400000, 8)` | Bitwise OR |
| 8 | `0x4a9f54` | **CAST** | `(unique, 0x100002c1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x4a9f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c9, 8)` | Store value to memory address |
| 10 | `0x4a9f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a9f58` | **CAST** | `(unique, 0x100002c9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x4a9f5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x4a9f5c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a9f5c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a9f5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000265, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a9f64` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x20b, 2)` | Signed integer less-than (<) |
| 17 | `0x4a9f64` | **CBRANCH** | `` | `(ram, 0x4aa06c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a9f64` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4a9f84` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 20 | `0x4a9f8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x4a9f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4a9f90` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a9f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a9f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 25 | `0x4a9f94` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a9f98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x4a9f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a9fa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x100002f9, 4)` | Signed integer less-than (<) |
| 29 | `0x4a9fa0` | **CBRANCH** | `` | `(ram, 0x4aa054, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4a9fa0` | **CAST** | `(unique, 0x100002f9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 31 | `0x4a9fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 32 | `0x4a9fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a9fcc` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 34 | `0x4a9fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a9fd8` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x4aa000` | **CALL** | `` | `(ram, 0x32d870, 8), (register, 0x4000, 8), (unique, 0x100002fd, 8), (...` | Direct function call |
| 37 | `0x4aa000` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 38 | `0x4aa000` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 39 | `0x4aa000` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 40 | `0x4aa000` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x4aa000` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 42 | `0x4aa000` | **CAST** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x4aa004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4aa008` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 45 | `0x4aa008` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x4aa010` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200000, 8)` | Bitwise OR |
| 47 | `0x4aa014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 48 | `0x4aa014` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x4aa018` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x4aa018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4aa01c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 52 | `0x4aa028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 53 | `0x4aa034` | **CALL** | `` | `(ram, 0x320280, 8), (register, 0x4000, 8), (unique, 0x10000315, 8)` | Direct function call |
| 54 | `0x4aa034` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x4aa038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4aa048` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000031d, 8), (c...` | Direct function call |
| 57 | `0x4aa048` | **CAST** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x4aa04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4aa050` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x4aa064` | **CALL** | `` | `(ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 61 | `0x4aa06c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 62 | `0x4aa070` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 63 | `0x4aa074` | **CBRANCH** | `` | `(ram, 0x4aa15c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4aa088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 65 | `0x4aa094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 66 | `0x4aa098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4aa098` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4aa098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4aa09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 70 | `0x4aa09c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4aa0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x4aa0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4aa0a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x100002d1, 4)` | Signed integer less-than (<) |
| 74 | `0x4aa0a8` | **CBRANCH** | `` | `(ram, 0x4aa118, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4aa0a8` | **CAST** | `(unique, 0x100002d1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 76 | `0x4aa0c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 77 | `0x4aa0cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 78 | `0x4aa0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4aa0d0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4aa0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4aa0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 82 | `0x4aa0d4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4aa0d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x4aa0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4aa0e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x100002d5, 4)` | Signed integer less-than (<) |
| 86 | `0x4aa0e0` | **CBRANCH** | `` | `(ram, 0x4aa258, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4aa0e0` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 88 | `0x4aa0e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 89 | `0x4aa0f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 90 | `0x4aa0fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 91 | `0x4aa0fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 92 | `0x4aa100` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 93 | `0x4aa104` | **CBRANCH** | `` | `(ram, 0x4aa234, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4aa104` | **COPY** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 95 | `0x4aa118` | **CBRANCH** | `` | `(ram, 0x4aa14c, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4aa118` | **BOOL_NEGATE** | `(unique, 0x1000019a, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 97 | `0x4aa11c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 98 | `0x4aa130` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 99 | `0x4aa134` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 100 | `0x4aa138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 101 | `0x4aa13c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 102 | `0x4aa140` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 103 | `0x4aa148` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x31, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 104 | `0x4aa148` | **CBRANCH** | `` | `(ram, 0x4aa214, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4aa154` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x4aa158` | **BRANCH** | `` | `(ram, 0x4aa1ec, 1)` | Unconditional jump to target address |
| 107 | `0x4aa15c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x20b, 4)` | Integer inequality comparison (!=) |
| 108 | `0x4aa160` | **CBRANCH** | `` | `(ram, 0x4aa214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4aa190` | **CALL** | `` | `(ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 110 | `0x4aa190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x4aa194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1ea, 4)` | Integer inequality comparison (!=) |
| 112 | `0x4aa198` | **CBRANCH** | `` | `(ram, 0x4aa214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4aa1ac` | **CALL** | `` | `(ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 114 | `0x4aa1c4` | **CALL** | `` | `(ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 115 | `0x4aa1dc` | **CALL** | `` | `(ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 116 | `0x4aa1e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 117 | `0x4aa1ec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4aa210` | **CALL** | `` | `(ram, 0x32dc50, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 119 | `0x4aa210` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x4aa230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x4aa230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x4aa230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x4aa230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x4aa230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x4aa230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x4aa234` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 127 | `0x4aa238` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 128 | `0x4aa23c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 129 | `0x4aa23c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 130 | `0x4aa240` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 131 | `0x4aa244` | **CBRANCH** | `` | `(ram, 0x4aa258, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4aa244` | **COPY** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 133 | `0x4aa254` | **CALL** | `` | `(ram, 0x324140, 8), (register, 0x4000, 8), (const, 0x19, 4), (const, ...` | Direct function call |
| 134 | `0x4aa254` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100002b1, 8), (unique, 0x100002b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4aa258` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x4aa258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4aa264` | **CALL** | `` | `(ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 138 | `0x4aa268` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x4aa268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4aa270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 141 | `0x4aa27c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 142 | `0x4aa294` | **CALL** | `` | `(ram, 0x31f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 143 | `0x4aa294` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x4aa298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4aa2a8` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002e1, 8), (c...` | Direct function call |
| 146 | `0x4aa2a8` | **CAST** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x4aa2ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x4aa2ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4aa2b8` | **CALL** | `` | `(ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 150 | `0x4aa2bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x4aa2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4aa2c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 153 | `0x4aa2d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 154 | `0x4aa2e8` | **CALL** | `` | `(ram, 0x31f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 155 | `0x4aa2e8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x4aa2ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4aa318` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002f1, 8), (c...` | Direct function call |
| 158 | `0x4aa318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x4aa318` | **CAST** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 47 | 2937 | 2890 |
| iVar2 | (register, 0x4000, 4) | ? | — | 313 | 321 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 475 | 476 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 100 | 2937 | 2837 |
| uVar3 | (register, 0x4000, 4) | ? | — | 506 | 521 | 15 |
| this | (register, 0x4000, 8) | ? | — | 720 | 3483 | 2763 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 255 | 3469 | 3214 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 650 | 3430 | 2780 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 259 | 3433 | 3174 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 292 | 3436 | 3144 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 373 | 3474 | 3101 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 409 | 3476 | 3067 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 623 | 3424 | 2801 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 724 | 3482 | 2758 |
| pColleague | (register, 0x4000, 8) | ? | — | 288 | 3468 | 3180 |
| this_00 | (unique, 0x100002b1, 8) | ? | — | 1397 | 3468 | 2071 |
| this_00 | (unique, 0x100002b9, 8) | ? | — | 1397 | 3469 | 2072 |
| this_00 | (register, 0x4000, 8) | ? | — | 358 | 1397 | 1039 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 369 | 3475 | 3106 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 405 | 3477 | 3072 |
| pVehicle | (register, 0x4000, 8) | ? | — | 120 | 3479 | 3359 |
| seat_num | (register, 0x4008, 4) | ? | — | 189 | 2979 | 2790 |
| seat_num | (register, 0x4008, 4) | ? | — | 2979 | 2980 | 1 |
| seat_num | (register, 0x4008, 4) | ? | — | 2978 | 2979 | 1 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 718 | 3431 | 2713 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 402 | 3444 | 3042 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 366 | 3441 | 3075 |
| bAlwaysCreatePassenger | (register, 0x4008, 1) | ? | — | 3417 | 3417 | 0 |
| vecPos | (VARIABLE, 0x0, 12) | ? | — | 703 | 835 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| bAlwaysCreatePassenger | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x4aa254 | CALL@0x4aa254 |
| seat_num | (register, 0x4008, 4) | 0x4aa1ec | CALL@0x4aa210 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 87

## Decompiler AST

Nodes: 347 | Edges: 346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9f24 | — |
| block_1 | BlockNode | B1 | 0x4aa214 | — |
| block_2 | BlockNode | B2 | 0x4a9f54 | — |
| block_3 | BlockNode | B3 | 0x4aa06c | — |
| block_4 | BlockNode | B4 | 0x4aa15c | — |
| block_5 | BlockNode | B5 | 0x4aa214 | — |
| block_6 | BlockNode | B6 | 0x4a9f68 | — |
| block_7 | BlockNode | B7 | 0x4aa194 | — |
| block_8 | BlockNode | B8 | 0x4aa214 | — |
| block_9 | BlockNode | B9 | 0x4aa078 | — |
| block_10 | BlockNode | B10 | 0x4aa0ac | — |
| block_11 | BlockNode | B11 | 0x4aa0e4 | — |
| block_12 | BlockNode | B12 | 0x4aa234 | — |
| block_13 | BlockNode | B13 | 0x4aa254 | — |
| block_14 | BlockNode | B14 | 0x4aa258 | — |
| block_15 | BlockNode | B15 | 0x4aa118 | — |
| block_16 | BlockNode | B16 | 0x4aa11c | — |
| block_17 | BlockNode | B17 | 0x4aa214 | — |
| block_18 | BlockNode | B18 | 0x4aa14c | — |
| block_19 | BlockNode | B19 | 0x4aa164 | — |
| block_20 | BlockNode | B20 | 0x4a9f88 | — |
| block_21 | BlockNode | B21 | 0x4a9fa4 | — |
| block_22 | BlockNode | B22 | 0x4aa054 | — |
| block_23 | BlockNode | B23 | 0x4aa214 | — |
| block_24 | BlockNode | B24 | 0x4aa19c | — |
| block_25 | BlockNode | B25 | 0x4aa1ec | — |
| stmt_0 | StmtNode | load | 0x4a9f48 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a9f48 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9f50 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9f50 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a9f50 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4a9f50 | 5 |
| expr_11 | ExprNode | None (ram, 0x4aa214, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a9f50 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9f54 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x100002c1, 8), (const, 0x400000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a9f54 | 8 |
| expr_17 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4a9f58 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a9f58 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9f58 | 11 |
| expr_23 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a9f5c | 12 |
| expr_25 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a9f5c | 13 |
| expr_27 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a9f5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9f5c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000265, 8), (const, 0x32, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a9f64 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x20b, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x4a9f64 | 17 |
| expr_35 | ExprNode | None (ram, 0x4aa06c, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a9f64 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x4a9f84 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4a9f8c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4a9f90 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a9f90 | 22 |
| expr_45 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a9f90 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x540, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a9f94 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9f94 | 25 |
| expr_51 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a9f98 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a9f98 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a9fa0 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x100002f9, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4a9fa0 | 29 |
| expr_59 | ExprNode | None (ram, 0x4aa054, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a9fa0 | 30 |
| expr_61 | ExprNode | (unique, 0x100002f9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4a9fb4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_64 | StmtNode | assignment | 0x4a9fbc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4a9fcc | 33 |
| expr_67 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x4a9fd0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_70 | StmtNode | call | 0x4a9fd8 | 35 |
| expr_71 | ExprNode | None (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4aa000 | 36 |
| expr_73 | ExprNode | None (ram, 0x32d870, 8), (register, 0x4000, 8), (unique, 0x100002fd, 8), (VAR... | — | — |
| stmt_74 | StmtNode | assignment | 0x4aa000 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4aa000 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x40000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4aa000 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4aa000 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4aa000 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4aa000 | 42 |
| expr_85 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4aa004 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4aa008 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000305, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4aa008 | 45 |
| expr_91 | ExprNode | (unique, 0x10000305, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4aa010 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x200000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4aa014 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4aa014 | 48 |
| expr_97 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4aa018 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4aa018 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_102 | StmtNode | call | 0x4aa01c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4aa028 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | call | 0x4aa034 | 53 |
| expr_107 | ExprNode | None (ram, 0x320280, 8), (register, 0x4000, 8), (unique, 0x10000315, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4aa034 | 54 |
| expr_109 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4aa038 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x4aa048 | 56 |
| expr_113 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000031d, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x4aa048 | 57 |
| expr_115 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4aa04c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_118 | StmtNode | call | 0x4aa050 | 59 |
| expr_119 | ExprNode | None (ram, 0x327450, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4aa064 | 60 |
| expr_121 | ExprNode | None (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x4aa06c | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x254, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4aa070 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4aa074 | 63 |
| expr_127 | ExprNode | None (ram, 0x4aa15c, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4aa088 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_130 | StmtNode | call | 0x4aa094 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | load | 0x4aa098 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4aa098 | 67 |
| expr_135 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4aa098 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x540, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4aa09c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4aa09c | 70 |
| expr_141 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4aa0a0 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4aa0a0 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4aa0a8 | 73 |
| expr_147 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x100002d1, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4aa0a8 | 74 |
| expr_149 | ExprNode | None (ram, 0x4aa118, 1), (unique, 0x2400, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4aa0a8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002d1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4aa0c0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_154 | StmtNode | call | 0x4aa0cc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | load | 0x4aa0d0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4aa0d0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4aa0d0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8), (const, 0x540, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4aa0d4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4aa0d4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4aa0d8 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4aa0d8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4aa0e0 | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (unique, 0x100002d5, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4aa0e0 | 86 |
| expr_173 | ExprNode | None (ram, 0x4aa258, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4aa0e0 | 87 |
| expr_175 | ExprNode | (unique, 0x100002d5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | call | 0x4aa0e4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4aa0f0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4aa0fc | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4aa0fc | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4aa100 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4aa104 | 93 |
| expr_187 | ExprNode | None (ram, 0x4aa234, 1), (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4aa104 | 94 |
| expr_189 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x4aa118 | 95 |
| expr_191 | ExprNode | None (ram, 0x4aa14c, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4aa118 | 96 |
| expr_193 | ExprNode | (unique, 0x1000019a, 1) (register, 0x4008, 1) | — | — |
| stmt_194 | StmtNode | call | 0x4aa11c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4aa130 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4aa134 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4aa138 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4aa13c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4aa140 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4aa148 | 103 |
| expr_207 | ExprNode | (unique, 0x2800, 1) (const, 0x31, 4), (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4aa148 | 104 |
| expr_209 | ExprNode | None (ram, 0x4aa214, 1), (unique, 0x2800, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4aa154 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4aa158 | 106 |
| expr_213 | ExprNode | None (ram, 0x4aa1ec, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4aa15c | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x20b, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4aa160 | 108 |
| expr_217 | ExprNode | None (ram, 0x4aa214, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | call | 0x4aa190 | 109 |
| expr_219 | ExprNode | None (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (cons... | — | — |
| stmt_220 | StmtNode | return | 0x4aa190 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4aa194 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1ea, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4aa198 | 112 |
| expr_225 | ExprNode | None (ram, 0x4aa214, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | call | 0x4aa1ac | 113 |
| expr_227 | ExprNode | None (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (cons... | — | — |
| stmt_228 | StmtNode | call | 0x4aa1c4 | 114 |
| expr_229 | ExprNode | None (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xff... | — | — |
| stmt_230 | StmtNode | call | 0x4aa1dc | 115 |
| expr_231 | ExprNode | None (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0xff... | — | — |
| stmt_232 | StmtNode | assignment | 0x4aa1e0 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4aa1ec | 117 |
| expr_235 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4aa210 | 118 |
| expr_237 | ExprNode | None (ram, 0x32dc50, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_238 | StmtNode | return | 0x4aa210 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | return | 0x4aa230 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | return | 0x4aa230 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | return | 0x4aa230 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | return | 0x4aa230 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | return | 0x4aa230 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | return | 0x4aa230 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | call | 0x4aa234 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4aa238 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4aa23c | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4aa23c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4aa240 | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4aa244 | 131 |
| expr_263 | ExprNode | None (ram, 0x4aa258, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4aa244 | 132 |
| expr_265 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | call | 0x4aa254 | 133 |
| expr_267 | ExprNode | None (ram, 0x324140, 8), (register, 0x4000, 8), (const, 0x19, 4), (const, 0x3... | — | — |
| stmt_268 | StmtNode | assignment | 0x4aa254 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b1, 8), (unique, 0x100002b9, 8) | — | — |
| stmt_270 | StmtNode | load | 0x4aa258 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4aa258 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_274 | StmtNode | call | 0x4aa264 | 137 |
| expr_275 | ExprNode | None (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | load | 0x4aa268 | 138 |
| expr_277 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4aa268 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_280 | StmtNode | call | 0x4aa270 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_282 | StmtNode | call | 0x4aa27c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_284 | StmtNode | call | 0x4aa294 | 142 |
| expr_285 | ExprNode | None (ram, 0x31f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_286 | StmtNode | assignment | 0x4aa294 | 143 |
| expr_287 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4aa298 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x4aa2a8 | 145 |
| expr_291 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002e1, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x4aa2a8 | 146 |
| expr_293 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4aa2ac | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4aa2ac | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_298 | StmtNode | call | 0x4aa2b8 | 149 |
| expr_299 | ExprNode | None (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | load | 0x4aa2bc | 150 |
| expr_301 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4aa2bc | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_304 | StmtNode | call | 0x4aa2c4 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_306 | StmtNode | call | 0x4aa2d0 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | call | 0x4aa2e8 | 154 |
| expr_309 | ExprNode | None (ram, 0x31f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_310 | StmtNode | assignment | 0x4aa2e8 | 155 |
| expr_311 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4aa2ec | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x4aa318 | 157 |
| expr_315 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002f1, 8), (cons... | — | — |
| stmt_316 | StmtNode | return | 0x4aa318 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4aa318 | 159 |
| expr_319 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4a9f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 2 | 0x4a9f50 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x16, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x16, 4) | inferred |
| 3 | 0x4a9f50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x4a9f50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4a9f50 | if ((unique, 0x30c00, 1)) goto (ram, 0x4aa214, 1) |  | (ram, 0x4aa214, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x4a9f50 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 7 | 0x4a9f54 | (register, 0x4040, 8) = int_or((unique, 0x100002c1, 8), (const, 0x400000, 8)) | (register, 0x4040, 8) | (unique, 0x100002c1, 8), (const, 0x400000, 8) | inferred |
| 8 | 0x4a9f54 | (unique, 0x100002c1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c1, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x4a9f58 | *((unique, 0xc200, 8)) = (unique, 0x100002c9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c9, 8) | exact |
| 10 | 0x4a9f58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 11 | 0x4a9f58 | (unique, 0x100002c9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c9, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x4a9f5c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x4a9f5c | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a9f5c | (unique, 0x10000265, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a9f5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000265, 8), (const, 0x32, 8) | inferred |
| 16 | 0x4a9f64 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x20b, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x20b, 2) | inferred |
| 17 | 0x4a9f64 | if ((unique, 0x2800, 1)) goto (ram, 0x4aa06c, 1) |  | (ram, 0x4aa06c, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x4a9f64 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 19 | 0x4a9f84 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 20 | 0x4a9f8c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 21 | 0x4a9f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4a9f90 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a9f90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x540, 8) | inferred |
| 24 | 0x4a9f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 25 | 0x4a9f94 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a9f98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x4a9f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x4a9fa0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x100002f9, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x100002f9, 4) | inferred |
| 29 | 0x4a9fa0 | if ((unique, 0x2400, 1)) goto (ram, 0x4aa054, 1) |  | (ram, 0x4aa054, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x4a9fa0 | (unique, 0x100002f9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002f9, 4) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x4a9fb4 | (register, 0x4000, 8) = (ram, 0x3228a0, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 32 | 0x4a9fbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 33 | 0x4a9fcc | (ram, 0x321de0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0x1, 1)) |  | (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 34 | 0x4a9fd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 35 | 0x4a9fd8 | (ram, 0x323e00, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x4aa000 | (ram, 0x32d870, 8)((register, 0x4000, 8), (unique, 0x100002fd, 8), (VARIABLE, 0x0, 12), (const, 0x0, 2), (const, 0x40c90fdb, 4), (const, 0x16, 4)) |  | (ram, 0x32d870, 8), (register, 0x4000, 8), (unique, 0x100002fd, 8),... | inferred |
| 37 | 0x4aa000 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 38 | 0x4aa000 | (register, 0x5040, 4) = copy((const, 0x40000000, 4)) | (register, 0x5040, 4) | (const, 0x40000000, 4) | inferred |
| 39 | 0x4aa000 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x4aa000 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x4aa000 | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 42 | 0x4aa000 | (unique, 0x100002fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x4aa004 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 44 | 0x4aa008 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 45 | 0x4aa008 | (unique, 0x10000305, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000305, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x4aa010 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x200000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x200000, 8) | inferred |
| 47 | 0x4aa014 | *((unique, 0x1000030d, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (register, 0x4048, 8) | exact |
| 48 | 0x4aa014 | (unique, 0x1000030d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030d, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x4aa018 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x4aa018 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 51 | 0x4aa01c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 52 | 0x4aa028 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 53 | 0x4aa034 | (ram, 0x320280, 8)((register, 0x4000, 8), (unique, 0x10000315, 8)) |  | (ram, 0x320280, 8), (register, 0x4000, 8), (unique, 0x10000315, 8) | inferred |
| 54 | 0x4aa034 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x4aa038 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 56 | 0x4aa048 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000031d, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000031d, 8), ... | inferred |
| 57 | 0x4aa048 | (unique, 0x1000031d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x4aa04c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 59 | 0x4aa050 | (ram, 0x327450, 8)((unique, 0x23700, 8)) |  | (ram, 0x327450, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x4aa064 | (ram, 0x3228a0, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 61 | 0x4aa06c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x254, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x254, 4) | exact |
| 62 | 0x4aa070 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 63 | 0x4aa074 | if ((register, 0x105, 1)) goto (ram, 0x4aa15c, 1) |  | (ram, 0x4aa15c, 1), (register, 0x105, 1) | inferred |
| 64 | 0x4aa088 | (register, 0x4000, 8) = (ram, 0x3228a0, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 65 | 0x4aa094 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 66 | 0x4aa098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4aa098 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4aa098 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x540, 8) | inferred |
| 69 | 0x4aa09c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 70 | 0x4aa09c | (unique, 0x10000215, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4aa0a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x4aa0a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 73 | 0x4aa0a8 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x100002d1, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x100002d1, 4) | inferred |
| 74 | 0x4aa0a8 | if ((unique, 0x2400, 1)) goto (ram, 0x4aa118, 1) |  | (ram, 0x4aa118, 1), (unique, 0x2400, 1) | inferred |
| 75 | 0x4aa0a8 | (unique, 0x100002d1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002d1, 4) | (unique, 0x48f00, 4) | inferred |
| 76 | 0x4aa0c0 | (register, 0x4000, 8) = (ram, 0x32dc50, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 77 | 0x4aa0cc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 78 | 0x4aa0d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4aa0d0 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4aa0d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8), (const, 0x540, 8) | inferred |
| 81 | 0x4aa0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 82 | 0x4aa0d4 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4aa0d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x4aa0d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 85 | 0x4aa0e0 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x100002d5, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x100002d5, 4) | inferred |
| 86 | 0x4aa0e0 | if ((unique, 0x2400, 1)) goto (ram, 0x4aa258, 1) |  | (ram, 0x4aa258, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x4aa0e0 | (unique, 0x100002d5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002d5, 4) | (unique, 0x48f00, 4) | inferred |
| 88 | 0x4aa0e4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 89 | 0x4aa0f0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 90 | 0x4aa0fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 91 | 0x4aa0fc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 92 | 0x4aa100 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 93 | 0x4aa104 | if ((register, 0x100, 1)) goto (ram, 0x4aa234, 1) |  | (ram, 0x4aa234, 1), (register, 0x100, 1) | inferred |
| 94 | 0x4aa104 | (unique, 0x100002b9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x4aa118 | if ((unique, 0x1000019a, 1)) goto (ram, 0x4aa14c, 1) |  | (ram, 0x4aa14c, 1), (unique, 0x1000019a, 1) | inferred |
| 96 | 0x4aa118 | (unique, 0x1000019a, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000019a, 1) | (register, 0x4008, 1) | inferred |
| 97 | 0x4aa11c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 98 | 0x4aa130 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 99 | 0x4aa134 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 100 | 0x4aa138 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 101 | 0x4aa13c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 102 | 0x4aa140 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x4aa148 | (unique, 0x2800, 1) = int_sless((const, 0x31, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x31, 4), (register, 0x4040, 4) | inferred |
| 104 | 0x4aa148 | if ((unique, 0x2800, 1)) goto (ram, 0x4aa214, 1) |  | (ram, 0x4aa214, 1), (unique, 0x2800, 1) | inferred |
| 105 | 0x4aa154 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x4aa158 | branch((ram, 0x4aa1ec, 1)) |  | (ram, 0x4aa1ec, 1) | inferred |
| 107 | 0x4aa15c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x20b, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x20b, 4) | inferred |
| 108 | 0x4aa160 | if ((register, 0x108, 1)) goto (ram, 0x4aa214, 1) |  | (ram, 0x4aa214, 1), (register, 0x108, 1) | inferred |
| 109 | 0x4aa190 | (ram, 0x3228a0, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 110 | 0x4aa190 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x4aa194 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1ea, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1ea, 4) | inferred |
| 112 | 0x4aa198 | if ((register, 0x108, 1)) goto (ram, 0x4aa214, 1) |  | (ram, 0x4aa214, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4aa1ac | (ram, 0x3228a0, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 114 | 0x4aa1c4 | (ram, 0x32dc50, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 115 | 0x4aa1dc | (ram, 0x32dc50, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 116 | 0x4aa1e0 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 117 | 0x4aa1ec | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 118 | 0x4aa210 | (ram, 0x32dc50, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32dc50, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 119 | 0x4aa210 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x4aa230 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x4aa230 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x4aa230 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x4aa230 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x4aa230 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x4aa230 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x4aa234 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 127 | 0x4aa238 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 128 | 0x4aa23c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 129 | 0x4aa23c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 130 | 0x4aa240 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 131 | 0x4aa244 | if ((register, 0x100, 1)) goto (ram, 0x4aa258, 1) |  | (ram, 0x4aa258, 1), (register, 0x100, 1) | inferred |
| 132 | 0x4aa244 | (unique, 0x100002b1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x4aa254 | (ram, 0x324140, 8)((register, 0x4000, 8), (const, 0x19, 4), (const, 0x3e8, 4)) |  | (ram, 0x324140, 8), (register, 0x4000, 8), (const, 0x19, 4), (const... | inferred |
| 134 | 0x4aa254 | (register, 0x4000, 8) = phi((unique, 0x100002b1, 8), (unique, 0x100002b9, 8)) | (register, 0x4000, 8) | (unique, 0x100002b1, 8), (unique, 0x100002b9, 8) | inferred |
| 135 | 0x4aa258 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x4aa258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 137 | 0x4aa264 | (ram, 0x330dc0, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 138 | 0x4aa268 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x4aa268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 140 | 0x4aa270 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 141 | 0x4aa27c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 142 | 0x4aa294 | (ram, 0x31f890, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100002d9, 8), (const, 0x1, 1)) |  | (ram, 0x31f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 143 | 0x4aa294 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x4aa298 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 145 | 0x4aa2a8 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100002e1, 8), (const, 0x3, 4), (const, 0x1, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002e1, 8), ... | inferred |
| 146 | 0x4aa2a8 | (unique, 0x100002e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x4aa2ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x4aa2ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 149 | 0x4aa2b8 | (ram, 0x330dc0, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 150 | 0x4aa2bc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x4aa2bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 152 | 0x4aa2c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 153 | 0x4aa2d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 154 | 0x4aa2e8 | (ram, 0x31f890, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100002e9, 8), (const, 0x0, 1)) |  | (ram, 0x31f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 155 | 0x4aa2e8 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 156 | 0x4aa2ec | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 157 | 0x4aa318 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100002f1, 8), (const, 0x3, 4), (const, 0x1, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002f1, 8), ... | inferred |
| 158 | 0x4aa318 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x4aa318 | (unique, 0x100002f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9f24\n0x4a9f50"]
    BB1["Block 1\n0x4aa214\n0x4aa230"]
    BB2["Block 2\n0x4a9f54\n0x4a9f64"]
    BB3["Block 3\n0x4aa06c\n0x4aa074"]
    BB4["Block 4\n0x4aa15c\n0x4aa160"]
    BB5["Block 5\n0x4aa214\n0x4aa230"]
    BB6["Block 6\n0x4a9f68\n0x4a9f84"]
    BB7["Block 7\n0x4aa194\n0x4aa198"]
    BB8["Block 8\n0x4aa214\n0x4aa230"]
    BB9["Block 9\n0x4aa078\n0x4aa0a8"]
    BB10["Block 10\n0x4aa0ac\n0x4aa0e0"]
    BB11["Block 11\n0x4aa0e4\n0x4aa104"]
    BB12["Block 12\n0x4aa234\n0x4aa244"]
    BB13["Block 13\n0x4aa254\n0x4aa254"]
    BB14["Block 14\n0x4aa258\n0x4aa318"]
    BB15["Block 15\n0x4aa118\n0x4aa118"]
    BB16["Block 16\n0x4aa11c\n0x4aa148"]
    BB17["Block 17\n0x4aa214\n0x4aa230"]
    BB18["Block 18\n0x4aa14c\n0x4aa158"]
    BB19["Block 19\n0x4aa164\n0x4aa190"]
    BB20["Block 20\n0x4a9f88\n0x4a9fa0"]
    BB21["Block 21\n0x4a9fa4\n0x4aa050"]
    BB22["Block 22\n0x4aa054\n0x4aa230"]
    BB23["Block 23\n0x4aa214\n0x4aa230"]
    BB24["Block 24\n0x4aa19c\n0x4aa1e8"]
    BB25["Block 25\n0x4aa1ec\n0x4aa210"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB23
    BB6 -->|"switch case"| BB24
    BB6 -->|"switch case"| BB23
    BB6 -->|"switch case"| BB20
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB23
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB23
    BB18 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9f24 | 0x4a9f50 | 0 | 2 |
| 1 | 0x4aa214 | 0x4aa230 | 1 | 0 |
| 2 | 0x4a9f54 | 0x4a9f64 | 1 | 2 |
| 3 | 0x4aa06c | 0x4aa074 | 1 | 2 |
| 4 | 0x4aa15c | 0x4aa160 | 1 | 2 |
| 5 | 0x4aa214 | 0x4aa230 | 1 | 0 |
| 6 | 0x4a9f68 | 0x4a9f84 | 1 | 6 |
| 7 | 0x4aa194 | 0x4aa198 | 1 | 2 |
| 8 | 0x4aa214 | 0x4aa230 | 1 | 0 |
| 9 | 0x4aa078 | 0x4aa0a8 | 2 | 2 |
| 10 | 0x4aa0ac | 0x4aa0e0 | 1 | 2 |
| 11 | 0x4aa0e4 | 0x4aa104 | 1 | 2 |
| 12 | 0x4aa234 | 0x4aa244 | 1 | 2 |
| 13 | 0x4aa254 | 0x4aa254 | 2 | 1 |
| 14 | 0x4aa258 | 0x4aa318 | 3 | 0 |
| 15 | 0x4aa118 | 0x4aa118 | 1 | 2 |
| 16 | 0x4aa11c | 0x4aa148 | 1 | 2 |
| 17 | 0x4aa214 | 0x4aa230 | 1 | 0 |
| 18 | 0x4aa14c | 0x4aa158 | 2 | 1 |
| 19 | 0x4aa164 | 0x4aa190 | 2 | 0 |
| 20 | 0x4a9f88 | 0x4a9fa0 | 1 | 2 |
| 21 | 0x4a9fa4 | 0x4aa050 | 1 | 1 |
| 22 | 0x4aa054 | 0x4aa230 | 2 | 0 |
| 23 | 0x4aa214 | 0x4aa230 | 1 | 0 |
| 24 | 0x4aa19c | 0x4aa1e8 | 2 | 1 |
| 25 | 0x4aa1ec | 0x4aa210 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9f24\n0x4a9f53"]
    BB1["Block 1\n0x4a9f54\n0x4a9f67"]
    BB2["Block 2\n0x4a9f68\n0x4a9f73"]
    BB3["Block 3\n0x4a9f74\n0x4a9f83"]
    BB4["Block 4\n0x4a9f84\n0x4a9f87"]
    BB5["Block 5\n0x4a9f88\n0x4a9fa3"]
    BB6["Block 6\n0x4a9fa4\n0x4aa053"]
    BB7["Block 7\n0x4aa054\n0x4aa06b"]
    BB8["Block 8\n0x4aa06c\n0x4aa077"]
    BB9["Block 9\n0x4aa078\n0x4aa0ab"]
    BB10["Block 10\n0x4aa0ac\n0x4aa0e3"]
    BB11["Block 11\n0x4aa0e4\n0x4aa107"]
    BB12["Block 12\n0x4aa108\n0x4aa117"]
    BB13["Block 13\n0x4aa118\n0x4aa11b"]
    BB14["Block 14\n0x4aa11c\n0x4aa14b"]
    BB15["Block 15\n0x4aa14c\n0x4aa15b"]
    BB16["Block 16\n0x4aa15c\n0x4aa163"]
    BB17["Block 17\n0x4aa164\n0x4aa193"]
    BB18["Block 18\n0x4aa194\n0x4aa19b"]
    BB19["Block 19\n0x4aa19c\n0x4aa1eb"]
    BB20["Block 20\n0x4aa1ec\n0x4aa213"]
    BB21["Block 21\n0x4aa214\n0x4aa233"]
    BB22["Block 22\n0x4aa234\n0x4aa247"]
    BB23["Block 23\n0x4aa248\n0x4aa253"]
    BB24["Block 24\n0x4aa254\n0x4aa257"]
    BB25["Block 25\n0x4aa258\n0x4aa31b"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB19
    BB4 -->|"COMPUTED JUMP"| BB21
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a9f24 | 0x4a9f53 | 12 |
| 1 | 0x4a9f54 | 0x4a9f67 | 5 |
| 2 | 0x4a9f68 | 0x4a9f73 | 3 |
| 3 | 0x4a9f74 | 0x4a9f83 | 4 |
| 4 | 0x4a9f84 | 0x4a9f87 | 1 |
| 5 | 0x4a9f88 | 0x4a9fa3 | 7 |
| 6 | 0x4a9fa4 | 0x4aa053 | 44 |
| 7 | 0x4aa054 | 0x4aa06b | 6 |
| 8 | 0x4aa06c | 0x4aa077 | 3 |
| 9 | 0x4aa078 | 0x4aa0ab | 13 |
| 10 | 0x4aa0ac | 0x4aa0e3 | 14 |
| 11 | 0x4aa0e4 | 0x4aa107 | 9 |
| 12 | 0x4aa108 | 0x4aa117 | 4 |
| 13 | 0x4aa118 | 0x4aa11b | 1 |
| 14 | 0x4aa11c | 0x4aa14b | 12 |
| 15 | 0x4aa14c | 0x4aa15b | 4 |
| 16 | 0x4aa15c | 0x4aa163 | 2 |
| 17 | 0x4aa164 | 0x4aa193 | 12 |
| 18 | 0x4aa194 | 0x4aa19b | 2 |
| 19 | 0x4aa19c | 0x4aa1eb | 20 |
| 20 | 0x4aa1ec | 0x4aa213 | 10 |
| 21 | 0x4aa214 | 0x4aa233 | 8 |
| 22 | 0x4aa234 | 0x4aa247 | 5 |
| 23 | 0x4aa248 | 0x4aa253 | 3 |
| 24 | 0x4aa254 | 0x4aa257 | 1 |
| 25 | 0x4aa258 | 0x4aa31b | 49 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 6 | 7 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 9 | 15 |
| 15 | 16 |
| 15 | 18 |
| 2 | 19 |
| 6 | 20 |
| 20 | 21 |
| 20 | 22 |
| 0 | 23 |
| 6 | 24 |
| 2 | 25 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 6 | 0..5 | 24, 23, 20, 19, 9, 7 | out_edges=6 |
| jump_table_candidate | 6 | 0x4a9f84 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | bAlwaysCreatePassenger | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3228a0, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x323e00, 8) |
| call_arg | callee: (ram, 0x32d870, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320280, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x327450, 8) |
| call_arg | callee: (ram, 0x3228a0, 8) |
| call_arg | callee: (ram, 0x3228a0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32dc50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3228a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3228a0, 8) |
| call_arg | callee: (ram, 0x32dc50, 8) |
| call_arg | callee: (ram, 0x32dc50, 8) |
| call_arg | callee: (ram, 0x32dc50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPoliceCarOccupants["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> AddPoliceCarOccupants
    FindPlayerPed_callee["FindPlayerPed"]
    AddPoliceCarOccupants -->|"call"| FindPlayerPed_callee
    SetUpDriver_callee["SetUpDriver"]
    AddPoliceCarOccupants -->|"call"| SetUpDriver_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    AddPoliceCarOccupants -->|"call"| CTaskSimpleCarSetPedOut_callee
    ProcessPed_callee["ProcessPed"]
    AddPoliceCarOccupants -->|"call"| ProcessPed_callee
    AttachPedToEntity_callee["AttachPedToEntity"]
    AddPoliceCarOccupants -->|"call"| AttachPedToEntity_callee
    operator_new_callee["operator_new"]
    AddPoliceCarOccupants -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddPoliceCarOccupants -->|"call"| FindPlayerPed_callee
    CTaskComplexKillPedFromBoat_callee["CTaskComplexKillPedFromBoat"]
    AddPoliceCarOccupants -->|"call"| CTaskComplexKillPedFromBoat_callee
    SetTask_callee["SetTask"]
    AddPoliceCarOccupants -->|"call"| SetTask_callee
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    AddPoliceCarOccupants -->|"call"| _CTaskSimpleCarSetPedOut_callee
    SetUpDriver_callee["SetUpDriver"]
    AddPoliceCarOccupants -->|"call"| SetUpDriver_callee
    SetUpDriver_callee["SetUpDriver"]
    AddPoliceCarOccupants -->|"call"| SetUpDriver_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddPoliceCarOccupants -->|"call"| FindPlayerPed_callee
    SetupPassenger_callee["SetupPassenger"]
    AddPoliceCarOccupants -->|"call"| SetupPassenger_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddPoliceCarOccupants -->|"call"| FindPlayerPed_callee
    rand_callee["rand"]
    AddPoliceCarOccupants -->|"call"| rand_callee
    rand_callee["rand"]
    AddPoliceCarOccupants -->|"call"| rand_callee
    SetUpDriver_callee["SetUpDriver"]
    AddPoliceCarOccupants -->|"call"| SetUpDriver_callee
    SetUpDriver_callee["SetUpDriver"]
    AddPoliceCarOccupants -->|"call"| SetUpDriver_callee
    SetupPassenger_callee["SetupPassenger"]
    AddPoliceCarOccupants -->|"call"| SetupPassenger_callee
    SetupPassenger_callee["SetupPassenger"]
    AddPoliceCarOccupants -->|"call"| SetupPassenger_callee
    SetupPassenger_callee["SetupPassenger"]
    AddPoliceCarOccupants -->|"call"| SetupPassenger_callee
    rand_callee["rand"]
    AddPoliceCarOccupants -->|"call"| rand_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    AddPoliceCarOccupants -->|"call"| GiveDelayedWeapon_callee
    ClearTasks_callee["ClearTasks"]
    AddPoliceCarOccupants -->|"call"| ClearTasks_callee
    operator_new_callee["operator_new"]
    AddPoliceCarOccupants -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddPoliceCarOccupants -->|"call"| FindPlayerPed_callee
    CTaskComplexCopInCar_callee["CTaskComplexCopInCar"]
    AddPoliceCarOccupants -->|"call"| CTaskComplexCopInCar_callee
    SetTask_callee["SetTask"]
    AddPoliceCarOccupants -->|"call"| SetTask_callee
    ClearTasks_callee["ClearTasks"]
    AddPoliceCarOccupants -->|"call"| ClearTasks_callee
    operator_new_callee["operator_new"]
    AddPoliceCarOccupants -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddPoliceCarOccupants -->|"call"| FindPlayerPed_callee
    CTaskComplexCopInCar_callee["CTaskComplexCopInCar"]
    AddPoliceCarOccupants -->|"call"| CTaskComplexCopInCar_callee
    SetTask_callee["SetTask"]
    AddPoliceCarOccupants -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPoliceCarOccupants` | `CCarAI` | `0x32ac40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a9f8c` | No | Yes | FindPlayerPed |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x4a9fb4` | No | Yes | SetUpDriver |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x4a9fcc` | No | Yes | CTaskSimpleCarSetPedOut |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` | `0x4a9fd8` | No | Yes | ProcessPed |
| `AttachPedToEntity` | `CPed` | `0x32d870` | `0x4aa000` | No | Yes | AttachPedToEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa01c` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4aa028` | No | Yes | FindPlayerPed |
| `CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x320280` | `0x4aa034` | No | Yes | CTaskComplexKillPedFromBoat |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa048` | No | Yes | SetTask |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x327450` | `0x4aa050` | No | Yes | ~CTaskSimpleCarSetPedOut |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x4aa064` | No | Yes | SetUpDriver |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x4aa088` | No | Yes | SetUpDriver |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4aa094` | No | Yes | FindPlayerPed |
| `SetupPassenger` | `CVehicle` | `0x32dc50` | `0x4aa0c0` | No | Yes | SetupPassenger |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4aa0cc` | No | Yes | FindPlayerPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aa0e4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aa11c` | No | Yes | rand |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x4aa190` | No | Yes | SetUpDriver |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x4aa1ac` | No | Yes | SetUpDriver |
| `SetupPassenger` | `CVehicle` | `0x32dc50` | `0x4aa1c4` | No | Yes | SetupPassenger |
| `SetupPassenger` | `CVehicle` | `0x32dc50` | `0x4aa1dc` | No | Yes | SetupPassenger |
| `SetupPassenger` | `CVehicle` | `0x32dc50` | `0x4aa210` | No | Yes | SetupPassenger |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aa234` | No | Yes | rand |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x4aa254` | No | Yes | GiveDelayedWeapon |
| `ClearTasks` | `CPedIntelligence` | `0x330dc0` | `0x4aa264` | No | Yes | ClearTasks |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa270` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4aa27c` | No | Yes | FindPlayerPed |
| `CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x31f890` | `0x4aa294` | No | Yes | CTaskComplexCopInCar |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa2a8` | No | Yes | SetTask |
| `ClearTasks` | `CPedIntelligence` | `0x330dc0` | `0x4aa2b8` | No | Yes | ClearTasks |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa2c4` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4aa2d0` | No | Yes | FindPlayerPed |
| `CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x31f890` | `0x4aa2e8` | No | Yes | CTaskComplexCopInCar |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa318` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466d0` | — | — | DATA | No | Yes |
| `0x32ac4c` | CCarAI::AddPoliceCarOccupants | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x871210` | — | — | INDIRECTION | No | Yes |
| `0x8b21a0` | — | — | DATA | No | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

