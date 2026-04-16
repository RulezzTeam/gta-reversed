# Function: `ComputeWaterCannonResponse`

> **Qualified Name:** `CEventHandler::ComputeWaterCannonResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5585c8` |
| **Signature** | `void ComputeWaterCannonResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x5585c8` .. `0x5586db` |

## Function Metadata

**Comment:**

EventHandler.cpp:6045
DWARF DIE: 7ecaf7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeWaterCannonResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5585c8
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeWaterCannonResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ComputePedHitSide @ 0x32c450 | CPedGeometryAnalyser
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32d630 | CTaskComplexFallAndGetUp
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6045
   DWARF DIE: 7ecaf7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeWaterCannonResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeWaterCannonResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  undefined1[12] auVar1 [12];
  int iDir;
  CTaskComplexFallAndGetUp *this_00;
  CPed *pCVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: CEventHitByWaterCannon * pEventWaterCannon@[???]
                       Unresolved local var: int iPedHitDir@[???]
                       Unresolved local var: float fTempMag2d@[???]
                       Unresolved local var: CVector * vVel@[???]
                       Unresolved local var: CVector * vPos@[???] */
  CPed::Say(this->m_pPed,0x158,0,1.0,'\0','\0','\0');
  iDir = CPedGeometryAnalyser::ComputePedHitSide(this->m_pPed,(CVector *)&pEvent[1].m_bIsPersistent)
  ;
  this_00 = CTask::operator_new(0x28);
  CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp(this_00,iDir,0);
  this->m_pTaskEventResponse = (CTask *)this_00;
                    /* Begin: inline float GetTimeStep(void) */
  auVar1._4_8_ = 0;
  auVar1._0_4_ = CTimer::ms_fTimeStep + CTimer::ms_fTimeStep;
  CPhysical::ApplyMoveForce(&this->m_pPed->super_CPhysical,(CVector)(auVar1 << 0x40));
  (this->m_pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
       ((this->m_pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
       *(float *)&pEvent[1].m_bIsPersistent * 0.6) * 0.5;
  (this->m_pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y =
       ((this->m_pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
       *(float *)&pEvent[2]._vptr_CEvent * 0.6) * 0.5;
  pCVar2 = this->m_pPed;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar3 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar4 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar4 = SQRT(fVar4 * fVar4 + fVar3 * fVar3);
  if (0.2 < fVar4) {
    fVar4 = 0.2 / fVar4;
    (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar4 * fVar3;
    (this->m_pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y =
         fVar4 * (this->m_pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5585dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 1 | `0x5585dc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5585fc` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5585fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x558600` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x158, 2), (const,...` | Direct function call |
| 5 | `0x558600` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x558604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 7 | `0x558604` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55860c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c450, 8), (register, 0x4000, 8), (unique, 0x1000027b, 8)` | Direct function call |
| 9 | `0x55860c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x55860c` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x558618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 12 | `0x558618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x558628` | **CALL** | `` | `(ram, 0x32d630, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 14 | `0x558628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x55862c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000283, 8)` | Store value to memory address |
| 16 | `0x55862c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x55862c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55862c` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x558638` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 20 | `0x558638` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x558644` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | Floating-point addition |
| 22 | `0x55864c` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000028b, 8), (unique, 0x10000293, 12)` | Direct function call |
| 23 | `0x55864c` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000043, 12), (const, 0x40, 4)` | Left bit shift |
| 24 | `0x55864c` | **PIECE** | `(unique, 0x10000043, 12)` | `(unique, 0x10000047, 8), (unique, 0x10000043, 4)` | Concatenate two values into a larger one |
| 25 | `0x55864c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x55864c` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x55864c` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 28 | `0x55864c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x55864c` | **CAST** | `(unique, 0x10000293, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 30 | `0x558650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 31 | `0x558650` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x558658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 33 | `0x558658` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x558658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x558658` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x558660` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 37 | `0x558660` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x558660` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x558660` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x558660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55866c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 42 | `0x55866c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x558670` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 44 | `0x558674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x558674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x558674` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x558674` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x558674` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x558674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x558678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 51 | `0x558678` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x55867c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 53 | `0x55867c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x55867c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55867c` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 56 | `0x558680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x558680` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x558680` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000f3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x558680` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x558680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x558684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 62 | `0x558684` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x558688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 64 | `0x55868c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x55868c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x55868c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55868c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000103, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x55868c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x55868c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x558690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 71 | `0x558690` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x558698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 73 | `0x558698` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 74 | `0x558698` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x558698` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x558698` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x558698` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x558698` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000113, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x558698` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000012b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x558698` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x558698` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x55869c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x5586a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 84 | `0x5586a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x5586a4` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 86 | `0x5586ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 87 | `0x5586ac` | **CBRANCH** | `` | `(ram, 0x5586cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5586b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4), (register, 0x5040, 4)` | Floating-point division |
| 89 | `0x5586b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 90 | `0x5586b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x5586b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5586b8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5586b8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5586b8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5586b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5586bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 97 | `0x5586bc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5586c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x5586c0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5586c0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000153, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5586c0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5586c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5586c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x5586c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x5586c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5586c8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5586c8` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000163, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5586c8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5586c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5586cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5586d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x5586d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDir | (register, 0x4000, 4) | ? | — | 56 | 66 | 10 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 60 | 621 | 561 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 159 | 578 | 419 |
| fVar3 | (register, 0x5000, 4) | ? | — | 167 | 210 | 43 |
| fVar4 | (register, 0x5020, 4) | ? | — | 205 | 225 | 20 |
| fVar4 | (register, 0x5040, 4) | ? | — | 185 | 205 | 20 |
| fVar4 | (register, 0x5040, 4) | ? | — | 173 | 178 | 5 |
| this | (register, 0x4000, 8) | ? | — | 549 | 562 | 13 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| auVar1 | (unique, 0x10000043, 12) | ? | — | 265 | 502 | 237 |
| pEvent | (register, 0x4008, 8) | ? | — | 550 | 559 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5585c8 | — |
| block_1 | BlockNode | B1 | 0x5586b0 | — |
| block_2 | BlockNode | B2 | 0x5586cc | — |
| stmt_0 | StmtNode | load | 0x5585dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5585dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5585fc | 2 |
| expr_5 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5585fc | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005b, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | call | 0x558600 | 4 |
| expr_9 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x158, 2), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x558600 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | load | 0x558604 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x558604 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x55860c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32c450, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x55860c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55860c | 10 |
| expr_21 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x558618 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x558618 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | call | 0x558628 | 13 |
| expr_27 | ExprNode | None (ram, 0x32d630, 8), (register, 0x4000, 8), (register, 0x4000, 4), (const... | — | — |
| stmt_28 | StmtNode | assignment | 0x558628 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | store | 0x55862c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000283, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55862c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55862c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55862c | 18 |
| expr_37 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x558638 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x558638 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x558644 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_44 | StmtNode | call | 0x55864c | 22 |
| expr_45 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x1000028b, 8), (unique, 0x10000293, 12) | — | — |
| stmt_46 | StmtNode | assignment | 0x55864c | 23 |
| expr_47 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000043, 12), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x55864c | 24 |
| expr_49 | ExprNode | (unique, 0x10000043, 12) (unique, 0x10000047, 8), (unique, 0x10000043, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x55864c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x62, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x55864c | 26 |
| expr_53 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55864c | 27 |
| expr_55 | ExprNode | (unique, 0x10000043, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x55864c | 28 |
| expr_57 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55864c | 29 |
| expr_59 | ExprNode | (unique, 0x10000293, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_60 | StmtNode | load | 0x558650 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x558650 | 31 |
| expr_63 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x558658 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x558658 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x558658 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x558658 | 35 |
| expr_71 | ExprNode | (unique, 0x1000029f, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x558660 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x558660 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x558660 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x558660 | 39 |
| expr_79 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x558660 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x68, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55866c | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55866c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x558670 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_88 | StmtNode | store | 0x558674 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x558674 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x558674 | 46 |
| expr_93 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x558674 | 47 |
| expr_95 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x558674 | 48 |
| expr_97 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x558674 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | load | 0x558678 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x558678 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x55867c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55867c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55867c | 54 |
| expr_109 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55867c | 55 |
| expr_111 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_112 | StmtNode | load | 0x558680 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x558680 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x558680 | 58 |
| expr_117 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000f3, 8), (const, 0x68, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x558680 | 59 |
| expr_119 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x558680 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x558684 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x558684 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x558688 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x55868c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x55868c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x55868c | 66 |
| expr_133 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55868c | 67 |
| expr_135 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000103, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55868c | 68 |
| expr_137 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55868c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x558690 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x558690 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x558698 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_146 | StmtNode | load | 0x558698 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x558698 | 74 |
| expr_149 | ExprNode | (unique, 0x10000113, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x558698 | 75 |
| expr_151 | ExprNode | (unique, 0x10000123, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x558698 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x558698 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x558698 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000113, 8), (const, 0x68, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x558698 | 79 |
| expr_159 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000012b, 8), (const, 0x68, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x558698 | 80 |
| expr_161 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x558698 | 81 |
| expr_163 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55869c | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5586a0 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5586a0 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5586a4 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5586ac | 86 |
| expr_173 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e4ccccd, 4), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5586ac | 87 |
| expr_175 | ExprNode | None (ram, 0x5586cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5586b0 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x3e4ccccd, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5586b4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | store | 0x5586b8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5586b8 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5586b8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5586b8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5586b8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5586b8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x68, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5586bc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5586bc | 97 |
| expr_195 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5586c0 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5586c0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5586c0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000153, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5586c0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5586c0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000233, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5586c4 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | store | 0x5586c8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5586c8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5586c8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000163, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5586c8 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000163, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5586c8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5586c8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5586cc | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_222 | StmtNode | return | 0x5586d8 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5586d8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5585dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 1 | 0x5585dc | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5585fc | (unique, 0x1000005b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5585fc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005b, 8), (const, 0xc, 8) | inferred |
| 4 | 0x558600 | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x158, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x158, 2), (cons... | inferred |
| 5 | 0x558600 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 6 | 0x558604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 7 | 0x558604 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55860c | (register, 0x4000, 4) = (ram, 0x32c450, 8)((register, 0x4000, 8), (unique, 0x1000027b, 8)) | (register, 0x4000, 4) | (ram, 0x32c450, 8), (register, 0x4000, 8), (unique, 0x1000027b, 8) | inferred |
| 9 | 0x55860c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x38, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x38, 4) | inferred |
| 10 | 0x55860c | (unique, 0x1000027b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027b, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x558618 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 12 | 0x558618 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x558628 | (ram, 0x32d630, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x32d630, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 14 | 0x558628 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42, 4) | inferred |
| 15 | 0x55862c | *((unique, 0xc200, 8)) = (unique, 0x10000283, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000283, 8) | exact |
| 16 | 0x55862c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44, 4) | inferred |
| 17 | 0x55862c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x55862c | (unique, 0x10000283, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x558638 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 20 | 0x558638 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x558644 | (register, 0x5040, 4) = float_add((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 22 | 0x55864c | (ram, 0x3229c0, 8)((unique, 0x1000028b, 8), (unique, 0x10000293, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x1000028b, 8), (unique, 0x10000293, 12) | inferred |
| 23 | 0x55864c | (VARIABLE, 0x0, 12) = int_left((unique, 0x10000043, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x10000043, 12), (const, 0x40, 4) | inferred |
| 24 | 0x55864c | (unique, 0x10000043, 12) = piece((unique, 0x10000047, 8), (unique, 0x10000043, 4)) | (unique, 0x10000043, 12) | (unique, 0x10000047, 8), (unique, 0x10000043, 4) | inferred |
| 25 | 0x55864c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x62, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x62, 4) | inferred |
| 26 | 0x55864c | (unique, 0x10000047, 8) = copy((const, 0x0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x55864c | (unique, 0x10000043, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000043, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x55864c | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x55864c | (unique, 0x10000293, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000293, 12) | (VARIABLE, 0x0, 12) | inferred |
| 30 | 0x558650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 31 | 0x558650 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x558658 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 33 | 0x558658 | (unique, 0x1000008b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x558658 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0xc, 8) | inferred |
| 35 | 0x558658 | (unique, 0x1000029f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000029f, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x558660 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 37 | 0x558660 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x558660 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x558660 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 40 | 0x558660 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x68, 8) | inferred |
| 41 | 0x55866c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 42 | 0x55866c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x558670 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 44 | 0x558674 | *((unique, 0x10000183, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x5000, 4) | exact |
| 45 | 0x558674 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 46 | 0x558674 | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x558674 | (unique, 0x100000eb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x558674 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 49 | 0x558674 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x68, 8) | inferred |
| 50 | 0x558678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 51 | 0x558678 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x55867c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 53 | 0x55867c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 54 | 0x55867c | (unique, 0x100000ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x55867c | (unique, 0x100002a7, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x100002a7, 8) | (unique, 0x100000ab, 8) | inferred |
| 56 | 0x558680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x558680 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x558680 | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x68, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000f3, 8), (const, 0x68, 8) | inferred |
| 59 | 0x558680 | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 60 | 0x558680 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x4, 8) | inferred |
| 61 | 0x558684 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f19999a, 4) | inferred |
| 62 | 0x558684 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x558688 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 64 | 0x55868c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 65 | 0x55868c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9d, 4) | inferred |
| 66 | 0x55868c | (unique, 0x10000103, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x55868c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x68, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000103, 8), (const, 0x68, 8) | inferred |
| 68 | 0x55868c | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 69 | 0x55868c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0x4, 8) | inferred |
| 70 | 0x558690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 71 | 0x558690 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x558698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 73 | 0x558698 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 74 | 0x558698 | (unique, 0x10000113, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x558698 | (unique, 0x10000123, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x558698 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x558698 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 78 | 0x558698 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000113, 8), (const, 0x68, 8) | inferred |
| 79 | 0x558698 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x68, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000012b, 8), (const, 0x68, 8) | inferred |
| 80 | 0x558698 | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 81 | 0x558698 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | inferred |
| 82 | 0x55869c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x5586a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x5586a0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x5586a4 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 86 | 0x5586ac | (unique, 0x2b00, 1) = float_less((const, 0x3e4ccccd, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3e4ccccd, 4), (register, 0x5040, 4) | inferred |
| 87 | 0x5586ac | if ((unique, 0x2b00, 1)) goto (ram, 0x5586cc, 1) |  | (ram, 0x5586cc, 1), (unique, 0x2b00, 1) | inferred |
| 88 | 0x5586b0 | (register, 0x5020, 4) = float_div((const, 0x3e4ccccd, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (const, 0x3e4ccccd, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x5586b4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x5586b8 | *((unique, 0x100001d3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (register, 0x5000, 4) | exact |
| 91 | 0x5586b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd8, 4) | inferred |
| 92 | 0x5586b8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5586b8 | (unique, 0x1000014b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5586b8 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5586b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x68, 8) | inferred |
| 96 | 0x5586bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 97 | 0x5586bc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5586c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x5586c0 | (unique, 0x10000153, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5586c0 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x68, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000153, 8), (const, 0x68, 8) | inferred |
| 101 | 0x5586c0 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5586c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0x4, 8) | inferred |
| 103 | 0x5586c4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x5586c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x5586c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe7, 4) | inferred |
| 106 | 0x5586c8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5586c8 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x68, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000163, 8), (const, 0x68, 8) | inferred |
| 108 | 0x5586c8 | (unique, 0x10000243, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5586c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | inferred |
| 110 | 0x5586cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 111 | 0x5586d8 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x5586d8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5585c8\n0x5586ac"]
    BB1["Block 1\n0x5586b0\n0x5586c8"]
    BB2["Block 2\n0x5586cc\n0x5586d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5585c8 | 0x5586ac | 0 | 2 |
| 1 | 0x5586b0 | 0x5586c8 | 1 | 1 |
| 2 | 0x5586cc | 0x5586d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5585c8\n0x5586af"]
    BB1["Block 1\n0x5586b0\n0x5586cb"]
    BB2["Block 2\n0x5586cc\n0x5586db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5585c8 | 0x5586af | 58 |
| 1 | 0x5586b0 | 0x5586cb | 7 |
| 2 | 0x5586cc | 0x5586db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32c450, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d630, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeWaterCannonResponse["ComputeWaterCannonResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeWaterCannonResponse
    Say_callee["Say"]
    ComputeWaterCannonResponse -->|"call"| Say_callee
    ComputePedHitSide_callee["ComputePedHitSide"]
    ComputeWaterCannonResponse -->|"call"| ComputePedHitSide_callee
    operator_new_callee["operator_new"]
    ComputeWaterCannonResponse -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    ComputeWaterCannonResponse -->|"call"| CTaskComplexFallAndGetUp_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ComputeWaterCannonResponse -->|"call"| ApplyMoveForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x558600` | No | Yes | Say |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x32c450` | `0x55860c` | No | Yes | ComputePedHitSide |
| `operator_new` | `CTask` | `0x32c460` | `0x558618` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32d630` | `0x558628` | No | Yes | CTaskComplexFallAndGetUp |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x55864c` | No | Yes | ApplyMoveForce |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8752d0` | — | — | INDIRECTION | No | Yes |
| `0x8c2ab0` | — | — | DATA | No | Yes |
| `0x551600` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeWaterCannonResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

