# Function: `ScanForStuff`

> **Qualified Name:** `CTaskComplexWanderCop::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a614` |
| **Signature** | `void ScanForStuff(CTaskComplexWanderCop * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x73a614` .. `0x73a75b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4916
DWARF DIE: fc77d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForStuff(CTaskComplexWanderCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a614
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: void ScanForStuff(CTaskComplexWanderCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LookForCarAlarms @ 0x73a75c | CTaskComplexWanderCop
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: LookForCriminals @ 0x73a8b0 | CTaskComplexWanderCop
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4916
   DWARF DIE: fc77d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForStuff(CTaskComplexWanderCop * this, CPed * pPed) */

void __thiscall CTaskComplexWanderCop::ScanForStuff(CTaskComplexWanderCop *this,CPed *pPed)

{
  uint32 uVar1;
  uint uVar2;
  uint32 uVar3;
  uint uVar4;
  CPlayerPed *pCVar5;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = 0x32;
  }
  uVar4 = (*((this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask)->_vptr_CTask[5])();
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((uVar4 != 0x44f) && ((this->m_timer).m_bIsActive != '\0')) {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar3;
      uVar1 = uVar3;
    }
    if ((this->m_timer).m_iDuration + uVar1 <= uVar3) {
      uVar2 = this->m_iMinNextCrimeScanTime;
                    /* Begin: inline void AddTime(CTaskTimer * this, int iExtraTime)
                       Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_iStartTime = uVar3;
      (this->m_timer).m_iDuration = 0x32;
      (this->m_timer).m_bIsActive = '\x01';
      if (uVar2 <= uVar3) {
        LookForCarAlarms((CTaskComplexWanderCop *)(ulong)uVar4,pPed);
                    /* Begin: inline void LookForStolenCopCars(CTaskComplexWanderCop * this, CPed *
                       pPed) */
        pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
        if (((((pCVar5->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN) &&
            (pCVar5 = FindPlayerPed(-1), (pCVar5->super_CPed).m_pMyVehicle != (CVehicle *)0x0)) &&
           (pCVar5 = FindPlayerPed(-1),
           ((ulong)((pCVar5->super_CPed).m_pMyVehicle)->m_nVehicleFlags & 1) != 0)) {
          pCVar5 = FindPlayerPed(-1);
          CPlayerPed::SetWantedLevelNoDrop(pCVar5,1);
        }
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((uint)this->m_iMinNextCriminalScanTime <= CTimer::m_snTimeInMilliseconds) {
        LookForCriminals(this,pPed);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a614` | **COPY** | `(unique, 0x1000022c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x73a624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x73a624` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73a624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73a62c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x73a62c` | **CBRANCH** | `` | `(ram, 0x73a64c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x73a644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x73a644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x73a644` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73a644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73a648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x1000022c, 4)` | Store value to memory address |
| 11 | `0x73a648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x32, 4)` | Store value to memory address |
| 12 | `0x73a648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x73a648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x73a648` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73a648` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73a648` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73a648` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000094, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73a64c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x73a64c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x73a64c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73a64c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73a64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73a650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 24 | `0x73a650` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73a654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x73a654` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73a658` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x73a658` | **INT_ZEXT** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x73a658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x73a658` | **COPY** | `(unique, 0x10000230, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 31 | `0x73a658` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 32 | `0x73a65c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44f, 4)` | Integer inequality comparison (!=) |
| 33 | `0x73a660` | **CBRANCH** | `` | `(ram, 0x73a704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x73a664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x73a664` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73a664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73a668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x73a668` | **CBRANCH** | `` | `(ram, 0x73a704, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x73a66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x73a66c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73a66c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73a670` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x73a670` | **CBRANCH** | `` | `(ram, 0x73a690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x73a680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x73a680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73a680` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73a680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73a688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x10000230, 4)` | Store value to memory address |
| 49 | `0x73a688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x73a688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73a688` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73a68c` | **BRANCH** | `` | `(ram, 0x73a6a0, 1)` | Unconditional jump to target address |
| 53 | `0x73a68c` | **COPY** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4)` | Direct copy/assignment of a value |
| 54 | `0x73a694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 55 | `0x73a694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73a694` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73a6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x73a6a0` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000234, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x73a6a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x73a6a0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73a6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73a6a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000004c, 4)` | Integer addition |
| 63 | `0x73a6ac` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000230, 4)` | Unsigned integer less-than-or-equal (<=) |
| 64 | `0x73a6ac` | **CBRANCH** | `` | `(ram, 0x73a704, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x73a6b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x73a6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73a6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000230, 4)` | Store value to memory address |
| 68 | `0x73a6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x32, 4)` | Store value to memory address |
| 69 | `0x73a6b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x73a6b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x73a6b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73a6b8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73a6b8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73a6b8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73a6c0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000230, 4)` | Unsigned integer less-than-or-equal (<=) |
| 76 | `0x73a6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 77 | `0x73a6c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x73a6c4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73a6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73a6c8` | **CBRANCH** | `` | `(ram, 0x73a6ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 81 | `0x73a6d0` | **CALL** | `` | `(ram, 0x73a75c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x73a6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x73a6d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 84 | `0x73a6d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x73a6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x73a6dc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73a6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73a6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 89 | `0x73a6e0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73a6e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x73a6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73a6e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x73a6e8` | **CBRANCH** | `` | `(ram, 0x73a724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x73a6ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x73a6f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x73a6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x73a6fc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000248, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 98 | `0x73a6fc` | **CAST** | `(unique, 0x10000248, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 99 | `0x73a700` | **CBRANCH** | `` | `(ram, 0x73a710, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x73a704` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x73a70c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x73a70c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 103 | `0x73a720` | **CALL** | `` | `(ram, 0x73a8b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 104 | `0x73a720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x73a720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x73a720` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x73a728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 108 | `0x73a728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x73a72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x73a72c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x73a72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x73a730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x73a730` | **CBRANCH** | `` | `(ram, 0x73a6ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x73a738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 115 | `0x73a738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x73a73c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x73a73c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73a73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73a740` | **LOAD** | `(unique, 0x10000224, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x73a740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x73a744` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x73a744` | **CBRANCH** | `` | `(ram, 0x73a6ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x73a744` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000240, 8), (const, 0x1, 8)` | Bitwise AND |
| 124 | `0x73a744` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 125 | `0x73a74c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 126 | `0x73a74c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x73a754` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 128 | `0x73a754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x73a758` | **BRANCH** | `` | `(ram, 0x73a6ec, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 136 | 198 | 62 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 139 | 622 | 483 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 202 | 626 | 424 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 209 | 628 | 419 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 222 | 225 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 51 | 412 | 361 |
| this | (register, 0x4000, 8) | ? | — | 198 | 625 | 427 |
| uVar3 | (unique, 0x1000022c, 4) | ? | — | 40 | 648 | 608 |
| uVar3 | (unique, 0x10000230, 4) | ? | — | 85 | 650 | 565 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 110 | 120 | 10 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 229 | 511 | 282 |
| uVar1 | (unique, 0x1000004c, 4) | ? | — | 93 | 511 | 418 |
| uVar1 | (unique, 0x10000234, 4) | ? | — | 511 | 650 | 139 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderCop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000004c, 4) | 0x73a6a0 | INT_ADD@0x73a6a4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 46

## Decompiler AST

Nodes: 277 | Edges: 276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a614 | — |
| block_1 | BlockNode | B1 | 0x73a630 | — |
| block_2 | BlockNode | B2 | 0x73a64c | — |
| block_3 | BlockNode | B3 | 0x73a664 | — |
| block_4 | BlockNode | B4 | 0x73a66c | — |
| block_5 | BlockNode | B5 | 0x73a690 | — |
| block_6 | BlockNode | B6 | 0x73a674 | — |
| block_7 | BlockNode | B7 | 0x73a6a0 | — |
| block_8 | BlockNode | B8 | 0x73a6b0 | — |
| block_9 | BlockNode | B9 | 0x73a6cc | — |
| block_10 | BlockNode | B10 | 0x73a724 | — |
| block_11 | BlockNode | B11 | 0x73a734 | — |
| block_12 | BlockNode | B12 | 0x73a748 | — |
| block_13 | BlockNode | B13 | 0x73a6ec | — |
| block_14 | BlockNode | B14 | 0x73a710 | — |
| block_15 | BlockNode | B15 | 0x73a704 | — |
| stmt_0 | StmtNode | assignment | 0x73a614 | 0 |
| expr_1 | ExprNode | (unique, 0x1000022c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x73a624 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a624 | 2 |
| expr_5 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73a624 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73a62c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x73a62c | 5 |
| expr_11 | ExprNode | None (ram, 0x73a64c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | store | 0x73a644 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x73a644 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73a644 | 8 |
| expr_17 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73a644 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x73a648 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x1000022c, 4) | — | — |
| stmt_22 | StmtNode | store | 0x73a648 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73a648 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x73a648 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x73a648 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73a648 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73a648 | 16 |
| expr_33 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73a648 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000094, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x73a64c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73a64c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x73a64c | 20 |
| expr_41 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73a64c | 21 |
| expr_43 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73a64c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73a650 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73a650 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73a654 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73a654 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x73a658 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73a658 | 28 |
| expr_57 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73a658 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73a658 | 30 |
| expr_61 | ExprNode | (unique, 0x10000230, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73a658 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000238, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73a65c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44f, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x73a660 | 33 |
| expr_67 | ExprNode | None (ram, 0x73a704, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x73a664 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73a664 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73a664 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73a668 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x73a668 | 38 |
| expr_77 | ExprNode | None (ram, 0x73a704, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x73a66c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73a66c | 40 |
| expr_81 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73a66c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73a670 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x73a670 | 43 |
| expr_87 | ExprNode | None (ram, 0x73a690, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | store | 0x73a680 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x73a680 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73a680 | 46 |
| expr_93 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73a680 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x9, 8) | — | — |
| stmt_96 | StmtNode | store | 0x73a688 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x10000230, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x73a688 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x73a688 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73a688 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x73a68c | 52 |
| expr_105 | ExprNode | None (ram, 0x73a6a0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x73a68c | 53 |
| expr_107 | ExprNode | (unique, 0x10000234, 4) (unique, 0x10000230, 4) | — | — |
| stmt_108 | StmtNode | load | 0x73a694 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73a694 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73a694 | 56 |
| expr_113 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x73a6a0 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73a6a0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000234, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73a6a0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x73a6a0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73a6a0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73a6a4 | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000004c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x73a6ac | 63 |
| expr_127 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000230, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x73a6ac | 64 |
| expr_129 | ExprNode | None (ram, 0x73a704, 1), (unique, 0x1d00, 1) | — | — |
| stmt_130 | StmtNode | load | 0x73a6b0 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73a6b0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_134 | StmtNode | store | 0x73a6b8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000230, 4) | — | — |
| stmt_136 | StmtNode | store | 0x73a6b8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x32, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x73a6b8 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x73a6b8 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73a6b8 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73a6b8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73a6b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73a6b8 | 74 |
| expr_149 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000134, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73a6c0 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x10000230, 4) | — | — |
| stmt_152 | StmtNode | store | 0x73a6c4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x73a6c4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x73a6c4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73a6c4 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x73a6c8 | 80 |
| expr_161 | ExprNode | None (ram, 0x73a6ec, 1), (register, 0x105, 1) | — | — |
| stmt_162 | StmtNode | call | 0x73a6d0 | 81 |
| expr_163 | ExprNode | None (ram, 0x73a75c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73a6d0 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_166 | StmtNode | call | 0x73a6d8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x73a6d8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | load | 0x73a6dc | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73a6dc | 86 |
| expr_173 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73a6dc | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x540, 8) | — | — |
| stmt_176 | StmtNode | load | 0x73a6e0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73a6e0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000164, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x73a6e4 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73a6e4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73a6e8 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x73a6e8 | 93 |
| expr_187 | ExprNode | None (ram, 0x73a724, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x73a6ec | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_190 | StmtNode | load | 0x73a6f4 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73a6f4 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73a6fc | 97 |
| expr_195 | ExprNode | (register, 0x105, 1) (unique, 0x10000248, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73a6fc | 98 |
| expr_197 | ExprNode | (unique, 0x10000248, 4) (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x73a700 | 99 |
| expr_199 | ExprNode | None (ram, 0x73a710, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x73a704 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_202 | StmtNode | return | 0x73a70c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73a70c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | call | 0x73a720 | 103 |
| expr_207 | ExprNode | None (ram, 0x73a8b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | return | 0x73a720 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73a720 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x73a720 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | call | 0x73a728 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73a728 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_218 | StmtNode | load | 0x73a72c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73a72c | 110 |
| expr_221 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73a72c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8), (const, 0x708, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73a730 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x73a730 | 113 |
| expr_227 | ExprNode | None (ram, 0x73a6ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | call | 0x73a738 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x73a738 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_232 | StmtNode | load | 0x73a73c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73a73c | 117 |
| expr_235 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73a73c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8), (const, 0x708, 8) | — | — |
| stmt_238 | StmtNode | load | 0x73a740 | 119 |
| expr_239 | ExprNode | (unique, 0x10000224, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73a740 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73a744 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x73a744 | 122 |
| expr_245 | ExprNode | None (ram, 0x73a6ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x73a744 | 123 |
| expr_247 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x10000240, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73a744 | 124 |
| expr_249 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000224, 8) | — | — |
| stmt_250 | StmtNode | call | 0x73a74c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x73a74c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_254 | StmtNode | call | 0x73a754 | 127 |
| expr_255 | ExprNode | None (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x73a754 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x73a758 | 129 |
| expr_259 | ExprNode | None (ram, 0x73a6ec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a614 | (unique, 0x1000022c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000022c, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x73a624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x73a624 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 3 | 0x73a624 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 4 | 0x73a62c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x73a62c | if ((unique, 0x31300, 1)) goto (ram, 0x73a64c, 1) |  | (ram, 0x73a64c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x73a644 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x73a644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 8 | 0x73a644 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x73a644 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 10 | 0x73a648 | *((unique, 0x1000008c, 8)) = (unique, 0x1000022c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x1000022c, 4) | exact |
| 11 | 0x73a648 | *((unique, 0x73e00, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x32, 4) | exact |
| 12 | 0x73a648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 13 | 0x73a648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x73a648 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 15 | 0x73a648 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73a648 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 17 | 0x73a648 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000094, 8), (const, 0x4, 8) | inferred |
| 18 | 0x73a64c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x73a64c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x73a64c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73a64c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73a64c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8), (const, 0x10, 8) | inferred |
| 23 | 0x73a650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 24 | 0x73a650 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73a654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x73a654 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x73a658 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x73a658 | (unique, 0x10000238, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000238, 8) | (register, 0x4000, 4) | inferred |
| 29 | 0x73a658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 30 | 0x73a658 | (unique, 0x10000230, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000230, 4) | (ram, 0xcdc558, 4) | inferred |
| 31 | 0x73a658 | (register, 0x4000, 8) = cast((unique, 0x10000238, 8)) | (register, 0x4000, 8) | (unique, 0x10000238, 8) | inferred |
| 32 | 0x73a65c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44f, 4) | inferred |
| 33 | 0x73a660 | if ((register, 0x108, 1)) goto (ram, 0x73a704, 1) |  | (ram, 0x73a704, 1), (register, 0x108, 1) | inferred |
| 34 | 0x73a664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x73a664 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 36 | 0x73a664 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 37 | 0x73a668 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x73a668 | if ((unique, 0x31500, 1)) goto (ram, 0x73a704, 1) |  | (ram, 0x73a704, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x73a66c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x73a66c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 41 | 0x73a66c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x9, 8) | inferred |
| 42 | 0x73a670 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x73a670 | if ((unique, 0x31500, 1)) goto (ram, 0x73a690, 1) |  | (ram, 0x73a690, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x73a680 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x73a680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 46 | 0x73a680 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 47 | 0x73a680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x9, 8) | inferred |
| 48 | 0x73a688 | *((unique, 0x100000f4, 8)) = (unique, 0x10000230, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x10000230, 4) | exact |
| 49 | 0x73a688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 50 | 0x73a688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 51 | 0x73a688 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73a68c | branch((ram, 0x73a6a0, 1)) |  | (ram, 0x73a6a0, 1) | inferred |
| 53 | 0x73a68c | (unique, 0x10000234, 4) = copy((unique, 0x10000230, 4)) | (unique, 0x10000234, 4) | (unique, 0x10000230, 4) | inferred |
| 54 | 0x73a694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 55 | 0x73a694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 56 | 0x73a694 | (unique, 0x10000104, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73a6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x73a6a0 | (unique, 0x1000004c, 4) = phi((unique, 0x10000234, 4), (unique, 0x48f00, 4)) | (unique, 0x1000004c, 4) | (unique, 0x10000234, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x73a6a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x73a6a0 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 61 | 0x73a6a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | inferred |
| 62 | 0x73a6a4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000004c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000004c, 4) | exact |
| 63 | 0x73a6ac | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000230, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000230, 4) | inferred |
| 64 | 0x73a6ac | if ((unique, 0x1d00, 1)) goto (ram, 0x73a704, 1) |  | (ram, 0x73a704, 1), (unique, 0x1d00, 1) | inferred |
| 65 | 0x73a6b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x73a6b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 67 | 0x73a6b8 | *((unique, 0x1000012c, 8)) = (unique, 0x10000230, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000230, 4) | exact |
| 68 | 0x73a6b8 | *((unique, 0x73e00, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x32, 4) | exact |
| 69 | 0x73a6b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 70 | 0x73a6b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 71 | 0x73a6b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 72 | 0x73a6b8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73a6b8 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 74 | 0x73a6b8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000134, 8), (const, 0x4, 8) | inferred |
| 75 | 0x73a6c0 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x10000230, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x10000230, 4) | inferred |
| 76 | 0x73a6c4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 77 | 0x73a6c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 78 | 0x73a6c4 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 79 | 0x73a6c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 80 | 0x73a6c8 | if ((register, 0x105, 1)) goto (ram, 0x73a6ec, 1) |  | (ram, 0x73a6ec, 1), (register, 0x105, 1) | inferred |
| 81 | 0x73a6d0 | (ram, 0x73a75c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x73a75c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x73a6d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 83 | 0x73a6d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 84 | 0x73a6d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 85 | 0x73a6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x73a6dc | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x73a6dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x540, 8) | inferred |
| 88 | 0x73a6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 89 | 0x73a6e0 | (unique, 0x10000164, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x73a6e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x73a6e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x73a6e8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x73a6e8 | if ((unique, 0x31500, 1)) goto (ram, 0x73a724, 1) |  | (ram, 0x73a724, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x73a6ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 95 | 0x73a6f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x73a6f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 97 | 0x73a6fc | (register, 0x105, 1) = int_lessequal((unique, 0x10000248, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x10000248, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x73a6fc | (unique, 0x10000248, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000248, 4) | (unique, 0x48f00, 4) | inferred |
| 99 | 0x73a700 | if ((register, 0x105, 1)) goto (ram, 0x73a710, 1) |  | (ram, 0x73a710, 1), (register, 0x105, 1) | inferred |
| 100 | 0x73a704 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 101 | 0x73a70c | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x73a70c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 103 | 0x73a720 | (ram, 0x73a8b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x73a8b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 104 | 0x73a720 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x73a720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 106 | 0x73a720 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x73a728 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 108 | 0x73a728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 109 | 0x73a72c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x73a72c | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x73a72c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8), (const, 0x708, 8) | inferred |
| 112 | 0x73a730 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x73a730 | if ((unique, 0x31600, 1)) goto (ram, 0x73a6ec, 1) |  | (ram, 0x73a6ec, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x73a738 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 115 | 0x73a738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 116 | 0x73a73c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x73a73c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x73a73c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8), (const, 0x708, 8) | inferred |
| 119 | 0x73a740 | (unique, 0x10000224, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000224, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x73a740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 121 | 0x73a744 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005c, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 8) | inferred |
| 122 | 0x73a744 | if ((unique, 0x30c00, 1)) goto (ram, 0x73a6ec, 1) |  | (ram, 0x73a6ec, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x73a744 | (unique, 0x1000005c, 1) = int_and((unique, 0x10000240, 8), (const, 0x1, 8)) | (unique, 0x1000005c, 1) | (unique, 0x10000240, 8), (const, 0x1, 8) | inferred |
| 124 | 0x73a744 | (unique, 0x10000240, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000224, 8) | inferred |
| 125 | 0x73a74c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 126 | 0x73a74c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 127 | 0x73a754 | (ram, 0x320410, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 128 | 0x73a754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 129 | 0x73a758 | branch((ram, 0x73a6ec, 1)) |  | (ram, 0x73a6ec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x73a614\n0x73a62c"]
    BB1["Block 1\n0x73a630\n0x73a648"]
    BB2["Block 2\n0x73a64c\n0x73a660"]
    BB3["Block 3\n0x73a664\n0x73a668"]
    BB4["Block 4\n0x73a66c\n0x73a670"]
    BB5["Block 5\n0x73a690\n0x73a69c"]
    BB6["Block 6\n0x73a674\n0x73a68c"]
    BB7["Block 7\n0x73a6a0\n0x73a6ac"]
    BB8["Block 8\n0x73a6b0\n0x73a6c8"]
    BB9["Block 9\n0x73a6cc\n0x73a6e8"]
    BB10["Block 10\n0x73a724\n0x73a730"]
    BB11["Block 11\n0x73a734\n0x73a744"]
    BB12["Block 12\n0x73a748\n0x73a758"]
    BB13["Block 13\n0x73a6ec\n0x73a700"]
    BB14["Block 14\n0x73a710\n0x73a720"]
    BB15["Block 15\n0x73a704\n0x73a70c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a614 | 0x73a62c | 0 | 2 |
| 1 | 0x73a630 | 0x73a648 | 1 | 1 |
| 2 | 0x73a64c | 0x73a660 | 2 | 2 |
| 3 | 0x73a664 | 0x73a668 | 1 | 2 |
| 4 | 0x73a66c | 0x73a670 | 1 | 2 |
| 5 | 0x73a690 | 0x73a69c | 1 | 1 |
| 6 | 0x73a674 | 0x73a68c | 1 | 1 |
| 7 | 0x73a6a0 | 0x73a6ac | 2 | 2 |
| 8 | 0x73a6b0 | 0x73a6c8 | 1 | 2 |
| 9 | 0x73a6cc | 0x73a6e8 | 1 | 2 |
| 10 | 0x73a724 | 0x73a730 | 1 | 2 |
| 11 | 0x73a734 | 0x73a744 | 1 | 2 |
| 12 | 0x73a748 | 0x73a758 | 1 | 1 |
| 13 | 0x73a6ec | 0x73a700 | 5 | 2 |
| 14 | 0x73a710 | 0x73a720 | 1 | 0 |
| 15 | 0x73a704 | 0x73a70c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x73a614\n0x73a62f"]
    BB1["Block 1\n0x73a630\n0x73a64b"]
    BB2["Block 2\n0x73a64c\n0x73a663"]
    BB3["Block 3\n0x73a664\n0x73a66b"]
    BB4["Block 4\n0x73a66c\n0x73a673"]
    BB5["Block 5\n0x73a674\n0x73a68f"]
    BB6["Block 6\n0x73a690\n0x73a69f"]
    BB7["Block 7\n0x73a6a0\n0x73a6af"]
    BB8["Block 8\n0x73a6b0\n0x73a6cb"]
    BB9["Block 9\n0x73a6cc\n0x73a6eb"]
    BB10["Block 10\n0x73a6ec\n0x73a703"]
    BB11["Block 11\n0x73a704\n0x73a70f"]
    BB12["Block 12\n0x73a710\n0x73a723"]
    BB13["Block 13\n0x73a724\n0x73a733"]
    BB14["Block 14\n0x73a734\n0x73a747"]
    BB15["Block 15\n0x73a748\n0x73a75b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a614 | 0x73a62f | 7 |
| 1 | 0x73a630 | 0x73a64b | 7 |
| 2 | 0x73a64c | 0x73a663 | 6 |
| 3 | 0x73a664 | 0x73a66b | 2 |
| 4 | 0x73a66c | 0x73a673 | 2 |
| 5 | 0x73a674 | 0x73a68f | 7 |
| 6 | 0x73a690 | 0x73a69f | 4 |
| 7 | 0x73a6a0 | 0x73a6af | 4 |
| 8 | 0x73a6b0 | 0x73a6cb | 7 |
| 9 | 0x73a6cc | 0x73a6eb | 8 |
| 10 | 0x73a6ec | 0x73a703 | 6 |
| 11 | 0x73a704 | 0x73a70f | 3 |
| 12 | 0x73a710 | 0x73a723 | 5 |
| 13 | 0x73a724 | 0x73a733 | 4 |
| 14 | 0x73a734 | 0x73a747 | 5 |
| 15 | 0x73a748 | 0x73a75b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 2 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x73a75c, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x73a8b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320410, 8) |

## Call Graph

```mermaid
flowchart LR
    ScanForStuff["ScanForStuff"]
    None_callee[""]
    ScanForStuff --->|"indirect"| None_callee
    LookForCarAlarms_callee["LookForCarAlarms"]
    ScanForStuff -->|"call"| LookForCarAlarms_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForStuff -->|"call"| FindPlayerPed_callee
    LookForCriminals_callee["LookForCriminals"]
    ScanForStuff -->|"call"| LookForCriminals_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForStuff -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForStuff -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForStuff -->|"call"| FindPlayerPed_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    ScanForStuff -->|"call"| SetWantedLevelNoDrop_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a658` | Yes | No |  |
| `LookForCarAlarms` | `CTaskComplexWanderCop` | `0x73a75c` | `0x73a6d0` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a6d8` | No | Yes | FindPlayerPed |
| `LookForCriminals` | `CTaskComplexWanderCop` | `0x73a8b0` | `0x73a720` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a728` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a738` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a74c` | No | Yes | FindPlayerPed |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x320410` | `0x73a754` | No | Yes | SetWantedLevelNoDrop |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c50` | — | — | INDIRECTION | No | Yes |
| `0x8faec8` | — | — | DATA | No | Yes |
| `0x92c348` | — | — | DATA | No | Yes |
| `0x9399f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderCop::ScanForStuff | CTaskComplexWanderCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
