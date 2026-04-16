# Function: `StartBopping`

> **Qualified Name:** `CTaskSimpleCarDrive::StartBopping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705d74` |
| **Signature** | `void StartBopping(CTaskSimpleCarDrive * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x705d74` .. `0x705f13` |

## Function Metadata

**Comment:**

TaskCar.cpp:6864
DWARF DIE: f07437
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartBopping(CTaskSimpleCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x705d74
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void StartBopping(CTaskSimpleCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6864
   DWARF DIE: f07437
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartBopping(CTaskSimpleCarDrive * this, CPed * pPed) */

void __thiscall CTaskSimpleCarDrive::StartBopping(CTaskSimpleCarDrive *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  int iVar5;
  CPed *pCVar6;
  CVehicle *pCVar7;
  
                    /* Unresolved local var: int32 startTime@[???]
                       Unresolved local var: int32 bopPhase@[???] */
  pCVar6 = pPed->m_pMyVehicle->pDriver;
                    /* Begin: inline void GetPedsBopInfo(CTaskSimpleCarDrive * this, CPed * pPed,
                       int32 * startTime, int32 * bopPhase) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if (((pCVar6 == (CPed *)0x0 || pCVar6 == pPed) ||
      (pCVar4 = CTaskManager::FindActiveTaskByType(&pCVar6->m_pPedIntelligence->m_taskManager,0x2c5)
      , pCVar4 == (CTask *)0x0)) ||
     (iVar5 = *(int *)((long)&pCVar4[3]._vptr_CTask + 4), iVar5 == -1)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    pCVar7 = pPed->m_pMyVehicle;
    pCVar6 = pCVar7->pPassengers[0];
    if ((pCVar6 != (CPed *)0x0) && (pCVar6 != pPed)) {
                    /* Begin: inline void GetPedsBopInfo(CTaskSimpleCarDrive * this, CPed * pPed,
                       int32 * startTime, int32 * bopPhase)
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar4 = CTaskManager::FindActiveTaskByType(&pCVar6->m_pPedIntelligence->m_taskManager,0x2c5);
      if ((pCVar4 != (CTask *)0x0) &&
         (iVar5 = *(int *)((long)&pCVar4[3]._vptr_CTask + 4), iVar5 != -1)) goto LAB_00705e58;
      pCVar7 = pPed->m_pMyVehicle;
    }
    pCVar6 = pCVar7->pPassengers[1];
    if ((pCVar6 != (CPed *)0x0) && (pCVar6 != pPed)) {
      pCVar4 = CTaskManager::FindActiveTaskByType(&pCVar6->m_pPedIntelligence->m_taskManager,0x2c5);
      if ((pCVar4 != (CTask *)0x0) &&
         (iVar5 = *(int *)((long)&pCVar4[3]._vptr_CTask + 4), iVar5 != -1)) goto LAB_00705e58;
      pCVar7 = pPed->m_pMyVehicle;
    }
    pCVar6 = pCVar7->pPassengers[2];
    if ((((pCVar6 == (CPed *)0x0) || (pCVar6 == pPed)) ||
        (pCVar4 = CTaskManager::FindActiveTaskByType
                            (&pCVar6->m_pPedIntelligence->m_taskManager,0x2c5),
        pCVar4 == (CTask *)0x0)) ||
       (iVar5 = *(int *)((long)&pCVar4[3]._vptr_CTask + 4), iVar5 == -1)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_bopStartTime = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar3 = rand();
      this->m_bopPhase =
           (int)((1.0 / ((float)((int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 60.0) + 0x3c) /
                        60.0)) * 1000.0);
      this->m_currBop = 0.0;
      return;
    }
  }
LAB_00705e58:
  iVar1 = *(int *)((long)&pCVar4[3].m_pParent + 4);
  this->m_bopStartTime = iVar5;
                    /* Begin: inline void UpdateBopping(CTaskSimpleCarDrive * this)
                       Unresolved local var: int32 currTime@[???]
                       Unresolved local var: int32 timeDiff@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_bopPhase = iVar1;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (int)(CTimer::m_snTimeInMilliseconds - iVar5) / iVar1;
  }
  this->m_currBop =
       (float)(int)((CTimer::m_snTimeInMilliseconds - iVar5) - iVar2 * iVar1) / (float)iVar1;
  this->m_currBopSide = iVar2 % 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x705d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x705d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x705d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x705d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x705d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 6 | `0x705d98` | **CBRANCH** | `` | `(ram, 0x705dbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x705d98` | **BOOL_OR** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 8 | `0x705d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x705d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x705da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x705da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4)` | Direct function call |
| 12 | `0x705da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x705dac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x705dac` | **CBRANCH** | `` | `(ram, 0x705dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x705db0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x705db0` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x705db0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x705db0` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x4, 8)` | Integer addition |
| 19 | `0x705db0` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 20 | `0x705db0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 21 | `0x705db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 22 | `0x705db8` | **CBRANCH** | `` | `(ram, 0x705e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x705dbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x705dbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x705dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x705dc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x705dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x705dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x705dc4` | **CBRANCH** | `` | `(ram, 0x705df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x705dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 31 | `0x705dcc` | **CBRANCH** | `` | `(ram, 0x705df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x705dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x705dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x705dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x705ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4)` | Direct function call |
| 36 | `0x705ddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x705de0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x705de0` | **CBRANCH** | `` | `(ram, 0x705df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x705de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x705de4` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x705de4` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x705de4` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x705de4` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 44 | `0x705de4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 45 | `0x705de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 46 | `0x705dec` | **CBRANCH** | `` | `(ram, 0x705e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x705df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x705df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x705df4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x705df4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x705df4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x705df4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x705df4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x705df8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x705df8` | **CBRANCH** | `` | `(ram, 0x705e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x705dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 57 | `0x705e00` | **CBRANCH** | `` | `(ram, 0x705e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x705e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x705e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x705e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x705e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4)` | Direct function call |
| 62 | `0x705e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x705e14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x705e14` | **CBRANCH** | `` | `(ram, 0x705e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x705e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x705e18` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x705e18` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x705e18` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x4, 8)` | Integer addition |
| 69 | `0x705e18` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 70 | `0x705e18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 71 | `0x705e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 72 | `0x705e20` | **CBRANCH** | `` | `(ram, 0x705e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x705e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x705e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x705e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x705e28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x705e28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x705e28` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x705e28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x705e2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x705e2c` | **CBRANCH** | `` | `(ram, 0x705ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x705e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 83 | `0x705e34` | **CBRANCH** | `` | `(ram, 0x705ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x705e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x705e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x705e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x705e44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4)` | Direct function call |
| 88 | `0x705e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x705e48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x705e48` | **CBRANCH** | `` | `(ram, 0x705ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x705e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x705e4c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x705e4c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x705e4c` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x4, 8)` | Integer addition |
| 95 | `0x705e4c` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 96 | `0x705e4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 97 | `0x705e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 98 | `0x705e54` | **CBRANCH** | `` | `(ram, 0x705ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x705e58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x705e58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x705e58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x705e58` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x705e58` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x705e58` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x705e58` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 106 | `0x705e58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 107 | `0x705e5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 108 | `0x705e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 109 | `0x705e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x705e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x705e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 112 | `0x705e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x705e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x705e70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 115 | `0x705e78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4040, 4)` | Integer subtraction |
| 116 | `0x705e7c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x705e7c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x705e7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 119 | `0x705e7c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x1000020f, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 120 | `0x705e7c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x705e7c` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 122 | `0x705e80` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 123 | `0x705e80` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 124 | `0x705e88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000213, 4)` | P-code operation |
| 125 | `0x705e88` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0x55700, 4)` | Type cast without changing bit representation |
| 126 | `0x705e94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 127 | `0x705e98` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x6bf00, 4), (const, 0x2, 4)` | Signed integer remainder / modulo |
| 128 | `0x705e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x705e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x705e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x705ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 132 | `0x705ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x705ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x705ea8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x705eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 136 | `0x705eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x705eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x705eb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 139 | `0x705eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x705ebc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 141 | `0x705ec0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 142 | `0x705ed8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 143 | `0x705ee0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 144 | `0x705ee4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 145 | `0x705ee8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3c, 4)` | Integer addition |
| 146 | `0x705eec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 147 | `0x705ef0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point division |
| 148 | `0x705ef8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 149 | `0x705efc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 150 | `0x705f00` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 151 | `0x705f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 152 | `0x705f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x705f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x705f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x705f04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x705f04` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x705f08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 158 | `0x705f10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x705f10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 160 | `0x705f10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 161 | `0x705f10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| INT_SREM | Signed integer remainder / modulo |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 253 | 491 | 238 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 248 | 491 | 243 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 251 | 491 | 240 |
| uVar3 | (register, 0x4000, 4) | ? | — | 315 | 316 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 229 | 253 | 24 |
| pPed | (register, 0x4008, 8) | ? | — | 97 | 1028 | 931 |
| this | (register, 0x4000, 8) | ? | — | 1039 | 1045 | 6 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 24 | 1008 | 984 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 180 | 1031 | 851 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 90 | 1015 | 925 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 135 | 1023 | 888 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 689 | 1029 | 340 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 689 | 1021 | 332 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 178 | 689 | 511 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 88 | 1014 | 926 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 133 | 691 | 558 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 627 | 1036 | 409 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 69 | 1010 | 941 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 114 | 1017 | 903 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 159 | 1025 | 866 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 204 | 1033 | 829 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 73 | 904 | 831 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 118 | 904 | 786 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 163 | 904 | 741 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 208 | 904 | 696 |
| iVar5 | (register, 0x4040, 4) | ? | — | 232 | 904 | 672 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | 0x705e7c | INT_MULT@0x705e80, INT_SREM@0x705e98 |
| pCVar7 | (register, 0x4040, 8) | 0x705e28 | PTRSUB@0x705e28 |
| pCVar7 | (register, 0x4040, 8) | 0x705df4 | PTRSUB@0x705df4, MULTIEQUAL@0x705e28, MULTIEQUAL@0x705e28 |
| pCVar4 | (register, 0x4000, 8) | 0x705e58 | PTRADD@0x705e58 |
| iVar5 | (register, 0x4040, 4) | 0x705e58 | STORE@0x705e60, INT_SUB@0x705e78 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 93

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x705d74 | — |
| block_1 | BlockNode | B1 | 0x705d9c | — |
| block_2 | BlockNode | B2 | 0x705db0 | — |
| block_3 | BlockNode | B3 | 0x705dbc | — |
| block_4 | BlockNode | B4 | 0x705dc8 | — |
| block_5 | BlockNode | B5 | 0x705dd0 | — |
| block_6 | BlockNode | B6 | 0x705de4 | — |
| block_7 | BlockNode | B7 | 0x705df0 | — |
| block_8 | BlockNode | B8 | 0x705df4 | — |
| block_9 | BlockNode | B9 | 0x705dfc | — |
| block_10 | BlockNode | B10 | 0x705e04 | — |
| block_11 | BlockNode | B11 | 0x705e18 | — |
| block_12 | BlockNode | B12 | 0x705e24 | — |
| block_13 | BlockNode | B13 | 0x705e28 | — |
| block_14 | BlockNode | B14 | 0x705e30 | — |
| block_15 | BlockNode | B15 | 0x705e38 | — |
| block_16 | BlockNode | B16 | 0x705e4c | — |
| block_17 | BlockNode | B17 | 0x705ea8 | — |
| block_18 | BlockNode | B18 | 0x705e58 | — |
| block_19 | BlockNode | B19 | 0x705e7c | — |
| block_20 | BlockNode | B20 | 0x705e7c | — |
| stmt_0 | StmtNode | load | 0x705d84 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x705d84 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | load | 0x705d8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x705d8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x705d90 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x705d94 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x705d98 | 6 |
| expr_13 | ExprNode | None (ram, 0x705dbc, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x705d98 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x705d9c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x705d9c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x705da4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x705da8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5... | — | — |
| stmt_24 | StmtNode | assignment | 0x705da8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x705dac | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x705dac | 14 |
| expr_29 | ExprNode | None (ram, 0x705dbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x705db0 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x705db0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x705db0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x705db0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x705db0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000097, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x705db0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x705db4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x705db8 | 22 |
| expr_45 | ExprNode | None (ram, 0x705e58, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x705dbc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x705dbc | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x705dbc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_52 | StmtNode | load | 0x705dc0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x705dc0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x705dc4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x705dc4 | 29 |
| expr_59 | ExprNode | None (ram, 0x705df4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x705dc8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x705dcc | 31 |
| expr_63 | ExprNode | None (ram, 0x705df4, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x705dd0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x705dd0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x538, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x705dd8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x705ddc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5... | — | — |
| stmt_72 | StmtNode | assignment | 0x705ddc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x705de0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x705de0 | 38 |
| expr_77 | ExprNode | None (ram, 0x705df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x705de4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x705de4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x705de4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x705de4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x705de4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x705de4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x705de8 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x705dec | 46 |
| expr_93 | ExprNode | None (ram, 0x705e58, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x705df0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x705df0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_98 | StmtNode | load | 0x705df4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x705df4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x705df4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x705df4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x705df4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x705df8 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x705df8 | 55 |
| expr_111 | ExprNode | None (ram, 0x705e28, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x705dfc | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x705e00 | 57 |
| expr_115 | ExprNode | None (ram, 0x705e28, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x705e04 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x705e04 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x538, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x705e0c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x705e10 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5... | — | — |
| stmt_124 | StmtNode | assignment | 0x705e10 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x705e14 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x705e14 | 64 |
| expr_129 | ExprNode | None (ram, 0x705e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x705e18 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x705e18 | 66 |
| expr_133 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x705e18 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x705e18 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x705e18 | 69 |
| expr_139 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x705e18 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x705e1c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x705e20 | 72 |
| expr_145 | ExprNode | None (ram, 0x705e58, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x705e24 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x705e24 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_150 | StmtNode | load | 0x705e28 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x705e28 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x705e28 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x705e28 | 78 |
| expr_157 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x705e28 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x705e2c | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x705e2c | 81 |
| expr_163 | ExprNode | None (ram, 0x705ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x705e30 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x705e34 | 83 |
| expr_167 | ExprNode | None (ram, 0x705ea8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x705e38 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x705e38 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x705e40 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x705e44 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5... | — | — |
| stmt_176 | StmtNode | assignment | 0x705e44 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x705e48 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x705e48 | 90 |
| expr_181 | ExprNode | None (ram, 0x705ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x705e4c | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x705e4c | 92 |
| expr_185 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x705e4c | 93 |
| expr_187 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x705e4c | 94 |
| expr_189 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x705e4c | 95 |
| expr_191 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x705e4c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x705e50 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x705e54 | 98 |
| expr_197 | ExprNode | None (ram, 0x705ea8, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x705e58 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x705e58 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x705e58 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_204 | StmtNode | assignment | 0x705e58 | 102 |
| expr_205 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x705e58 | 103 |
| expr_207 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x705e58 | 104 |
| expr_209 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x705e58 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x10000167, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x705e58 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000207, 8) | — | — |
| stmt_214 | StmtNode | load | 0x705e5c | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | store | 0x705e60 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x705e60 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x705e60 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_222 | StmtNode | store | 0x705e6c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x705e6c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x705e6c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x705e70 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x705e78 | 115 |
| expr_231 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x705e7c | 116 |
| expr_233 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x705e7c | 117 |
| expr_235 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x705e7c | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x705e7c | 119 |
| expr_239 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x1000020f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x705e7c | 120 |
| expr_241 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x705e7c | 121 |
| expr_243 | ExprNode | (unique, 0x1000020f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x705e80 | 122 |
| expr_245 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x705e80 | 123 |
| expr_247 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x705e88 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (unique, 0x10000213, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x705e88 | 125 |
| expr_251 | ExprNode | (unique, 0x10000213, 4) (unique, 0x55700, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x705e94 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x705e98 | 127 |
| expr_255 | ExprNode | (unique, 0x79a00, 4) (unique, 0x6bf00, 4), (const, 0x2, 4) | — | — |
| stmt_256 | StmtNode | store | 0x705e9c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x705e9c | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x705e9c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_262 | StmtNode | store | 0x705ea0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x705ea0 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x705ea0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x705ea8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_270 | StmtNode | store | 0x705eb4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x705eb4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x705eb4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_276 | StmtNode | call | 0x705eb8 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x705eb8 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x705ebc | 140 |
| expr_281 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x705ec0 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x705ed8 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x705ee0 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x705ee4 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x705ee8 | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x705eec | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x705ef0 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x705ef8 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x705efc | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x705f00 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | store | 0x705f04 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | — | — |
| stmt_304 | StmtNode | store | 0x705f04 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x705f04 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x705f04 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x705f04 | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x705f04 | 156 |
| expr_313 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x705f08 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_316 | StmtNode | return | 0x705f10 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x705f10 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x705f10 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_322 | StmtNode | return | 0x705f10 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x705d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x705d84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x705d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x705d8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 4 | 0x705d90 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x705d94 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x705d98 | if ((register, 0x101, 1)) goto (ram, 0x705dbc, 1) |  | (ram, 0x705dbc, 1), (register, 0x101, 1) | inferred |
| 7 | 0x705d98 | (register, 0x101, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 8 | 0x705d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x705d9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 10 | 0x705da4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x705da8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c5, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4) | inferred |
| 12 | 0x705da8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 13 | 0x705dac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x705dac | if ((unique, 0x31600, 1)) goto (ram, 0x705dbc, 1) |  | (ram, 0x705dbc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x705db0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x705db0 | (unique, 0x1000008f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 17 | 0x705db0 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x705db0 | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (const, 0x4, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x4, 8) | exact |
| 19 | 0x705db0 | (unique, 0x100001bf, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000097, 8) | inferred |
| 20 | 0x705db0 | (unique, 0xc000, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8) | inferred |
| 21 | 0x705db4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x705db8 | if ((register, 0x108, 1)) goto (ram, 0x705e58, 1) |  | (ram, 0x705e58, 1), (register, 0x108, 1) | inferred |
| 23 | 0x705dbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x705dbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x705dbc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 26 | 0x705dc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x705dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 28 | 0x705dc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x705dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x705df4, 1) |  | (ram, 0x705df4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x705dc8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x705dcc | if ((register, 0x108, 1)) goto (ram, 0x705df4, 1) |  | (ram, 0x705df4, 1), (register, 0x108, 1) | inferred |
| 32 | 0x705dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x705dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x538, 8) | inferred |
| 34 | 0x705dd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x705ddc | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c5, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4) | inferred |
| 36 | 0x705ddc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 37 | 0x705de0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x705de0 | if ((unique, 0x31600, 1)) goto (ram, 0x705df0, 1) |  | (ram, 0x705df0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x705de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x705de4 | (unique, 0x100000c7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x705de4 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 42 | 0x705de4 | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (const, 0x4, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | exact |
| 43 | 0x705de4 | (unique, 0x100001cf, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000cf, 8) | inferred |
| 44 | 0x705de4 | (unique, 0xc000, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8) | inferred |
| 45 | 0x705de8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 46 | 0x705dec | if ((register, 0x108, 1)) goto (ram, 0x705e58, 1) |  | (ram, 0x705e58, 1), (register, 0x108, 1) | inferred |
| 47 | 0x705df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x705df0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 49 | 0x705df4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x705df4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x705df4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 52 | 0x705df4 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 53 | 0x705df4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x705df8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x705df8 | if ((unique, 0x31600, 1)) goto (ram, 0x705e28, 1) |  | (ram, 0x705e28, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x705dfc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x705e00 | if ((register, 0x108, 1)) goto (ram, 0x705e28, 1) |  | (ram, 0x705e28, 1), (register, 0x108, 1) | inferred |
| 58 | 0x705e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x705e04 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x538, 8) | inferred |
| 60 | 0x705e0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 61 | 0x705e10 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c5, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4) | inferred |
| 62 | 0x705e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 63 | 0x705e14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x705e14 | if ((unique, 0x31600, 1)) goto (ram, 0x705e24, 1) |  | (ram, 0x705e24, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x705e18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x705e18 | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 67 | 0x705e18 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 68 | 0x705e18 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x4, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x4, 8) | exact |
| 69 | 0x705e18 | (unique, 0x100001df, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000010f, 8) | inferred |
| 70 | 0x705e18 | (unique, 0xc000, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8) | inferred |
| 71 | 0x705e1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 72 | 0x705e20 | if ((register, 0x108, 1)) goto (ram, 0x705e58, 1) |  | (ram, 0x705e58, 1), (register, 0x108, 1) | inferred |
| 73 | 0x705e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x705e24 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 75 | 0x705e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x705e28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 77 | 0x705e28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x705e28 | (unique, 0x10000127, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 79 | 0x705e28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000127, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 80 | 0x705e2c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x705e2c | if ((unique, 0x31600, 1)) goto (ram, 0x705ea8, 1) |  | (ram, 0x705ea8, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x705e30 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x705e34 | if ((register, 0x108, 1)) goto (ram, 0x705ea8, 1) |  | (ram, 0x705ea8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x705e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x705e38 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 86 | 0x705e40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 87 | 0x705e44 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c5, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4) | inferred |
| 88 | 0x705e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 89 | 0x705e48 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x705e48 | if ((unique, 0x31600, 1)) goto (ram, 0x705ea8, 1) |  | (ram, 0x705ea8, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x705e4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x705e4c | (unique, 0x10000147, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 93 | 0x705e4c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 94 | 0x705e4c | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (const, 0x4, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x4, 8) | exact |
| 95 | 0x705e4c | (unique, 0x100001ef, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000014f, 8) | inferred |
| 96 | 0x705e4c | (unique, 0xc000, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f7, 8) | inferred |
| 97 | 0x705e50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 98 | 0x705e54 | if ((register, 0x108, 1)) goto (ram, 0x705ea8, 1) |  | (ram, 0x705ea8, 1), (register, 0x108, 1) | inferred |
| 99 | 0x705e58 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 100 | 0x705e58 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (... | inferred |
| 101 | 0x705e58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 102 | 0x705e58 | (unique, 0x1000015f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 103 | 0x705e58 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 104 | 0x705e58 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (const, 0x4, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8) | exact |
| 105 | 0x705e58 | (unique, 0x100001ff, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x100001ff, 8) | (unique, 0x10000167, 8) | inferred |
| 106 | 0x705e58 | (unique, 0x23700, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x23700, 8) | (unique, 0x10000207, 8) | inferred |
| 107 | 0x705e5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 108 | 0x705e60 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 109 | 0x705e60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 110 | 0x705e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 111 | 0x705e6c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 112 | 0x705e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 113 | 0x705e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 114 | 0x705e70 | (register, 0x5000, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4) | inferred |
| 115 | 0x705e78 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (register, 0x4040, 4) | exact |
| 116 | 0x705e7c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x705e7c | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x705e7c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 119 | 0x705e7c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x1000020f, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x1000020f, 4), (unique, 0x48f00, 4) | inferred |
| 120 | 0x705e7c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 121 | 0x705e7c | (unique, 0x1000020f, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000020f, 4) | (unique, 0x79a00, 4) | inferred |
| 122 | 0x705e80 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 123 | 0x705e80 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 124 | 0x705e88 | (register, 0x5020, 4) = int2float((unique, 0x10000213, 4)) | (register, 0x5020, 4) | (unique, 0x10000213, 4) | inferred |
| 125 | 0x705e88 | (unique, 0x10000213, 4) = cast((unique, 0x55700, 4)) | (unique, 0x10000213, 4) | (unique, 0x55700, 4) | inferred |
| 126 | 0x705e94 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x705e98 | (unique, 0x79a00, 4) = int_srem((unique, 0x6bf00, 4), (const, 0x2, 4)) | (unique, 0x79a00, 4) | (unique, 0x6bf00, 4), (const, 0x2, 4) | inferred |
| 128 | 0x705e9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x705e9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 130 | 0x705e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 131 | 0x705ea0 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 132 | 0x705ea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 133 | 0x705ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 134 | 0x705ea8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 135 | 0x705eb4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 136 | 0x705eb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 137 | 0x705eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 138 | 0x705eb8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 139 | 0x705eb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 140 | 0x705ebc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 141 | 0x705ec0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 142 | 0x705ed8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 143 | 0x705ee0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 144 | 0x705ee4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 145 | 0x705ee8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3c, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3c, 4) | exact |
| 146 | 0x705eec | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 147 | 0x705ef0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 148 | 0x705ef8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x705efc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 150 | 0x705f00 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x705f04 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 152 | 0x705f04 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 153 | 0x705f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 154 | 0x705f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 155 | 0x705f04 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 156 | 0x705f04 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 157 | 0x705f08 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 158 | 0x705f10 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x705f10 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 160 | 0x705f10 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 161 | 0x705f10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x705d74\n0x705d98"]
    BB1["Block 1\n0x705d9c\n0x705dac"]
    BB2["Block 2\n0x705db0\n0x705db8"]
    BB3["Block 3\n0x705dbc\n0x705dc4"]
    BB4["Block 4\n0x705dc8\n0x705dcc"]
    BB5["Block 5\n0x705dd0\n0x705de0"]
    BB6["Block 6\n0x705de4\n0x705dec"]
    BB7["Block 7\n0x705df0\n0x705df0"]
    BB8["Block 8\n0x705df4\n0x705df8"]
    BB9["Block 9\n0x705dfc\n0x705e00"]
    BB10["Block 10\n0x705e04\n0x705e14"]
    BB11["Block 11\n0x705e18\n0x705e20"]
    BB12["Block 12\n0x705e24\n0x705e24"]
    BB13["Block 13\n0x705e28\n0x705e2c"]
    BB14["Block 14\n0x705e30\n0x705e34"]
    BB15["Block 15\n0x705e38\n0x705e48"]
    BB16["Block 16\n0x705e4c\n0x705e54"]
    BB17["Block 17\n0x705ea8\n0x705f10"]
    BB18["Block 18\n0x705e58\n0x705e7c"]
    BB19["Block 19\n0x705e7c\n0x705e7c"]
    BB20["Block 20\n0x705e7c\n0x705f10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705d74 | 0x705d98 | 0 | 2 |
| 1 | 0x705d9c | 0x705dac | 1 | 2 |
| 2 | 0x705db0 | 0x705db8 | 1 | 2 |
| 3 | 0x705dbc | 0x705dc4 | 3 | 2 |
| 4 | 0x705dc8 | 0x705dcc | 1 | 2 |
| 5 | 0x705dd0 | 0x705de0 | 1 | 2 |
| 6 | 0x705de4 | 0x705dec | 1 | 2 |
| 7 | 0x705df0 | 0x705df0 | 2 | 1 |
| 8 | 0x705df4 | 0x705df8 | 3 | 2 |
| 9 | 0x705dfc | 0x705e00 | 1 | 2 |
| 10 | 0x705e04 | 0x705e14 | 1 | 2 |
| 11 | 0x705e18 | 0x705e20 | 1 | 2 |
| 12 | 0x705e24 | 0x705e24 | 2 | 1 |
| 13 | 0x705e28 | 0x705e2c | 3 | 2 |
| 14 | 0x705e30 | 0x705e34 | 1 | 2 |
| 15 | 0x705e38 | 0x705e48 | 1 | 2 |
| 16 | 0x705e4c | 0x705e54 | 1 | 2 |
| 17 | 0x705ea8 | 0x705f10 | 4 | 0 |
| 18 | 0x705e58 | 0x705e7c | 4 | 2 |
| 19 | 0x705e7c | 0x705e7c | 1 | 1 |
| 20 | 0x705e7c | 0x705f10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x705d74\n0x705d9b"]
    BB1["Block 1\n0x705d9c\n0x705daf"]
    BB2["Block 2\n0x705db0\n0x705dbb"]
    BB3["Block 3\n0x705dbc\n0x705dc7"]
    BB4["Block 4\n0x705dc8\n0x705dcf"]
    BB5["Block 5\n0x705dd0\n0x705de3"]
    BB6["Block 6\n0x705de4\n0x705def"]
    BB7["Block 7\n0x705df0\n0x705df3"]
    BB8["Block 8\n0x705df4\n0x705dfb"]
    BB9["Block 9\n0x705dfc\n0x705e03"]
    BB10["Block 10\n0x705e04\n0x705e17"]
    BB11["Block 11\n0x705e18\n0x705e23"]
    BB12["Block 12\n0x705e24\n0x705e27"]
    BB13["Block 13\n0x705e28\n0x705e2f"]
    BB14["Block 14\n0x705e30\n0x705e37"]
    BB15["Block 15\n0x705e38\n0x705e4b"]
    BB16["Block 16\n0x705e4c\n0x705e57"]
    BB17["Block 17\n0x705e58\n0x705ea7"]
    BB18["Block 18\n0x705ea8\n0x705f07"]
    BB19["Block 19\n0x705f08\n0x705f13"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x705d74 | 0x705d9b | 10 |
| 1 | 0x705d9c | 0x705daf | 5 |
| 2 | 0x705db0 | 0x705dbb | 3 |
| 3 | 0x705dbc | 0x705dc7 | 3 |
| 4 | 0x705dc8 | 0x705dcf | 2 |
| 5 | 0x705dd0 | 0x705de3 | 5 |
| 6 | 0x705de4 | 0x705def | 3 |
| 7 | 0x705df0 | 0x705df3 | 1 |
| 8 | 0x705df4 | 0x705dfb | 2 |
| 9 | 0x705dfc | 0x705e03 | 2 |
| 10 | 0x705e04 | 0x705e17 | 5 |
| 11 | 0x705e18 | 0x705e23 | 3 |
| 12 | 0x705e24 | 0x705e27 | 1 |
| 13 | 0x705e28 | 0x705e2f | 2 |
| 14 | 0x705e30 | 0x705e37 | 2 |
| 15 | 0x705e38 | 0x705e4b | 5 |
| 16 | 0x705e4c | 0x705e57 | 3 |
| 17 | 0x705e58 | 0x705ea7 | 20 |
| 18 | 0x705ea8 | 0x705f07 | 24 |
| 19 | 0x705f08 | 0x705f13 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartBopping["StartBopping"]
    ProcessArmBopping_caller["ProcessArmBopping"]
    ProcessArmBopping_caller --> StartBopping
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    StartBopping -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    StartBopping -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    StartBopping -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    StartBopping -->|"call"| FindActiveTaskByType_callee
    rand_callee["rand"]
    StartBopping -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x705da8` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x705ddc` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x705e10` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x705e44` | No | Yes | FindActiveTaskByType |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x705eb8` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809b8` | — | — | INDIRECTION | No | Yes |
| `0x8f2100` | — | — | DATA | No | Yes |
| `0x70606c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706578` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarDrive::StartBopping | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
