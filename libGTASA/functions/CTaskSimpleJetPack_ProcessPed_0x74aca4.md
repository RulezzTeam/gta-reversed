# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleJetPack::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74aca4` |
| **Signature** | `bool ProcessPed(CTaskSimpleJetPack * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x74aca4` .. `0x74ae97` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3628
DWARF DIE: 100046f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleJetPack * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74aca4
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: bool ProcessPed(CTaskSimpleJetPack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ReplaceWeaponWhenExitingVehicle @ 0x31b700 | CPed
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: RemoveWeaponWhenEnteringVehicle @ 0x32e790 | CPed
 * CALLEE: ProcessAnims @ 0x74ae98 | CTaskSimpleJetPack
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ProcessControlInput @ 0x74af7c | CTaskSimpleJetPack
 * CALLEE: ProcessThrust @ 0x74b6f0 | CTaskSimpleJetPack
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3628
   DWARF DIE: 100046f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleJetPack * this, CPed * pPed) */

bool __thiscall CTaskSimpleJetPack::ProcessPed(CTaskSimpleJetPack *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  if (this->m_bIsFinished == '\0') {
    if (this->m_bSwitchedWeapons == '\0') {
      bVar2 = CPed::IsPlayer(pPed);
      if (bVar2) {
        CPed::RemoveWeaponWhenEnteringVehicle(pPed,1);
      }
      this->m_bSwitchedWeapons = '\x01';
    }
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 0x10000000000;
    bVar2 = ProcessAnims(this,pPed);
    if (bVar2) {
      fVar6 = 1.0;
      if (1.0 <= pPed->m_nHealth) {
        bVar2 = CPed::IsPlayer(pPed);
        if (bVar2) {
          ProcessControlInput(this,(CPlayerPed *)pPed);
        }
      }
      else {
        this->m_nThrustStop = '\0';
        this->m_nThrustFwd = '\0';
        this->m_fThrustAngle = 0.0;
                    /* Begin: inline int32 GetRandomNumber(void) */
        uVar3 = rand();
        if ((uVar3 & 1) == 0) {
          fVar6 = -1.0;
        }
        fVar6 = this->m_fThrustStrafe + fVar6;
        fVar5 = 3.0;
        this->m_fThrustStrafe = fVar6;
        if ((3.0 < fVar6) || (fVar5 = -3.0, fVar6 < -3.0)) {
          this->m_fThrustStrafe = fVar5;
        }
        fVar6 = JETPACK_TURN_RATE;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        fVar5 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
        fVar5 = sinf((fVar5 * 1.5707964) / 1000.0);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
        iVar4 = rand();
                    /* Begin: inline float GetTimeStep(void) */
        pPed->m_fDesiredHeading =
             pPed->m_fDesiredHeading +
             fVar6 * fVar5 * ((float)iVar4 * 4.656613e-10 + 0.0) * CTimer::ms_fTimeStep;
        if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
          pPed->m_pPlayerData->m_moveBlendRatio = 0.0;
        }
      }
      ProcessThrust(this,pPed);
      if (('\0' < this->m_nThrustFwd) || (0.1 < ABS(this->m_fThrustStrafe))) {
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
        *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffffe;
        return false;
      }
    }
    bVar2 = false;
  }
  else {
    if ((this->m_bSwitchedWeapons != '\0') && (bVar2 = CPed::IsPlayer(pPed), bVar2)) {
      CPed::ReplaceWeaponWhenExitingVehicle(pPed);
    }
                    /* Begin: inline void StopJetPackEffect(CTaskSimpleJetPack * this) */
    if (this->m_pFxSysL != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_pFxSysL);
      this->m_pFxSysL = (FxSystem_c *)0x0;
    }
    if (this->m_pFxSysR == (FxSystem_c *)0x0) {
      bVar2 = true;
    }
    else {
      FxSystem_c::Kill(this->m_pFxSysR);
      this->m_pFxSysR = (FxSystem_c *)0x0;
      bVar2 = true;
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74acb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74acb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74acbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x74acbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74acc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x74acc4` | **CBRANCH** | `` | `(ram, 0x74ad08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74acc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x74acc8` | **CBRANCH** | `` | `(ram, 0x74ace0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74acd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x74acd0` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x74acd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x74acd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x74acd4` | **CBRANCH** | `` | `(ram, 0x74ace0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x74acdc` | **CALL** | `` | `(ram, 0x31b700, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x74acdc` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x74acdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x74acdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x74ace0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x74ace0` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x74ace0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x74ace0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x74ace0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74ace4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x74ace4` | **CBRANCH** | `` | `(ram, 0x74acf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x74ace8` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x74ace8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x74ace8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x74ace8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x74acec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x74acec` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x74acec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x74acec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x74acec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74acf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x74acf0` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x74acf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x74acf0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x74acf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74acf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x74acf4` | **CBRANCH** | `` | `(ram, 0x74ae1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x74acf8` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x74acf8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x74acf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x74acf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x74acfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x74acfc` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x74acfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x74acfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x74acfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74ad00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x74ad04` | **BRANCH** | `` | `(ram, 0x74ae88, 1)` | Unconditional jump to target address |
| 51 | `0x74ad08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x74ad08` | **CBRANCH** | `` | `(ram, 0x74ad2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x74ad10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x74ad10` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x74ad10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x74ad10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x74ad14` | **CBRANCH** | `` | `(ram, 0x74ad24, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x74ad20` | **CALL** | `` | `(ram, 0x32e790, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 59 | `0x74ad20` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x74ad20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x74ad20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x74ad24` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x74ad24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x74ad24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x74ad28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 66 | `0x74ad28` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x74ad28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x74ad28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x74ad28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74ad2c` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x74ad2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x74ad2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x74ad2c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74ad2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74ad30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 76 | `0x74ad30` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x74ad3c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10000000000, 8)` | Bitwise OR |
| 78 | `0x74ad40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x4048, 8)` | Store value to memory address |
| 79 | `0x74ad40` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x74ad40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x74ad40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x74ad40` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x74ad44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x74ae98, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x74ad44` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x74ad44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x74ad44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x74ad48` | **CBRANCH** | `` | `(ram, 0x74ae84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 88 | `0x74ad4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x74ad4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x74ad50` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 91 | `0x74ad54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 92 | `0x74ad58` | **CBRANCH** | `` | `(ram, 0x74ae24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 93 | `0x74ad5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x74ad5c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x74ad5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x74ad5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x74ad5c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x74ad5c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74ad5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x74ad60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x74ad60` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x74ad60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x74ad60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x74ad60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x74ad64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 106 | `0x74ad64` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x74ad64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x74ad64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x74ad68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x74ad68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x74ad6c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 112 | `0x74ad6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x74ad74` | **CBRANCH** | `` | `(ram, 0x74ad78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x74ad74` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 115 | `0x74ad78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 116 | `0x74ad78` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x74ad7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 118 | `0x74ad84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 119 | `0x74ad84` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x74ad84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x74ad84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x74ad84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x74ad88` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40400000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 124 | `0x74ad88` | **CBRANCH** | `` | `(ram, 0x74ad98, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x74ad8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 126 | `0x74ad90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0400000, 4)` | Floating-point less-than |
| 127 | `0x74ad94` | **CBRANCH** | `` | `(ram, 0x74ad9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x74ad98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x74ad98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x74ad98` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x74ad98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x74ad98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x74ad98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x74ad9c` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x74ad9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x74ad9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x74ad9c` | **COPY** | `(unique, 0x1000016b, 4)` | `(ram, 0x98ce3c, 4)` | Direct copy/assignment of a value |
| 138 | `0x74adc4` | **CALLOTHER** | `(unique, 0x10000187, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x74adc4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| 140 | `0x74adc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point multiplication |
| 141 | `0x74adcc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 142 | `0x74add0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 143 | `0x74add0` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x74add0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x74add0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x74add4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x1000016b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 147 | `0x74add8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 148 | `0x74add8` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x74add8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x74add8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x74adec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x74adec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x74adf0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 154 | `0x74adfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x74adfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x74ae00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 157 | `0x74ae00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 158 | `0x74ae04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 159 | `0x74ae08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 160 | `0x74ae08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x74ae0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 162 | `0x74ae0c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x74ae0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x74ae0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x74ae0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x74ae10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x74ae10` | **CBRANCH** | `` | `(ram, 0x74ae3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 168 | `0x74ae14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x74ae14` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x74ae14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x74ae14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x74ae14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x74ae18` | **BRANCH** | `` | `(ram, 0x74ae3c, 1)` | Unconditional jump to target address |
| 174 | `0x74ae1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x74ae20` | **BRANCH** | `` | `(ram, 0x74ae88, 1)` | Unconditional jump to target address |
| 176 | `0x74ae28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 177 | `0x74ae28` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x74ae28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x74ae28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x74ae2c` | **CBRANCH** | `` | `(ram, 0x74ae3c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 181 | `0x74ae38` | **CALL** | `` | `(ram, 0x74af7c, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8)` | Direct function call |
| 182 | `0x74ae38` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x74ae38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x74ae38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x74ae38` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 186 | `0x74ae3c` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x74ae3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x74ae3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x74ae44` | **CALL** | `` | `(ram, 0x74b6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 190 | `0x74ae44` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x74ae44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x74ae44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x74ae48` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x74ae48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x74ae50` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 196 | `0x74ae50` | **CBRANCH** | `` | `(ram, 0x74ae6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 197 | `0x74ae54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x74ae54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x74ae60` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 200 | `0x74ae68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 201 | `0x74ae68` | **CBRANCH** | `` | `(ram, 0x74ae84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x74ae6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x74ae70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 204 | `0x74ae70` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 205 | `0x74ae78` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 206 | `0x74ae7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4048, 8)` | Store value to memory address |
| 207 | `0x74ae7c` | **INDIRECT** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x74ae7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x74ae7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x74ae7c` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x74ae84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x74ae84` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x74ae84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x74ae84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x74ae88` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x74ae88` | **MULTIEQUAL** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x74ae88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x74ae88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x74ae94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 220 | `0x74ae94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 221 | `0x74ae94` | **COPY** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4)` | Direct copy/assignment of a value |
| 222 | `0x74ae94` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 223 | `0x74ae94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 224 | `0x74ae94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x74ae94` | **COPY** | `(ram, 0x98ce3c, 4)` | `(ram, 0x98ce3c, 4)` | Direct copy/assignment of a value |
| 226 | `0x74ae94` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 227 | `0x74ae94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 228 | `0x74ae94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 119 | 1838 | 1719 |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 1843 | 1808 |
| bVar2 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 784 | 1701 | 917 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1697 | 1701 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1698 | 1701 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1700 | 1701 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 90 | 95 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 119 | 124 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 416 | 421 | 5 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1824 | 1842 | 18 |
| iVar4 | (register, 0x4000, 4) | ? | — | 290 | 307 | 17 |
| uVar3 | (register, 0x4000, 4) | ? | — | 158 | 165 | 7 |
| fVar6 | (unique, 0x1000016b, 4) | ? | — | 284 | 1840 | 1556 |
| fVar6 | (register, 0x5020, 4) | ? | — | 190 | 1555 | 1365 |
| fVar6 | (register, 0x5020, 4) | ? | — | 190 | 1056 | 866 |
| fVar6 | (register, 0x5020, 4) | ? | — | 185 | 1056 | 871 |
| fVar6 | (register, 0x5100, 4) | ? | — | 1056 | 1535 | 479 |
| fVar5 | (register, 0x5000, 4) | ? | — | 238 | 938 | 700 |
| fVar5 | (register, 0x5000, 4) | ? | — | 195 | 938 | 743 |
| fVar5 | (register, 0x5000, 4) | ? | — | 218 | 938 | 720 |
| fVar5 | (register, 0x5000, 4) | ? | — | 272 | 1844 | 1572 |
| fVar5 | (register, 0x5000, 4) | ? | — | 283 | 284 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJetPack * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x74ae88 | COPY@0x74ae94 |
| fVar6 | (register, 0x5020, 4) | 0x74ad78 | FLOAT_ADD@0x74ad78 |
| fVar5 | (register, 0x5000, 4) | 0x74ad98 | STORE@0x74ad98 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 77

## Decompiler AST

Nodes: 488 | Edges: 487

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74aca4 | — |
| block_1 | BlockNode | B1 | 0x74acc8 | — |
| block_2 | BlockNode | B2 | 0x74accc | — |
| block_3 | BlockNode | B3 | 0x74acd8 | — |
| block_4 | BlockNode | B4 | 0x74ace0 | — |
| block_5 | BlockNode | B5 | 0x74ace8 | — |
| block_6 | BlockNode | B6 | 0x74acf0 | — |
| block_7 | BlockNode | B7 | 0x74ae1c | — |
| block_8 | BlockNode | B8 | 0x74acf8 | — |
| block_9 | BlockNode | B9 | 0x74ad08 | — |
| block_10 | BlockNode | B10 | 0x74ad0c | — |
| block_11 | BlockNode | B11 | 0x74ad18 | — |
| block_12 | BlockNode | B12 | 0x74ad24 | — |
| block_13 | BlockNode | B13 | 0x74ad2c | — |
| block_14 | BlockNode | B14 | 0x74ad4c | — |
| block_15 | BlockNode | B15 | 0x74ae24 | — |
| block_16 | BlockNode | B16 | 0x74ae30 | — |
| block_17 | BlockNode | B17 | 0x74ad5c | — |
| block_18 | BlockNode | B18 | 0x74ad74 | — |
| block_19 | BlockNode | B19 | 0x74ad78 | — |
| block_20 | BlockNode | B20 | 0x74ad8c | — |
| block_21 | BlockNode | B21 | 0x74ad98 | — |
| block_22 | BlockNode | B22 | 0x74ad9c | — |
| block_23 | BlockNode | B23 | 0x74ae14 | — |
| block_24 | BlockNode | B24 | 0x74ae3c | — |
| block_25 | BlockNode | B25 | 0x74ae54 | — |
| block_26 | BlockNode | B26 | 0x74ae6c | — |
| block_27 | BlockNode | B27 | 0x74ae84 | — |
| block_28 | BlockNode | B28 | 0x74ae88 | — |
| stmt_0 | StmtNode | load | 0x74acb8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74acb8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74acbc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74acbc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74acc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x74acc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x74ad08, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74acc8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x74acc8 | 7 |
| expr_15 | ExprNode | None (ram, 0x74ace0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x74acd0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74acd0 | 9 |
| expr_19 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x74acd0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x74acd0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x74acd4 | 12 |
| expr_25 | ExprNode | None (ram, 0x74ace0, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x74acdc | 13 |
| expr_27 | ExprNode | None (ram, 0x31b700, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74acdc | 14 |
| expr_29 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x74acdc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x74acdc | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | load | 0x74ace0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74ace0 | 18 |
| expr_37 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x74ace0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x74ace0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x74ace0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74ace4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x74ace4 | 23 |
| expr_47 | ExprNode | None (ram, 0x74acf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x74ace8 | 24 |
| expr_49 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74ace8 | 25 |
| expr_51 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74ace8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x74ace8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x31, 4) | — | — |
| stmt_56 | StmtNode | store | 0x74acec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74acec | 29 |
| expr_59 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x74acec | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x74acec | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74acec | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_66 | StmtNode | load | 0x74acf0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74acf0 | 34 |
| expr_69 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x74acf0 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x74acf0 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x74acf0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74acf4 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x74acf4 | 39 |
| expr_79 | ExprNode | None (ram, 0x74ae1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x74acf8 | 40 |
| expr_81 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74acf8 | 41 |
| expr_83 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x74acf8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x74acf8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | store | 0x74acfc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74acfc | 45 |
| expr_91 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x3d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x74acfc | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x74acfc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x74acfc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74ad00 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x74ad04 | 50 |
| expr_101 | ExprNode | None (ram, 0x74ae88, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x74ad08 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x74ad08 | 52 |
| expr_105 | ExprNode | None (ram, 0x74ad2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | call | 0x74ad10 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74ad10 | 54 |
| expr_109 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x5a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x74ad10 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x74ad10 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x74ad14 | 57 |
| expr_115 | ExprNode | None (ram, 0x74ad24, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | call | 0x74ad20 | 58 |
| expr_117 | ExprNode | None (ram, 0x32e790, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x74ad20 | 59 |
| expr_119 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x74ad20 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x74ad20 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x74ad24 | 62 |
| expr_125 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74ad24 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x74ad24 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_130 | StmtNode | store | 0x74ad28 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x74ad28 | 66 |
| expr_133 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x74ad28 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x74ad28 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x74ad28 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74ad2c | 70 |
| expr_141 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x74ad2c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x74ad2c | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x74ad2c | 73 |
| expr_147 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74ad2c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x74ad30 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74ad30 | 76 |
| expr_153 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74ad3c | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10000000000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x74ad40 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74ad40 | 79 |
| expr_159 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x75, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x74ad40 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x74ad40 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x74ad40 | 82 |
| expr_165 | ExprNode | (unique, 0x10000177, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | call | 0x74ad44 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x74ae98, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x74ad44 | 84 |
| expr_169 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x77, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x74ad44 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x74ad44 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x74ad48 | 87 |
| expr_175 | ExprNode | None (ram, 0x74ae84, 1), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | load | 0x74ad4c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74ad4c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74ad50 | 90 |
| expr_181 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x74ad54 | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x74ad58 | 92 |
| expr_185 | ExprNode | None (ram, 0x74ae24, 1), (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | store | 0x74ad5c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x74ad5c | 94 |
| expr_189 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x99, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x74ad5c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74ad5c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x99, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x74ad5c | 97 |
| expr_195 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74ad5c | 98 |
| expr_197 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_198 | StmtNode | store | 0x74ad5c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x74ad60 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x74ad60 | 101 |
| expr_203 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x9c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x74ad60 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x74ad60 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x74ad60 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | call | 0x74ad64 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74ad64 | 106 |
| expr_213 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x9e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x74ad64 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x74ad64 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9e, 4) | — | — |
| stmt_218 | StmtNode | load | 0x74ad68 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x74ad68 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74ad6c | 111 |
| expr_223 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x74ad6c | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x74ad74 | 113 |
| expr_227 | ExprNode | None (ram, 0x74ad78, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x74ad74 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x74ad78 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x74ad78 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x74ad7c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4) | — | — |
| stmt_236 | StmtNode | store | 0x74ad84 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x74ad84 | 119 |
| expr_239 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0xd5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x74ad84 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x74ad84 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x74ad84 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x74ad88 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (const, 0x40400000, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x74ad88 | 124 |
| expr_249 | ExprNode | None (ram, 0x74ad98, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x74ad8c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0xc0400000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x74ad90 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc0400000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x74ad94 | 127 |
| expr_255 | ExprNode | None (ram, 0x74ad9c, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | store | 0x74ad98 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x74ad98 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x74ad98 | 130 |
| expr_261 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0xee, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x74ad98 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x74ad98 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xee, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x74ad98 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x74ad9c | 134 |
| expr_269 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x74ad9c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x74ad9c | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x74ad9c | 137 |
| expr_275 | ExprNode | (unique, 0x1000016b, 4) (ram, 0x98ce3c, 4) | — | — |
| stmt_276 | StmtNode | call | 0x74adc4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000187, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x74adc4 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (unique, 0x10000187, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x74adc8 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x74adcc | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_284 | StmtNode | call | 0x74add0 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x74add0 | 143 |
| expr_287 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x11b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x74add0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x74add0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x74add4 | 146 |
| expr_293 | ExprNode | (register, 0x5100, 4) (unique, 0x1000016b, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | call | 0x74add8 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x74add8 | 148 |
| expr_297 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x122, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x74add8 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x74add8 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x122, 4) | — | — |
| stmt_302 | StmtNode | load | 0x74adec | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x74adec | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x74adf0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | load | 0x74adfc | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x74adfc | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x74ae00 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x74ae00 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x74ae04 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x74ae08 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74ae08 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | store | 0x74ae0c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x74ae0c | 162 |
| expr_325 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x150, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x74ae0c | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x74ae0c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x150, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x74ae0c | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x74ae10 | 166 |
| expr_333 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x74ae10 | 167 |
| expr_335 | ExprNode | None (ram, 0x74ae3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_336 | StmtNode | store | 0x74ae14 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x74ae14 | 169 |
| expr_339 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x155, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x74ae14 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x74ae14 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x155, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x74ae14 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x74ae18 | 173 |
| expr_347 | ExprNode | None (ram, 0x74ae3c, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x74ae1c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x74ae20 | 175 |
| expr_351 | ExprNode | None (ram, 0x74ae88, 1) | — | — |
| stmt_352 | StmtNode | call | 0x74ae28 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x74ae28 | 177 |
| expr_355 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x1a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x74ae28 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x74ae28 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x74ae2c | 180 |
| expr_361 | ExprNode | None (ram, 0x74ae3c, 1), (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | call | 0x74ae38 | 181 |
| expr_363 | ExprNode | None (ram, 0x74af7c, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x74ae38 | 182 |
| expr_365 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x1a9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x74ae38 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x74ae38 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x74ae38 | 185 |
| expr_371 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x74ae3c | 186 |
| expr_373 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)... | — | — |
| stmt_374 | StmtNode | assignment | 0x74ae3c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x74ae3c | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_378 | StmtNode | call | 0x74ae44 | 189 |
| expr_379 | ExprNode | None (ram, 0x74b6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x74ae44 | 190 |
| expr_381 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x15a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x74ae44 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x74ae44 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15a, 4) | — | — |
| stmt_386 | StmtNode | load | 0x74ae48 | 193 |
| expr_387 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x74ae48 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x74ae50 | 195 |
| expr_391 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x74ae50 | 196 |
| expr_393 | ExprNode | None (ram, 0x74ae6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_394 | StmtNode | load | 0x74ae54 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x74ae54 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x74ae60 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x74ae68 | 200 |
| expr_401 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x74ae68 | 201 |
| expr_403 | ExprNode | None (ram, 0x74ae84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x74ae6c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_406 | StmtNode | load | 0x74ae70 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x74ae70 | 204 |
| expr_409 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x74ae78 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_412 | StmtNode | store | 0x74ae7c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4048, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x74ae7c | 207 |
| expr_415 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (const, 0x19a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x74ae7c | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x74ae7c | 209 |
| expr_419 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x74ae7c | 210 |
| expr_421 | ExprNode | (unique, 0x10000193, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x74ae84 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x74ae84 | 212 |
| expr_425 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x74ae84 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x74ae84 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x74ae88 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_432 | StmtNode | assignment | 0x74ae88 | 216 |
| expr_433 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x74ae88 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x74ae88 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_438 | StmtNode | return | 0x74ae94 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x74ae94 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x74ae94 | 221 |
| expr_443 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x74ae94 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x74ae94 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x74ae94 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x74ae94 | 225 |
| expr_451 | ExprNode | (ram, 0x98ce3c, 4) (ram, 0x98ce3c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x74ae94 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x74ae94 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_456 | StmtNode | return | 0x74ae94 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74acb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74acb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x74acbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x74acbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x74acc4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x74acc4 | if ((unique, 0x31500, 1)) goto (ram, 0x74ad08, 1) |  | (ram, 0x74ad08, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x74acc8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x74acc8 | if ((unique, 0x31500, 1)) goto (ram, 0x74ace0, 1) |  | (ram, 0x74ace0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x74acd0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x74acd0 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x23, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x23, 4) | inferred |
| 10 | 0x74acd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 11 | 0x74acd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23, 4) | inferred |
| 12 | 0x74acd4 | if ((register, 0x4000, 1)) goto (ram, 0x74ace0, 1) |  | (ram, 0x74ace0, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x74acdc | (ram, 0x31b700, 8)((register, 0x4008, 8)) |  | (ram, 0x31b700, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x74acdc | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x2b, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x74acdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 16 | 0x74acdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x74ace0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x74ace0 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 19 | 0x74ace0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x74ace0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 21 | 0x74ace0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 22 | 0x74ace4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74ace4 | if ((unique, 0x31600, 1)) goto (ram, 0x74acf0, 1) |  | (ram, 0x74acf0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x74ace8 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x74ace8 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x31, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x31, 4) | inferred |
| 26 | 0x74ace8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 27 | 0x74ace8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31, 4) | inferred |
| 28 | 0x74acec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x74acec | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x34, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x34, 4) | inferred |
| 30 | 0x74acec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 31 | 0x74acec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x34, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x34, 4) | inferred |
| 32 | 0x74acec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 33 | 0x74acf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x74acf0 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 35 | 0x74acf0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 36 | 0x74acf0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 37 | 0x74acf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 38 | 0x74acf4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x74acf4 | if ((unique, 0x31600, 1)) goto (ram, 0x74ae1c, 1) |  | (ram, 0x74ae1c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x74acf8 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x74acf8 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x3a, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x3a, 4) | inferred |
| 42 | 0x74acf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 43 | 0x74acf8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 44 | 0x74acfc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x74acfc | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x3d, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x3d, 4) | inferred |
| 46 | 0x74acfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 47 | 0x74acfc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 48 | 0x74acfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 49 | 0x74ad00 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x74ad04 | branch((ram, 0x74ae88, 1)) |  | (ram, 0x74ae88, 1) | inferred |
| 51 | 0x74ad08 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x74ad08 | if ((unique, 0x31300, 1)) goto (ram, 0x74ad2c, 1) |  | (ram, 0x74ad2c, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x74ad10 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x74ad10 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x5a, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x5a, 4) | inferred |
| 55 | 0x74ad10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 56 | 0x74ad10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a, 4) | inferred |
| 57 | 0x74ad14 | if ((register, 0x4000, 1)) goto (ram, 0x74ad24, 1) |  | (ram, 0x74ad24, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x74ad20 | (ram, 0x32e790, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x32e790, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 59 | 0x74ad20 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x63, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x63, 4) | inferred |
| 60 | 0x74ad20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 61 | 0x74ad20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x63, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x63, 4) | inferred |
| 62 | 0x74ad24 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 63 | 0x74ad24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 64 | 0x74ad24 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 65 | 0x74ad28 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 66 | 0x74ad28 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x67, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x67, 4) | inferred |
| 67 | 0x74ad28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 68 | 0x74ad28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 69 | 0x74ad28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 70 | 0x74ad2c | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 71 | 0x74ad2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 72 | 0x74ad2c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 73 | 0x74ad2c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 74 | 0x74ad2c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 75 | 0x74ad30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 76 | 0x74ad30 | (unique, 0x1000016f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016f, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x74ad3c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x10000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10000000000, 8) | inferred |
| 78 | 0x74ad40 | *((unique, 0x10000177, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (register, 0x4048, 8) | exact |
| 79 | 0x74ad40 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x75, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x75, 4) | inferred |
| 80 | 0x74ad40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 81 | 0x74ad40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 82 | 0x74ad40 | (unique, 0x10000177, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000177, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x74ad44 | (register, 0x4000, 1) = (ram, 0x74ae98, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x74ae98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x74ad44 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x77, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x77, 4) | inferred |
| 85 | 0x74ad44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 86 | 0x74ad44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 87 | 0x74ad48 | if ((register, 0x4000, 1)) goto (ram, 0x74ae84, 1) |  | (ram, 0x74ae84, 1), (register, 0x4000, 1) | inferred |
| 88 | 0x74ad4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x74ad4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 90 | 0x74ad50 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 91 | 0x74ad54 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x74ad58 | if ((register, 0x100, 1)) goto (ram, 0x74ae24, 1) |  | (ram, 0x74ae24, 1), (register, 0x100, 1) | inferred |
| 93 | 0x74ad5c | *((unique, 0x1000015b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 1) | exact |
| 94 | 0x74ad5c | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x99, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x99, 4) | inferred |
| 95 | 0x74ad5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 96 | 0x74ad5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99, 4) | inferred |
| 97 | 0x74ad5c | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 98 | 0x74ad5c | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 99 | 0x74ad5c | *((unique, 0x10000163, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | exact |
| 100 | 0x74ad60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 101 | 0x74ad60 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x9c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x9c, 4) | inferred |
| 102 | 0x74ad60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 103 | 0x74ad60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c, 4) | inferred |
| 104 | 0x74ad60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x74ad64 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 106 | 0x74ad64 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x9e, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x9e, 4) | inferred |
| 107 | 0x74ad64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 108 | 0x74ad64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 109 | 0x74ad68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x74ad68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 111 | 0x74ad6c | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 112 | 0x74ad6c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 113 | 0x74ad74 | if ((register, 0x108, 1)) goto (ram, 0x74ad78, 1) |  | (ram, 0x74ad78, 1), (register, 0x108, 1) | inferred |
| 114 | 0x74ad74 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 115 | 0x74ad78 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x74ad78 | (register, 0x5020, 4) = phi((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x74ad7c | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 118 | 0x74ad84 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 119 | 0x74ad84 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0xd5, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0xd5, 4) | inferred |
| 120 | 0x74ad84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 121 | 0x74ad84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd5, 4) | inferred |
| 122 | 0x74ad84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 123 | 0x74ad88 | (unique, 0x2800, 1) = float_less((const, 0x40400000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x40400000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x74ad88 | if ((unique, 0x2800, 1)) goto (ram, 0x74ad98, 1) |  | (ram, 0x74ad98, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x74ad8c | (register, 0x5000, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5000, 4) | (const, 0xc0400000, 4) | inferred |
| 126 | 0x74ad90 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc0400000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc0400000, 4) | inferred |
| 127 | 0x74ad94 | if ((register, 0x100, 1)) goto (ram, 0x74ad9c, 1) |  | (ram, 0x74ad9c, 1), (register, 0x100, 1) | inferred |
| 128 | 0x74ad98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x74ad98 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x74ad98 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0xee, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0xee, 4) | inferred |
| 131 | 0x74ad98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 132 | 0x74ad98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xee, 4) | inferred |
| 133 | 0x74ad98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 134 | 0x74ad9c | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 135 | 0x74ad9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x74ad9c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 137 | 0x74ad9c | (unique, 0x1000016b, 4) = copy((ram, 0x98ce3c, 4)) | (unique, 0x1000016b, 4) | (ram, 0x98ce3c, 4) | inferred |
| 138 | 0x74adc4 | (unique, 0x10000187, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000187, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 139 | 0x74adc4 | (register, 0x5000, 4) = cast((unique, 0x10000187, 4)) | (register, 0x5000, 4) | (unique, 0x10000187, 4) | inferred |
| 140 | 0x74adc8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 141 | 0x74adcc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 142 | 0x74add0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 143 | 0x74add0 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x11b, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x11b, 4) | inferred |
| 144 | 0x74add0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 145 | 0x74add0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11b, 4) | inferred |
| 146 | 0x74add4 | (register, 0x5100, 4) = float_mult((unique, 0x1000016b, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (unique, 0x1000016b, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x74add8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 148 | 0x74add8 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x122, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x122, 4) | inferred |
| 149 | 0x74add8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 150 | 0x74add8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x122, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x122, 4) | inferred |
| 151 | 0x74adec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x74adec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 153 | 0x74adf0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 154 | 0x74adfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x74adfc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 156 | 0x74ae00 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 157 | 0x74ae00 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 158 | 0x74ae04 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x74ae08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 160 | 0x74ae08 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x74ae0c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 162 | 0x74ae0c | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x150, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x150, 4) | inferred |
| 163 | 0x74ae0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 164 | 0x74ae0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x150, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x150, 4) | inferred |
| 165 | 0x74ae0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 166 | 0x74ae10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x74ae10 | if ((unique, 0x31600, 1)) goto (ram, 0x74ae3c, 1) |  | (ram, 0x74ae3c, 1), (unique, 0x31600, 1) | inferred |
| 168 | 0x74ae14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 169 | 0x74ae14 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x155, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x155, 4) | inferred |
| 170 | 0x74ae14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 171 | 0x74ae14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x155, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x155, 4) | inferred |
| 172 | 0x74ae14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 173 | 0x74ae18 | branch((ram, 0x74ae3c, 1)) |  | (ram, 0x74ae3c, 1) | inferred |
| 174 | 0x74ae1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x74ae20 | branch((ram, 0x74ae88, 1)) |  | (ram, 0x74ae88, 1) | inferred |
| 176 | 0x74ae28 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 177 | 0x74ae28 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x1a0, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x1a0, 4) | inferred |
| 178 | 0x74ae28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 179 | 0x74ae28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a0, 4) | inferred |
| 180 | 0x74ae2c | if ((register, 0x4000, 1)) goto (ram, 0x74ae3c, 1) |  | (ram, 0x74ae3c, 1), (register, 0x4000, 1) | inferred |
| 181 | 0x74ae38 | (ram, 0x74af7c, 8)((register, 0x4000, 8), (unique, 0x1000017f, 8)) |  | (ram, 0x74af7c, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8) | inferred |
| 182 | 0x74ae38 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x1a9, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x1a9, 4) | inferred |
| 183 | 0x74ae38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 184 | 0x74ae38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a9, 4) | inferred |
| 185 | 0x74ae38 | (unique, 0x1000017f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000017f, 8) | (register, 0x4008, 8) | inferred |
| 186 | 0x74ae3c | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0... | inferred |
| 187 | 0x74ae3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 188 | 0x74ae3c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 189 | 0x74ae44 | (ram, 0x74b6f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74b6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 190 | 0x74ae44 | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x15a, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x15a, 4) | inferred |
| 191 | 0x74ae44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 192 | 0x74ae44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15a, 4) | inferred |
| 193 | 0x74ae48 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x74ae48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 195 | 0x74ae50 | (unique, 0x2800, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2800, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 196 | 0x74ae50 | if ((unique, 0x2800, 1)) goto (ram, 0x74ae6c, 1) |  | (ram, 0x74ae6c, 1), (unique, 0x2800, 1) | inferred |
| 197 | 0x74ae54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x74ae54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 199 | 0x74ae60 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 200 | 0x74ae68 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x74ae68 | if ((unique, 0x2b00, 1)) goto (ram, 0x74ae84, 1) |  | (ram, 0x74ae84, 1), (unique, 0x2b00, 1) | inferred |
| 202 | 0x74ae6c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 203 | 0x74ae70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 204 | 0x74ae70 | (unique, 0x1000018b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018b, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x74ae78 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 206 | 0x74ae7c | *((unique, 0x10000193, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4048, 8) | exact |
| 207 | 0x74ae7c | (ram, 0x98ce3c, 4) = indirect((ram, 0x98ce3c, 4), (const, 0x19a, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (const, 0x19a, 4) | inferred |
| 208 | 0x74ae7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 209 | 0x74ae7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19a, 4) | inferred |
| 210 | 0x74ae7c | (unique, 0x10000193, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000193, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x74ae84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x74ae84 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 213 | 0x74ae84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 214 | 0x74ae84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 215 | 0x74ae88 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 216 | 0x74ae88 | (ram, 0x98ce3c, 4) = phi((ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4), (ram, 0x98ce3c, 4) | inferred |
| 217 | 0x74ae88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 218 | 0x74ae88 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 219 | 0x74ae94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 220 | 0x74ae94 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 221 | 0x74ae94 | (ram, 0x98ce3c, 4) = copy((ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4) | inferred |
| 222 | 0x74ae94 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 223 | 0x74ae94 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 224 | 0x74ae94 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x74ae94 | (ram, 0x98ce3c, 4) = copy((ram, 0x98ce3c, 4)) | (ram, 0x98ce3c, 4) | (ram, 0x98ce3c, 4) | inferred |
| 226 | 0x74ae94 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 227 | 0x74ae94 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 228 | 0x74ae94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x74aca4\n0x74acc4"]
    BB1["Block 1\n0x74acc8\n0x74acc8"]
    BB2["Block 2\n0x74accc\n0x74acd4"]
    BB3["Block 3\n0x74acd8\n0x74acdc"]
    BB4["Block 4\n0x74ace0\n0x74ace4"]
    BB5["Block 5\n0x74ace8\n0x74acec"]
    BB6["Block 6\n0x74acf0\n0x74acf4"]
    BB7["Block 7\n0x74ae1c\n0x74ae20"]
    BB8["Block 8\n0x74acf8\n0x74ad04"]
    BB9["Block 9\n0x74ad08\n0x74ad08"]
    BB10["Block 10\n0x74ad0c\n0x74ad14"]
    BB11["Block 11\n0x74ad18\n0x74ad20"]
    BB12["Block 12\n0x74ad24\n0x74ad28"]
    BB13["Block 13\n0x74ad2c\n0x74ad48"]
    BB14["Block 14\n0x74ad4c\n0x74ad58"]
    BB15["Block 15\n0x74ae24\n0x74ae2c"]
    BB16["Block 16\n0x74ae30\n0x74ae38"]
    BB17["Block 17\n0x74ad5c\n0x74ad74"]
    BB18["Block 18\n0x74ad74\n0x74ad74"]
    BB19["Block 19\n0x74ad78\n0x74ad88"]
    BB20["Block 20\n0x74ad8c\n0x74ad94"]
    BB21["Block 21\n0x74ad98\n0x74ad98"]
    BB22["Block 22\n0x74ad9c\n0x74ae10"]
    BB23["Block 23\n0x74ae14\n0x74ae18"]
    BB24["Block 24\n0x74ae3c\n0x74ae50"]
    BB25["Block 25\n0x74ae54\n0x74ae68"]
    BB26["Block 26\n0x74ae6c\n0x74ae94"]
    BB27["Block 27\n0x74ae84\n0x74ae84"]
    BB28["Block 28\n0x74ae88\n0x74ae94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB28
    BB8 -->|"fallthrough"| BB28
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74aca4 | 0x74acc4 | 0 | 2 |
| 1 | 0x74acc8 | 0x74acc8 | 1 | 2 |
| 2 | 0x74accc | 0x74acd4 | 1 | 2 |
| 3 | 0x74acd8 | 0x74acdc | 1 | 1 |
| 4 | 0x74ace0 | 0x74ace4 | 3 | 2 |
| 5 | 0x74ace8 | 0x74acec | 1 | 1 |
| 6 | 0x74acf0 | 0x74acf4 | 2 | 2 |
| 7 | 0x74ae1c | 0x74ae20 | 1 | 1 |
| 8 | 0x74acf8 | 0x74ad04 | 1 | 1 |
| 9 | 0x74ad08 | 0x74ad08 | 1 | 2 |
| 10 | 0x74ad0c | 0x74ad14 | 1 | 2 |
| 11 | 0x74ad18 | 0x74ad20 | 1 | 1 |
| 12 | 0x74ad24 | 0x74ad28 | 2 | 1 |
| 13 | 0x74ad2c | 0x74ad48 | 2 | 2 |
| 14 | 0x74ad4c | 0x74ad58 | 1 | 2 |
| 15 | 0x74ae24 | 0x74ae2c | 1 | 2 |
| 16 | 0x74ae30 | 0x74ae38 | 1 | 1 |
| 17 | 0x74ad5c | 0x74ad74 | 1 | 2 |
| 18 | 0x74ad74 | 0x74ad74 | 1 | 1 |
| 19 | 0x74ad78 | 0x74ad88 | 2 | 2 |
| 20 | 0x74ad8c | 0x74ad94 | 1 | 2 |
| 21 | 0x74ad98 | 0x74ad98 | 2 | 1 |
| 22 | 0x74ad9c | 0x74ae10 | 2 | 2 |
| 23 | 0x74ae14 | 0x74ae18 | 1 | 1 |
| 24 | 0x74ae3c | 0x74ae50 | 4 | 2 |
| 25 | 0x74ae54 | 0x74ae68 | 1 | 2 |
| 26 | 0x74ae6c | 0x74ae94 | 2 | 0 |
| 27 | 0x74ae84 | 0x74ae84 | 2 | 1 |
| 28 | 0x74ae88 | 0x74ae94 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x74aca4\n0x74acc7"]
    BB1["Block 1\n0x74acc8\n0x74accb"]
    BB2["Block 2\n0x74accc\n0x74acd7"]
    BB3["Block 3\n0x74acd8\n0x74acdf"]
    BB4["Block 4\n0x74ace0\n0x74ace7"]
    BB5["Block 5\n0x74ace8\n0x74acef"]
    BB6["Block 6\n0x74acf0\n0x74acf7"]
    BB7["Block 7\n0x74acf8\n0x74ad07"]
    BB8["Block 8\n0x74ad08\n0x74ad0b"]
    BB9["Block 9\n0x74ad0c\n0x74ad17"]
    BB10["Block 10\n0x74ad18\n0x74ad23"]
    BB11["Block 11\n0x74ad24\n0x74ad2b"]
    BB12["Block 12\n0x74ad2c\n0x74ad4b"]
    BB13["Block 13\n0x74ad4c\n0x74ad5b"]
    BB14["Block 14\n0x74ad5c\n0x74ad8b"]
    BB15["Block 15\n0x74ad8c\n0x74ad97"]
    BB16["Block 16\n0x74ad98\n0x74ad9b"]
    BB17["Block 17\n0x74ad9c\n0x74ae13"]
    BB18["Block 18\n0x74ae14\n0x74ae1b"]
    BB19["Block 19\n0x74ae1c\n0x74ae23"]
    BB20["Block 20\n0x74ae24\n0x74ae2f"]
    BB21["Block 21\n0x74ae30\n0x74ae3b"]
    BB22["Block 22\n0x74ae3c\n0x74ae53"]
    BB23["Block 23\n0x74ae54\n0x74ae6b"]
    BB24["Block 24\n0x74ae6c\n0x74ae83"]
    BB25["Block 25\n0x74ae84\n0x74ae87"]
    BB26["Block 26\n0x74ae88\n0x74ae97"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB26
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74aca4 | 0x74acc7 | 9 |
| 1 | 0x74acc8 | 0x74accb | 1 |
| 2 | 0x74accc | 0x74acd7 | 3 |
| 3 | 0x74acd8 | 0x74acdf | 2 |
| 4 | 0x74ace0 | 0x74ace7 | 2 |
| 5 | 0x74ace8 | 0x74acef | 2 |
| 6 | 0x74acf0 | 0x74acf7 | 2 |
| 7 | 0x74acf8 | 0x74ad07 | 4 |
| 8 | 0x74ad08 | 0x74ad0b | 1 |
| 9 | 0x74ad0c | 0x74ad17 | 3 |
| 10 | 0x74ad18 | 0x74ad23 | 3 |
| 11 | 0x74ad24 | 0x74ad2b | 2 |
| 12 | 0x74ad2c | 0x74ad4b | 8 |
| 13 | 0x74ad4c | 0x74ad5b | 4 |
| 14 | 0x74ad5c | 0x74ad8b | 12 |
| 15 | 0x74ad8c | 0x74ad97 | 3 |
| 16 | 0x74ad98 | 0x74ad9b | 1 |
| 17 | 0x74ad9c | 0x74ae13 | 30 |
| 18 | 0x74ae14 | 0x74ae1b | 2 |
| 19 | 0x74ae1c | 0x74ae23 | 2 |
| 20 | 0x74ae24 | 0x74ae2f | 3 |
| 21 | 0x74ae30 | 0x74ae3b | 3 |
| 22 | 0x74ae3c | 0x74ae53 | 6 |
| 23 | 0x74ae54 | 0x74ae6b | 6 |
| 24 | 0x74ae6c | 0x74ae83 | 6 |
| 25 | 0x74ae84 | 0x74ae87 | 1 |
| 26 | 0x74ae88 | 0x74ae97 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 14 | 24 |
| 24 | 25 |
| 24 | 26 |
| 13 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJetPack * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31b700, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32e790, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| call_arg | callee: (ram, 0x74ae98, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x74af7c, 8) |
| call_arg | callee: (ram, 0x74b6f0, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    ReplaceWeaponWhenExitingVehicle_callee["ReplaceWeaponWhenExitingVehicle"]
    ProcessPed -->|"call"| ReplaceWeaponWhenExitingVehicle_callee
    Kill_callee["Kill"]
    ProcessPed -->|"call"| Kill_callee
    Kill_callee["Kill"]
    ProcessPed -->|"call"| Kill_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    RemoveWeaponWhenEnteringVehicle_callee["RemoveWeaponWhenEnteringVehicle"]
    ProcessPed -->|"call"| RemoveWeaponWhenEnteringVehicle_callee
    ProcessAnims_callee["ProcessAnims"]
    ProcessPed -->|"call"| ProcessAnims_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    sinf_callee["sinf"]
    ProcessPed -->|"call"| sinf_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    ProcessControlInput_callee["ProcessControlInput"]
    ProcessPed -->|"call"| ProcessControlInput_callee
    ProcessThrust_callee["ProcessThrust"]
    ProcessPed -->|"call"| ProcessThrust_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x74acd0` | No | Yes | IsPlayer |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x31b700` | `0x74acdc` | No | Yes | ReplaceWeaponWhenExitingVehicle |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x74ace8` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x74acf8` | No | Yes | Kill |
| `IsPlayer` | `CPed` | `0x328750` | `0x74ad10` | No | Yes | IsPlayer |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x32e790` | `0x74ad20` | No | Yes | RemoveWeaponWhenEnteringVehicle |
| `ProcessAnims` | `CTaskSimpleJetPack` | `0x74ae98` | `0x74ad44` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x74ad64` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x74adc4` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74add0` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x74add8` | No | Yes | rand |
| `IsPlayer` | `CPed` | `0x328750` | `0x74ae28` | No | Yes | IsPlayer |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` | `0x74ae38` | No | No |  |
| `ProcessThrust` | `CTaskSimpleJetPack` | `0x74b6f0` | `0x74ae44` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836e8` | — | — | INDIRECTION | No | Yes |
| `0x8fdb38` | — | — | DATA | No | Yes |
| `0x93a708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
