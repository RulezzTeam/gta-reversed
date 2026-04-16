# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSunbathe::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3c7c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSunbathe * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x6f3c7c` .. `0x6f3e63` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2866
DWARF DIE: edbffa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSunbathe * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f3c7c
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: CTask * ControlSubTask(CTaskComplexSunbathe * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 * TYPE: CPed * | CPed
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:2866
   DWARF DIE: edbffa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexSunbathe * this, CPed * pPed) */

CTask * __thiscall CTaskComplexSunbathe::ControlSubTask(CTaskComplexSunbathe *this,CPed *pPed)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  CTask *pCVar5;
  CVehicle *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (this->m_bAborted != false) {
    return (CTask *)0x0;
  }
  if (this->m_bBeachAnimsReferenced == false) {
    if (this->m_pBeachAnimBlock->m_loaded == false) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(this->m_BeachAnimBlockIndex + 0x63e7,8);
      uVar2 = this->m_bSunbatheAnimsReferenced;
    }
    else {
      CAnimManager::AddAnimBlockRef(this->m_BeachAnimBlockIndex);
      this->m_bBeachAnimsReferenced = true;
      uVar2 = this->m_bSunbatheAnimsReferenced;
    }
  }
  else {
    uVar2 = this->m_bSunbatheAnimsReferenced;
  }
  if ((bool)uVar2 == false) {
                    /* Begin: inline bool ShouldLoadSunbatheAnims(CTaskComplexSunbathe * this)
                       Unresolved local var: CVehicle * pVehicle@[???] */
    pCVar6 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((pCVar6 == (CVehicle *)0x0) ||
        (((uint)*(undefined8 *)
                 &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1)
         == 0)) ||
       (fVar7 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar8 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       fVar9 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
       fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9 <= 0.040000003)) {
      if (this->m_pSunbatheAnimBlock->m_loaded == false) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(this->m_SunbatheAnimBlockIndex + 0x63e7,8);
        cVar3 = this->m_bBathing;
      }
      else {
        CAnimManager::AddAnimBlockRef(this->m_SunbatheAnimBlockIndex);
        this->m_bSunbatheAnimsReferenced = true;
        cVar3 = this->m_bBathing;
      }
      goto joined_r0x006f3d28;
    }
  }
  cVar3 = this->m_bBathing;
joined_r0x006f3d28:
  if (cVar3 != '\0') {
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
    (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 8;
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 0x100000;
  }
                    /* Begin: inline bool CanSunbathe(void)
                       Begin: inline uint8 GetGameClockHours(void) */
                    /* Begin: inline bool IsSunny(Int16 WeatherType) */
  if (((7 < CClock::ms_nGameClockHours - 10) || (0x12 < (ushort)CWeather::NewWeatherType)) ||
     ((1 << (ulong)((ushort)CWeather::NewWeatherType & 0x1f) & 0x66c6fU) == 0)) {
                    /* Begin: inline void Stop(CTaskTimer * this) */
    if ((this->m_BathingTimer).m_bIsActive != '\0') {
      (this->m_BathingTimer).m_bIsStopped = '\x01';
                    /* Begin: inline int32 GetTimeElapsed(CTaskTimer * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_BathingTimer).m_iDuration =
           ((this->m_BathingTimer).m_iDuration - CTimer::m_snTimeInMilliseconds) +
           (this->m_BathingTimer).m_iStartTime;
    }
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 == 0x1a2) {
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
      (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,0,0);
    }
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f3c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f3c8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f3c94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6f3c94` | **CBRANCH** | `` | `(ram, 0x6f3ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f3ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6f3ca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f3ca4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x6f3ca4` | **CBRANCH** | `` | `(ram, 0x6f3d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f3ca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6f3ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f3cbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000030e, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6f3ccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 12 | `0x6f3ccc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f3ccc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6f3ccc` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f3cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6f3cd0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f3cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000228, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f3cd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x6f3cd4` | **CBRANCH** | `` | `(ram, 0x6f3d08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f3cd8` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f3cd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000240, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f3cdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 23 | `0x6f3cdc` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x6f3ce0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x6f3ce0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x6f3ce0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x6f3ce0` | **CBRANCH** | `` | `(ram, 0x6f3d08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f3ce0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x6f3ce4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 30 | `0x6f3ce4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x6f3ce4` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f3ce4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f3ce4` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f3ce4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000258, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f3ce4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000270, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f3ce4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f3ce4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000298, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f3ce4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f3ce8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6f3ce8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f3ce8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f3ce8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f3ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f3cf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 45 | `0x6f3cf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x6f3cf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x6f3cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 48 | `0x6f3cfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x6f3d04` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 50 | `0x6f3d04` | **CBRANCH** | `` | `(ram, 0x6f3d54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6f3d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6f3d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f3d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6f3d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f3d10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6f3d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f3d14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x6f3d14` | **CBRANCH** | `` | `(ram, 0x6f3e48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6f3d18` | **CALL** | `` | `(ram, 0x31cba0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 60 | `0x6f3d18` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000309, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6f3d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000030a, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6f3d18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000030e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6f3d18` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(unique, 0x1000030f, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6f3d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x6f3d20` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6f3d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6f3d20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6f3d20` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6f3d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f3d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x6f3d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f3d28` | **INT_NOTEQUAL** | `(unique, 0x100002fb, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x6f3d28` | **CBRANCH** | `` | `(ram, 0x6f3d5c, 1), (unique, 0x100002fb, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6f3d28` | **MULTIEQUAL** | `(unique, 0x100002fc, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (unique, 0x10000309, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6f3d28` | **MULTIEQUAL** | `(unique, 0x100002fd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000030a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6f3d28` | **MULTIEQUAL** | `(unique, 0x10000301, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x1000030e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6f3d28` | **MULTIEQUAL** | `(unique, 0x10000302, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (unique, 0x1000030f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6f3d28` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6f3d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x6f3d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f3d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6f3d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f3d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6f3d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f3d3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x6f3d3c` | **CBRANCH** | `` | `(ram, 0x6f3e2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6f3d40` | **CALL** | `` | `(ram, 0x31cba0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 88 | `0x6f3d40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6f3d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6f3d40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6f3d40` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6f3d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x6f3d48` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6f3d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6f3d48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6f3d48` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6f3d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f3d4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x6f3d4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f3d50` | **INT_EQUAL** | `(unique, 0x10000308, 1)` | `(unique, 0x10000311, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x6f3d50` | **CBRANCH** | `` | `(ram, 0x6f3cb0, 1), (unique, 0x10000308, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6f3d50` | **MULTIEQUAL** | `(unique, 0x10000309, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6f3d50` | **MULTIEQUAL** | `(unique, 0x1000030a, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6f3d50` | **MULTIEQUAL** | `(unique, 0x1000030e, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6f3d50` | **MULTIEQUAL** | `(unique, 0x1000030f, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6f3d50` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6f3d50` | **CAST** | `(unique, 0x10000311, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 108 | `0x6f3d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x6f3d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f3d5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6f3d5c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f3d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000df, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f3d60` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 114 | `0x6f3d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 115 | `0x6f3d64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x100002fc, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6f3d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002fd, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6f3d64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000301, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6f3d64` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(unique, 0x10000302, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6f3d64` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6f3d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6f3d68` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f3d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f3d6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 124 | `0x6f3d6c` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 125 | `0x6f3d70` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x100000, 8)` | Bitwise OR |
| 126 | `0x6f3d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (register, 0x4048, 8)` | Store value to memory address |
| 127 | `0x6f3d74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6f3d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6f3d74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6f3d74` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6f3d74` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x6f3d78` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (unique, 0x100002fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6f3d78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100002fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6f3d78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10000301, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6f3d78` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (unique, 0x10000302, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6f3d84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer subtraction |
| 137 | `0x6f3d84` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x6f3d8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 139 | `0x6f3d8c` | **CBRANCH** | `` | `(ram, 0x6f3dbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6f3da0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x12, 2), (unique, 0x1000032a, 2)` | Unsigned integer less-than (<) |
| 141 | `0x6f3da0` | **CBRANCH** | `` | `(ram, 0x6f3dbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6f3da0` | **CAST** | `(unique, 0x1000032a, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 143 | `0x6f3da8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 144 | `0x6f3da8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x6f3da8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 146 | `0x6f3da8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000032c, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x6f3da8` | **CAST** | `(unique, 0x1000032c, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 148 | `0x6f3db4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x66c6f, 4)` | Bitwise AND |
| 149 | `0x6f3db8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x6f3db8` | **CBRANCH** | `` | `(ram, 0x6f3e1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6f3dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x6f3dbc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6f3dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6f3dc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 155 | `0x6f3dc0` | **CBRANCH** | `` | `(ram, 0x6f3de8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6f3dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 157 | `0x6f3dc8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6f3dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6f3dc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6f3dc8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6f3dc8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6f3dc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6f3dd0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 164 | `0x6f3dd0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 165 | `0x6f3dd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6f3dd0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6f3dd0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6f3dd0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6f3ddc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 170 | `0x6f3de0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 171 | `0x6f3de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 172 | `0x6f3de4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6f3de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6f3de4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6f3de4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6f3de4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6f3de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6f3de8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x6f3de8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6f3de8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6f3de8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6f3de8` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6f3de8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6f3de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6f3dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 186 | `0x6f3dec` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6f3df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x6f3df0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6f3df4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 190 | `0x6f3df4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6f3df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6f3df4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6f3df4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6f3df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a2, 4)` | Integer equality comparison (==) |
| 195 | `0x6f3dfc` | **CBRANCH** | `` | `(ram, 0x6f3e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6f3e00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x6f3e00` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6f3e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6f3e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 200 | `0x6f3e10` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6f3e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x6f3e14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6f3e18` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 204 | `0x6f3e18` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6f3e18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6f3e18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6f3e18` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6f3e1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x6f3e1c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6f3e1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6f3e1c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6f3e1c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6f3e1c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6f3e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6f3e20` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 216 | `0x6f3e20` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 217 | `0x6f3e20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 218 | `0x6f3e20` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 219 | `0x6f3e20` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 220 | `0x6f3e20` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 221 | `0x6f3e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 222 | `0x6f3e28` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 223 | `0x6f3e28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 224 | `0x6f3e28` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 225 | `0x6f3e28` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 226 | `0x6f3e28` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 227 | `0x6f3e28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 228 | `0x6f3e28` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 229 | `0x6f3e28` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 230 | `0x6f3e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 231 | `0x6f3e30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x63e7, 4)` | Integer addition |
| 232 | `0x6f3e38` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 233 | `0x6f3e38` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6f3e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6f3e38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6f3e38` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6f3e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x6f3e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6f3e4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x63e7, 4)` | Integer addition |
| 240 | `0x6f3e54` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 241 | `0x6f3e54` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000309, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6f3e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000030a, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6f3e54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000030e, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6f3e54` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(unique, 0x1000030f, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6f3e58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x6f3e58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 156 | 1452 | 1296 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 154 | 1452 | 1298 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 313 | 1452 | 1139 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 319 | 1452 | 1133 |
| iVar4 | (register, 0x4000, 4) | ? | — | 254 | 260 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 268 | 1391 | 1123 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 70 | 1431 | 1361 |
| this | (register, 0x4000, 8) | ? | — | 1346 | 1396 | 50 |
| pPed | (register, 0x4008, 8) | ? | — | 279 | 1367 | 1088 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1369 | 1476 | 107 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 1472 | 1473 | 1 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 340 | 1472 | 1132 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 356 | 1472 | 1116 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 49 | 1472 | 1423 |
| fVar7 | (register, 0x5000, 4) | ? | — | 88 | 117 | 29 |
| fVar8 | (register, 0x5020, 4) | ? | — | 94 | 112 | 18 |
| fVar9 | (register, 0x5040, 4) | ? | — | 100 | 119 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSunbathe * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSunbathe * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x4a100, 1) | 0x6f3d28 | INT_NOTEQUAL@0x6f3d28 |
| uVar2 | (unique, 0x4a100, 1) | 0x6f3d50 | CAST@0x6f3d50 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 64

## Decompiler AST

Nodes: 520 | Edges: 519

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f3c7c | — |
| block_1 | BlockNode | B1 | 0x6f3c98 | — |
| block_2 | BlockNode | B2 | 0x6f3ca0 | — |
| block_3 | BlockNode | B3 | 0x6f3d30 | — |
| block_4 | BlockNode | B4 | 0x6f3e2c | — |
| block_5 | BlockNode | B5 | 0x6f3d40 | — |
| block_6 | BlockNode | B6 | 0x6f3ca8 | — |
| block_7 | BlockNode | B7 | 0x6f3d50 | — |
| block_8 | BlockNode | B8 | 0x6f3cb0 | — |
| block_9 | BlockNode | B9 | 0x6f3cd8 | — |
| block_10 | BlockNode | B10 | 0x6f3ce4 | — |
| block_11 | BlockNode | B11 | 0x6f3d08 | — |
| block_12 | BlockNode | B12 | 0x6f3e48 | — |
| block_13 | BlockNode | B13 | 0x6f3d18 | — |
| block_14 | BlockNode | B14 | 0x6f3d54 | — |
| block_15 | BlockNode | B15 | 0x6f3d28 | — |
| block_16 | BlockNode | B16 | 0x6f3d5c | — |
| block_17 | BlockNode | B17 | 0x6f3d78 | — |
| block_18 | BlockNode | B18 | 0x6f3d90 | — |
| block_19 | BlockNode | B19 | 0x6f3da4 | — |
| block_20 | BlockNode | B20 | 0x6f3dbc | — |
| block_21 | BlockNode | B21 | 0x6f3dc4 | — |
| block_22 | BlockNode | B22 | 0x6f3de8 | — |
| block_23 | BlockNode | B23 | 0x6f3e00 | — |
| block_24 | BlockNode | B24 | 0x6f3e1c | — |
| stmt_0 | StmtNode | load | 0x6f3c8c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f3c8c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f3c94 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f3c94 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f3ca0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f3ca0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f3ca0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f3ca4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6f3ca4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f3d30, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6f3ca8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f3ca8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f3cbc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x1000030e, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6f3ccc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f3ccc | 12 |
| expr_25 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f3ccc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x6f3ccc | 14 |
| expr_29 | ExprNode | (unique, 0x1000020b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f3cd0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f3cd0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000228, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f3cd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000228, 8), (const, 0x708, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f3cd4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6f3cd4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f3d08, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f3cd8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000240, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f3cd8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000240, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6f3cdc | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f3cdc | 23 |
| expr_47 | ExprNode | (unique, 0x10000312, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f3ce0 | 24 |
| expr_49 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f3ce0 | 25 |
| expr_51 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f3ce0 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6f3ce0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f3d08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f3ce0 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6f3ce4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6f3ce4 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f3ce4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000258, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f3ce4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000268, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f3ce4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000270, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f3ce4 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000258, 8), (const, 0x68, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f3ce4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000270, 8), (const, 0x68, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f3ce4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f3ce4 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000298, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f3ce4 | 38 |
| expr_77 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6f3ce8 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f3ce8 | 40 |
| expr_81 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f3ce8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b0, 8), (const, 0x68, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f3ce8 | 42 |
| expr_85 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f3ce8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d0, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f3cf4 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f3cf8 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f3cf8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f3cfc | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f3cfc | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f3d04 | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6f3d04 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f3d54, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6f3d08 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f3d08 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6f3d0c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f3d0c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6f3d10 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f3d10 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f3d14 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x6f3d14 | 58 |
| expr_117 | ExprNode | None (ram, 0x6f3e48, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6f3d18 | 59 |
| expr_119 | ExprNode | None (ram, 0x31cba0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f3d18 | 60 |
| expr_121 | ExprNode | (ram, 0xcbbc1a, 1) (unique, 0x10000309, 1), (const, 0x94, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f3d18 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000030a, 4), (const, 0x94, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f3d18 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x1000030e, 1), (const, 0x94, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f3d18 | 63 |
| expr_127 | ExprNode | (ram, 0xe216f2, 2) (unique, 0x1000030f, 2), (const, 0x94, 4) | — | — |
| stmt_128 | StmtNode | store | 0x6f3d20 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f3d20 | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x98, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f3d20 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f3d20 | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x98, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f3d20 | 68 |
| expr_137 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x98, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f3d20 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6f3d24 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f3d24 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f3d28 | 72 |
| expr_145 | ExprNode | (unique, 0x100002fb, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x6f3d28 | 73 |
| expr_147 | ExprNode | None (ram, 0x6f3d5c, 1), (unique, 0x100002fb, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f3d28 | 74 |
| expr_149 | ExprNode | (unique, 0x100002fc, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (unique, 0x10... | — | — |
| stmt_150 | StmtNode | assignment | 0x6f3d28 | 75 |
| expr_151 | ExprNode | (unique, 0x100002fd, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10... | — | — |
| stmt_152 | StmtNode | assignment | 0x6f3d28 | 76 |
| expr_153 | ExprNode | (unique, 0x10000301, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x10... | — | — |
| stmt_154 | StmtNode | assignment | 0x6f3d28 | 77 |
| expr_155 | ExprNode | (unique, 0x10000302, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (unique, 0x10... | — | — |
| stmt_156 | StmtNode | assignment | 0x6f3d28 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_158 | StmtNode | load | 0x6f3d30 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f3d30 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6f3d34 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f3d34 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6f3d38 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f3d38 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f3d3c | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x6f3d3c | 86 |
| expr_173 | ExprNode | None (ram, 0x6f3e2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x6f3d40 | 87 |
| expr_175 | ExprNode | None (ram, 0x31cba0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f3d40 | 88 |
| expr_177 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x14e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f3d40 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f3d40 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x14e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f3d40 | 91 |
| expr_183 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x14e, 4) | — | — |
| stmt_184 | StmtNode | store | 0x6f3d48 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f3d48 | 93 |
| expr_187 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x152, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f3d48 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f3d48 | 95 |
| expr_191 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x152, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f3d48 | 96 |
| expr_193 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x152, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f3d48 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6f3d4c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f3d4c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f3d50 | 100 |
| expr_201 | ExprNode | (unique, 0x10000308, 1) (unique, 0x10000311, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x6f3d50 | 101 |
| expr_203 | ExprNode | None (ram, 0x6f3cb0, 1), (unique, 0x10000308, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f3d50 | 102 |
| expr_205 | ExprNode | (unique, 0x10000309, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1... | — | — |
| stmt_206 | StmtNode | assignment | 0x6f3d50 | 103 |
| expr_207 | ExprNode | (unique, 0x1000030a, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_208 | StmtNode | assignment | 0x6f3d50 | 104 |
| expr_209 | ExprNode | (unique, 0x1000030e, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae... | — | — |
| stmt_210 | StmtNode | assignment | 0x6f3d50 | 105 |
| expr_211 | ExprNode | (unique, 0x1000030f, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f... | — | — |
| stmt_212 | StmtNode | assignment | 0x6f3d50 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_214 | StmtNode | assignment | 0x6f3d50 | 107 |
| expr_215 | ExprNode | (unique, 0x10000311, 1) (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6f3d54 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f3d54 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6f3d5c | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f3d5c | 111 |
| expr_223 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f3d5c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000df, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f3d60 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | store | 0x6f3d64 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f3d64 | 115 |
| expr_231 | ExprNode | (ram, 0xcbbc1a, 1) (unique, 0x100002fc, 1), (const, 0x120, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f3d64 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100002fd, 4), (const, 0x120, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f3d64 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x10000301, 1), (const, 0x120, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f3d64 | 118 |
| expr_237 | ExprNode | (ram, 0xe216f2, 2) (unique, 0x10000302, 2), (const, 0x120, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f3d64 | 119 |
| expr_239 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f3d64 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f3d68 | 121 |
| expr_243 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f3d68 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6f3d6c | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f3d6c | 124 |
| expr_249 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f3d70 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x100000, 8) | — | — |
| stmt_252 | StmtNode | store | 0x6f3d74 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000322, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f3d74 | 127 |
| expr_255 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x12c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f3d74 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f3d74 | 129 |
| expr_259 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x12c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f3d74 | 130 |
| expr_261 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x12c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f3d74 | 131 |
| expr_263 | ExprNode | (unique, 0x10000322, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f3d78 | 132 |
| expr_265 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (unique, 0x100002fc, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f3d78 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x100002fd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f3d78 | 134 |
| expr_269 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (unique, 0x10000301, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f3d78 | 135 |
| expr_271 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (unique, 0x10000302, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f3d84 | 136 |
| expr_273 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f3d84 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f3d8c | 138 |
| expr_277 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x6f3d8c | 139 |
| expr_279 | ExprNode | None (ram, 0x6f3dbc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f3da0 | 140 |
| expr_281 | ExprNode | (unique, 0x1d00, 1) (const, 0x12, 2), (unique, 0x1000032a, 2) | — | — |
| stmt_282 | StmtNode | branch | 0x6f3da0 | 141 |
| expr_283 | ExprNode | None (ram, 0x6f3dbc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f3da0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000032a, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f3da8 | 143 |
| expr_287 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f3da8 | 144 |
| expr_289 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f3da8 | 145 |
| expr_291 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f3da8 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (unique, 0x1000032c, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f3da8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000032c, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f3db4 | 148 |
| expr_297 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x66c6f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f3db8 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6f3db8 | 150 |
| expr_301 | ExprNode | None (ram, 0x6f3e1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6f3dbc | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f3dbc | 152 |
| expr_305 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f3dbc | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f3dc0 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x6f3dc0 | 155 |
| expr_311 | ExprNode | None (ram, 0x6f3de8, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | store | 0x6f3dc8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f3dc8 | 157 |
| expr_315 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xdc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f3dc8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f3dc8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f3dc8 | 160 |
| expr_321 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0xdc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f3dc8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f3dc8 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8), (const, 0x9, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6f3dd0 | 163 |
| expr_327 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6f3dd0 | 164 |
| expr_329 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f3dd0 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f3dd0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f3dd0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f3dd0 | 168 |
| expr_337 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000167, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6f3ddc | 169 |
| expr_339 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f3de0 | 170 |
| expr_341 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_342 | StmtNode | store | 0x6f3de4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f3de4 | 172 |
| expr_345 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xf5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6f3de4 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f3de4 | 174 |
| expr_349 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f3de4 | 175 |
| expr_351 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0xf5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f3de4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6f3de4 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x6f3de8 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f3de8 | 179 |
| expr_359 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6f3de8 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f3de8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6f3de8 | 182 |
| expr_365 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f3de8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f3de8 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6f3dec | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f3dec | 186 |
| expr_373 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6f3df0 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6f3df0 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x6f3df4 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6f3df4 | 190 |
| expr_381 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xfe, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f3df4 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6f3df4 | 192 |
| expr_385 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfe, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f3df4 | 193 |
| expr_387 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0xfe, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6f3df8 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a2, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x6f3dfc | 195 |
| expr_391 | ExprNode | None (ram, 0x6f3e1c, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | load | 0x6f3e00 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f3e00 | 197 |
| expr_395 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6f3e00 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | load | 0x6f3e10 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6f3e10 | 200 |
| expr_401 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | load | 0x6f3e14 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6f3e14 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | call | 0x6f3e18 | 203 |
| expr_407 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_408 | StmtNode | assignment | 0x6f3e18 | 204 |
| expr_409 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x117, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f3e18 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6f3e18 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x117, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6f3e18 | 207 |
| expr_415 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x117, 4) | — | — |
| stmt_416 | StmtNode | load | 0x6f3e1c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6f3e1c | 209 |
| expr_419 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6f3e1c | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6f3e1c | 211 |
| expr_423 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f3e1c | 212 |
| expr_425 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x6f3e1c | 213 |
| expr_427 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6f3e1c | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6f3e20 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6f3e20 | 216 |
| expr_433 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6f3e20 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6f3e20 | 218 |
| expr_437 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6f3e20 | 219 |
| expr_439 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x6f3e20 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | return | 0x6f3e28 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6f3e28 | 222 |
| expr_445 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6f3e28 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6f3e28 | 224 |
| expr_449 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6f3e28 | 225 |
| expr_451 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x6f3e28 | 226 |
| expr_453 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6f3e28 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6f3e28 | 228 |
| expr_457 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x6f3e28 | 229 |
| expr_459 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_460 | StmtNode | return | 0x6f3e28 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6f3e30 | 231 |
| expr_463 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x63e7, 4) | — | — |
| stmt_464 | StmtNode | call | 0x6f3e38 | 232 |
| expr_465 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6f3e38 | 233 |
| expr_467 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x162, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6f3e38 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6f3e38 | 235 |
| expr_471 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x162, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6f3e38 | 236 |
| expr_473 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x162, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f3c8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f3c8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 2 | 0x6f3c94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f3c94 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3ca0, 1) |  | (ram, 0x6f3ca0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f3ca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6f3ca0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 6 | 0x6f3ca4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6f3ca4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3d30, 1) |  | (ram, 0x6f3d30, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6f3ca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6f3ca8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 10 | 0x6f3cbc | (register, 0x4040, 8) = int_zext((unique, 0x1000030e, 1)) | (register, 0x4040, 8) | (unique, 0x1000030e, 1) | inferred |
| 11 | 0x6f3ccc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 12 | 0x6f3ccc | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 13 | 0x6f3ccc | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 14 | 0x6f3ccc | (unique, 0x1000020b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f3cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6f3cd0 | (unique, 0x10000228, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f3cd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000228, 8), (const, 0x708, 8) | inferred |
| 18 | 0x6f3cd4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f3cd4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f3d08, 1) |  | (ram, 0x6f3d08, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x6f3cd8 | (unique, 0x10000240, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f3cd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000240, 8), (const, 0x584, 8) | inferred |
| 22 | 0x6f3cdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 23 | 0x6f3cdc | (unique, 0x10000312, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000312, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x6f3ce0 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 25 | 0x6f3ce0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 26 | 0x6f3ce0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x6f3ce0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f3d08, 1) |  | (ram, 0x6f3d08, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x6f3ce0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6f3ce4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 30 | 0x6f3ce4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x6f3ce4 | (unique, 0x10000258, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f3ce4 | (unique, 0x10000268, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f3ce4 | (unique, 0x10000270, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f3ce4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000258, 8), (const, 0x68, 8) | inferred |
| 35 | 0x6f3ce4 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x68, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000270, 8), (const, 0x68, 8) | inferred |
| 36 | 0x6f3ce4 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f3ce4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000298, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6f3ce4 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f3ce8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6f3ce8 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6f3ce8 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x68, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b0, 8), (const, 0x68, 8) | inferred |
| 42 | 0x6f3ce8 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f3ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6f3cf4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x6f3cf8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x6f3cf8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x6f3cfc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x6f3cfc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x6f3d04 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 50 | 0x6f3d04 | if ((unique, 0x2800, 1)) goto (ram, 0x6f3d54, 1) |  | (ram, 0x6f3d54, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x6f3d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6f3d08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 53 | 0x6f3d0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6f3d0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 55 | 0x6f3d10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6f3d10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6f3d14 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x6f3d14 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3e48, 1) |  | (ram, 0x6f3e48, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x6f3d18 | (ram, 0x31cba0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31cba0, 8), (unique, 0x48f00, 4) | inferred |
| 60 | 0x6f3d18 | (ram, 0xcbbc1a, 1) = indirect((unique, 0x10000309, 1), (const, 0x94, 4)) | (ram, 0xcbbc1a, 1) | (unique, 0x10000309, 1), (const, 0x94, 4) | inferred |
| 61 | 0x6f3d18 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000030a, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000030a, 4), (const, 0x94, 4) | inferred |
| 62 | 0x6f3d18 | (ram, 0xcdcae8, 1) = indirect((unique, 0x1000030e, 1), (const, 0x94, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x1000030e, 1), (const, 0x94, 4) | inferred |
| 63 | 0x6f3d18 | (ram, 0xe216f2, 2) = indirect((unique, 0x1000030f, 2), (const, 0x94, 4)) | (ram, 0xe216f2, 2) | (unique, 0x1000030f, 2), (const, 0x94, 4) | inferred |
| 64 | 0x6f3d20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 65 | 0x6f3d20 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x98, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x98, 4) | inferred |
| 66 | 0x6f3d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 67 | 0x6f3d20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x98, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x98, 4) | inferred |
| 68 | 0x6f3d20 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x98, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x98, 4) | inferred |
| 69 | 0x6f3d20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 70 | 0x6f3d24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x6f3d24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 72 | 0x6f3d28 | (unique, 0x100002fb, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100002fb, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x6f3d28 | if ((unique, 0x100002fb, 1)) goto (ram, 0x6f3d5c, 1) |  | (ram, 0x6f3d5c, 1), (unique, 0x100002fb, 1) | inferred |
| 74 | 0x6f3d28 | (unique, 0x100002fc, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (unique, 0x10000309, 1)) | (unique, 0x100002fc, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (unique, 0x10000309, 1) | inferred |
| 75 | 0x6f3d28 | (unique, 0x100002fd, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000030a, 4)) | (unique, 0x100002fd, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000030a, 4) | inferred |
| 76 | 0x6f3d28 | (unique, 0x10000301, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x1000030e, 1)) | (unique, 0x10000301, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x1000030e, 1) | inferred |
| 77 | 0x6f3d28 | (unique, 0x10000302, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (unique, 0x1000030f, 2)) | (unique, 0x10000302, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (unique, 0x1000030f, 2) | inferred |
| 78 | 0x6f3d28 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 79 | 0x6f3d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x6f3d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x6f3d34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6f3d34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 83 | 0x6f3d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6f3d38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6f3d3c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6f3d3c | if ((unique, 0x31500, 1)) goto (ram, 0x6f3e2c, 1) |  | (ram, 0x6f3e2c, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x6f3d40 | (ram, 0x31cba0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31cba0, 8), (unique, 0x48f00, 4) | inferred |
| 88 | 0x6f3d40 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x14e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x14e, 4) | inferred |
| 89 | 0x6f3d40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 90 | 0x6f3d40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14e, 4) | inferred |
| 91 | 0x6f3d40 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x14e, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x14e, 4) | inferred |
| 92 | 0x6f3d48 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 93 | 0x6f3d48 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x152, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x152, 4) | inferred |
| 94 | 0x6f3d48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 95 | 0x6f3d48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x152, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x152, 4) | inferred |
| 96 | 0x6f3d48 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x152, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x152, 4) | inferred |
| 97 | 0x6f3d48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 98 | 0x6f3d4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x6f3d4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 100 | 0x6f3d50 | (unique, 0x10000308, 1) = int_equal((unique, 0x10000311, 1), (const, 0x0, 1)) | (unique, 0x10000308, 1) | (unique, 0x10000311, 1), (const, 0x0, 1) | inferred |
| 101 | 0x6f3d50 | if ((unique, 0x10000308, 1)) goto (ram, 0x6f3cb0, 1) |  | (ram, 0x6f3cb0, 1), (unique, 0x10000308, 1) | inferred |
| 102 | 0x6f3d50 | (unique, 0x10000309, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (unique, 0x10000309, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 103 | 0x6f3d50 | (unique, 0x1000030a, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000030a, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x6f3d50 | (unique, 0x1000030e, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x1000030e, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 105 | 0x6f3d50 | (unique, 0x1000030f, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (unique, 0x1000030f, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 106 | 0x6f3d50 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 107 | 0x6f3d50 | (unique, 0x10000311, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000311, 1) | (unique, 0x4a100, 1) | inferred |
| 108 | 0x6f3d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x6f3d54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 110 | 0x6f3d5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6f3d5c | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 112 | 0x6f3d5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000df, 8), (const, 0x20, 8) | inferred |
| 113 | 0x6f3d60 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 114 | 0x6f3d64 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 115 | 0x6f3d64 | (ram, 0xcbbc1a, 1) = indirect((unique, 0x100002fc, 1), (const, 0x120, 4)) | (ram, 0xcbbc1a, 1) | (unique, 0x100002fc, 1), (const, 0x120, 4) | inferred |
| 116 | 0x6f3d64 | (ram, 0xcdc558, 4) = indirect((unique, 0x100002fd, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002fd, 4), (const, 0x120, 4) | inferred |
| 117 | 0x6f3d64 | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000301, 1), (const, 0x120, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000301, 1), (const, 0x120, 4) | inferred |
| 118 | 0x6f3d64 | (ram, 0xe216f2, 2) = indirect((unique, 0x10000302, 2), (const, 0x120, 4)) | (ram, 0xe216f2, 2) | (unique, 0x10000302, 2), (const, 0x120, 4) | inferred |
| 119 | 0x6f3d64 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 120 | 0x6f3d64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8), (const, 0x20, 8) | inferred |
| 121 | 0x6f3d68 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 122 | 0x6f3d68 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6f3d6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 124 | 0x6f3d6c | (unique, 0x1000031a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031a, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x6f3d70 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x100000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x100000, 8) | inferred |
| 126 | 0x6f3d74 | *((unique, 0x10000322, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (register, 0x4048, 8) | exact |
| 127 | 0x6f3d74 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x12c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x12c, 4) | inferred |
| 128 | 0x6f3d74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 129 | 0x6f3d74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12c, 4) | inferred |
| 130 | 0x6f3d74 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x12c, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x12c, 4) | inferred |
| 131 | 0x6f3d74 | (unique, 0x10000322, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x6f3d78 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (unique, 0x100002fc, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (unique, 0x100002fc, 1) | inferred |
| 133 | 0x6f3d78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100002fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100002fd, 4) | inferred |
| 134 | 0x6f3d78 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (unique, 0x10000301, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (unique, 0x10000301, 1) | inferred |
| 135 | 0x6f3d78 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (unique, 0x10000302, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (unique, 0x10000302, 2) | inferred |
| 136 | 0x6f3d84 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | exact |
| 137 | 0x6f3d84 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 138 | 0x6f3d8c | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 139 | 0x6f3d8c | if ((unique, 0x1d00, 1)) goto (ram, 0x6f3dbc, 1) |  | (ram, 0x6f3dbc, 1), (unique, 0x1d00, 1) | inferred |
| 140 | 0x6f3da0 | (unique, 0x1d00, 1) = int_less((const, 0x12, 2), (unique, 0x1000032a, 2)) | (unique, 0x1d00, 1) | (const, 0x12, 2), (unique, 0x1000032a, 2) | inferred |
| 141 | 0x6f3da0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6f3dbc, 1) |  | (ram, 0x6f3dbc, 1), (unique, 0x1d00, 1) | inferred |
| 142 | 0x6f3da0 | (unique, 0x1000032a, 2) = cast((ram, 0xe216f2, 2)) | (unique, 0x1000032a, 2) | (ram, 0xe216f2, 2) | inferred |
| 143 | 0x6f3da8 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 144 | 0x6f3da8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 145 | 0x6f3da8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 146 | 0x6f3da8 | (register, 0x4040, 4) = int_zext((unique, 0x1000032c, 2)) | (register, 0x4040, 4) | (unique, 0x1000032c, 2) | inferred |
| 147 | 0x6f3da8 | (unique, 0x1000032c, 2) = cast((ram, 0xe216f2, 2)) | (unique, 0x1000032c, 2) | (ram, 0xe216f2, 2) | inferred |
| 148 | 0x6f3db4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x66c6f, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x66c6f, 4) | inferred |
| 149 | 0x6f3db8 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 150 | 0x6f3db8 | if ((unique, 0x31300, 1)) goto (ram, 0x6f3e1c, 1) |  | (ram, 0x6f3e1c, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x6f3dbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x6f3dbc | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 153 | 0x6f3dbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6f3dc0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 155 | 0x6f3dc0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3de8, 1) |  | (ram, 0x6f3de8, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x6f3dc8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 157 | 0x6f3dc8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xdc, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xdc, 4) | inferred |
| 158 | 0x6f3dc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 159 | 0x6f3dc8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdc, 4) | inferred |
| 160 | 0x6f3dc8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0xdc, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0xdc, 4) | inferred |
| 161 | 0x6f3dc8 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 162 | 0x6f3dc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8), (const, 0x9, 8) | inferred |
| 163 | 0x6f3dd0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 164 | 0x6f3dd0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 165 | 0x6f3dd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 166 | 0x6f3dd0 | (unique, 0x1000015f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6f3dd0 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 168 | 0x6f3dd0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000167, 8), (const, 0x4, 8) | inferred |
| 169 | 0x6f3ddc | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (ram, 0xcdc558, 4) | exact |
| 170 | 0x6f3de0 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x47c00, 4) | exact |
| 171 | 0x6f3de4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 172 | 0x6f3de4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xf5, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xf5, 4) | inferred |
| 173 | 0x6f3de4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 174 | 0x6f3de4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf5, 4) | inferred |
| 175 | 0x6f3de4 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0xf5, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0xf5, 4) | inferred |
| 176 | 0x6f3de4 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 177 | 0x6f3de4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 178 | 0x6f3de8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x6f3de8 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 180 | 0x6f3de8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 181 | 0x6f3de8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 182 | 0x6f3de8 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 183 | 0x6f3de8 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6f3de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x10, 8) | inferred |
| 185 | 0x6f3dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 186 | 0x6f3dec | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6f3df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x6f3df0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 189 | 0x6f3df4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 190 | 0x6f3df4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xfe, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xfe, 4) | inferred |
| 191 | 0x6f3df4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 192 | 0x6f3df4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfe, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfe, 4) | inferred |
| 193 | 0x6f3df4 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0xfe, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0xfe, 4) | inferred |
| 194 | 0x6f3df8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a2, 4) | inferred |
| 195 | 0x6f3dfc | if ((register, 0x108, 1)) goto (ram, 0x6f3e1c, 1) |  | (ram, 0x6f3e1c, 1), (register, 0x108, 1) | inferred |
| 196 | 0x6f3e00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x6f3e00 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6f3e00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x10, 8) | inferred |
| 199 | 0x6f3e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 200 | 0x6f3e10 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6f3e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x6f3e14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 203 | 0x6f3e18 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 204 | 0x6f3e18 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x117, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x117, 4) | inferred |
| 205 | 0x6f3e18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 206 | 0x6f3e18 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x117, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x117, 4) | inferred |
| 207 | 0x6f3e18 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x117, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x117, 4) | inferred |
| 208 | 0x6f3e1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x6f3e1c | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 210 | 0x6f3e1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 211 | 0x6f3e1c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 212 | 0x6f3e1c | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 213 | 0x6f3e1c | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6f3e1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 215 | 0x6f3e20 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x6f3e20 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 217 | 0x6f3e20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 218 | 0x6f3e20 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 219 | 0x6f3e20 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 220 | 0x6f3e20 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 221 | 0x6f3e28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x6f3e28 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 223 | 0x6f3e28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 224 | 0x6f3e28 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 225 | 0x6f3e28 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 226 | 0x6f3e28 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 227 | 0x6f3e28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 228 | 0x6f3e28 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 229 | 0x6f3e28 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 230 | 0x6f3e28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x6f3e30 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x63e7, 4) | exact |
| 232 | 0x6f3e38 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 233 | 0x6f3e38 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x162, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x162, 4) | inferred |
| 234 | 0x6f3e38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 235 | 0x6f3e38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x162, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x162, 4) | inferred |
| 236 | 0x6f3e38 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x162, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x162, 4) | inferred |
| 237 | 0x6f3e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x6f3e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 239 | 0x6f3e4c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x63e7, 4) | exact |
| 240 | 0x6f3e54 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 241 | 0x6f3e54 | (ram, 0xcbbc1a, 1) = indirect((unique, 0x10000309, 1), (const, 0x137, 4)) | (ram, 0xcbbc1a, 1) | (unique, 0x10000309, 1), (const, 0x137, 4) | inferred |
| 242 | 0x6f3e54 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000030a, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000030a, 4), (const, 0x137, 4) | inferred |
| 243 | 0x6f3e54 | (ram, 0xcdcae8, 1) = indirect((unique, 0x1000030e, 1), (const, 0x137, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x1000030e, 1), (const, 0x137, 4) | inferred |
| 244 | 0x6f3e54 | (ram, 0xe216f2, 2) = indirect((unique, 0x1000030f, 2), (const, 0x137, 4)) | (ram, 0xe216f2, 2) | (unique, 0x1000030f, 2), (const, 0x137, 4) | inferred |
| 245 | 0x6f3e58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x6f3e58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3c7c\n0x6f3c94"]
    BB1["Block 1\n0x6f3c98\n0x6f3e28"]
    BB2["Block 2\n0x6f3ca0\n0x6f3ca4"]
    BB3["Block 3\n0x6f3d30\n0x6f3d3c"]
    BB4["Block 4\n0x6f3e2c\n0x6f3e40"]
    BB5["Block 5\n0x6f3d40\n0x6f3d50"]
    BB6["Block 6\n0x6f3ca8\n0x6f3cac"]
    BB7["Block 7\n0x6f3d50\n0x6f3d50"]
    BB8["Block 8\n0x6f3cb0\n0x6f3cd4"]
    BB9["Block 9\n0x6f3cd8\n0x6f3ce0"]
    BB10["Block 10\n0x6f3ce4\n0x6f3d04"]
    BB11["Block 11\n0x6f3d08\n0x6f3d14"]
    BB12["Block 12\n0x6f3e48\n0x6f3e5c"]
    BB13["Block 13\n0x6f3d18\n0x6f3d28"]
    BB14["Block 14\n0x6f3d54\n0x6f3d58"]
    BB15["Block 15\n0x6f3d28\n0x6f3d28"]
    BB16["Block 16\n0x6f3d5c\n0x6f3d74"]
    BB17["Block 17\n0x6f3d78\n0x6f3d8c"]
    BB18["Block 18\n0x6f3d90\n0x6f3da0"]
    BB19["Block 19\n0x6f3da4\n0x6f3db8"]
    BB20["Block 20\n0x6f3dbc\n0x6f3dc0"]
    BB21["Block 21\n0x6f3dc4\n0x6f3de4"]
    BB22["Block 22\n0x6f3de8\n0x6f3dfc"]
    BB23["Block 23\n0x6f3e00\n0x6f3e18"]
    BB24["Block 24\n0x6f3e1c\n0x6f3e28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3c7c | 0x6f3c94 | 0 | 2 |
| 1 | 0x6f3c98 | 0x6f3e28 | 1 | 0 |
| 2 | 0x6f3ca0 | 0x6f3ca4 | 1 | 2 |
| 3 | 0x6f3d30 | 0x6f3d3c | 1 | 2 |
| 4 | 0x6f3e2c | 0x6f3e40 | 1 | 1 |
| 5 | 0x6f3d40 | 0x6f3d50 | 1 | 1 |
| 6 | 0x6f3ca8 | 0x6f3cac | 1 | 1 |
| 7 | 0x6f3d50 | 0x6f3d50 | 3 | 2 |
| 8 | 0x6f3cb0 | 0x6f3cd4 | 1 | 2 |
| 9 | 0x6f3cd8 | 0x6f3ce0 | 1 | 2 |
| 10 | 0x6f3ce4 | 0x6f3d04 | 1 | 2 |
| 11 | 0x6f3d08 | 0x6f3d14 | 3 | 2 |
| 12 | 0x6f3e48 | 0x6f3e5c | 1 | 1 |
| 13 | 0x6f3d18 | 0x6f3d28 | 1 | 1 |
| 14 | 0x6f3d54 | 0x6f3d58 | 2 | 1 |
| 15 | 0x6f3d28 | 0x6f3d28 | 3 | 2 |
| 16 | 0x6f3d5c | 0x6f3d74 | 1 | 1 |
| 17 | 0x6f3d78 | 0x6f3d8c | 2 | 2 |
| 18 | 0x6f3d90 | 0x6f3da0 | 1 | 2 |
| 19 | 0x6f3da4 | 0x6f3db8 | 1 | 2 |
| 20 | 0x6f3dbc | 0x6f3dc0 | 3 | 2 |
| 21 | 0x6f3dc4 | 0x6f3de4 | 1 | 1 |
| 22 | 0x6f3de8 | 0x6f3dfc | 2 | 2 |
| 23 | 0x6f3e00 | 0x6f3e18 | 1 | 1 |
| 24 | 0x6f3e1c | 0x6f3e28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3c7c\n0x6f3c97"]
    BB1["Block 1\n0x6f3c98\n0x6f3c9f"]
    BB2["Block 2\n0x6f3ca0\n0x6f3ca7"]
    BB3["Block 3\n0x6f3ca8\n0x6f3caf"]
    BB4["Block 4\n0x6f3cb0\n0x6f3cd7"]
    BB5["Block 5\n0x6f3cd8\n0x6f3ce3"]
    BB6["Block 6\n0x6f3ce4\n0x6f3d07"]
    BB7["Block 7\n0x6f3d08\n0x6f3d17"]
    BB8["Block 8\n0x6f3d18\n0x6f3d2b"]
    BB9["Block 9\n0x6f3d2c\n0x6f3d2f"]
    BB10["Block 10\n0x6f3d30\n0x6f3d3f"]
    BB11["Block 11\n0x6f3d40\n0x6f3d53"]
    BB12["Block 12\n0x6f3d54\n0x6f3d5b"]
    BB13["Block 13\n0x6f3d5c\n0x6f3d77"]
    BB14["Block 14\n0x6f3d78\n0x6f3d8f"]
    BB15["Block 15\n0x6f3d90\n0x6f3da3"]
    BB16["Block 16\n0x6f3da4\n0x6f3dbb"]
    BB17["Block 17\n0x6f3dbc\n0x6f3dc3"]
    BB18["Block 18\n0x6f3dc4\n0x6f3de7"]
    BB19["Block 19\n0x6f3de8\n0x6f3dff"]
    BB20["Block 20\n0x6f3e00\n0x6f3e1b"]
    BB21["Block 21\n0x6f3e1c\n0x6f3e1f"]
    BB22["Block 22\n0x6f3e20\n0x6f3e2b"]
    BB23["Block 23\n0x6f3e2c\n0x6f3e43"]
    BB24["Block 24\n0x6f3e44\n0x6f3e47"]
    BB25["Block 25\n0x6f3e48\n0x6f3e5f"]
    BB26["Block 26\n0x6f3e60\n0x6f3e63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB22
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB12
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB4
    BB25 -->|"CONDITIONAL JUMP"| BB13
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f3c7c | 0x6f3c97 | 7 |
| 1 | 0x6f3c98 | 0x6f3c9f | 2 |
| 2 | 0x6f3ca0 | 0x6f3ca7 | 2 |
| 3 | 0x6f3ca8 | 0x6f3caf | 2 |
| 4 | 0x6f3cb0 | 0x6f3cd7 | 10 |
| 5 | 0x6f3cd8 | 0x6f3ce3 | 3 |
| 6 | 0x6f3ce4 | 0x6f3d07 | 9 |
| 7 | 0x6f3d08 | 0x6f3d17 | 4 |
| 8 | 0x6f3d18 | 0x6f3d2b | 5 |
| 9 | 0x6f3d2c | 0x6f3d2f | 1 |
| 10 | 0x6f3d30 | 0x6f3d3f | 4 |
| 11 | 0x6f3d40 | 0x6f3d53 | 5 |
| 12 | 0x6f3d54 | 0x6f3d5b | 2 |
| 13 | 0x6f3d5c | 0x6f3d77 | 7 |
| 14 | 0x6f3d78 | 0x6f3d8f | 6 |
| 15 | 0x6f3d90 | 0x6f3da3 | 5 |
| 16 | 0x6f3da4 | 0x6f3dbb | 6 |
| 17 | 0x6f3dbc | 0x6f3dc3 | 2 |
| 18 | 0x6f3dc4 | 0x6f3de7 | 9 |
| 19 | 0x6f3de8 | 0x6f3dff | 6 |
| 20 | 0x6f3e00 | 0x6f3e1b | 7 |
| 21 | 0x6f3e1c | 0x6f3e1f | 1 |
| 22 | 0x6f3e20 | 0x6f3e2b | 3 |
| 23 | 0x6f3e2c | 0x6f3e43 | 6 |
| 24 | 0x6f3e44 | 0x6f3e47 | 1 |
| 25 | 0x6f3e48 | 0x6f3e5f | 6 |
| 26 | 0x6f3e60 | 0x6f3e63 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 7 | 14 |
| 7 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 17 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSunbathe * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000322, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6f3d18` | No | Yes | AddAnimBlockRef |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6f3d40` | No | Yes | AddAnimBlockRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3df4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3e18` | Yes | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6f3e38` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6f3e54` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f968` | — | — | INDIRECTION | No | Yes |
| `0x8ee0f8` | — | — | DATA | No | Yes |
| `0x934dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
