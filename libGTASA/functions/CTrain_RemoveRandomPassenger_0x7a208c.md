# Function: `RemoveRandomPassenger`

> **Qualified Name:** `CTrain::RemoveRandomPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a208c` |
| **Signature** | `void RemoveRandomPassenger(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x7a208c` .. `0x7a224f` |

## Function Metadata

**Comment:**

train.cpp:1969
DWARF DIE: 1196978
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveRandomPassenger(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a208c
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void RemoveRandomPassenger(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddPedInCar @ 0x31d820 | CPopulation
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCarAndWander @ 0x32f4c0 | CTaskComplexLeaveCarAndWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady | /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady   ""
   0   UInt8:1(1)   1   bAtStation   ""
   0   UInt8:1(2)   1   bPassengersCanBoard   ""
   0   UInt8:1(3)   1   bEngine   ""
   0   UInt8:1(4)   1   bCaboose   ""
   0   UInt8:1(5)   1   bMissionTrain   ""
   0   UInt8:1(6)   1   bDirection   ""
   0   UInt8:1(7)   1   bStopForStations   ""
   1   UInt8:1(0)   1   bDerailed   ""
   1   UInt8:1(1)   1   bIsForcedToSlowDown   ""
   1   UInt8:1(2)   1   bHasPassengerCarriages   ""
}
Length: 2 Alignment: 1
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * * | CPed
 * TYPE: undefined1 * | undefined1
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTrain * | CTrain
 * TYPE: uint | uint
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:1969
   DWARF DIE: 1196978
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveRandomPassenger(CTrain * this) */

void __thiscall CTrain::RemoveRandomPassenger(CTrain *this)

{
  CPed **ppAddress;
  undefined1 *puVar1;
  Int32 IVar2;
  Int32 CarRating;
  CTrainFlags CVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  CPlayerPed *pCVar7;
  CPed *pCVar8;
  CTaskComplexLeaveCarAndWander *this_00;
  CTask *pCVar9;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CTask * pTaskPlayer@[???]
                       Unresolved local var: CPlayerPed * player@[???]
                       Unresolved local var: int iCarRating@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CTaskComplexLeaveCarAndWander *
                       pTaskLeaveCarAndWander@[???]
                       Unresolved local var: CPedIntelligence * pPedAI@[???]
                       Unresolved local var: int iSide@[???] */
  pCVar7 = FindPlayerPed(-1);
  if ((CTrain *)(pCVar7->super_CPed).m_pMyVehicle == this) {
    return;
  }
  pCVar9 = (((pCVar7->super_CPed).m_pPedIntelligence)->m_taskManager).m_tasks[3];
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskComplexEnterCar * pTaskEnterCar@[???]
                       Begin: inline CVehicle * GetTargetVehicle(CTaskComplexEnterCar * this) */
  if ((pCVar9 != (CTask *)0x0) &&
     (((iVar5 = (*pCVar9->_vptr_CTask[5])(pCVar9), iVar5 == 0x2bd ||
       (iVar5 = (*pCVar9->_vptr_CTask[5])(pCVar9), iVar5 == 700)) &&
      ((CTrain *)pCVar9[1].m_pParent == this)))) {
    return;
  }
                    /* Begin: inline bool FindSideStationIsOn(CTrain * this) */
  CVar3 = this->m_nTrainFlags;
  pCVar7 = FindPlayerPed(-1);
  if ((((pCVar7->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
     ((CTrain *)(pCVar7->super_CPed).m_pMyVehicle == this)) {
    bVar4 = (CPlayerPed *)(this->super_CVehicle).pDriver == pCVar7;
    if (((ushort)CVar3 >> 6 & 1) == 0) {
      if (!bVar4) {
        return;
      }
    }
    else if (bVar4) {
      return;
    }
  }
  if ((this->field_0x783 & 0xf) != 0) {
    pCVar8 = this->m_pRandomPedForTrain;
    ppAddress = &this->m_pRandomPedForTrain;
    if (pCVar8 != (CPed *)0x0) {
      if (((pCVar8->m_nPedFlags).field_0x1 & 1) != 0) {
        return;
      }
      CEntity::CleanUpOldReference((CEntity *)pCVar8,(CEntity **)ppAddress);
      *ppAddress = (CPed *)0x0;
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar6 = rand();
    iVar5 = (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 12.0);
    IVar2 = 0xb;
    if (iVar5 != 0xc) {
      IVar2 = iVar5;
    }
    uVar6 = rand();
    CarRating = 0x19;
    if (99 < (uVar6 & 0xfffc)) {
      CarRating = IVar2;
    }
    pCVar8 = CPopulation::AddPedInCar
                       (&this->super_CVehicle,((ushort)CVar3 & 0x40) == 0,CarRating,0,false,false);
    if (pCVar8 != (CPed *)0x0) {
      puVar1 = &(pCVar8->m_nPedFlags).field_0x8;
      *(ulong *)puVar1 = *(ulong *)puVar1 | 0x4000000000000;
      this->m_pRandomPedForTrain = pCVar8;
      this->field_0x783 = this->field_0x783 & 0xf0 | this->field_0x783 + 0xf & 0xf;
      CEntity::RegisterReference((CEntity *)pCVar8,(CEntity **)ppAddress);
      this_00 = CTask::operator_new(0x30);
      CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander
                (this_00,&this->super_CVehicle,0,0,true);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      CTaskManager::SetTask(&pCVar8->m_pPedIntelligence->m_taskManager,(CTask *)this_00,3,false);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a20a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x7a20a8` | **LOAD** | `(unique, 0x10000238, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7a20a8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a20a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a20a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 5 | `0x7a20ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 6 | `0x7a20b0` | **CBRANCH** | `` | `(ram, 0x7a2240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a20b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7a20b4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a20b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a20b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7a20b8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a20b8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a20b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7a20bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7a20bc` | **CBRANCH** | `` | `(ram, 0x7a20fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a20c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 17 | `0x7a20c0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a20c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7a20c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7a20cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x7a20d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| 22 | `0x7a20d4` | **CBRANCH** | `` | `(ram, 0x7a20f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a20d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 24 | `0x7a20d8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a20e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7a20e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7a20e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x7a20e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 29 | `0x7a20ec` | **CBRANCH** | `` | `(ram, 0x7a20fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7a20f0` | **LOAD** | `(unique, 0x10000240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7a20f0` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7a20f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a20f0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 34 | `0x7a20f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 35 | `0x7a20f8` | **CBRANCH** | `` | `(ram, 0x7a2240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a20fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x7a20fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7a2104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x7a2108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x7a2108` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a2108` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000128, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a2108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a210c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x7a210c` | **CBRANCH** | `` | `(ram, 0x7a211c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7a210c` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x7a2110` | **LOAD** | `(unique, 0x10000248, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x7a2110` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a2110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a2110` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 50 | `0x7a2114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 51 | `0x7a2118` | **CBRANCH** | `` | `(ram, 0x7a2228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7a211c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x7a211c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a2120` | **INT_AND** | `(unique, 0x100000bc, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 55 | `0x7a2124` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x7a2124` | **CBRANCH** | `` | `(ram, 0x7a2240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7a2128` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x7a2128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x788, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a212c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x788, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a2130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x7a2130` | **CBRANCH** | `` | `(ram, 0x7a2148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7a2134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x7a2134` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7a2134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000160, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a2138` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x7a2138` | **CBRANCH** | `` | `(ram, 0x7a2240, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7a2138` | **INT_AND** | `(unique, 0x100000b5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x7a2140` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000025a, 8), (unique, 0x10000262, 8)` | Direct function call |
| 69 | `0x7a2140` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x7a2140` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x7a2144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x7a2148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000b6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 73 | `0x7a2148` | **INT_AND** | `(unique, 0x100000b6, 2)` | `(unique, 0x1000026a, 2), (const, 0x40, 2)` | Bitwise AND |
| 74 | `0x7a2148` | **CAST** | `(unique, 0x1000026a, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 75 | `0x7a2150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 76 | `0x7a215c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 77 | `0x7a2160` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 78 | `0x7a2168` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 79 | `0x7a216c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 80 | `0x7a2170` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 81 | `0x7a2174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 82 | `0x7a217c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7a217c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7a217c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 85 | `0x7a217c` | **COPY** | `(unique, 0x10000230, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 86 | `0x7a217c` | **COPY** | `(unique, 0x10000234, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 87 | `0x7a2180` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 88 | `0x7a2184` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfffc, 4)` | Bitwise AND |
| 89 | `0x7a2188` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 90 | `0x7a2190` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7a2190` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000228, 4), (unique, 0x1000022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7a2190` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 93 | `0x7a2190` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 94 | `0x7a2190` | **COPY** | `(unique, 0x1000022c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 95 | `0x7a21a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d820, 8), (unique, 0x1000026c, 8), (register, 0x108, 1), (u...` | Direct function call |
| 96 | `0x7a21a8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a21b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x7a21b0` | **CBRANCH** | `` | `(ram, 0x7a2240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7a21b4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7a21b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7a21b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 102 | `0x7a21b8` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x7a21c4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000000000, 8)` | Bitwise OR |
| 104 | `0x7a21c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x4048, 8)` | Store value to memory address |
| 105 | `0x7a21c8` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x7a21cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x7a21cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7a21d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 109 | `0x7a21d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x788, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7a21d4` | **INT_ADD** | `(unique, 0x100000c1, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer addition |
| 111 | `0x7a21d8` | **INT_AND** | `(unique, 0x100000be, 1)` | `(unique, 0x100000c1, 1), (const, 0xf, 1)` | Bitwise AND |
| 112 | `0x7a21d8` | **INT_AND** | `(unique, 0x100000bd, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 113 | `0x7a21d8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000bd, 1), (unique, 0x100000be, 1)` | Bitwise OR |
| 114 | `0x7a21dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 115 | `0x7a21dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a21e0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8)` | Direct function call |
| 117 | `0x7a21e0` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 118 | `0x7a21e0` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x7a21e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 120 | `0x7a2200` | **CALL** | `` | `(ram, 0x32f4c0, 8), (register, 0x4000, 8), (unique, 0x10000294, 8), (...` | Direct function call |
| 121 | `0x7a2200` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x7a2204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x7a2204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7a2214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7a2224` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000029c, 8), (c...` | Direct function call |
| 126 | `0x7a2224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x7a2224` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 128 | `0x7a2228` | **LOAD** | `(unique, 0x10000250, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x7a2228` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7a2228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7a2228` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 132 | `0x7a222c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 133 | `0x7a2230` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ba, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 134 | `0x7a2230` | **CBRANCH** | `` | `(ram, 0x7a223c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7a2230` | **INT_RIGHT** | `(unique, 0x100000b8, 2)` | `(unique, 0x10000258, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x7a2230` | **INT_AND** | `(unique, 0x100000ba, 2)` | `(unique, 0x100000b8, 2), (const, 0x1, 2)` | Bitwise AND |
| 137 | `0x7a2230` | **CAST** | `(unique, 0x10000258, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 138 | `0x7a2234` | **CBRANCH** | `` | `(ram, 0x7a211c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7a223c` | **CBRANCH** | `` | `(ram, 0x7a211c, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7a223c` | **BOOL_NEGATE** | `(unique, 0x100000cf, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 141 | `0x7a224c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x7a224c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x7a224c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 144 | `0x7a224c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x7a224c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x7a224c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (unique, 0x4a500, 2) | ? | — | 99 | 1260 | 1161 |
| CarRating | (unique, 0x3b200, 4) | ? | — | 241 | 446 | 205 |
| CarRating | (unique, 0x10000228, 4) | ? | — | 446 | 1249 | 803 |
| CarRating | (unique, 0x1000022c, 4) | ? | — | 446 | 1250 | 804 |
| iVar5 | (register, 0x4000, 4) | ? | — | 54 | 60 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 73 | 79 | 6 |
| iVar5 | (register, 0x4040, 4) | ? | — | 195 | 1252 | 1057 |
| bVar4 | (register, 0x108, 1) | ? | — | 361 | 1200 | 839 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 155 | 1265 | 1110 |
| IVar2 | (unique, 0x3b200, 4) | ? | — | 448 | 1250 | 802 |
| IVar2 | (unique, 0x10000230, 4) | ? | — | 448 | 1251 | 803 |
| IVar2 | (unique, 0x10000234, 4) | ? | — | 448 | 1252 | 804 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1240 | 1263 | 23 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 44 | 1209 | 1165 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 28 | 1203 | 1175 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 103 | 1214 | 1111 |
| this | (register, 0x4000, 8) | ? | — | 35 | 1266 | 1231 |
| uVar6 | (register, 0x4000, 4) | ? | — | 165 | 173 | 8 |
| uVar6 | (register, 0x4000, 4) | ? | — | 213 | 214 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 288 | 1267 | 979 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 132 | 1258 | 1126 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 241 | 1264 | 1023 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CarRating | (unique, 0x3b200, 4) | 0x7a2190 | CALL@0x7a21a8 |
| IVar2 | (unique, 0x3b200, 4) | 0x7a217c | COPY@0x7a2190 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 76

## Decompiler AST

Nodes: 321 | Edges: 320

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a208c | — |
| block_1 | BlockNode | B1 | 0x7a2240 | — |
| block_2 | BlockNode | B2 | 0x7a20b4 | — |
| block_3 | BlockNode | B3 | 0x7a20c0 | — |
| block_4 | BlockNode | B4 | 0x7a20d8 | — |
| block_5 | BlockNode | B5 | 0x7a20f0 | — |
| block_6 | BlockNode | B6 | 0x7a2240 | — |
| block_7 | BlockNode | B7 | 0x7a20fc | — |
| block_8 | BlockNode | B8 | 0x7a2110 | — |
| block_9 | BlockNode | B9 | 0x7a2228 | — |
| block_10 | BlockNode | B10 | 0x7a223c | — |
| block_11 | BlockNode | B11 | 0x7a2240 | — |
| block_12 | BlockNode | B12 | 0x7a2234 | — |
| block_13 | BlockNode | B13 | 0x7a2240 | — |
| block_14 | BlockNode | B14 | 0x7a211c | — |
| block_15 | BlockNode | B15 | 0x7a2128 | — |
| block_16 | BlockNode | B16 | 0x7a2134 | — |
| block_17 | BlockNode | B17 | 0x7a2240 | — |
| block_18 | BlockNode | B18 | 0x7a213c | — |
| block_19 | BlockNode | B19 | 0x7a2148 | — |
| block_20 | BlockNode | B20 | 0x7a217c | — |
| block_21 | BlockNode | B21 | 0x7a217c | — |
| block_22 | BlockNode | B22 | 0x7a2190 | — |
| block_23 | BlockNode | B23 | 0x7a2190 | — |
| block_24 | BlockNode | B24 | 0x7a21b4 | — |
| block_25 | BlockNode | B25 | 0x7a2240 | — |
| stmt_0 | StmtNode | call | 0x7a20a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7a20a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000238, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a20a8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a20a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x708, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a20a8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000238, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a20ac | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7a20b0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7a2240, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7a20b4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a20b4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a20b4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7a20b8 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a20b8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a20b8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a20b8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a20bc | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7a20bc | 15 |
| expr_31 | ExprNode | None (ram, 0x7a20fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7a20c0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a20c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000100, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a20c8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a20c8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7a20cc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a20d0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7a20d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x7a20f0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7a20d8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a20d8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000108, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7a20e0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a20e0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7a20e4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a20e8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7a20ec | 29 |
| expr_59 | ExprNode | None (ram, 0x7a20fc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7a20f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000240, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a20f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000110, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a20f0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a20f0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x10000240, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a20f4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7a20f8 | 35 |
| expr_71 | ExprNode | None (ram, 0x7a2240, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7a20fc | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a20fc | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7a2104 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7a2108 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a2108 | 40 |
| expr_81 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a2108 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000128, 8), (const, 0x584, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a2108 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a210c | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b4, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x7a210c | 44 |
| expr_89 | ExprNode | None (ram, 0x7a211c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a210c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7a2110 | 46 |
| expr_93 | ExprNode | (unique, 0x10000248, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a2110 | 47 |
| expr_95 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a2110 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x708, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a2110 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000248, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a2114 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x7a2118 | 51 |
| expr_103 | ExprNode | None (ram, 0x7a2228, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x7a211c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a211c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x783, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a2120 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a2124 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000bc, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x7a2124 | 56 |
| expr_113 | ExprNode | None (ram, 0x7a2240, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | load | 0x7a2128 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a2128 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x788, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a212c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x788, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a2130 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7a2130 | 61 |
| expr_123 | ExprNode | None (ram, 0x7a2148, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7a2134 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a2134 | 63 |
| expr_127 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a2134 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000160, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a2138 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b5, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x7a2138 | 66 |
| expr_133 | ExprNode | None (ram, 0x7a2240, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a2138 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | call | 0x7a2140 | 68 |
| expr_137 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a2140 | 69 |
| expr_139 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a2140 | 70 |
| expr_141 | ExprNode | (unique, 0x10000262, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7a2144 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a2148 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x100000b6, 2), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a2148 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b6, 2) (unique, 0x1000026a, 2), (const, 0x40, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a2148 | 74 |
| expr_149 | ExprNode | (unique, 0x1000026a, 2) (unique, 0x4a500, 2) | — | — |
| stmt_150 | StmtNode | call | 0x7a2150 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a215c | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a2160 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a2168 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a216c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41400000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a2170 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a2174 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7a217c | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a217c | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000230, 4), (unique, 0x10000234, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a217c | 84 |
| expr_169 | ExprNode | (register, 0x4048, 4) (const, 0xb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a217c | 85 |
| expr_171 | ExprNode | (unique, 0x10000230, 4) (register, 0x4048, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a217c | 86 |
| expr_173 | ExprNode | (unique, 0x10000234, 4) (register, 0x4040, 4) | — | — |
| stmt_174 | StmtNode | call | 0x7a2180 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a2184 | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xfffc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a2188 | 89 |
| expr_179 | ExprNode | (register, 0x105, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x7a2190 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a2190 | 91 |
| expr_183 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000228, 4), (unique, 0x1000022c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a2190 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (const, 0x19, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a2190 | 93 |
| expr_187 | ExprNode | (unique, 0x10000228, 4) (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a2190 | 94 |
| expr_189 | ExprNode | (unique, 0x1000022c, 4) (unique, 0x3b200, 4) | — | — |
| stmt_190 | StmtNode | call | 0x7a21a8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x31d820, 8), (unique, 0x1000026c, 8), (register,... | — | — |
| stmt_192 | StmtNode | assignment | 0x7a21a8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a21b0 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x7a21b0 | 98 |
| expr_197 | ExprNode | None (ram, 0x7a2240, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a21b4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a21b4 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7a21b8 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a21b8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000274, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a21c4 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4000000000000, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7a21c8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x4048, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a21c8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7a21cc | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a21cc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x783, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7a21d0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a21d0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x788, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a21d4 | 110 |
| expr_221 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a21d8 | 111 |
| expr_223 | ExprNode | (unique, 0x100000be, 1) (unique, 0x100000c1, 1), (const, 0xf, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a21d8 | 112 |
| expr_225 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a21d8 | 113 |
| expr_227 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000bd, 1), (unique, 0x100000be, 1) | — | — |
| stmt_228 | StmtNode | store | 0x7a21dc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a21dc | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x783, 8) | — | — |
| stmt_232 | StmtNode | call | 0x7a21e0 | 116 |
| expr_233 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a21e0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a21e0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | call | 0x7a21e8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | call | 0x7a2200 | 120 |
| expr_241 | ExprNode | None (ram, 0x32f4c0, 8), (register, 0x4000, 8), (unique, 0x10000294, 8), (con... | — | — |
| stmt_242 | StmtNode | assignment | 0x7a2200 | 121 |
| expr_243 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x7a2204 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a2204 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a2214 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x7a2224 | 125 |
| expr_251 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000029c, 8), (cons... | — | — |
| stmt_252 | StmtNode | return | 0x7a2224 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a2224 | 127 |
| expr_255 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7a2228 | 128 |
| expr_257 | ExprNode | (unique, 0x10000250, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a2228 | 129 |
| expr_259 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a2228 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (const, 0x5a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a2228 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x10000250, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a222c | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a2230 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ba, 2), (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x7a2230 | 134 |
| expr_269 | ExprNode | None (ram, 0x7a223c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a2230 | 135 |
| expr_271 | ExprNode | (unique, 0x100000b8, 2) (unique, 0x10000258, 2), (const, 0x6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a2230 | 136 |
| expr_273 | ExprNode | (unique, 0x100000ba, 2) (unique, 0x100000b8, 2), (const, 0x1, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a2230 | 137 |
| expr_275 | ExprNode | (unique, 0x10000258, 2) (unique, 0x4a500, 2) | — | — |
| stmt_276 | StmtNode | branch | 0x7a2234 | 138 |
| expr_277 | ExprNode | None (ram, 0x7a211c, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x7a223c | 139 |
| expr_279 | ExprNode | None (ram, 0x7a211c, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a223c | 140 |
| expr_281 | ExprNode | (unique, 0x100000cf, 1) (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | return | 0x7a224c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | return | 0x7a224c | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | return | 0x7a224c | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | return | 0x7a224c | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | return | 0x7a224c | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | return | 0x7a224c | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a20a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7a20a8 | (unique, 0x10000238, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000238, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7a20a8 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a20a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x708, 8) | inferred |
| 4 | 0x7a20a8 | (register, 0x4040, 8) = cast((unique, 0x10000238, 8)) | (register, 0x4040, 8) | (unique, 0x10000238, 8) | inferred |
| 5 | 0x7a20ac | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7a20b0 | if ((register, 0x108, 1)) goto (ram, 0x7a2240, 1) |  | (ram, 0x7a2240, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7a20b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7a20b4 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a20b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x538, 8) | inferred |
| 10 | 0x7a20b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7a20b8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7a20b8 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a20b8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7a20bc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a20bc | if ((unique, 0x31600, 1)) goto (ram, 0x7a20fc, 1) |  | (ram, 0x7a20fc, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7a20c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 17 | 0x7a20c0 | (unique, 0x10000100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a20c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7a20c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7a20cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 21 | 0x7a20d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 22 | 0x7a20d4 | if ((register, 0x108, 1)) goto (ram, 0x7a20f0, 1) |  | (ram, 0x7a20f0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7a20d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 24 | 0x7a20d8 | (unique, 0x10000108, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7a20e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7a20e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7a20e4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 28 | 0x7a20e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 29 | 0x7a20ec | if ((register, 0x108, 1)) goto (ram, 0x7a20fc, 1) |  | (ram, 0x7a20fc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7a20f0 | (unique, 0x10000240, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000240, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7a20f0 | (unique, 0x10000110, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x7a20f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7a20f0 | (register, 0x4040, 8) = cast((unique, 0x10000240, 8)) | (register, 0x4040, 8) | (unique, 0x10000240, 8) | inferred |
| 34 | 0x7a20f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x7a20f8 | if ((register, 0x108, 1)) goto (ram, 0x7a2240, 1) |  | (ram, 0x7a2240, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7a20fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x7a20fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 38 | 0x7a2104 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 39 | 0x7a2108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x7a2108 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a2108 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x584, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000128, 8), (const, 0x584, 8) | inferred |
| 42 | 0x7a2108 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x1, 8) | inferred |
| 43 | 0x7a210c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b4, 1), (const, 0x0, 1) | inferred |
| 44 | 0x7a210c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a211c, 1) |  | (ram, 0x7a211c, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x7a210c | (unique, 0x100000b4, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b4, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x7a2110 | (unique, 0x10000248, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000248, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x7a2110 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a2110 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x708, 8) | inferred |
| 49 | 0x7a2110 | (register, 0x4040, 8) = cast((unique, 0x10000248, 8)) | (register, 0x4040, 8) | (unique, 0x10000248, 8) | inferred |
| 50 | 0x7a2114 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x7a2118 | if ((register, 0x108, 1)) goto (ram, 0x7a2228, 1) |  | (ram, 0x7a2228, 1), (register, 0x108, 1) | inferred |
| 52 | 0x7a211c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x7a211c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x783, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x783, 8) | inferred |
| 54 | 0x7a2120 | (unique, 0x100000bc, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100000bc, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 55 | 0x7a2124 | (unique, 0x31500, 1) = int_notequal((unique, 0x100000bc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000bc, 1), (const, 0x0, 1) | inferred |
| 56 | 0x7a2124 | if ((unique, 0x31500, 1)) goto (ram, 0x7a2240, 1) |  | (ram, 0x7a2240, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x7a2128 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x7a2128 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x788, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x788, 8) | inferred |
| 59 | 0x7a212c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x788, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x788, 8) | inferred |
| 60 | 0x7a2130 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7a2130 | if ((unique, 0x31600, 1)) goto (ram, 0x7a2148, 1) |  | (ram, 0x7a2148, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x7a2134 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x7a2134 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 64 | 0x7a2134 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000160, 8), (const, 0x1, 8) | inferred |
| 65 | 0x7a2138 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b5, 1), (const, 0x0, 1) | inferred |
| 66 | 0x7a2138 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a2240, 1) |  | (ram, 0x7a2240, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x7a2138 | (unique, 0x100000b5, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b5, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 68 | 0x7a2140 | (ram, 0x32e120, 8)((unique, 0x1000025a, 8), (unique, 0x10000262, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | inferred |
| 69 | 0x7a2140 | (unique, 0x1000025a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x7a2140 | (unique, 0x10000262, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000262, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x7a2144 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 72 | 0x7a2148 | (register, 0x108, 1) = int_equal((unique, 0x100000b6, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000b6, 2), (const, 0x0, 2) | inferred |
| 73 | 0x7a2148 | (unique, 0x100000b6, 2) = int_and((unique, 0x1000026a, 2), (const, 0x40, 2)) | (unique, 0x100000b6, 2) | (unique, 0x1000026a, 2), (const, 0x40, 2) | inferred |
| 74 | 0x7a2148 | (unique, 0x1000026a, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000026a, 2) | (unique, 0x4a500, 2) | inferred |
| 75 | 0x7a2150 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 76 | 0x7a215c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 77 | 0x7a2160 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 78 | 0x7a2168 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 79 | 0x7a216c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41400000, 4) | inferred |
| 80 | 0x7a2170 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x7a2174 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 82 | 0x7a217c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7a217c | (unique, 0x3b200, 4) = phi((unique, 0x10000230, 4), (unique, 0x10000234, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000230, 4), (unique, 0x10000234, 4) | inferred |
| 84 | 0x7a217c | (register, 0x4048, 4) = copy((const, 0xb, 4)) | (register, 0x4048, 4) | (const, 0xb, 4) | inferred |
| 85 | 0x7a217c | (unique, 0x10000230, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000230, 4) | (register, 0x4048, 4) | inferred |
| 86 | 0x7a217c | (unique, 0x10000234, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000234, 4) | (register, 0x4040, 4) | inferred |
| 87 | 0x7a2180 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 88 | 0x7a2184 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xfffc, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xfffc, 4) | inferred |
| 89 | 0x7a2188 | (register, 0x105, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 90 | 0x7a2190 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 91 | 0x7a2190 | (unique, 0x3b200, 4) = phi((unique, 0x10000228, 4), (unique, 0x1000022c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000228, 4), (unique, 0x1000022c, 4) | inferred |
| 92 | 0x7a2190 | (register, 0x4040, 4) = copy((const, 0x19, 4)) | (register, 0x4040, 4) | (const, 0x19, 4) | inferred |
| 93 | 0x7a2190 | (unique, 0x10000228, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000228, 4) | (register, 0x4040, 4) | inferred |
| 94 | 0x7a2190 | (unique, 0x1000022c, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000022c, 4) | (unique, 0x3b200, 4) | inferred |
| 95 | 0x7a21a8 | (register, 0x4000, 8) = (ram, 0x31d820, 8)((unique, 0x1000026c, 8), (register, 0x108, 1), (unique, 0x3b200, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d820, 8), (unique, 0x1000026c, 8), (register, 0x108, 1), ... | inferred |
| 96 | 0x7a21a8 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x7a21b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7a21b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a2240, 1) |  | (ram, 0x7a2240, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x7a21b4 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 100 | 0x7a21b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7a21b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 102 | 0x7a21b8 | (unique, 0x10000274, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000274, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x7a21c4 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x4000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000000000000, 8) | inferred |
| 104 | 0x7a21c8 | *((unique, 0x1000027c, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x4048, 8) | exact |
| 105 | 0x7a21c8 | (unique, 0x1000027c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027c, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x7a21cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x7a21cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x783, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x783, 8) | inferred |
| 108 | 0x7a21d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 109 | 0x7a21d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x788, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x788, 8) | inferred |
| 110 | 0x7a21d4 | (unique, 0x100000c1, 1) = (unique, 0x4a100, 1) + (const, 0xf, 1) | (unique, 0x100000c1, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | exact |
| 111 | 0x7a21d8 | (unique, 0x100000be, 1) = int_and((unique, 0x100000c1, 1), (const, 0xf, 1)) | (unique, 0x100000be, 1) | (unique, 0x100000c1, 1), (const, 0xf, 1) | inferred |
| 112 | 0x7a21d8 | (unique, 0x100000bd, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x100000bd, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 113 | 0x7a21d8 | (unique, 0x74700, 1) = int_or((unique, 0x100000bd, 1), (unique, 0x100000be, 1)) | (unique, 0x74700, 1) | (unique, 0x100000bd, 1), (unique, 0x100000be, 1) | inferred |
| 114 | 0x7a21dc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 115 | 0x7a21dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x783, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x783, 8) | inferred |
| 116 | 0x7a21e0 | (ram, 0x325aa0, 8)((unique, 0x10000284, 8), (unique, 0x1000028c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8) | inferred |
| 117 | 0x7a21e0 | (unique, 0x10000284, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x7a21e0 | (unique, 0x1000028c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028c, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x7a21e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 120 | 0x7a2200 | (ram, 0x32f4c0, 8)((register, 0x4000, 8), (unique, 0x10000294, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x32f4c0, 8), (register, 0x4000, 8), (unique, 0x10000294, 8),... | inferred |
| 121 | 0x7a2200 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x7a2204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x7a2204 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 124 | 0x7a2214 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 125 | 0x7a2224 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000029c, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000029c, 8), ... | inferred |
| 126 | 0x7a2224 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x7a2224 | (unique, 0x1000029c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x7a2228 | (unique, 0x10000250, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000250, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x7a2228 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7a2228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (const, 0x5a0, 8) | inferred |
| 131 | 0x7a2228 | (register, 0x4040, 8) = cast((unique, 0x10000250, 8)) | (register, 0x4040, 8) | (unique, 0x10000250, 8) | inferred |
| 132 | 0x7a222c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x7a2230 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ba, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000ba, 2), (const, 0x0, 2) | inferred |
| 134 | 0x7a2230 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a223c, 1) |  | (ram, 0x7a223c, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x7a2230 | (unique, 0x100000b8, 2) = int_right((unique, 0x10000258, 2), (const, 0x6, 4)) | (unique, 0x100000b8, 2) | (unique, 0x10000258, 2), (const, 0x6, 4) | inferred |
| 136 | 0x7a2230 | (unique, 0x100000ba, 2) = int_and((unique, 0x100000b8, 2), (const, 0x1, 2)) | (unique, 0x100000ba, 2) | (unique, 0x100000b8, 2), (const, 0x1, 2) | inferred |
| 137 | 0x7a2230 | (unique, 0x10000258, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000258, 2) | (unique, 0x4a500, 2) | inferred |
| 138 | 0x7a2234 | if ((register, 0x108, 1)) goto (ram, 0x7a211c, 1) |  | (ram, 0x7a211c, 1), (register, 0x108, 1) | inferred |
| 139 | 0x7a223c | if ((unique, 0x100000cf, 1)) goto (ram, 0x7a211c, 1) |  | (ram, 0x7a211c, 1), (unique, 0x100000cf, 1) | inferred |
| 140 | 0x7a223c | (unique, 0x100000cf, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000cf, 1) | (register, 0x108, 1) | inferred |
| 141 | 0x7a224c | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x7a224c | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x7a224c | return  |  | (const, 0x0, 8) | inferred |
| 144 | 0x7a224c | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x7a224c | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x7a224c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7a208c\n0x7a20b0"]
    BB1["Block 1\n0x7a2240\n0x7a224c"]
    BB2["Block 2\n0x7a20b4\n0x7a20bc"]
    BB3["Block 3\n0x7a20c0\n0x7a20d4"]
    BB4["Block 4\n0x7a20d8\n0x7a20ec"]
    BB5["Block 5\n0x7a20f0\n0x7a20f8"]
    BB6["Block 6\n0x7a2240\n0x7a224c"]
    BB7["Block 7\n0x7a20fc\n0x7a210c"]
    BB8["Block 8\n0x7a2110\n0x7a2118"]
    BB9["Block 9\n0x7a2228\n0x7a2230"]
    BB10["Block 10\n0x7a223c\n0x7a223c"]
    BB11["Block 11\n0x7a2240\n0x7a224c"]
    BB12["Block 12\n0x7a2234\n0x7a2234"]
    BB13["Block 13\n0x7a2240\n0x7a224c"]
    BB14["Block 14\n0x7a211c\n0x7a2124"]
    BB15["Block 15\n0x7a2128\n0x7a2130"]
    BB16["Block 16\n0x7a2134\n0x7a2138"]
    BB17["Block 17\n0x7a2240\n0x7a224c"]
    BB18["Block 18\n0x7a213c\n0x7a2144"]
    BB19["Block 19\n0x7a2148\n0x7a217c"]
    BB20["Block 20\n0x7a217c\n0x7a217c"]
    BB21["Block 21\n0x7a217c\n0x7a2190"]
    BB22["Block 22\n0x7a2190\n0x7a2190"]
    BB23["Block 23\n0x7a2190\n0x7a21b0"]
    BB24["Block 24\n0x7a21b4\n0x7a2224"]
    BB25["Block 25\n0x7a2240\n0x7a224c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB25
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB25
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a208c | 0x7a20b0 | 0 | 2 |
| 1 | 0x7a2240 | 0x7a224c | 1 | 0 |
| 2 | 0x7a20b4 | 0x7a20bc | 1 | 2 |
| 3 | 0x7a20c0 | 0x7a20d4 | 1 | 2 |
| 4 | 0x7a20d8 | 0x7a20ec | 1 | 2 |
| 5 | 0x7a20f0 | 0x7a20f8 | 2 | 2 |
| 6 | 0x7a2240 | 0x7a224c | 1 | 0 |
| 7 | 0x7a20fc | 0x7a210c | 3 | 2 |
| 8 | 0x7a2110 | 0x7a2118 | 1 | 2 |
| 9 | 0x7a2228 | 0x7a2230 | 1 | 2 |
| 10 | 0x7a223c | 0x7a223c | 1 | 2 |
| 11 | 0x7a2240 | 0x7a224c | 1 | 0 |
| 12 | 0x7a2234 | 0x7a2234 | 1 | 2 |
| 13 | 0x7a2240 | 0x7a224c | 1 | 0 |
| 14 | 0x7a211c | 0x7a2124 | 4 | 2 |
| 15 | 0x7a2128 | 0x7a2130 | 1 | 2 |
| 16 | 0x7a2134 | 0x7a2138 | 1 | 2 |
| 17 | 0x7a2240 | 0x7a224c | 1 | 0 |
| 18 | 0x7a213c | 0x7a2144 | 1 | 1 |
| 19 | 0x7a2148 | 0x7a217c | 2 | 2 |
| 20 | 0x7a217c | 0x7a217c | 1 | 1 |
| 21 | 0x7a217c | 0x7a2190 | 2 | 2 |
| 22 | 0x7a2190 | 0x7a2190 | 1 | 1 |
| 23 | 0x7a2190 | 0x7a21b0 | 2 | 2 |
| 24 | 0x7a21b4 | 0x7a2224 | 1 | 0 |
| 25 | 0x7a2240 | 0x7a224c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7a208c\n0x7a20b3"]
    BB1["Block 1\n0x7a20b4\n0x7a20bf"]
    BB2["Block 2\n0x7a20c0\n0x7a20d7"]
    BB3["Block 3\n0x7a20d8\n0x7a20ef"]
    BB4["Block 4\n0x7a20f0\n0x7a20fb"]
    BB5["Block 5\n0x7a20fc\n0x7a210f"]
    BB6["Block 6\n0x7a2110\n0x7a211b"]
    BB7["Block 7\n0x7a211c\n0x7a2127"]
    BB8["Block 8\n0x7a2128\n0x7a2133"]
    BB9["Block 9\n0x7a2134\n0x7a213b"]
    BB10["Block 10\n0x7a213c\n0x7a2147"]
    BB11["Block 11\n0x7a2148\n0x7a21b3"]
    BB12["Block 12\n0x7a21b4\n0x7a2227"]
    BB13["Block 13\n0x7a2228\n0x7a2233"]
    BB14["Block 14\n0x7a2234\n0x7a2237"]
    BB15["Block 15\n0x7a2238\n0x7a223b"]
    BB16["Block 16\n0x7a223c\n0x7a223f"]
    BB17["Block 17\n0x7a2240\n0x7a224f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB7
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a208c | 0x7a20b3 | 10 |
| 1 | 0x7a20b4 | 0x7a20bf | 3 |
| 2 | 0x7a20c0 | 0x7a20d7 | 6 |
| 3 | 0x7a20d8 | 0x7a20ef | 6 |
| 4 | 0x7a20f0 | 0x7a20fb | 3 |
| 5 | 0x7a20fc | 0x7a210f | 5 |
| 6 | 0x7a2110 | 0x7a211b | 3 |
| 7 | 0x7a211c | 0x7a2127 | 3 |
| 8 | 0x7a2128 | 0x7a2133 | 3 |
| 9 | 0x7a2134 | 0x7a213b | 2 |
| 10 | 0x7a213c | 0x7a2147 | 3 |
| 11 | 0x7a2148 | 0x7a21b3 | 27 |
| 12 | 0x7a21b4 | 0x7a2227 | 29 |
| 13 | 0x7a2228 | 0x7a2233 | 3 |
| 14 | 0x7a2234 | 0x7a2237 | 1 |
| 15 | 0x7a2238 | 0x7a223b | 1 |
| 16 | 0x7a223c | 0x7a223f | 1 |
| 17 | 0x7a2240 | 0x7a224f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 12 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 18 |
| 15 | 19 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31d820, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f4c0, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRandomPassenger["RemoveRandomPassenger"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RemoveRandomPassenger
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveRandomPassenger -->|"call"| FindPlayerPed_callee
    None_callee[""]
    RemoveRandomPassenger --->|"indirect"| None_callee
    None_callee[""]
    RemoveRandomPassenger --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveRandomPassenger -->|"call"| FindPlayerPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveRandomPassenger -->|"call"| CleanUpOldReference_callee
    rand_callee["rand"]
    RemoveRandomPassenger -->|"call"| rand_callee
    rand_callee["rand"]
    RemoveRandomPassenger -->|"call"| rand_callee
    AddPedInCar_callee["AddPedInCar"]
    RemoveRandomPassenger -->|"call"| AddPedInCar_callee
    RegisterReference_callee["RegisterReference"]
    RemoveRandomPassenger -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    RemoveRandomPassenger -->|"call"| operator_new_callee
    CTaskComplexLeaveCarAndWander_callee["CTaskComplexLeaveCarAndWander"]
    RemoveRandomPassenger -->|"call"| CTaskComplexLeaveCarAndWander_callee
    SetTask_callee["SetTask"]
    RemoveRandomPassenger -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CTrain` | `0x7a0a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a20a4` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a20cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a20e4` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a2104` | No | Yes | FindPlayerPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7a2140` | No | Yes | CleanUpOldReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a2150` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a2180` | No | Yes | rand |
| `AddPedInCar` | `CPopulation` | `0x31d820` | `0x7a21a8` | No | Yes | AddPedInCar |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a21e0` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x7a21e8` | No | Yes | operator_new |
| `CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x32f4c0` | `0x7a2200` | No | Yes | CTaskComplexLeaveCarAndWander |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x7a2224` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8855f8` | — | — | INDIRECTION | No | Yes |
| `0x906040` | — | — | DATA | No | Yes |
| `0x7a1048` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTrain::RemoveRandomPassenger | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
