# Function: `SetPedInCarDirect`

> **Qualified Name:** `CCarEnterExit::SetPedInCarDirect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b044` |
| **Signature** | `bool SetPedInCarDirect(CPed * pPed, CVehicle * pVehicle, int iTargetDoor, bool bDriver)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x71b044` .. `0x71b277` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:3793
DWARF DIE: f4426b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b044
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool SetPedInCarDirect(CPed * pPed, CVehicle * pVehicle, int iTargetDoor, bool bDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x31e640 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: ProcessPed @ 0x3232a0 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: ~CTaskSimpleCarSetPedInAsDriver @ 0x31b070 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: CTaskSimpleCarSetPedInAsPassenger @ 0x32fa10 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: ProcessPed @ 0x327860 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: CTaskComplexCarDrive @ 0x330810 | CTaskComplexCarDrive
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: SetAsAcquaintance @ 0x331300 | CAcquaintance
 * CALLEE: ~CTaskSimpleCarSetPedInAsPassenger @ 0x319950 | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 * TYPE: CTask * | CTask
 * TYPE: undefined1[56] | undefined1[56
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:3793
   DWARF DIE: f4426b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::SetPedInCarDirect(CPed *pPed,CVehicle *pVehicle,int iTargetDoor,bool bDriver)

{
  uint32 uVar1;
  CTask *pTask;
  CTaskComplexCarDrive *this;
  CPed *pCVar2;
  uint uVar3;
  ulong uVar4;
  CPed **ppCVar5;
  float fCruiseSpeed;
  undefined1[56] auStack_80 [56];
  bool local_48;
  
  if (bDriver) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleCarSetPedInAsDriver task@[???]
                       Unresolved local var: CTaskComplexCarDrive * p@[???] */
    CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)auStack_80,pVehicle,
               (CTaskUtilityLineUpPedWithCar *)0x0);
                    /* Begin: inline void SetIsWarpingPedIntoCar(CTaskSimpleCarSetPedInAsDriver *
                       this) */
    auStack_80[0x30] = true;
    CTaskSimpleCarSetPedInAsDriver::ProcessPed((CTaskSimpleCarSetPedInAsDriver *)auStack_80,pPed);
    pTask = CTask::operator_new(0x38);
    fCruiseSpeed = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
    CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
              ((CTaskComplexCarDriveWander *)pTask,pVehicle,(int)(pVehicle->AutoPilot).DrivingMode,
               fCruiseSpeed);
    *(undefined1 *)((long)&pTask[2].m_pParent + 4) = 1;
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pPed->m_pPedIntelligence->m_taskManager,pTask,3,false);
    CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)auStack_80);
    return true;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskSimpleCarSetPedInAsPassenger task@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int passengerIndex@[???]
                       Begin: inline int ComputePassengerIndexFromCarDoor(CVehicle * vehicle, int
                       iDoor) */
  if ((pVehicle->m_baseVehicleType == 9) ||
     ((*(byte *)((long)&pVehicle->pHandling->mFlags + 1) >> 1 & 1) != 0)) {
    if ((iTargetDoor | 2U) != 0xb) goto LAB_0071b11c;
    uVar3 = 0;
  }
  else if (iTargetDoor - 8U < 4) {
    uVar3 = *(uint *)(&DAT_00860594 + (long)(int)(iTargetDoor - 8U) * 4);
  }
  else {
LAB_0071b11c:
    uVar3 = 0xffffffff;
  }
  CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
            ((CTaskSimpleCarSetPedInAsPassenger *)auStack_80,pVehicle,iTargetDoor,
             (CTaskUtilityLineUpPedWithCar *)0x0);
  local_48 = true;
  CTaskSimpleCarSetPedInAsPassenger::ProcessPed
            ((CTaskSimpleCarSetPedInAsPassenger *)auStack_80,pPed);
  if (pVehicle->m_baseVehicleType == 9) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CTaskComplexCarDrive * p@[???] */
    this = CTask::operator_new(0x38);
    CTaskComplexCarDrive::CTaskComplexCarDrive(this,pVehicle);
    this->m_bAsDriver = false;
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pPed->m_pPedIntelligence->m_taskManager,(CTask *)this,3,false);
  }
  pCVar2 = pVehicle->pDriver;
  if (pCVar2 != (CPed *)0x0) {
    if (pPed->CharCreatedBy != '\x02') {
      uVar1 = CPedType::GetPedFlag(pCVar2->m_nPedType);
      CAcquaintance::SetAsAcquaintance(&pPed->m_acquaintances,0,uVar1);
      pCVar2 = pVehicle->pDriver;
      if (pCVar2 == (CPed *)0x0) goto LAB_0071b1e0;
    }
    if (pCVar2->CharCreatedBy != '\x02') {
      uVar1 = CPedType::GetPedFlag(pPed->m_nPedType);
      CAcquaintance::SetAsAcquaintance(&pCVar2->m_acquaintances,0,uVar1);
    }
  }
LAB_0071b1e0:
  if (0 < (int)uVar3) {
    uVar4 = (ulong)uVar3;
    ppCVar5 = pVehicle->pPassengers;
    do {
                    /* Begin: lexical_block_1_8
                       Unresolved local var: CPed * pPassenger@[???] */
      pCVar2 = *ppCVar5;
      if (pCVar2 != (CPed *)0x0) {
        if (pPed->CharCreatedBy != '\x02') {
          uVar1 = CPedType::GetPedFlag(pCVar2->m_nPedType);
          CAcquaintance::SetAsAcquaintance(&pPed->m_acquaintances,0,uVar1);
        }
        if (pCVar2->CharCreatedBy != '\x02') {
          uVar1 = CPedType::GetPedFlag(pPed->m_nPedType);
          CAcquaintance::SetAsAcquaintance(&pCVar2->m_acquaintances,0,uVar1);
        }
      }
      uVar4 = uVar4 - 1;
      ppCVar5 = ppCVar5 + 1;
    } while (uVar4 != 0);
  }
  CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger
            ((CTaskSimpleCarSetPedInAsPassenger *)auStack_80);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b044` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71b044` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71b044` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71b044` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71b044` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71b044` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71b044` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 7 | `0x71b044` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 8 | `0x71b044` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 9 | `0x71b044` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 10 | `0x71b044` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 11 | `0x71b044` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 12 | `0x71b064` | **CBRANCH** | `` | `(ram, 0x71b0d4, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 13 | `0x71b074` | **CALL** | `` | `(ram, 0x31e640, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 14 | `0x71b084` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x71b088` | **CALL** | `` | `(ram, 0x3232a0, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x71b088` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x71b090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 18 | `0x71b090` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x71b094` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x71b094` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x71b094` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71b094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71b098` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x71b098` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71b098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014b, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71b0a4` | **CALLOTHER** | `(unique, 0x10000283, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x71b0a4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| 28 | `0x71b0a8` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x10000287, 8), (register, 0x4008, 8), (...` | Direct function call |
| 29 | `0x71b0a8` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x71b0a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x71b0a8` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x71b0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x71b0ac` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x71b0ac` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71b0ac` | **INT_ADD** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x71b0ac` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 37 | `0x71b0ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000297, 8)` | Type cast without changing bit representation |
| 38 | `0x71b0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x71b0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71b0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71b0c4` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 42 | `0x71b0c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x71b0cc` | **CALL** | `` | `(ram, 0x31b070, 8), (register, 0x8, 8)` | Direct function call |
| 44 | `0x71b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x71b0d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x71b0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71b0d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 48 | `0x71b0dc` | **CBRANCH** | `` | `(ram, 0x71b108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x71b0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x71b0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71b0e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x71b0e4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71b0e4` | **INT_ADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x71b0e4` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 55 | `0x71b0e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 56 | `0x71b0e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x71b0e8` | **CBRANCH** | `` | `(ram, 0x71b108, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x71b0e8` | **INT_RIGHT** | `(unique, 0x100000f8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x71b0e8` | **INT_AND** | `(unique, 0x100000f9, 1)` | `(unique, 0x100000f8, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x71b0ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer subtraction |
| 61 | `0x71b0f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 62 | `0x71b0f4` | **CBRANCH** | `` | `(ram, 0x71b11c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x71b100` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002af, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x71b100` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 65 | `0x71b100` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000103, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x71b100` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 67 | `0x71b100` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0x860594, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71b100` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 69 | `0x71b100` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 70 | `0x71b104` | **BRANCH** | `` | `(ram, 0x71b120, 1)` | Unconditional jump to target address |
| 71 | `0x71b108` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Bitwise OR |
| 72 | `0x71b10c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 73 | `0x71b110` | **CBRANCH** | `` | `(ram, 0x71b11c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x71b114` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x71b118` | **BRANCH** | `` | `(ram, 0x71b120, 1)` | Unconditional jump to target address |
| 76 | `0x71b11c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x71b120` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x71b12c` | **CALL** | `` | `(ram, 0x32fa10, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 79 | `0x71b13c` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x71b140` | **CALL** | `` | `(ram, 0x327860, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x71b140` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x71b144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x71b144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x71b148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 85 | `0x71b14c` | **CBRANCH** | `` | `(ram, 0x71b180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x71b154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 87 | `0x71b154` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x71b160` | **CALL** | `` | `(ram, 0x330810, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 89 | `0x71b160` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x71b164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x71b164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71b168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x71b168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x71b178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71b17c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002bb, 8), (c...` | Direct function call |
| 96 | `0x71b17c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x71b17c` | **CAST** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x71b180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x71b180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x71b180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71b184` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x71b184` | **CBRANCH** | `` | `(ram, 0x71b1e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x71b188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x71b188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x71b18c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 106 | `0x71b190` | **CBRANCH** | `` | `(ram, 0x71b1b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x71b194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x71b194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x71b198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71b19c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 111 | `0x71b19c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x71b1ac` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 113 | `0x71b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x71b1b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x71b1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71b1b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x71b1b4` | **CBRANCH** | `` | `(ram, 0x71b1e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x71b1b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x71b1b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x71b1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x71b1b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71b1bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 123 | `0x71b1c0` | **CBRANCH** | `` | `(ram, 0x71b1e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x71b1c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x71b1c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x71b1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x71b1cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 128 | `0x71b1cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x71b1dc` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 130 | `0x71b1dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x71b1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x71b1e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100002c3, 4)` | Signed integer less-than (<) |
| 133 | `0x71b1e4` | **CBRANCH** | `` | `(ram, 0x71b254, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x71b1e4` | **CAST** | `(unique, 0x100002c3, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 135 | `0x71b1e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x71b1ec` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x71b1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x71b1f4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 139 | `0x71b1f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x71b1f4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x71b1f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x71b1f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x71b1f8` | **CBRANCH** | `` | `(ram, 0x71b248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x71b1fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x71b1fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x71b200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 147 | `0x71b204` | **CBRANCH** | `` | `(ram, 0x71b220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x71b208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x71b208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x71b20c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 151 | `0x71b20c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x71b21c` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 153 | `0x71b21c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x71b220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x71b220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x71b220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x71b224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 158 | `0x71b228` | **CBRANCH** | `` | `(ram, 0x71b248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x71b22c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x71b22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x71b230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x71b234` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 163 | `0x71b234` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x71b244` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 165 | `0x71b244` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x71b248` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 167 | `0x71b248` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x71b24c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x71b250` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x71b250` | **CBRANCH** | `` | `(ram, 0x71b1f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x71b254` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x71b258` | **CALL** | `` | `(ram, 0x319950, 8), (register, 0x8, 8)` | Direct function call |
| 173 | `0x71b258` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x71b274` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 175 | `0x71b274` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 176 | `0x71b274` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 177 | `0x71b274` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 39 | 1646 | 1607 |
| pPed | (register, 0x4000, 8) | ? | — | 47 | 1650 | 1603 |
| bDriver | (register, 0x4018, 1) | ? | — | 34 | 34 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 145 | 405 | 260 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 66 | 1661 | 1595 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 170 | 1307 | 1137 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 322 | 1670 | 1348 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 1307 | 1309 | 2 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 1307 | 1308 | 1 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1075 | 1644 | 569 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 232 | 1639 | 1407 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 268 | 1075 | 807 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 331 | 1651 | 1320 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 1135 | 1646 | 511 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 1135 | 1652 | 517 |
| ppCVar5 | (register, 0x40b8, 8) | ? | — | 331 | 1652 | 1321 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 183 | 1373 | 1190 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1373 | 1399 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1374 | 1375 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1375 | 1376 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1376 | 1399 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1377 | 1399 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1377 | 1378 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1378 | 1398 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1379 | 1398 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1379 | 1380 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1380 | 1396 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1394 | 1396 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1381 | 1395 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1381 | 1382 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1382 | 1393 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1383 | 1393 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1383 | 1384 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1384 | 1392 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1392 | 1395 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1385 | 1394 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1385 | 1385 | 0 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 391 | 1131 | 740 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 322 | 1131 | 809 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 391 | 1131 | 740 |
| uVar1 | (register, 0x4000, 4) | ? | — | 260 | 266 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 296 | 302 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 352 | 358 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 384 | 390 | 6 |
| this | (register, 0x4000, 8) | ? | — | 205 | 1669 | 1464 |
| pTask | (register, 0x4000, 8) | ? | — | 52 | 1662 | 1610 |
| auStack_80 | (stack, 0xffffffffffffffb0, 1) | ? | — | 45 | 1359 | 1314 |
| auStack_80 | (stack, 0xffffffffffffffb0, 1) | ? | — | 1359 | 1360 | 1 |
| auStack_80 | (stack, 0xffffffffffffffb0, 1) | ? | — | 1360 | 1361 | 1 |
| auStack_80 | (stack, 0xffffffffffffffb0, 1) | ? | — | 1361 | 1362 | 1 |
| auStack_80 | (stack, 0xffffffffffffffb0, 1) | ? | — | 1362 | 1363 | 1 |
| auStack_80 | (stack, 0xffffffffffffffb0, 1) | ? | — | 1363 | 1363 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pPed | CPed * | 1 |
| bDriver | bool | 1 |
| iTargetDoor | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b0, 4) | 0x71b120 | CAST@0x71b1e4, INT_ZEXT@0x71b1ec |
| pCVar2 | (register, 0x4040, 8) | 0x71b1b8 | PTRSUB@0x71b1b8, PTRSUB@0x71b1c8 |
| ppCVar5 | (register, 0x40b8, 8) | 0x71b1f4 | LOAD@0x71b1f4, PTRADD@0x71b24c |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x71b180 | INDIRECT@0x71b19c, MULTIEQUAL@0x71b1b8, MULTIEQUAL@0x71b1e0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x71b1b8 | INDIRECT@0x71b1cc, MULTIEQUAL@0x71b1e0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x71b1e0 | MULTIEQUAL@0x71b1f4, MULTIEQUAL@0x71b254 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x71b1f4 | INDIRECT@0x71b20c, MULTIEQUAL@0x71b220, MULTIEQUAL@0x71b248 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x71b220 | INDIRECT@0x71b234, MULTIEQUAL@0x71b248 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x71b248 | MULTIEQUAL@0x71b1f4, MULTIEQUAL@0x71b254 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x71b254 | INDIRECT@0x71b258 |
| uVar4 | (register, 0x40b0, 8) | 0x71b1f4 | INT_SUB@0x71b248 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 144

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b044 | — |
| block_1 | BlockNode | B1 | 0x71b068 | — |
| block_2 | BlockNode | B2 | 0x71b0d4 | — |
| block_3 | BlockNode | B3 | 0x71b0e0 | — |
| block_4 | BlockNode | B4 | 0x71b108 | — |
| block_5 | BlockNode | B5 | 0x71b114 | — |
| block_6 | BlockNode | B6 | 0x71b0ec | — |
| block_7 | BlockNode | B7 | 0x71b11c | — |
| block_8 | BlockNode | B8 | 0x71b0f8 | — |
| block_9 | BlockNode | B9 | 0x71b120 | — |
| block_10 | BlockNode | B10 | 0x71b150 | — |
| block_11 | BlockNode | B11 | 0x71b180 | — |
| block_12 | BlockNode | B12 | 0x71b188 | — |
| block_13 | BlockNode | B13 | 0x71b194 | — |
| block_14 | BlockNode | B14 | 0x71b1b8 | — |
| block_15 | BlockNode | B15 | 0x71b1c4 | — |
| block_16 | BlockNode | B16 | 0x71b1e0 | — |
| block_17 | BlockNode | B17 | 0x71b1e8 | — |
| block_18 | BlockNode | B18 | 0x71b1f4 | — |
| block_19 | BlockNode | B19 | 0x71b1fc | — |
| block_20 | BlockNode | B20 | 0x71b208 | — |
| block_21 | BlockNode | B21 | 0x71b220 | — |
| block_22 | BlockNode | B22 | 0x71b22c | — |
| block_23 | BlockNode | B23 | 0x71b248 | — |
| block_24 | BlockNode | B24 | 0x71b254 | — |
| stmt_0 | StmtNode | assignment | 0x71b044 | 0 |
| expr_1 | ExprNode | (unique, 0x10000253, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71b044 | 1 |
| expr_3 | ExprNode | (unique, 0x1000025b, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b044 | 2 |
| expr_5 | ExprNode | (unique, 0x10000263, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71b044 | 3 |
| expr_7 | ExprNode | (unique, 0x1000026b, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b044 | 4 |
| expr_9 | ExprNode | (unique, 0x10000273, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71b044 | 5 |
| expr_11 | ExprNode | (unique, 0x1000027b, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71b044 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (unique, 0x10000253, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b044 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b044 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (unique, 0x10000263, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71b044 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71b044 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (unique, 0x10000273, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71b044 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x71b064 | 12 |
| expr_25 | ExprNode | None (ram, 0x71b0d4, 1), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | call | 0x71b074 | 13 |
| expr_27 | ExprNode | None (ram, 0x31e640, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x71b084 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | call | 0x71b088 | 15 |
| expr_31 | ExprNode | None (ram, 0x3232a0, 8), (register, 0x8, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71b088 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | call | 0x71b090 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71b090 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | load | 0x71b094 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71b094 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71b094 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71b094 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013b, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | load | 0x71b098 | 23 |
| expr_47 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71b098 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71b098 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014b, 8), (const, 0x29, 8) | — | — |
| stmt_52 | StmtNode | call | 0x71b0a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000283, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x71b0a4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x10000283, 4) | — | — |
| stmt_56 | StmtNode | call | 0x71b0a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x322500, 8), (unique, 0x10000287, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_58 | StmtNode | assignment | 0x71b0a8 | 29 |
| expr_59 | ExprNode | (register, 0x4010, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x71b0a8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71b0a8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x71b0ac | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x71b0ac | 33 |
| expr_67 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71b0ac | 34 |
| expr_69 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71b0ac | 35 |
| expr_71 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71b0ac | 36 |
| expr_73 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000163, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71b0ac | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000297, 8) | — | — |
| stmt_76 | StmtNode | load | 0x71b0b0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71b0b0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71b0c0 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x71b0c4 | 41 |
| expr_83 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x71b0c4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | call | 0x71b0cc | 43 |
| expr_87 | ExprNode | None (ram, 0x31b070, 8), (register, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71b0cc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | load | 0x71b0d4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71b0d4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71b0d8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x71b0dc | 48 |
| expr_97 | ExprNode | None (ram, 0x71b108, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x71b0e0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71b0e0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4a8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x71b0e4 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71b0e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000193, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71b0e4 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71b0e4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000193, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71b0e4 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71b0e8 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f9, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x71b0e8 | 57 |
| expr_115 | ExprNode | None (ram, 0x71b108, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x71b0e8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x71b0e8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f9, 1) (unique, 0x100000f8, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x71b0ec | 60 |
| expr_121 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71b0f0 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x71b0f4 | 62 |
| expr_125 | ExprNode | None (ram, 0x71b11c, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x71b100 | 63 |
| expr_127 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002af, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71b100 | 64 |
| expr_129 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71b100 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000103, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | load | 0x71b100 | 66 |
| expr_133 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71b100 | 67 |
| expr_135 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0x860594, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71b100 | 68 |
| expr_137 | ExprNode | (unique, 0x100002af, 4) (unique, 0x78c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71b100 | 69 |
| expr_139 | ExprNode | (unique, 0x100002b3, 8) (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x71b104 | 70 |
| expr_141 | ExprNode | None (ram, 0x71b120, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x71b108 | 71 |
| expr_143 | ExprNode | (unique, 0x59b00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x71b10c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x71b110 | 73 |
| expr_147 | ExprNode | None (ram, 0x71b11c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x71b114 | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x71b118 | 75 |
| expr_151 | ExprNode | None (ram, 0x71b120, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x71b11c | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x71b120 | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 4) (unique, 0x49a00, 4), (register, 0x40b0, 4), (register,... | — | — |
| stmt_156 | StmtNode | call | 0x71b12c | 78 |
| expr_157 | ExprNode | None (ram, 0x32fa10, 8), (register, 0x8, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x71b13c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | call | 0x71b140 | 80 |
| expr_161 | ExprNode | None (ram, 0x327860, 8), (register, 0x8, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71b140 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xb9, 4) | — | — |
| stmt_164 | StmtNode | load | 0x71b144 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71b144 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71b148 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x71b14c | 85 |
| expr_171 | ExprNode | None (ram, 0x71b180, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | call | 0x71b154 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71b154 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xcd, 4) | — | — |
| stmt_176 | StmtNode | call | 0x71b160 | 88 |
| expr_177 | ExprNode | None (ram, 0x330810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71b160 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xd1, 4) | — | — |
| stmt_180 | StmtNode | store | 0x71b164 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x71b164 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | load | 0x71b168 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71b168 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71b178 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x71b17c | 95 |
| expr_191 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002bb, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x71b17c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xe6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x71b17c | 97 |
| expr_195 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | load | 0x71b180 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71b180 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x71b180 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71b184 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x71b184 | 102 |
| expr_205 | ExprNode | None (ram, 0x71b1e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x71b188 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71b188 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71b18c | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x71b190 | 106 |
| expr_213 | ExprNode | None (ram, 0x71b1b8, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x71b194 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x71b194 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71b198 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x63c, 8) | — | — |
| stmt_220 | StmtNode | call | 0x71b19c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x71b19c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x104, 4) | — | — |
| stmt_224 | StmtNode | call | 0x71b1ac | 112 |
| expr_225 | ExprNode | None (ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x71b1ac | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x10a, 4) | — | — |
| stmt_228 | StmtNode | load | 0x71b1b0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71b1b0 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71b1b4 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x71b1b4 | 117 |
| expr_235 | ExprNode | None (ram, 0x71b1e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x71b1b8 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71b1b8 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71b1b8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x71b1b8 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71b1bc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x71b1c0 | 123 |
| expr_247 | ExprNode | None (ram, 0x71b1e0, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x71b1c4 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71b1c4 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71b1c8 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_254 | StmtNode | call | 0x71b1cc | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x71b1cc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x128, 4) | — | — |
| stmt_258 | StmtNode | call | 0x71b1dc | 129 |
| expr_259 | ExprNode | None (ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_260 | StmtNode | assignment | 0x71b1dc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x12e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x71b1e0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x71b1e4 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100002c3, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x71b1e4 | 133 |
| expr_267 | ExprNode | None (ram, 0x71b254, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x71b1e4 | 134 |
| expr_269 | ExprNode | (unique, 0x100002c3, 4) (register, 0x40b0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x71b1e8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x63c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71b1ec | 136 |
| expr_273 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x71b1f0 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x5a8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x71b1f4 | 138 |
| expr_277 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x71b1f4 | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71b1f4 | 140 |
| expr_281 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71b1f4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x71b1f8 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x71b1f8 | 143 |
| expr_287 | ExprNode | None (ram, 0x71b248, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | load | 0x71b1fc | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71b1fc | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x71b200 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x71b204 | 147 |
| expr_295 | ExprNode | None (ram, 0x71b220, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | load | 0x71b208 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x71b208 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x720, 8) | — | — |
| stmt_300 | StmtNode | call | 0x71b20c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x71b20c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x160, 4) | — | — |
| stmt_304 | StmtNode | call | 0x71b21c | 152 |
| expr_305 | ExprNode | None (ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x71b21c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x166, 4) | — | — |
| stmt_308 | StmtNode | load | 0x71b220 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x71b220 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x71b220 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x548, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x71b224 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x71b228 | 158 |
| expr_317 | ExprNode | None (ram, 0x71b248, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | load | 0x71b22c | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x71b22c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x71b230 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x63c, 8) | — | — |
| stmt_324 | StmtNode | call | 0x71b234 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x71b234 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x180, 4) | — | — |
| stmt_328 | StmtNode | call | 0x71b244 | 164 |
| expr_329 | ExprNode | None (ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x71b244 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x186, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x71b248 | 166 |
| expr_333 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x71b248 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x71b24c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71b250 | 169 |
| expr_339 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x71b250 | 170 |
| expr_341 | ExprNode | None (ram, 0x71b1f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x71b254 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | call | 0x71b258 | 172 |
| expr_345 | ExprNode | None (ram, 0x319950, 8), (register, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x71b258 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x193, 4) | — | — |
| stmt_348 | StmtNode | return | 0x71b274 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x71b274 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x71b274 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | return | 0x71b274 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b044 | (unique, 0x10000253, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000253, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x71b044 | (unique, 0x1000025b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000025b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x71b044 | (unique, 0x10000263, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000263, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x71b044 | (unique, 0x1000026b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000026b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x71b044 | (unique, 0x10000273, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000273, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x71b044 | (unique, 0x1000027b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000027b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 6 | 0x71b044 | (register, 0x8, 8) = cast((unique, 0x10000253, 8)) | (register, 0x8, 8) | (unique, 0x10000253, 8) | inferred |
| 7 | 0x71b044 | (register, 0x8, 8) = cast((unique, 0x1000025b, 8)) | (register, 0x8, 8) | (unique, 0x1000025b, 8) | inferred |
| 8 | 0x71b044 | (register, 0x8, 8) = cast((unique, 0x10000263, 8)) | (register, 0x8, 8) | (unique, 0x10000263, 8) | inferred |
| 9 | 0x71b044 | (register, 0x8, 8) = cast((unique, 0x1000026b, 8)) | (register, 0x8, 8) | (unique, 0x1000026b, 8) | inferred |
| 10 | 0x71b044 | (register, 0x8, 8) = cast((unique, 0x10000273, 8)) | (register, 0x8, 8) | (unique, 0x10000273, 8) | inferred |
| 11 | 0x71b044 | (register, 0x8, 8) = cast((unique, 0x1000027b, 8)) | (register, 0x8, 8) | (unique, 0x1000027b, 8) | inferred |
| 12 | 0x71b064 | if ((register, 0x4018, 1)) goto (ram, 0x71b0d4, 1) |  | (ram, 0x71b0d4, 1), (register, 0x4018, 1) | inferred |
| 13 | 0x71b074 | (ram, 0x31e640, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x31e640, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 14 | 0x71b084 | (stack, 0xffffffffffffffb0, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffb0, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x71b088 | (ram, 0x3232a0, 8)((register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x3232a0, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x71b088 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x2f, 4) | inferred |
| 17 | 0x71b090 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 18 | 0x71b090 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x34, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x34, 4) | inferred |
| 19 | 0x71b094 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x71b094 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 21 | 0x71b094 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 22 | 0x71b094 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013b, 8), (const, 0x40, 8) | inferred |
| 23 | 0x71b098 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x71b098 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 25 | 0x71b098 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014b, 8), (const, 0x29, 8) | inferred |
| 26 | 0x71b0a4 | (unique, 0x10000283, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000283, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x71b0a4 | (register, 0x5000, 4) = cast((unique, 0x10000283, 4)) | (register, 0x5000, 4) | (unique, 0x10000283, 4) | inferred |
| 28 | 0x71b0a8 | (ram, 0x322500, 8)((unique, 0x10000287, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4)) |  | (ram, 0x322500, 8), (unique, 0x10000287, 8), (register, 0x4008, 8),... | inferred |
| 29 | 0x71b0a8 | (register, 0x4010, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4010, 4) | (unique, 0x4ab00, 1) | inferred |
| 30 | 0x71b0a8 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x42, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x42, 4) | inferred |
| 31 | 0x71b0a8 | (unique, 0x10000287, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x71b0ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 33 | 0x71b0ac | (unique, 0x1000015b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x71b0ac | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 35 | 0x71b0ac | (unique, 0x10000297, 8) = (unique, 0x1000028f, 8) + (const, 0x4, 8) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x4, 8) | exact |
| 36 | 0x71b0ac | (unique, 0x1000028f, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000163, 8) | inferred |
| 37 | 0x71b0ac | (unique, 0xbc00, 8) = cast((unique, 0x10000297, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000297, 8) | inferred |
| 38 | 0x71b0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x71b0b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 40 | 0x71b0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 41 | 0x71b0c4 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 42 | 0x71b0c4 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x56, 4) | inferred |
| 43 | 0x71b0cc | (ram, 0x31b070, 8)((register, 0x8, 8)) |  | (ram, 0x31b070, 8), (register, 0x8, 8) | inferred |
| 44 | 0x71b0cc | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x59, 4) | inferred |
| 45 | 0x71b0d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x71b0d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 47 | 0x71b0d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 48 | 0x71b0dc | if ((register, 0x108, 1)) goto (ram, 0x71b108, 1) |  | (ram, 0x71b108, 1), (register, 0x108, 1) | inferred |
| 49 | 0x71b0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x71b0e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 51 | 0x71b0e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x71b0e4 | (unique, 0x10000193, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000193, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 53 | 0x71b0e4 | (unique, 0x100002a7, 8) = (unique, 0x1000029f, 8) + (const, 0x1, 8) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x1, 8) | exact |
| 54 | 0x71b0e4 | (unique, 0x1000029f, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000193, 8) | inferred |
| 55 | 0x71b0e4 | (unique, 0xbc00, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a7, 8) | inferred |
| 56 | 0x71b0e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f9, 1), (const, 0x0, 1) | inferred |
| 57 | 0x71b0e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x71b108, 1) |  | (ram, 0x71b108, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x71b0e8 | (unique, 0x100000f8, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000f8, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 59 | 0x71b0e8 | (unique, 0x100000f9, 1) = int_and((unique, 0x100000f8, 1), (const, 0x1, 1)) | (unique, 0x100000f9, 1) | (unique, 0x100000f8, 1), (const, 0x1, 1) | inferred |
| 60 | 0x71b0ec | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x8, 4) | exact |
| 61 | 0x71b0f0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 62 | 0x71b0f4 | if ((register, 0x105, 1)) goto (ram, 0x71b11c, 1) |  | (ram, 0x71b11c, 1), (register, 0x105, 1) | inferred |
| 63 | 0x71b100 | (unique, 0xb700, 8) = int_sext((unique, 0x100002af, 4)) | (unique, 0xb700, 8) | (unique, 0x100002af, 4) | inferred |
| 64 | 0x71b100 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 65 | 0x71b100 | (unique, 0xe300, 8) = ptradd((unique, 0x10000103, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000103, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 66 | 0x71b100 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 67 | 0x71b100 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0x860594, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0x860594, 8) | inferred |
| 68 | 0x71b100 | (unique, 0x100002af, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100002af, 4) | (unique, 0x78c00, 4) | inferred |
| 69 | 0x71b100 | (unique, 0x100002b3, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100002b3, 8) | (unique, 0xe300, 8) | inferred |
| 70 | 0x71b104 | branch((ram, 0x71b120, 1)) |  | (ram, 0x71b120, 1) | inferred |
| 71 | 0x71b108 | (unique, 0x59b00, 4) = int_or((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 72 | 0x71b10c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 73 | 0x71b110 | if ((register, 0x108, 1)) goto (ram, 0x71b11c, 1) |  | (ram, 0x71b11c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x71b114 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x71b118 | branch((ram, 0x71b120, 1)) |  | (ram, 0x71b120, 1) | inferred |
| 76 | 0x71b11c | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 77 | 0x71b120 | (register, 0x40b0, 4) = phi((unique, 0x49a00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x49a00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 78 | 0x71b12c | (ram, 0x32fa10, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x4010, 4), (const, 0x0, 8)) |  | (ram, 0x32fa10, 8), (register, 0x8, 8), (register, 0x4008, 8), (reg... | inferred |
| 79 | 0x71b13c | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x71b140 | (ram, 0x327860, 8)((register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x327860, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x71b140 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xb9, 4) | inferred |
| 82 | 0x71b144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x71b144 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 84 | 0x71b148 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 85 | 0x71b14c | if ((register, 0x108, 1)) goto (ram, 0x71b180, 1) |  | (ram, 0x71b180, 1), (register, 0x108, 1) | inferred |
| 86 | 0x71b154 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 87 | 0x71b154 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xcd, 4) | inferred |
| 88 | 0x71b160 | (ram, 0x330810, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x330810, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x71b160 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xd1, 4) | inferred |
| 90 | 0x71b164 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 91 | 0x71b164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x71b168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x71b168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 94 | 0x71b178 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 95 | 0x71b17c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100002bb, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100002bb, 8), ... | inferred |
| 96 | 0x71b17c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xe6, 4) | inferred |
| 97 | 0x71b17c | (unique, 0x100002bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x71b180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x71b180 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 100 | 0x71b180 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 101 | 0x71b184 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x71b184 | if ((unique, 0x31600, 1)) goto (ram, 0x71b1e0, 1) |  | (ram, 0x71b1e0, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x71b188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x71b188 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 105 | 0x71b18c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 106 | 0x71b190 | if ((register, 0x108, 1)) goto (ram, 0x71b1b8, 1) |  | (ram, 0x71b1b8, 1), (register, 0x108, 1) | inferred |
| 107 | 0x71b194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x71b194 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 109 | 0x71b198 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x63c, 8) | inferred |
| 110 | 0x71b19c | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 111 | 0x71b19c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x104, 4) | inferred |
| 112 | 0x71b1ac | (ram, 0x331300, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 113 | 0x71b1ac | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x10a, 4) | inferred |
| 114 | 0x71b1b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x71b1b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 116 | 0x71b1b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x71b1b4 | if ((unique, 0x31600, 1)) goto (ram, 0x71b1e0, 1) |  | (ram, 0x71b1e0, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x71b1b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x71b1b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 120 | 0x71b1b8 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 121 | 0x71b1b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 122 | 0x71b1bc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 123 | 0x71b1c0 | if ((register, 0x108, 1)) goto (ram, 0x71b1e0, 1) |  | (ram, 0x71b1e0, 1), (register, 0x108, 1) | inferred |
| 124 | 0x71b1c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x71b1c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 126 | 0x71b1c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 127 | 0x71b1cc | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 128 | 0x71b1cc | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x128, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x128, 4) | inferred |
| 129 | 0x71b1dc | (ram, 0x331300, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 130 | 0x71b1dc | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x12e, 4) | inferred |
| 131 | 0x71b1e0 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 132 | 0x71b1e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100002c3, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100002c3, 4) | inferred |
| 133 | 0x71b1e4 | if ((unique, 0x2400, 1)) goto (ram, 0x71b254, 1) |  | (ram, 0x71b254, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x71b1e4 | (unique, 0x100002c3, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100002c3, 4) | (register, 0x40b0, 4) | inferred |
| 135 | 0x71b1e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x63c, 8) | inferred |
| 136 | 0x71b1ec | (register, 0x40b0, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x40b0, 8) | (register, 0x40b0, 4) | inferred |
| 137 | 0x71b1f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 138 | 0x71b1f4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 139 | 0x71b1f4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 140 | 0x71b1f4 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x71b1f4 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 142 | 0x71b1f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 143 | 0x71b1f8 | if ((unique, 0x31600, 1)) goto (ram, 0x71b248, 1) |  | (ram, 0x71b248, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x71b1fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x71b1fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 146 | 0x71b200 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 147 | 0x71b204 | if ((register, 0x108, 1)) goto (ram, 0x71b220, 1) |  | (ram, 0x71b220, 1), (register, 0x108, 1) | inferred |
| 148 | 0x71b208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x71b208 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x720, 8) | inferred |
| 150 | 0x71b20c | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 151 | 0x71b20c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x160, 4) | inferred |
| 152 | 0x71b21c | (ram, 0x331300, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 153 | 0x71b21c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x166, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x166, 4) | inferred |
| 154 | 0x71b220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x71b220 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 156 | 0x71b220 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x548, 8) | inferred |
| 157 | 0x71b224 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 158 | 0x71b228 | if ((register, 0x108, 1)) goto (ram, 0x71b248, 1) |  | (ram, 0x71b248, 1), (register, 0x108, 1) | inferred |
| 159 | 0x71b22c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x71b22c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 161 | 0x71b230 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x63c, 8) | inferred |
| 162 | 0x71b234 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 163 | 0x71b234 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x180, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x180, 4) | inferred |
| 164 | 0x71b244 | (ram, 0x331300, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x4000, 4)) |  | (ram, 0x331300, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 165 | 0x71b244 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x186, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x186, 4) | inferred |
| 166 | 0x71b248 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 167 | 0x71b248 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 168 | 0x71b24c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 169 | 0x71b250 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x71b250 | if ((unique, 0x31400, 1)) goto (ram, 0x71b1f4, 1) |  | (ram, 0x71b1f4, 1), (unique, 0x31400, 1) | inferred |
| 171 | 0x71b254 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 172 | 0x71b258 | (ram, 0x319950, 8)((register, 0x8, 8)) |  | (ram, 0x319950, 8), (register, 0x8, 8) | inferred |
| 173 | 0x71b258 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x193, 4) | inferred |
| 174 | 0x71b274 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 175 | 0x71b274 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 176 | 0x71b274 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 177 | 0x71b274 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x71b044\n0x71b064"]
    BB1["Block 1\n0x71b068\n0x71b274"]
    BB2["Block 2\n0x71b0d4\n0x71b0dc"]
    BB3["Block 3\n0x71b0e0\n0x71b0e8"]
    BB4["Block 4\n0x71b108\n0x71b110"]
    BB5["Block 5\n0x71b114\n0x71b118"]
    BB6["Block 6\n0x71b0ec\n0x71b0f4"]
    BB7["Block 7\n0x71b11c\n0x71b11c"]
    BB8["Block 8\n0x71b0f8\n0x71b104"]
    BB9["Block 9\n0x71b120\n0x71b14c"]
    BB10["Block 10\n0x71b150\n0x71b17c"]
    BB11["Block 11\n0x71b180\n0x71b184"]
    BB12["Block 12\n0x71b188\n0x71b190"]
    BB13["Block 13\n0x71b194\n0x71b1b4"]
    BB14["Block 14\n0x71b1b8\n0x71b1c0"]
    BB15["Block 15\n0x71b1c4\n0x71b1dc"]
    BB16["Block 16\n0x71b1e0\n0x71b1e4"]
    BB17["Block 17\n0x71b1e8\n0x71b1f0"]
    BB18["Block 18\n0x71b1f4\n0x71b1f8"]
    BB19["Block 19\n0x71b1fc\n0x71b204"]
    BB20["Block 20\n0x71b208\n0x71b21c"]
    BB21["Block 21\n0x71b220\n0x71b228"]
    BB22["Block 22\n0x71b22c\n0x71b244"]
    BB23["Block 23\n0x71b248\n0x71b250"]
    BB24["Block 24\n0x71b254\n0x71b274"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b044 | 0x71b064 | 0 | 2 |
| 1 | 0x71b068 | 0x71b274 | 1 | 0 |
| 2 | 0x71b0d4 | 0x71b0dc | 1 | 2 |
| 3 | 0x71b0e0 | 0x71b0e8 | 1 | 2 |
| 4 | 0x71b108 | 0x71b110 | 2 | 2 |
| 5 | 0x71b114 | 0x71b118 | 1 | 1 |
| 6 | 0x71b0ec | 0x71b0f4 | 1 | 2 |
| 7 | 0x71b11c | 0x71b11c | 2 | 1 |
| 8 | 0x71b0f8 | 0x71b104 | 1 | 1 |
| 9 | 0x71b120 | 0x71b14c | 3 | 2 |
| 10 | 0x71b150 | 0x71b17c | 1 | 1 |
| 11 | 0x71b180 | 0x71b184 | 2 | 2 |
| 12 | 0x71b188 | 0x71b190 | 1 | 2 |
| 13 | 0x71b194 | 0x71b1b4 | 1 | 2 |
| 14 | 0x71b1b8 | 0x71b1c0 | 2 | 2 |
| 15 | 0x71b1c4 | 0x71b1dc | 1 | 1 |
| 16 | 0x71b1e0 | 0x71b1e4 | 4 | 2 |
| 17 | 0x71b1e8 | 0x71b1f0 | 1 | 1 |
| 18 | 0x71b1f4 | 0x71b1f8 | 2 | 2 |
| 19 | 0x71b1fc | 0x71b204 | 1 | 2 |
| 20 | 0x71b208 | 0x71b21c | 1 | 1 |
| 21 | 0x71b220 | 0x71b228 | 2 | 2 |
| 22 | 0x71b22c | 0x71b244 | 1 | 1 |
| 23 | 0x71b248 | 0x71b250 | 3 | 2 |
| 24 | 0x71b254 | 0x71b274 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x71b044\n0x71b067"]
    BB1["Block 1\n0x71b068\n0x71b0d3"]
    BB2["Block 2\n0x71b0d4\n0x71b0df"]
    BB3["Block 3\n0x71b0e0\n0x71b0eb"]
    BB4["Block 4\n0x71b0ec\n0x71b0f7"]
    BB5["Block 5\n0x71b0f8\n0x71b107"]
    BB6["Block 6\n0x71b108\n0x71b113"]
    BB7["Block 7\n0x71b114\n0x71b11b"]
    BB8["Block 8\n0x71b11c\n0x71b11f"]
    BB9["Block 9\n0x71b120\n0x71b14f"]
    BB10["Block 10\n0x71b150\n0x71b17f"]
    BB11["Block 11\n0x71b180\n0x71b187"]
    BB12["Block 12\n0x71b188\n0x71b193"]
    BB13["Block 13\n0x71b194\n0x71b1b7"]
    BB14["Block 14\n0x71b1b8\n0x71b1c3"]
    BB15["Block 15\n0x71b1c4\n0x71b1df"]
    BB16["Block 16\n0x71b1e0\n0x71b1e7"]
    BB17["Block 17\n0x71b1e8\n0x71b1f3"]
    BB18["Block 18\n0x71b1f4\n0x71b1fb"]
    BB19["Block 19\n0x71b1fc\n0x71b207"]
    BB20["Block 20\n0x71b208\n0x71b21f"]
    BB21["Block 21\n0x71b220\n0x71b22b"]
    BB22["Block 22\n0x71b22c\n0x71b247"]
    BB23["Block 23\n0x71b248\n0x71b253"]
    BB24["Block 24\n0x71b254\n0x71b25b"]
    BB25["Block 25\n0x71b25c\n0x71b277"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB25
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB18
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b044 | 0x71b067 | 9 |
| 1 | 0x71b068 | 0x71b0d3 | 27 |
| 2 | 0x71b0d4 | 0x71b0df | 3 |
| 3 | 0x71b0e0 | 0x71b0eb | 3 |
| 4 | 0x71b0ec | 0x71b0f7 | 3 |
| 5 | 0x71b0f8 | 0x71b107 | 4 |
| 6 | 0x71b108 | 0x71b113 | 3 |
| 7 | 0x71b114 | 0x71b11b | 2 |
| 8 | 0x71b11c | 0x71b11f | 1 |
| 9 | 0x71b120 | 0x71b14f | 12 |
| 10 | 0x71b150 | 0x71b17f | 12 |
| 11 | 0x71b180 | 0x71b187 | 2 |
| 12 | 0x71b188 | 0x71b193 | 3 |
| 13 | 0x71b194 | 0x71b1b7 | 9 |
| 14 | 0x71b1b8 | 0x71b1c3 | 3 |
| 15 | 0x71b1c4 | 0x71b1df | 7 |
| 16 | 0x71b1e0 | 0x71b1e7 | 2 |
| 17 | 0x71b1e8 | 0x71b1f3 | 3 |
| 18 | 0x71b1f4 | 0x71b1fb | 2 |
| 19 | 0x71b1fc | 0x71b207 | 3 |
| 20 | 0x71b208 | 0x71b21f | 6 |
| 21 | 0x71b220 | 0x71b22b | 3 |
| 22 | 0x71b22c | 0x71b247 | 7 |
| 23 | 0x71b248 | 0x71b253 | 3 |
| 24 | 0x71b254 | 0x71b25b | 2 |
| 25 | 0x71b25c | 0x71b277 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 18 | 23 |
| 16 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pPed | CPed * |
| parameter | bDriver | bool |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e640, 8) |
| call_arg | callee: (ram, 0x3232a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x322500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x31b070, 8) |
| call_arg | callee: (ram, 0x32fa10, 8) |
| call_arg | callee: (ram, 0x327860, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330810, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x331300, 8) |
| call_arg | callee: (ram, 0x319950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedInCarDirect["SetPedInCarDirect"]
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> SetPedInCarDirect
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    SetPedInCarDirect -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
    ProcessPed_callee["ProcessPed"]
    SetPedInCarDirect -->|"call"| ProcessPed_callee
    operator_new_callee["operator_new"]
    SetPedInCarDirect -->|"call"| operator_new_callee
    None_callee[""]
    SetPedInCarDirect -->|"call"| None_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    SetPedInCarDirect -->|"call"| CTaskComplexCarDriveWander_callee
    SetTask_callee["SetTask"]
    SetPedInCarDirect -->|"call"| SetTask_callee
    _CTaskSimpleCarSetPedInAsDriver_callee["~CTaskSimpleCarSetPedInAsDriver"]
    SetPedInCarDirect -->|"call"| _CTaskSimpleCarSetPedInAsDriver_callee
    CTaskSimpleCarSetPedInAsPassenger_callee["CTaskSimpleCarSetPedInAsPassenger"]
    SetPedInCarDirect -->|"call"| CTaskSimpleCarSetPedInAsPassenger_callee
    ProcessPed_callee["ProcessPed"]
    SetPedInCarDirect -->|"call"| ProcessPed_callee
    operator_new_callee["operator_new"]
    SetPedInCarDirect -->|"call"| operator_new_callee
    CTaskComplexCarDrive_callee["CTaskComplexCarDrive"]
    SetPedInCarDirect -->|"call"| CTaskComplexCarDrive_callee
    SetTask_callee["SetTask"]
    SetPedInCarDirect -->|"call"| SetTask_callee
    GetPedFlag_callee["GetPedFlag"]
    SetPedInCarDirect -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    SetPedInCarDirect -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    SetPedInCarDirect -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    SetPedInCarDirect -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    SetPedInCarDirect -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    SetPedInCarDirect -->|"call"| SetAsAcquaintance_callee
    GetPedFlag_callee["GetPedFlag"]
    SetPedInCarDirect -->|"call"| GetPedFlag_callee
    SetAsAcquaintance_callee["SetAsAcquaintance"]
    SetPedInCarDirect -->|"call"| SetAsAcquaintance_callee
    _CTaskSimpleCarSetPedInAsPassenger_callee["~CTaskSimpleCarSetPedInAsPassenger"]
    SetPedInCarDirect -->|"call"| _CTaskSimpleCarSetPedInAsPassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x31b1c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x71b074` | No | Yes | CTaskSimpleCarSetPedInAsDriver |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x3232a0` | `0x71b088` | No | Yes | ProcessPed |
| `operator_new` | `CTask` | `0x32c460` | `0x71b090` | No | Yes | operator_new |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x71b0a4` | No | No |  |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x71b0a8` | No | Yes | CTaskComplexCarDriveWander |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x71b0c4` | No | Yes | SetTask |
| `~CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31b070` | `0x71b0cc` | No | Yes | ~CTaskSimpleCarSetPedInAsDriver |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` | `0x71b12c` | No | Yes | CTaskSimpleCarSetPedInAsPassenger |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x327860` | `0x71b140` | No | Yes | ProcessPed |
| `operator_new` | `CTask` | `0x32c460` | `0x71b154` | No | Yes | operator_new |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x330810` | `0x71b160` | No | Yes | CTaskComplexCarDrive |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x71b17c` | No | Yes | SetTask |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x71b19c` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x71b1ac` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x71b1cc` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x71b1dc` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x71b20c` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x71b21c` | No | Yes | SetAsAcquaintance |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x71b234` | No | Yes | GetPedFlag |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` | `0x71b244` | No | Yes | SetAsAcquaintance |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x319950` | `0x71b258` | No | Yes | ~CTaskSimpleCarSetPedInAsPassenger |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e990` | — | — | DATA | No | Yes |
| `0x31b1cc` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8818b8` | — | — | INDIRECTION | No | Yes |
| `0x8f5e18` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

